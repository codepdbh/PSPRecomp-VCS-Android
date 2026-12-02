#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0120[4096] = {
    1, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 5, 0, 0, 6, 0,
    7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 10, 0, 0, 0, 11, 0,
    12, 0, 0, 0, 0, 0, 13, 0, 14, 0, 15, 0, 0, 0, 0, 16, 0, 17, 0, 18, 0, 0, 0, 0, 0, 19, 0, 20, 0, 21, 0, 22,
    0, 0, 0, 0, 0, 23, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 26, 0, 27, 0,
    0, 0, 0, 0, 0, 0, 28, 0, 29, 0, 0, 0, 30, 0, 0, 0, 0, 0, 31, 0, 0, 32, 0, 33, 0, 0, 0, 0, 0, 34, 0, 0,
    0, 35, 0, 0, 0, 0, 0, 36, 0, 0, 37, 0, 38, 0, 39, 0, 40, 0, 41, 0, 0, 0, 0, 0, 42, 0, 43, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 44, 0, 0, 0, 45, 46, 0, 0, 47, 0, 0, 48, 0, 49, 0, 0, 0, 50, 0, 0, 0, 0, 0, 51, 0, 0, 52, 0,
    53, 0, 0, 0, 0, 0, 0, 54, 0, 55, 0, 0, 0, 0, 0, 0, 56, 0, 57, 0, 0, 0, 0, 0, 0, 0, 58, 0, 59, 0, 60, 0,
    61, 0, 62, 0, 0, 0, 63, 0, 64, 0, 0, 0, 65, 0, 66, 0, 67, 0, 68, 0, 69, 0, 0, 70, 0, 0, 0, 71, 0, 72, 0, 73,
    0, 0, 0, 74, 0, 0, 0, 0, 0, 75, 0, 76, 0, 77, 0, 0, 78, 0, 79, 0, 0, 0, 80, 0, 81, 0, 82, 0, 0, 0, 83, 0,
    84, 0, 0, 85, 0, 0, 86, 0, 87, 0, 0, 88, 0, 89, 0, 90, 0, 0, 0, 0, 91, 0, 92, 0, 93, 0, 94, 0, 95, 0, 0, 96,
    0, 0, 0, 0, 97, 0, 0, 0, 0, 98, 0, 0, 0, 0, 99, 0, 100, 0, 0, 101, 0, 102, 0, 103, 0, 104, 0, 105, 0, 0, 0, 0,
    0, 106, 0, 0, 107, 0, 108, 0, 0, 109, 0, 0, 0, 110, 0, 0, 0, 0, 0, 0, 111, 0, 0, 0, 0, 0, 112, 0, 0, 113, 0, 0,
    0, 0, 0, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 115, 0, 0, 116, 0, 117, 0, 118, 0, 119, 0,
    120, 0, 0, 0, 121, 0, 0, 0, 0, 122, 0, 0, 0, 123, 0, 0, 124, 0, 125, 0, 0, 126, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 127, 0, 128, 0, 129, 0, 130, 0, 131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 132, 0, 0, 0, 133, 0, 134, 0, 135, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 137, 0, 0,
    138, 0, 0, 0, 0, 139, 0, 0, 0, 0, 0, 0, 0, 0, 0, 140, 0, 0, 141, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 143, 0, 0, 144, 0, 0, 0, 0, 145, 0, 0, 0, 146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 0, 0, 148,
    0, 0, 0, 0, 149, 0, 0, 0, 0, 0, 150, 0, 0, 151, 0, 0, 152, 0, 0, 153, 0, 0, 154, 0, 0, 155, 0, 156, 0, 157, 0, 158,
    0, 0, 159, 0, 0, 160, 0, 161, 0, 162, 0, 0, 163, 0, 0, 164, 0, 0, 165, 0, 0, 166, 0, 0, 0, 0, 167, 0, 168, 0, 169, 0,
    170, 0, 171, 0, 172, 0, 173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 174, 0, 0, 0, 175, 0, 0, 0, 0, 0, 176, 0, 177,
    0, 178, 0, 179, 0, 0, 0, 0, 0, 0, 180, 0, 0, 0, 0, 0, 0, 0, 0, 181, 0, 182, 0, 0, 0, 0, 0, 0, 0, 183, 0, 0,
    0, 184, 0, 0, 185, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 186, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 187, 0, 0, 188, 0, 189, 0, 190, 0, 0, 0, 191, 0, 0, 0, 0, 192, 0, 193, 0, 194, 0, 0, 195,
    0, 0, 196, 0, 0, 0, 0, 197, 0, 0, 0, 198, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 199, 0, 200, 0, 201, 0,
    202, 0, 203, 0, 204, 0, 205, 0, 206, 0, 207, 0, 0, 0, 208, 0, 209, 0, 210, 0, 0, 0, 211, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 212, 0, 0, 213, 0, 0, 0, 0, 214, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    215, 0, 0, 216, 0, 0, 0, 0, 217, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 218, 0, 0, 0, 219,
    0, 0, 0, 220, 0, 0, 0, 0, 0, 0, 0, 0, 0, 221, 0, 0, 0, 0, 222, 223, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224,
    0, 0, 0, 0, 0, 0, 0, 225, 0, 0, 0, 226, 0, 0, 0, 227, 228, 0, 0, 0, 0, 229, 0, 230, 231, 0, 232, 0, 0, 0, 0, 233,
    0, 0, 0, 234, 0, 0, 0, 0, 235, 0, 0, 236, 0, 0, 0, 0, 0, 237, 0, 0, 0, 238, 0, 0, 239, 0, 240, 0, 0, 0, 0, 0,
    241, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 242, 0, 243, 0, 0, 244, 0, 245, 0, 0, 0, 0, 246, 0, 247, 0, 0, 248,
    0, 0, 0, 0, 249, 0, 250, 0, 0, 0, 251, 0, 0, 0, 0, 0, 0, 0, 252, 0, 0, 0, 253, 0, 0, 0, 254, 255, 0, 0, 0, 0,
    256, 0, 257, 258, 0, 259, 0, 0, 0, 0, 260, 0, 0, 0, 261, 0, 0, 0, 0, 262, 0, 0, 263, 0, 0, 0, 0, 0, 264, 0, 0, 0,
    265, 0, 0, 266, 0, 267, 0, 0, 0, 0, 268, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 269, 0, 270, 0, 0, 271, 0, 272,
    0, 0, 0, 0, 273, 0, 274, 0, 0, 275, 0, 0, 0, 0, 276, 0, 277, 0, 0, 0, 0, 278, 0, 0, 0, 0, 279, 0, 0, 280, 0, 281,
    0, 0, 0, 0, 282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 283, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 284, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 285, 0, 0, 0, 286, 0, 0, 0, 0, 0, 287, 0, 0, 0, 288, 0, 0, 0, 0, 0, 289, 0, 0, 0, 290,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 291, 0, 0, 292, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 293, 0, 0, 294, 295, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 296, 0,
    0, 0, 0, 297, 0, 0, 0, 0, 0, 0, 0, 298, 0, 0, 299, 0, 300, 0, 0, 301, 0, 302, 0, 0, 0, 0, 0, 0, 303, 0, 0, 0,
    0, 304, 0, 0, 0, 0, 0, 0, 0, 305, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 306, 0, 0, 0, 0, 0, 307, 0, 0, 308, 0,
    0, 0, 309, 0, 0, 310, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 311, 0, 0, 0, 0, 312, 0,
    0, 0, 0, 0, 0, 313, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 314, 0, 0, 315, 0, 0, 0, 0, 316, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 317, 0, 0, 0, 0,
    318, 0, 0, 0, 0, 0, 319, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 320, 0, 0, 321, 0, 0, 0,
    0, 0, 0, 0, 0, 322, 0, 0, 323, 324, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 325, 0, 0, 0, 0, 326, 327, 0,
    0, 0, 0, 0, 0, 0, 328, 0, 0, 0, 0, 0, 329, 330, 0, 0, 0, 331, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 332, 0,
    0, 0, 0, 333, 0, 334, 0, 335, 0, 336, 0, 0, 337, 0, 0, 338, 0, 0, 0, 0, 339, 340, 0, 0, 0, 0, 341, 0, 0, 342, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 343, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 344, 0, 0, 345, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 346, 0, 0, 0, 0, 347, 0, 0, 348, 0, 0, 0, 0, 0, 0, 349, 0, 0, 0, 350, 0, 0, 0, 0, 0, 0,
    351, 0, 0, 352, 0, 0, 0, 353, 0, 0, 0, 0, 354, 0, 0, 0, 355, 0, 0, 0, 0, 0, 0, 356, 0, 0, 357, 0, 0, 0, 358, 0,
    359, 0, 0, 0, 360, 0, 0, 0, 361, 0, 0, 0, 0, 0, 362, 0, 0, 0, 363, 0, 0, 364, 0, 0, 0, 365, 0, 0, 0, 0, 366, 0,
    0, 0, 367, 0, 0, 0, 0, 0, 0, 368, 0, 0, 0, 0, 0, 0, 0, 0, 369, 0, 0, 0, 370, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 371, 0, 0, 0, 0, 0, 0, 372, 0, 0, 373, 0, 0, 0, 0, 0, 0, 374, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    375, 0, 0, 376, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 377, 0, 378, 0, 0, 379, 0, 0, 0, 380, 0, 0, 381, 0, 0, 0, 382, 0,
    383, 0, 0, 0, 384, 0, 0, 385, 0, 0, 0, 0, 0, 0, 0, 0, 0, 386, 0, 387, 0, 0, 388, 0, 0, 0, 389, 0, 0, 390, 0, 0,
    0, 391, 0, 392, 0, 0, 393, 0, 394, 395, 0, 0, 0, 396, 0, 0, 0, 0, 0, 0, 397, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 398, 0, 0, 0, 0, 0, 0, 399, 0, 0, 400, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 401, 0, 0, 0, 0,
    0, 0, 402, 0, 403, 404, 0, 0, 405, 0, 406, 0, 0, 0, 0, 0, 407, 0, 0, 0, 0, 0, 408, 0, 409, 0, 410, 0, 0, 0, 411, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 412, 0, 0, 0, 0, 0, 413, 0, 414, 0, 0, 0, 0, 0, 415, 0, 416, 0, 0, 0, 417, 0, 0,
    0, 0, 0, 0, 418, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 419, 0, 0, 0, 0, 420, 0, 421, 0, 0, 0, 422,
    0, 423, 0, 0, 0, 0, 0, 424, 0, 0, 0, 0, 425, 0, 426, 0, 0, 0, 0, 427, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 428, 0,
    0, 0, 0, 0, 0, 429, 0, 0, 430, 0, 0, 0, 0, 431, 0, 0, 0, 0, 432, 0, 0, 0, 0, 433, 0, 0, 0, 434, 0, 0, 0, 0,
    435, 0, 0, 0, 436, 0, 0, 0, 0, 0, 0, 437, 0, 0, 438, 0, 439, 0, 0, 0, 440, 0, 0, 0, 0, 441, 0, 0, 0, 442, 0, 443,
    0, 0, 0, 0, 0, 444, 0, 0, 0, 0, 0, 0, 0, 445, 0, 0, 0, 0, 0, 446, 0, 0, 0, 0, 0, 0, 447, 0, 0, 0, 0, 0,
    448, 0, 0, 0, 0, 0, 0, 0, 0, 0, 449, 0, 0, 0, 0, 0, 0, 0, 450, 0, 0, 0, 0, 451, 452, 0, 453, 0, 0, 0, 0, 454,
    0, 0, 0, 0, 455, 0, 0, 0, 0, 0, 0, 456, 0, 0, 0, 0, 0, 0, 0, 457, 0, 0, 0, 0, 0, 0, 0, 458, 0, 0, 0, 0,
    0, 459, 0, 0, 0, 0, 0, 0, 460, 0, 0, 0, 0, 0, 461, 0, 0, 0, 0, 0, 0, 0, 0, 0, 462, 0, 0, 463, 0, 0, 464, 0,
    0, 0, 0, 0, 0, 465, 466, 0, 0, 0, 0, 467, 0, 0, 0, 0, 468, 469, 0, 470, 0, 0, 0, 0, 0, 0, 471, 0, 0, 0, 0, 0,
    0, 0, 472, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 473, 0, 0, 0, 0, 0, 474, 0, 0, 0, 0, 475, 0, 0, 0, 0,
    476, 0, 0, 0, 477, 0, 0, 0, 478, 0, 479, 0, 480, 0, 481, 0, 482, 0, 483, 0, 0, 484, 0, 485, 0, 0, 486, 0, 487, 0, 0, 0,
    0, 488, 0, 0, 0, 489, 0, 490, 0, 0, 0, 0, 0, 491, 0, 0, 0, 0, 492, 493, 0, 0, 494, 0, 0, 0, 0, 0, 0, 495, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 496, 0, 0, 0, 0, 0, 0, 0, 0, 497, 0, 0, 498, 0, 499, 500, 0, 501, 0, 0, 502, 0, 0,
    503, 0, 0, 504, 0, 0, 505, 0, 0, 0, 506, 0, 0, 507, 0, 0, 508, 0, 0, 509, 0, 0, 510, 0, 511, 0, 512, 0, 0, 0, 513, 0,
    0, 0, 0, 0, 0, 514, 0, 0, 0, 0, 0, 0, 515, 0, 516, 0, 517, 0, 0, 518, 0, 0, 519, 0, 520, 0, 0, 0, 0, 521, 0, 0,
    0, 0, 522, 0, 0, 0, 0, 0, 0, 0, 0, 523, 0, 0, 524, 0, 0, 0, 0, 0, 0, 0, 525, 0, 0, 0, 0, 0, 526, 0, 0, 0,
    0, 0, 527, 0, 528, 0, 0, 0, 529, 0, 0, 0, 0, 0, 0, 0, 0, 0, 530, 0, 0, 0, 531, 532, 0, 0, 0, 0, 0, 0, 0, 533,
    534, 0, 0, 535, 0, 0, 0, 0, 0, 0, 0, 0, 0, 536, 0, 0, 0, 537, 538, 0, 0, 0, 0, 0, 0, 539, 0, 540, 0, 0, 541, 0,
    0, 0, 0, 0, 0, 0, 542, 0, 0, 0, 543, 0, 0, 0, 544, 0, 0, 0, 545, 0, 0, 0, 546, 0, 0, 0, 547, 0, 0, 0, 548, 0,
    0, 0, 549, 0, 550, 0, 0, 0, 0, 0, 0, 0, 0, 551, 0, 0, 0, 0, 552, 0, 0, 0, 0, 553, 0, 0, 0, 0, 554, 0, 0, 555,
    0, 0, 0, 556, 0, 0, 0, 0, 0, 0, 0, 0, 557, 0, 0, 558, 0, 0, 559, 0, 0, 560, 0, 0, 561, 562, 0, 0, 0, 0, 563, 0,
    0, 564, 0, 565, 0, 0, 0, 566, 0, 0, 567, 0, 568, 0, 569, 0, 0, 0, 570, 0, 0, 0, 0, 0, 0, 0, 0, 0, 571, 0, 572, 0,
    0, 0, 0, 573, 0, 0, 574, 0, 0, 0, 0, 0, 575, 0, 576, 0, 577, 0, 0, 578, 0, 0, 0, 579, 0, 0, 0, 0, 0, 0, 0, 580,
    0, 581, 0, 0, 0, 582, 0, 0, 0, 0, 0, 0, 583, 0, 584, 0, 585, 0, 586, 0, 0, 0, 0, 0, 0, 587, 0, 588, 0, 589, 0, 590,
    591, 0, 592, 0, 0, 0, 593, 0, 0, 0, 594, 0, 595, 0, 596, 0, 597, 0, 0, 598, 0, 599, 0, 600, 0, 0, 601, 0, 0, 0, 0, 602,
    0, 603, 0, 0, 0, 604, 0, 0, 605, 0, 606, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 607, 0, 0, 608,
    0, 609, 0, 0, 0, 610, 0, 0, 611, 0, 0, 0, 0, 0, 612, 0, 0, 0, 0, 0, 0, 0, 0, 613, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 614, 0, 0, 0, 0, 615, 0, 616, 0, 0, 0, 617, 0, 0, 618, 0, 0, 0, 619, 0, 620, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 621, 0, 0, 0, 0, 0, 0, 0, 0, 622, 0, 0, 0, 0, 0, 623, 0, 0, 0, 0, 0, 0, 624, 0,
    0, 0, 0, 0, 0, 0, 625, 0, 626, 627, 628, 0, 0, 629, 0, 0, 630, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 631, 0, 0, 0, 632, 0, 0, 0, 0, 633, 0, 634, 0, 0, 635, 0, 0, 636, 0, 0, 0, 0, 637, 638, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 639, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 640, 0, 0, 0, 0, 0, 0, 0, 641, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 642, 0, 0, 643, 0, 0, 0, 644, 0, 0, 0, 0, 0, 645, 0, 0,
    646, 0, 647, 0, 648, 0, 649, 650, 0, 651, 0, 0, 0, 652, 0, 653, 0, 0, 654, 655, 0, 656, 0, 0, 657, 0, 658, 0, 659, 660, 0, 661,
    0, 0, 0, 0, 0, 0, 0, 0, 662, 663, 0, 0, 0, 664, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 665, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 666, 0, 0, 0, 0, 0, 667, 0, 0, 0, 0, 668, 669, 0, 0, 0, 0, 0, 670, 0, 0, 0, 0, 671, 0, 0,
    672, 0, 0, 0, 0, 0, 0, 0, 0, 0, 673, 0, 674, 0, 0, 675, 0, 0, 676, 0, 677, 0, 0, 0, 0, 0, 678, 0, 679, 0, 0, 680,
    0, 0, 0, 0, 0, 0, 681, 0, 0, 0, 682, 0, 0, 0, 683, 0, 684, 0, 0, 0, 0, 0, 0, 0, 685, 0, 686, 687, 0, 688, 0, 0,
    0, 0, 0, 0, 0, 689, 0, 0, 690, 0, 0, 0, 691, 0, 692, 0, 693, 0, 694, 0, 695, 696, 0, 697, 0, 0, 0, 698, 0, 0, 699, 0,
    0, 0, 0, 700, 701, 0, 702, 0, 0, 0, 0, 703, 0, 0, 704, 0, 0, 705, 0, 0, 0, 0, 0, 0, 706, 0, 0, 707, 708, 0, 709, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 710, 0, 0, 0, 0, 711, 0, 0, 0, 0, 712, 0, 713, 0, 0, 0, 714, 0, 0, 0, 715,
    0, 716, 0, 717, 0, 718, 0, 0, 0, 0, 0, 719, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 720, 0, 0, 0, 0, 0, 721, 0, 722,
    0, 0, 0, 723, 0, 724, 0, 0, 0, 725, 0, 0, 726, 0, 0, 0, 727, 0, 0, 728, 729, 0, 0, 0, 0, 0, 0, 0, 730, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 731, 0, 0, 732, 0, 0, 0, 733, 0, 0, 0, 0, 0, 734, 0, 0, 0, 0, 0, 0, 735, 0, 736, 0, 737, 0,
    0, 738, 0, 0, 0, 739, 0, 740, 741, 0, 0, 0, 0, 0, 742, 0, 0, 0, 0, 743, 0, 744, 0, 0, 0, 745, 0, 746, 747, 0, 748, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 749, 0, 750, 0, 0, 0, 0, 0, 0, 0, 0, 0, 751,
    752, 0, 753, 0, 0, 0, 0, 0, 0, 0, 754, 0, 755, 0, 0, 0, 0, 0, 756, 0, 0, 0, 0, 0, 0, 0, 757, 0, 0, 0, 0, 0,
    758, 759, 0, 760, 0, 0, 761, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 762, 0, 763, 764, 0, 0, 0, 0, 765, 0, 0, 0, 0, 0, 766,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 767, 0, 0, 768, 0, 769, 0, 0, 0, 770, 0, 0, 0, 771, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 772, 0, 773, 0, 0, 774, 0, 0, 0, 0, 775, 0, 0, 0, 0, 0, 776, 0, 0, 0, 0, 0, 777, 0,
    0, 0, 0, 0, 0, 778, 0, 0, 0, 0, 0, 779, 0, 0, 780, 781, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 782, 0, 783, 0, 0, 0, 0, 0, 0, 784, 0, 0, 785, 0, 0, 0, 0, 786, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 787, 0, 0, 788, 0, 789, 0, 0, 0, 790, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 791, 0, 792, 0, 0, 0, 793, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 794, 0, 0, 0, 0, 0, 0, 795, 0, 796, 0, 797, 0,
    798, 0, 799, 0, 800, 0, 0, 0, 0, 0, 0, 0, 0, 0, 801, 0, 0, 0, 802, 0, 803, 0, 0, 0, 0, 0, 0, 804, 0, 0, 805, 0,
    806, 0, 0, 0, 0, 0, 0, 807, 0, 0, 808, 0, 809, 0, 810, 0, 0, 0, 0, 0, 0, 0, 0, 0, 811, 0, 0, 0, 812, 0, 813, 0,
    0, 0, 0, 0, 0, 814, 0, 0, 0, 0, 0, 0, 815, 0, 816, 817, 0, 0, 0, 0, 0, 0, 818, 0, 0, 0, 0, 819, 0, 0, 0, 0,
    0, 0, 0, 820, 0, 0, 0, 821, 0, 0, 0, 0, 0, 822, 0, 823, 0, 0, 0, 0, 824, 0, 825, 0, 0, 826, 0, 827, 828, 0, 829, 0,
    0, 0, 830, 0, 831, 0, 0, 0, 0, 0, 0, 832, 0, 833, 0, 0, 0, 0, 834, 0, 0, 835, 836, 0, 837, 0, 0, 838, 0, 839, 0, 840,
    0, 0, 0, 0, 0, 841, 0, 0, 842, 843, 0, 0, 0, 0, 844, 0, 0, 0, 845, 0, 0, 0, 846, 0, 0, 847, 0, 848, 0, 849, 850, 0,
    851, 0, 852, 0, 0, 0, 0, 0, 853, 0, 0, 0, 854, 0, 0, 855, 0, 856, 0, 857, 0, 858, 0, 0, 0, 0, 0, 859, 0, 0, 860, 861,
};
void recomp_unit_0120_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x089E4000u;
        entry_id = (entry_delta < 16384u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0120[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_089E4000;
    case 2u: goto L_089E4018;
    case 3u: goto L_089E402C;
    case 4u: goto L_089E4064;
    case 5u: goto L_089E406C;
    case 6u: goto L_089E4078;
    case 7u: goto L_089E4080;
    case 8u: goto L_089E40C4;
    case 9u: goto L_089E40D4;
    case 10u: goto L_089E40E8;
    case 11u: goto L_089E40F8;
    case 12u: goto L_089E4100;
    case 13u: goto L_089E4118;
    case 14u: goto L_089E4120;
    case 15u: goto L_089E4128;
    case 16u: goto L_089E413C;
    case 17u: goto L_089E4144;
    case 18u: goto L_089E414C;
    case 19u: goto L_089E4164;
    case 20u: goto L_089E416C;
    case 21u: goto L_089E4174;
    case 22u: goto L_089E417C;
    case 23u: goto L_089E4194;
    case 24u: goto L_089E419C;
    case 25u: goto L_089E426C;
    case 26u: goto L_089E4270;
    case 27u: goto L_089E4278;
    case 28u: goto L_089E4298;
    case 29u: goto L_089E42A0;
    case 30u: goto L_089E42B0;
    case 31u: goto L_089E42C8;
    case 32u: goto L_089E42D4;
    case 33u: goto L_089E42DC;
    case 34u: goto L_089E42F4;
    case 35u: goto L_089E4304;
    case 36u: goto L_089E431C;
    case 37u: goto L_089E4328;
    case 38u: goto L_089E4330;
    case 39u: goto L_089E4338;
    case 40u: goto L_089E4340;
    case 41u: goto L_089E4348;
    case 42u: goto L_089E4360;
    case 43u: goto L_089E4368;
    case 44u: goto L_089E4390;
    case 45u: goto L_089E43A0;
    case 46u: goto L_089E43A4;
    case 47u: goto L_089E43B0;
    case 48u: goto L_089E43BC;
    case 49u: goto L_089E43C4;
    case 50u: goto L_089E43D4;
    case 51u: goto L_089E43EC;
    case 52u: goto L_089E43F8;
    case 53u: goto L_089E4400;
    case 54u: goto L_089E441C;
    case 55u: goto L_089E4424;
    case 56u: goto L_089E4440;
    case 57u: goto L_089E4448;
    case 58u: goto L_089E4468;
    case 59u: goto L_089E4470;
    case 60u: goto L_089E4478;
    case 61u: goto L_089E4480;
    case 62u: goto L_089E4488;
    case 63u: goto L_089E4498;
    case 64u: goto L_089E44A0;
    case 65u: goto L_089E44B0;
    case 66u: goto L_089E44B8;
    case 67u: goto L_089E44C0;
    case 68u: goto L_089E44C8;
    case 69u: goto L_089E44D0;
    case 70u: goto L_089E44DC;
    case 71u: goto L_089E44EC;
    case 72u: goto L_089E44F4;
    case 73u: goto L_089E44FC;
    case 74u: goto L_089E450C;
    case 75u: goto L_089E4524;
    case 76u: goto L_089E452C;
    case 77u: goto L_089E4534;
    case 78u: goto L_089E4540;
    case 79u: goto L_089E4548;
    case 80u: goto L_089E4558;
    case 81u: goto L_089E4560;
    case 82u: goto L_089E4568;
    case 83u: goto L_089E4578;
    case 84u: goto L_089E4580;
    case 85u: goto L_089E458C;
    case 86u: goto L_089E4598;
    case 87u: goto L_089E45A0;
    case 88u: goto L_089E45AC;
    case 89u: goto L_089E45B4;
    case 90u: goto L_089E45BC;
    case 91u: goto L_089E45D0;
    case 92u: goto L_089E45D8;
    case 93u: goto L_089E45E0;
    case 94u: goto L_089E45E8;
    case 95u: goto L_089E45F0;
    case 96u: goto L_089E45FC;
    case 97u: goto L_089E4610;
    case 98u: goto L_089E4624;
    case 99u: goto L_089E4638;
    case 100u: goto L_089E4640;
    case 101u: goto L_089E464C;
    case 102u: goto L_089E4654;
    case 103u: goto L_089E465C;
    case 104u: goto L_089E4664;
    case 105u: goto L_089E466C;
    case 106u: goto L_089E4684;
    case 107u: goto L_089E4690;
    case 108u: goto L_089E4698;
    case 109u: goto L_089E46A4;
    case 110u: goto L_089E46B4;
    case 111u: goto L_089E46D0;
    case 112u: goto L_089E46E8;
    case 113u: goto L_089E46F4;
    case 114u: goto L_089E470C;
    case 115u: goto L_089E4754;
    case 116u: goto L_089E4760;
    case 117u: goto L_089E4768;
    case 118u: goto L_089E4770;
    case 119u: goto L_089E4778;
    case 120u: goto L_089E4780;
    case 121u: goto L_089E4790;
    case 122u: goto L_089E47A4;
    case 123u: goto L_089E47B4;
    case 124u: goto L_089E47C0;
    case 125u: goto L_089E47C8;
    case 126u: goto L_089E47D4;
    case 127u: goto L_089E4828;
    case 128u: goto L_089E4830;
    case 129u: goto L_089E4838;
    case 130u: goto L_089E4840;
    case 131u: goto L_089E4848;
    case 132u: goto L_089E4898;
    case 133u: goto L_089E48A8;
    case 134u: goto L_089E48B0;
    case 135u: goto L_089E48B8;
    case 136u: goto L_089E48CC;
    case 137u: goto L_089E48F4;
    case 138u: goto L_089E4900;
    case 139u: goto L_089E4914;
    case 140u: goto L_089E493C;
    case 141u: goto L_089E4948;
    case 142u: goto L_089E495C;
    case 143u: goto L_089E4984;
    case 144u: goto L_089E4990;
    case 145u: goto L_089E49A4;
    case 146u: goto L_089E49B4;
    case 147u: goto L_089E49E8;
    case 148u: goto L_089E49FC;
    case 149u: goto L_089E4A10;
    case 150u: goto L_089E4A28;
    case 151u: goto L_089E4A34;
    case 152u: goto L_089E4A40;
    case 153u: goto L_089E4A4C;
    case 154u: goto L_089E4A58;
    case 155u: goto L_089E4A64;
    case 156u: goto L_089E4A6C;
    case 157u: goto L_089E4A74;
    case 158u: goto L_089E4A7C;
    case 159u: goto L_089E4A88;
    case 160u: goto L_089E4A94;
    case 161u: goto L_089E4A9C;
    case 162u: goto L_089E4AA4;
    case 163u: goto L_089E4AB0;
    case 164u: goto L_089E4ABC;
    case 165u: goto L_089E4AC8;
    case 166u: goto L_089E4AD4;
    case 167u: goto L_089E4AE8;
    case 168u: goto L_089E4AF0;
    case 169u: goto L_089E4AF8;
    case 170u: goto L_089E4B00;
    case 171u: goto L_089E4B08;
    case 172u: goto L_089E4B10;
    case 173u: goto L_089E4B18;
    case 174u: goto L_089E4B4C;
    case 175u: goto L_089E4B5C;
    case 176u: goto L_089E4B74;
    case 177u: goto L_089E4B7C;
    case 178u: goto L_089E4B84;
    case 179u: goto L_089E4B8C;
    case 180u: goto L_089E4BA8;
    case 181u: goto L_089E4BCC;
    case 182u: goto L_089E4BD4;
    case 183u: goto L_089E4BF4;
    case 184u: goto L_089E4C04;
    case 185u: goto L_089E4C10;
    case 186u: goto L_089E4C50;
    case 187u: goto L_089E4CA0;
    case 188u: goto L_089E4CAC;
    case 189u: goto L_089E4CB4;
    case 190u: goto L_089E4CBC;
    case 191u: goto L_089E4CCC;
    case 192u: goto L_089E4CE0;
    case 193u: goto L_089E4CE8;
    case 194u: goto L_089E4CF0;
    case 195u: goto L_089E4CFC;
    case 196u: goto L_089E4D08;
    case 197u: goto L_089E4D1C;
    case 198u: goto L_089E4D2C;
    case 199u: goto L_089E4D68;
    case 200u: goto L_089E4D70;
    case 201u: goto L_089E4D78;
    case 202u: goto L_089E4D80;
    case 203u: goto L_089E4D88;
    case 204u: goto L_089E4D90;
    case 205u: goto L_089E4D98;
    case 206u: goto L_089E4DA0;
    case 207u: goto L_089E4DA8;
    case 208u: goto L_089E4DB8;
    case 209u: goto L_089E4DC0;
    case 210u: goto L_089E4DC8;
    case 211u: goto L_089E4DD8;
    case 212u: goto L_089E4E1C;
    case 213u: goto L_089E4E28;
    case 214u: goto L_089E4E3C;
    case 215u: goto L_089E4E80;
    case 216u: goto L_089E4E8C;
    case 217u: goto L_089E4EA0;
    case 218u: goto L_089E4EEC;
    case 219u: goto L_089E4EFC;
    case 220u: goto L_089E4F0C;
    case 221u: goto L_089E4F34;
    case 222u: goto L_089E4F48;
    case 223u: goto L_089E4F4C;
    case 224u: goto L_089E4F7C;
    case 225u: goto L_089E4F9C;
    case 226u: goto L_089E4FAC;
    case 227u: goto L_089E4FBC;
    case 228u: goto L_089E4FC0;
    case 229u: goto L_089E4FD4;
    case 230u: goto L_089E4FDC;
    case 231u: goto L_089E4FE0;
    case 232u: goto L_089E4FE8;
    case 233u: goto L_089E4FFC;
    case 234u: goto L_089E500C;
    case 235u: goto L_089E5020;
    case 236u: goto L_089E502C;
    case 237u: goto L_089E5044;
    case 238u: goto L_089E5054;
    case 239u: goto L_089E5060;
    case 240u: goto L_089E5068;
    case 241u: goto L_089E5080;
    case 242u: goto L_089E50B8;
    case 243u: goto L_089E50C0;
    case 244u: goto L_089E50CC;
    case 245u: goto L_089E50D4;
    case 246u: goto L_089E50E8;
    case 247u: goto L_089E50F0;
    case 248u: goto L_089E50FC;
    case 249u: goto L_089E5110;
    case 250u: goto L_089E5118;
    case 251u: goto L_089E5128;
    case 252u: goto L_089E5148;
    case 253u: goto L_089E5158;
    case 254u: goto L_089E5168;
    case 255u: goto L_089E516C;
    case 256u: goto L_089E5180;
    case 257u: goto L_089E5188;
    case 258u: goto L_089E518C;
    case 259u: goto L_089E5194;
    case 260u: goto L_089E51A8;
    case 261u: goto L_089E51B8;
    case 262u: goto L_089E51CC;
    case 263u: goto L_089E51D8;
    case 264u: goto L_089E51F0;
    case 265u: goto L_089E5200;
    case 266u: goto L_089E520C;
    case 267u: goto L_089E5214;
    case 268u: goto L_089E5228;
    case 269u: goto L_089E5260;
    case 270u: goto L_089E5268;
    case 271u: goto L_089E5274;
    case 272u: goto L_089E527C;
    case 273u: goto L_089E5290;
    case 274u: goto L_089E5298;
    case 275u: goto L_089E52A4;
    case 276u: goto L_089E52B8;
    case 277u: goto L_089E52C0;
    case 278u: goto L_089E52D4;
    case 279u: goto L_089E52E8;
    case 280u: goto L_089E52F4;
    case 281u: goto L_089E52FC;
    case 282u: goto L_089E5310;
    case 283u: goto L_089E5348;
    case 284u: goto L_089E5388;
    case 285u: goto L_089E541C;
    case 286u: goto L_089E542C;
    case 287u: goto L_089E5444;
    case 288u: goto L_089E5454;
    case 289u: goto L_089E546C;
    case 290u: goto L_089E547C;
    case 291u: goto L_089E54A4;
    case 292u: goto L_089E54B0;
    case 293u: goto L_089E5534;
    case 294u: goto L_089E5540;
    case 295u: goto L_089E5544;
    case 296u: goto L_089E5578;
    case 297u: goto L_089E558C;
    case 298u: goto L_089E55AC;
    case 299u: goto L_089E55B8;
    case 300u: goto L_089E55C0;
    case 301u: goto L_089E55CC;
    case 302u: goto L_089E55D4;
    case 303u: goto L_089E55F0;
    case 304u: goto L_089E5604;
    case 305u: goto L_089E5624;
    case 306u: goto L_089E5654;
    case 307u: goto L_089E566C;
    case 308u: goto L_089E5678;
    case 309u: goto L_089E5688;
    case 310u: goto L_089E5694;
    case 311u: goto L_089E57E4;
    case 312u: goto L_089E57F8;
    case 313u: goto L_089E5814;
    case 314u: goto L_089E5840;
    case 315u: goto L_089E584C;
    case 316u: goto L_089E5860;
    case 317u: goto L_089E596C;
    case 318u: goto L_089E5980;
    case 319u: goto L_089E5998;
    case 320u: goto L_089E59E4;
    case 321u: goto L_089E59F0;
    case 322u: goto L_089E5A14;
    case 323u: goto L_089E5A20;
    case 324u: goto L_089E5A24;
    case 325u: goto L_089E5A60;
    case 326u: goto L_089E5A74;
    case 327u: goto L_089E5A78;
    case 328u: goto L_089E5A98;
    case 329u: goto L_089E5AB0;
    case 330u: goto L_089E5AB4;
    case 331u: goto L_089E5AC4;
    case 332u: goto L_089E5AF8;
    case 333u: goto L_089E5B0C;
    case 334u: goto L_089E5B14;
    case 335u: goto L_089E5B1C;
    case 336u: goto L_089E5B24;
    case 337u: goto L_089E5B30;
    case 338u: goto L_089E5B3C;
    case 339u: goto L_089E5B50;
    case 340u: goto L_089E5B54;
    case 341u: goto L_089E5B68;
    case 342u: goto L_089E5B74;
    case 343u: goto L_089E5BA4;
    case 344u: goto L_089E5BD8;
    case 345u: goto L_089E5BE4;
    case 346u: goto L_089E5C18;
    case 347u: goto L_089E5C2C;
    case 348u: goto L_089E5C38;
    case 349u: goto L_089E5C54;
    case 350u: goto L_089E5C64;
    case 351u: goto L_089E5C80;
    case 352u: goto L_089E5C8C;
    case 353u: goto L_089E5C9C;
    case 354u: goto L_089E5CB0;
    case 355u: goto L_089E5CC0;
    case 356u: goto L_089E5CDC;
    case 357u: goto L_089E5CE8;
    case 358u: goto L_089E5CF8;
    case 359u: goto L_089E5D00;
    case 360u: goto L_089E5D10;
    case 361u: goto L_089E5D20;
    case 362u: goto L_089E5D38;
    case 363u: goto L_089E5D48;
    case 364u: goto L_089E5D54;
    case 365u: goto L_089E5D64;
    case 366u: goto L_089E5D78;
    case 367u: goto L_089E5D88;
    case 368u: goto L_089E5DA4;
    case 369u: goto L_089E5DC8;
    case 370u: goto L_089E5DD8;
    case 371u: goto L_089E5E0C;
    case 372u: goto L_089E5E28;
    case 373u: goto L_089E5E34;
    case 374u: goto L_089E5E50;
    case 375u: goto L_089E5E80;
    case 376u: goto L_089E5E8C;
    case 377u: goto L_089E5EB8;
    case 378u: goto L_089E5EC0;
    case 379u: goto L_089E5ECC;
    case 380u: goto L_089E5EDC;
    case 381u: goto L_089E5EE8;
    case 382u: goto L_089E5EF8;
    case 383u: goto L_089E5F00;
    case 384u: goto L_089E5F10;
    case 385u: goto L_089E5F1C;
    case 386u: goto L_089E5F44;
    case 387u: goto L_089E5F4C;
    case 388u: goto L_089E5F58;
    case 389u: goto L_089E5F68;
    case 390u: goto L_089E5F74;
    case 391u: goto L_089E5F84;
    case 392u: goto L_089E5F8C;
    case 393u: goto L_089E5F98;
    case 394u: goto L_089E5FA0;
    case 395u: goto L_089E5FA4;
    case 396u: goto L_089E5FB4;
    case 397u: goto L_089E5FD0;
    case 398u: goto L_089E6018;
    case 399u: goto L_089E6034;
    case 400u: goto L_089E6040;
    case 401u: goto L_089E606C;
    case 402u: goto L_089E6088;
    case 403u: goto L_089E6090;
    case 404u: goto L_089E6094;
    case 405u: goto L_089E60A0;
    case 406u: goto L_089E60A8;
    case 407u: goto L_089E60C0;
    case 408u: goto L_089E60D8;
    case 409u: goto L_089E60E0;
    case 410u: goto L_089E60E8;
    case 411u: goto L_089E60F8;
    case 412u: goto L_089E6124;
    case 413u: goto L_089E613C;
    case 414u: goto L_089E6144;
    case 415u: goto L_089E615C;
    case 416u: goto L_089E6164;
    case 417u: goto L_089E6174;
    case 418u: goto L_089E6190;
    case 419u: goto L_089E61D0;
    case 420u: goto L_089E61E4;
    case 421u: goto L_089E61EC;
    case 422u: goto L_089E61FC;
    case 423u: goto L_089E6204;
    case 424u: goto L_089E621C;
    case 425u: goto L_089E6230;
    case 426u: goto L_089E6238;
    case 427u: goto L_089E624C;
    case 428u: goto L_089E6278;
    case 429u: goto L_089E6294;
    case 430u: goto L_089E62A0;
    case 431u: goto L_089E62B4;
    case 432u: goto L_089E62C8;
    case 433u: goto L_089E62DC;
    case 434u: goto L_089E62EC;
    case 435u: goto L_089E6300;
    case 436u: goto L_089E6310;
    case 437u: goto L_089E632C;
    case 438u: goto L_089E6338;
    case 439u: goto L_089E6340;
    case 440u: goto L_089E6350;
    case 441u: goto L_089E6364;
    case 442u: goto L_089E6374;
    case 443u: goto L_089E637C;
    case 444u: goto L_089E6394;
    case 445u: goto L_089E63B4;
    case 446u: goto L_089E63CC;
    case 447u: goto L_089E63E8;
    case 448u: goto L_089E6400;
    case 449u: goto L_089E6428;
    case 450u: goto L_089E6448;
    case 451u: goto L_089E645C;
    case 452u: goto L_089E6460;
    case 453u: goto L_089E6468;
    case 454u: goto L_089E647C;
    case 455u: goto L_089E6490;
    case 456u: goto L_089E64AC;
    case 457u: goto L_089E64CC;
    case 458u: goto L_089E64EC;
    case 459u: goto L_089E6504;
    case 460u: goto L_089E6520;
    case 461u: goto L_089E6538;
    case 462u: goto L_089E6560;
    case 463u: goto L_089E656C;
    case 464u: goto L_089E6578;
    case 465u: goto L_089E6594;
    case 466u: goto L_089E6598;
    case 467u: goto L_089E65AC;
    case 468u: goto L_089E65C0;
    case 469u: goto L_089E65C4;
    case 470u: goto L_089E65CC;
    case 471u: goto L_089E65E8;
    case 472u: goto L_089E6608;
    case 473u: goto L_089E6640;
    case 474u: goto L_089E6658;
    case 475u: goto L_089E666C;
    case 476u: goto L_089E6680;
    case 477u: goto L_089E6690;
    case 478u: goto L_089E66A0;
    case 479u: goto L_089E66A8;
    case 480u: goto L_089E66B0;
    case 481u: goto L_089E66B8;
    case 482u: goto L_089E66C0;
    case 483u: goto L_089E66C8;
    case 484u: goto L_089E66D4;
    case 485u: goto L_089E66DC;
    case 486u: goto L_089E66E8;
    case 487u: goto L_089E66F0;
    case 488u: goto L_089E6704;
    case 489u: goto L_089E6714;
    case 490u: goto L_089E671C;
    case 491u: goto L_089E6734;
    case 492u: goto L_089E6748;
    case 493u: goto L_089E674C;
    case 494u: goto L_089E6758;
    case 495u: goto L_089E6774;
    case 496u: goto L_089E67A4;
    case 497u: goto L_089E67C8;
    case 498u: goto L_089E67D4;
    case 499u: goto L_089E67DC;
    case 500u: goto L_089E67E0;
    case 501u: goto L_089E67E8;
    case 502u: goto L_089E67F4;
    case 503u: goto L_089E6800;
    case 504u: goto L_089E680C;
    case 505u: goto L_089E6818;
    case 506u: goto L_089E6828;
    case 507u: goto L_089E6834;
    case 508u: goto L_089E6840;
    case 509u: goto L_089E684C;
    case 510u: goto L_089E6858;
    case 511u: goto L_089E6860;
    case 512u: goto L_089E6868;
    case 513u: goto L_089E6878;
    case 514u: goto L_089E6894;
    case 515u: goto L_089E68B0;
    case 516u: goto L_089E68B8;
    case 517u: goto L_089E68C0;
    case 518u: goto L_089E68CC;
    case 519u: goto L_089E68D8;
    case 520u: goto L_089E68E0;
    case 521u: goto L_089E68F4;
    case 522u: goto L_089E6908;
    case 523u: goto L_089E692C;
    case 524u: goto L_089E6938;
    case 525u: goto L_089E6958;
    case 526u: goto L_089E6970;
    case 527u: goto L_089E6988;
    case 528u: goto L_089E6990;
    case 529u: goto L_089E69A0;
    case 530u: goto L_089E69C8;
    case 531u: goto L_089E69D8;
    case 532u: goto L_089E69DC;
    case 533u: goto L_089E69FC;
    case 534u: goto L_089E6A00;
    case 535u: goto L_089E6A0C;
    case 536u: goto L_089E6A34;
    case 537u: goto L_089E6A44;
    case 538u: goto L_089E6A48;
    case 539u: goto L_089E6A64;
    case 540u: goto L_089E6A6C;
    case 541u: goto L_089E6A78;
    case 542u: goto L_089E6A98;
    case 543u: goto L_089E6AA8;
    case 544u: goto L_089E6AB8;
    case 545u: goto L_089E6AC8;
    case 546u: goto L_089E6AD8;
    case 547u: goto L_089E6AE8;
    case 548u: goto L_089E6AF8;
    case 549u: goto L_089E6B08;
    case 550u: goto L_089E6B10;
    case 551u: goto L_089E6B34;
    case 552u: goto L_089E6B48;
    case 553u: goto L_089E6B5C;
    case 554u: goto L_089E6B70;
    case 555u: goto L_089E6B7C;
    case 556u: goto L_089E6B8C;
    case 557u: goto L_089E6BB0;
    case 558u: goto L_089E6BBC;
    case 559u: goto L_089E6BC8;
    case 560u: goto L_089E6BD4;
    case 561u: goto L_089E6BE0;
    case 562u: goto L_089E6BE4;
    case 563u: goto L_089E6BF8;
    case 564u: goto L_089E6C04;
    case 565u: goto L_089E6C0C;
    case 566u: goto L_089E6C1C;
    case 567u: goto L_089E6C28;
    case 568u: goto L_089E6C30;
    case 569u: goto L_089E6C38;
    case 570u: goto L_089E6C48;
    case 571u: goto L_089E6C70;
    case 572u: goto L_089E6C78;
    case 573u: goto L_089E6C8C;
    case 574u: goto L_089E6C98;
    case 575u: goto L_089E6CB0;
    case 576u: goto L_089E6CB8;
    case 577u: goto L_089E6CC0;
    case 578u: goto L_089E6CCC;
    case 579u: goto L_089E6CDC;
    case 580u: goto L_089E6CFC;
    case 581u: goto L_089E6D04;
    case 582u: goto L_089E6D14;
    case 583u: goto L_089E6D30;
    case 584u: goto L_089E6D38;
    case 585u: goto L_089E6D40;
    case 586u: goto L_089E6D48;
    case 587u: goto L_089E6D64;
    case 588u: goto L_089E6D6C;
    case 589u: goto L_089E6D74;
    case 590u: goto L_089E6D7C;
    case 591u: goto L_089E6D80;
    case 592u: goto L_089E6D88;
    case 593u: goto L_089E6D98;
    case 594u: goto L_089E6DA8;
    case 595u: goto L_089E6DB0;
    case 596u: goto L_089E6DB8;
    case 597u: goto L_089E6DC0;
    case 598u: goto L_089E6DCC;
    case 599u: goto L_089E6DD4;
    case 600u: goto L_089E6DDC;
    case 601u: goto L_089E6DE8;
    case 602u: goto L_089E6DFC;
    case 603u: goto L_089E6E04;
    case 604u: goto L_089E6E14;
    case 605u: goto L_089E6E20;
    case 606u: goto L_089E6E28;
    case 607u: goto L_089E6E70;
    case 608u: goto L_089E6E7C;
    case 609u: goto L_089E6E84;
    case 610u: goto L_089E6E94;
    case 611u: goto L_089E6EA0;
    case 612u: goto L_089E6EB8;
    case 613u: goto L_089E6EDC;
    case 614u: goto L_089E6F24;
    case 615u: goto L_089E6F38;
    case 616u: goto L_089E6F40;
    case 617u: goto L_089E6F50;
    case 618u: goto L_089E6F5C;
    case 619u: goto L_089E6F6C;
    case 620u: goto L_089E6F74;
    case 621u: goto L_089E6FA0;
    case 622u: goto L_089E6FC4;
    case 623u: goto L_089E6FDC;
    case 624u: goto L_089E6FF8;
    case 625u: goto L_089E7018;
    case 626u: goto L_089E7020;
    case 627u: goto L_089E7024;
    case 628u: goto L_089E7028;
    case 629u: goto L_089E7034;
    case 630u: goto L_089E7040;
    case 631u: goto L_089E7084;
    case 632u: goto L_089E7094;
    case 633u: goto L_089E70A8;
    case 634u: goto L_089E70B0;
    case 635u: goto L_089E70BC;
    case 636u: goto L_089E70C8;
    case 637u: goto L_089E70DC;
    case 638u: goto L_089E70E0;
    case 639u: goto L_089E7108;
    case 640u: goto L_089E7154;
    case 641u: goto L_089E7174;
    case 642u: goto L_089E71C0;
    case 643u: goto L_089E71CC;
    case 644u: goto L_089E71DC;
    case 645u: goto L_089E71F4;
    case 646u: goto L_089E7200;
    case 647u: goto L_089E7208;
    case 648u: goto L_089E7210;
    case 649u: goto L_089E7218;
    case 650u: goto L_089E721C;
    case 651u: goto L_089E7224;
    case 652u: goto L_089E7234;
    case 653u: goto L_089E723C;
    case 654u: goto L_089E7248;
    case 655u: goto L_089E724C;
    case 656u: goto L_089E7254;
    case 657u: goto L_089E7260;
    case 658u: goto L_089E7268;
    case 659u: goto L_089E7270;
    case 660u: goto L_089E7274;
    case 661u: goto L_089E727C;
    case 662u: goto L_089E72A0;
    case 663u: goto L_089E72A4;
    case 664u: goto L_089E72B4;
    case 665u: goto L_089E72E8;
    case 666u: goto L_089E7318;
    case 667u: goto L_089E7330;
    case 668u: goto L_089E7344;
    case 669u: goto L_089E7348;
    case 670u: goto L_089E7360;
    case 671u: goto L_089E7374;
    case 672u: goto L_089E7380;
    case 673u: goto L_089E73A8;
    case 674u: goto L_089E73B0;
    case 675u: goto L_089E73BC;
    case 676u: goto L_089E73C8;
    case 677u: goto L_089E73D0;
    case 678u: goto L_089E73E8;
    case 679u: goto L_089E73F0;
    case 680u: goto L_089E73FC;
    case 681u: goto L_089E7418;
    case 682u: goto L_089E7428;
    case 683u: goto L_089E7438;
    case 684u: goto L_089E7440;
    case 685u: goto L_089E7460;
    case 686u: goto L_089E7468;
    case 687u: goto L_089E746C;
    case 688u: goto L_089E7474;
    case 689u: goto L_089E7494;
    case 690u: goto L_089E74A0;
    case 691u: goto L_089E74B0;
    case 692u: goto L_089E74B8;
    case 693u: goto L_089E74C0;
    case 694u: goto L_089E74C8;
    case 695u: goto L_089E74D0;
    case 696u: goto L_089E74D4;
    case 697u: goto L_089E74DC;
    case 698u: goto L_089E74EC;
    case 699u: goto L_089E74F8;
    case 700u: goto L_089E750C;
    case 701u: goto L_089E7510;
    case 702u: goto L_089E7518;
    case 703u: goto L_089E752C;
    case 704u: goto L_089E7538;
    case 705u: goto L_089E7544;
    case 706u: goto L_089E7560;
    case 707u: goto L_089E756C;
    case 708u: goto L_089E7570;
    case 709u: goto L_089E7578;
    case 710u: goto L_089E75AC;
    case 711u: goto L_089E75C0;
    case 712u: goto L_089E75D4;
    case 713u: goto L_089E75DC;
    case 714u: goto L_089E75EC;
    case 715u: goto L_089E75FC;
    case 716u: goto L_089E7604;
    case 717u: goto L_089E760C;
    case 718u: goto L_089E7614;
    case 719u: goto L_089E762C;
    case 720u: goto L_089E765C;
    case 721u: goto L_089E7674;
    case 722u: goto L_089E767C;
    case 723u: goto L_089E768C;
    case 724u: goto L_089E7694;
    case 725u: goto L_089E76A4;
    case 726u: goto L_089E76B0;
    case 727u: goto L_089E76C0;
    case 728u: goto L_089E76CC;
    case 729u: goto L_089E76D0;
    case 730u: goto L_089E76F0;
    case 731u: goto L_089E7718;
    case 732u: goto L_089E7724;
    case 733u: goto L_089E7734;
    case 734u: goto L_089E774C;
    case 735u: goto L_089E7768;
    case 736u: goto L_089E7770;
    case 737u: goto L_089E7778;
    case 738u: goto L_089E7784;
    case 739u: goto L_089E7794;
    case 740u: goto L_089E779C;
    case 741u: goto L_089E77A0;
    case 742u: goto L_089E77B8;
    case 743u: goto L_089E77CC;
    case 744u: goto L_089E77D4;
    case 745u: goto L_089E77E4;
    case 746u: goto L_089E77EC;
    case 747u: goto L_089E77F0;
    case 748u: goto L_089E77F8;
    case 749u: goto L_089E784C;
    case 750u: goto L_089E7854;
    case 751u: goto L_089E787C;
    case 752u: goto L_089E7880;
    case 753u: goto L_089E7888;
    case 754u: goto L_089E78A8;
    case 755u: goto L_089E78B0;
    case 756u: goto L_089E78C8;
    case 757u: goto L_089E78E8;
    case 758u: goto L_089E7900;
    case 759u: goto L_089E7904;
    case 760u: goto L_089E790C;
    case 761u: goto L_089E7918;
    case 762u: goto L_089E7944;
    case 763u: goto L_089E794C;
    case 764u: goto L_089E7950;
    case 765u: goto L_089E7964;
    case 766u: goto L_089E797C;
    case 767u: goto L_089E79C0;
    case 768u: goto L_089E79CC;
    case 769u: goto L_089E79D4;
    case 770u: goto L_089E79E4;
    case 771u: goto L_089E79F4;
    case 772u: goto L_089E7A20;
    case 773u: goto L_089E7A28;
    case 774u: goto L_089E7A34;
    case 775u: goto L_089E7A48;
    case 776u: goto L_089E7A60;
    case 777u: goto L_089E7A78;
    case 778u: goto L_089E7A94;
    case 779u: goto L_089E7AAC;
    case 780u: goto L_089E7AB8;
    case 781u: goto L_089E7ABC;
    case 782u: goto L_089E7B18;
    case 783u: goto L_089E7B20;
    case 784u: goto L_089E7B3C;
    case 785u: goto L_089E7B48;
    case 786u: goto L_089E7B5C;
    case 787u: goto L_089E7BA0;
    case 788u: goto L_089E7BAC;
    case 789u: goto L_089E7BB4;
    case 790u: goto L_089E7BC4;
    case 791u: goto L_089E7C08;
    case 792u: goto L_089E7C10;
    case 793u: goto L_089E7C20;
    case 794u: goto L_089E7C4C;
    case 795u: goto L_089E7C68;
    case 796u: goto L_089E7C70;
    case 797u: goto L_089E7C78;
    case 798u: goto L_089E7C80;
    case 799u: goto L_089E7C88;
    case 800u: goto L_089E7C90;
    case 801u: goto L_089E7CB8;
    case 802u: goto L_089E7CC8;
    case 803u: goto L_089E7CD0;
    case 804u: goto L_089E7CEC;
    case 805u: goto L_089E7CF8;
    case 806u: goto L_089E7D00;
    case 807u: goto L_089E7D1C;
    case 808u: goto L_089E7D28;
    case 809u: goto L_089E7D30;
    case 810u: goto L_089E7D38;
    case 811u: goto L_089E7D60;
    case 812u: goto L_089E7D70;
    case 813u: goto L_089E7D78;
    case 814u: goto L_089E7D94;
    case 815u: goto L_089E7DB0;
    case 816u: goto L_089E7DB8;
    case 817u: goto L_089E7DBC;
    case 818u: goto L_089E7DD8;
    case 819u: goto L_089E7DEC;
    case 820u: goto L_089E7E0C;
    case 821u: goto L_089E7E1C;
    case 822u: goto L_089E7E34;
    case 823u: goto L_089E7E3C;
    case 824u: goto L_089E7E50;
    case 825u: goto L_089E7E58;
    case 826u: goto L_089E7E64;
    case 827u: goto L_089E7E6C;
    case 828u: goto L_089E7E70;
    case 829u: goto L_089E7E78;
    case 830u: goto L_089E7E88;
    case 831u: goto L_089E7E90;
    case 832u: goto L_089E7EAC;
    case 833u: goto L_089E7EB4;
    case 834u: goto L_089E7EC8;
    case 835u: goto L_089E7ED4;
    case 836u: goto L_089E7ED8;
    case 837u: goto L_089E7EE0;
    case 838u: goto L_089E7EEC;
    case 839u: goto L_089E7EF4;
    case 840u: goto L_089E7EFC;
    case 841u: goto L_089E7F14;
    case 842u: goto L_089E7F20;
    case 843u: goto L_089E7F24;
    case 844u: goto L_089E7F38;
    case 845u: goto L_089E7F48;
    case 846u: goto L_089E7F58;
    case 847u: goto L_089E7F64;
    case 848u: goto L_089E7F6C;
    case 849u: goto L_089E7F74;
    case 850u: goto L_089E7F78;
    case 851u: goto L_089E7F80;
    case 852u: goto L_089E7F88;
    case 853u: goto L_089E7FA0;
    case 854u: goto L_089E7FB0;
    case 855u: goto L_089E7FBC;
    case 856u: goto L_089E7FC4;
    case 857u: goto L_089E7FCC;
    case 858u: goto L_089E7FD4;
    case 859u: goto L_089E7FEC;
    case 860u: goto L_089E7FF8;
    case 861u: goto L_089E7FFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_089E4000:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
        goto L_089E402C;
    }
    goto L_089E4018;
L_089E4018:
    ctx.gpr[4] = (16585u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    goto L_089E402C;
L_089E402C:
    ctx.gpr[4] = (15872u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] << 24u);
    ctx.gpr[31] = (0x089E4064u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x089E4064u) goto L_089E4064;
    return;
L_089E4064:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4578;
      }
      goto L_089E406C;
    }
L_089E406C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(692)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4328;
      }
      goto L_089E4078;
    }
L_089E4078:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_089E4328;
      }
      goto L_089E4080;
    }
L_089E4080:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[15];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2276)));
    ctx.gpr[6] = (0u | 2u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[12];
      if (branch_taken) {
          goto L_089E4100;
      }
      goto L_089E40C4;
    }
L_089E40C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(468)));
    ctx.gpr[5] = (ctx.gpr[5] & 512u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (16840u << 16u);
      if (branch_taken) {
          goto L_089E4100;
      }
      goto L_089E40D4;
    }
L_089E40D4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089E4100;
      }
      goto L_089E40E8;
    }
L_089E40E8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 10000u);
    ctx.gpr[31] = (0x089E40F8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 692u, 0x089AB528u>(ctx, &aot_mem) && ctx.pc == 0x089E40F8u) goto L_089E40F8;
    return;
L_089E40F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4328;
      }
      goto L_089E4100;
    }
L_089E4100:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (ctx.gpr[5] ^ 68u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E42DC;
      }
      goto L_089E4118;
    }
L_089E4118:
    ctx.gpr[31] = (0x089E4120u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 319u, 0x0890D46Cu>(ctx, &aot_mem) && ctx.pc == 0x089E4120u) goto L_089E4120;
    return;
L_089E4120:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E413C;
      }
      goto L_089E4128;
    }
L_089E4128:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(692)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1360)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089E42DC;
      }
      goto L_089E413C;
    }
L_089E413C:
    ctx.gpr[31] = (0x089E4144u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 319u, 0x0890D46Cu>(ctx, &aot_mem) && ctx.pc == 0x089E4144u) goto L_089E4144;
    return;
L_089E4144:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(692)));
      if (branch_taken) {
          goto L_089E4164;
      }
      goto L_089E414C;
    }
L_089E414C:
    ctx.gpr[5] = (16840u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089E42A0;
      }
      goto L_089E4164;
    }
L_089E4164:
    ctx.gpr[31] = (0x089E416Cu);
    ctx.gpr[17] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x089E416Cu) goto L_089E416C;
    return;
L_089E416C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4270;
      }
      goto L_089E4174;
    }
L_089E4174:
    ctx.gpr[31] = (0x089E417Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(692)));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x089E417Cu) goto L_089E417C;
    return;
L_089E417C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] >> 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E4270;
      }
      goto L_089E4194;
    }
L_089E4194:
    ctx.gpr[31] = (0x089E419Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(692)));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x089E419Cu) goto L_089E419C;
    return;
L_089E419C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(692)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[5]);
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[16] = ctx.fpr[16] - ctx.fpr[17];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = ctx.fpr[18] - ctx.fpr[19];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (17096u << 16u);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089E4270;
      }
      goto L_089E426C;
    }
L_089E426C:
    ctx.gpr[17] = (0u | 0u);
    goto L_089E4270;
L_089E4270:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4298;
      }
      goto L_089E4278;
    }
L_089E4278:
    ctx.gpr[8] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(72));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[31] = (0x089E4298u);
    ctx.gpr[7] = (0u | 20000u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 350u, 0x088E2F4Cu>(ctx, &aot_mem) && ctx.pc == 0x089E4298u) goto L_089E4298;
    return;
L_089E4298:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4328;
      }
      goto L_089E42A0;
    }
L_089E42A0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E42B0u);
    ctx.gpr[6] = (0u | 5000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 803u, 0x0890B27Cu>(ctx, &aot_mem) && ctx.pc == 0x089E42B0u) goto L_089E42B0;
    return;
L_089E42B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x089E42C8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x089E42C8u) goto L_089E42C8;
    return;
L_089E42C8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E42D4u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x089E42D4u) goto L_089E42D4;
    return;
L_089E42D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4328;
      }
      goto L_089E42DC;
    }
L_089E42DC:
    ctx.gpr[5] = (16840u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089E4328;
      }
      goto L_089E42F4;
    }
L_089E42F4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E4304u);
    ctx.gpr[6] = (0u | 2000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 803u, 0x0890B27Cu>(ctx, &aot_mem) && ctx.pc == 0x089E4304u) goto L_089E4304;
    return;
L_089E4304:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x089E431Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x089E431Cu) goto L_089E431C;
    return;
L_089E431C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E4328u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x089E4328u) goto L_089E4328;
    return;
L_089E4328:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4578;
      }
      goto L_089E4330;
    }
L_089E4330:
    ctx.gpr[31] = (0x089E4338u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x089E4338u) goto L_089E4338;
    return;
L_089E4338:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4578;
      }
      goto L_089E4340;
    }
L_089E4340:
    ctx.gpr[31] = (0x089E4348u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x089E4348u) goto L_089E4348;
    return;
L_089E4348:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] >> 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E4560;
      }
      goto L_089E4360;
    }
L_089E4360:
    ctx.gpr[31] = (0x089E4368u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x089E4368u) goto L_089E4368;
    return;
L_089E4368:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1364)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(23))))));
    ctx.gpr[6] = (0u | 100u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
        goto L_089E43A4;
    }
    goto L_089E4390;
L_089E4390:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E4400;
      }
      goto L_089E43A0;
    }
L_089E43A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    goto L_089E43A4;
L_089E43A4:
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4400;
      }
      goto L_089E43B0;
    }
L_089E43B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2120)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4400;
      }
      goto L_089E43BC;
    }
L_089E43BC:
    ctx.gpr[31] = (0x089E43C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x089E43C4u) goto L_089E43C4;
    return;
L_089E43C4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089E43D4u);
    ctx.gpr[6] = (0u | 10000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 803u, 0x0890B27Cu>(ctx, &aot_mem) && ctx.pc == 0x089E43D4u) goto L_089E43D4;
    return;
L_089E43D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x089E43ECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x089E43ECu) goto L_089E43EC;
    return;
L_089E43EC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E43F8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x089E43F8u) goto L_089E43F8;
    return;
L_089E43F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4578;
      }
      goto L_089E4400;
    }
L_089E4400:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[31] = (0x089E441Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 191u, 0x08A410C8u>(ctx, &aot_mem) && ctx.pc == 0x089E441Cu) goto L_089E441C;
    return;
L_089E441C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4448;
      }
      goto L_089E4424;
    }
L_089E4424:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[31] = (0x089E4440u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 191u, 0x08A410C8u>(ctx, &aot_mem) && ctx.pc == 0x089E4440u) goto L_089E4440;
    return;
L_089E4440:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4578;
      }
      goto L_089E4448;
    }
L_089E4448:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(1948)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[6] << (ctx.gpr[4] & 31u));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4578;
      }
      goto L_089E4468;
    }
L_089E4468:
    ctx.gpr[31] = (0x089E4470u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089E4470u) goto L_089E4470;
    return;
L_089E4470:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E44B8;
      }
      goto L_089E4478;
    }
L_089E4478:
    ctx.gpr[31] = (0x089E4480u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 319u, 0x0890D46Cu>(ctx, &aot_mem) && ctx.pc == 0x089E4480u) goto L_089E4480;
    return;
L_089E4480:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E44B8;
      }
      goto L_089E4488;
    }
L_089E4488:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(468)));
    ctx.gpr[4] = (ctx.gpr[4] & 32768u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E44B8;
      }
      goto L_089E4498;
    }
L_089E4498:
    ctx.gpr[31] = (0x089E44A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x089E44A0u) goto L_089E44A0;
    return;
L_089E44A0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[31] = (0x089E44B0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x089E44B0u) goto L_089E44B0;
    return;
L_089E44B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4578;
      }
      goto L_089E44B8;
    }
L_089E44B8:
    ctx.gpr[31] = (0x089E44C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089E44C0u) goto L_089E44C0;
    return;
L_089E44C0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4534;
      }
      goto L_089E44C8;
    }
L_089E44C8:
    ctx.gpr[31] = (0x089E44D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089E44D0u) goto L_089E44D0;
    return;
L_089E44D0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2312)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089E4534;
      }
      goto L_089E44DC;
    }
L_089E44DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 8u);
      if (branch_taken) {
          goto L_089E44F4;
      }
      goto L_089E44EC;
    }
L_089E44EC:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E452C;
      }
      goto L_089E44F4;
    }
L_089E44F4:
    ctx.gpr[31] = (0x089E44FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x089E44FCu) goto L_089E44FC;
    return;
L_089E44FC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089E450Cu);
    ctx.gpr[6] = (0u | 10000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 803u, 0x0890B27Cu>(ctx, &aot_mem) && ctx.pc == 0x089E450Cu) goto L_089E450C;
    return;
L_089E450C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x089E4524u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x089E4524u) goto L_089E4524;
    return;
L_089E4524:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4578;
      }
      goto L_089E452C;
    }
L_089E452C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4578;
      }
      goto L_089E4534;
    }
L_089E4534:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4578;
      }
      goto L_089E4540;
    }
L_089E4540:
    ctx.gpr[31] = (0x089E4548u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x089E4548u) goto L_089E4548;
    return;
L_089E4548:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[31] = (0x089E4558u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x089E4558u) goto L_089E4558;
    return;
L_089E4558:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4578;
      }
      goto L_089E4560;
    }
L_089E4560:
    ctx.gpr[31] = (0x089E4568u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x089E4568u) goto L_089E4568;
    return;
L_089E4568:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 22u);
    ctx.gpr[31] = (0x089E4578u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x089E4578u) goto L_089E4578;
    return;
L_089E4578:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E46F4;
      }
      goto L_089E4580;
    }
L_089E4580:
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E46F4;
      }
      goto L_089E458C;
    }
L_089E458C:
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 9u);
      if (branch_taken) {
          goto L_089E45A0;
      }
      goto L_089E4598;
    }
L_089E4598:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E45BC;
      }
      goto L_089E45A0;
    }
L_089E45A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E45BC;
      }
      goto L_089E45AC;
    }
L_089E45AC:
    ctx.gpr[31] = (0x089E45B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x089E45B4u) goto L_089E45B4;
    return;
L_089E45B4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E45D8;
      }
      goto L_089E45BC;
    }
L_089E45BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1736)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E45E0;
      }
      goto L_089E45D0;
    }
L_089E45D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E46F4;
      }
      goto L_089E45D8;
    }
L_089E45D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E46F4;
      }
      goto L_089E45E0;
    }
L_089E45E0:
    ctx.gpr[31] = (0x089E45E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 813u, 0x089079CCu>(ctx, &aot_mem) && ctx.pc == 0x089E45E8u) goto L_089E45E8;
    return;
L_089E45E8:
    ctx.gpr[31] = (0x089E45F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 824u, 0x08907A54u>(ctx, &aot_mem) && ctx.pc == 0x089E45F0u) goto L_089E45F0;
    return;
L_089E45F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E46F4;
      }
      goto L_089E45FC;
    }
L_089E45FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1904)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E46F4;
      }
      goto L_089E4610;
    }
L_089E4610:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1900), 0u);
    ctx.gpr[5] = (16u << 16u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1904), 0u);
      if (branch_taken) {
          goto L_089E4640;
      }
      goto L_089E4624;
    }
L_089E4624:
    ctx.gpr[5] = (16u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E46F4;
      }
      goto L_089E4638;
    }
L_089E4638:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4654;
      }
      goto L_089E4640;
    }
L_089E4640:
    ctx.gpr[5] = (128u << 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E4698;
      }
      goto L_089E464C;
    }
L_089E464C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E46F4;
      }
      goto L_089E4654;
    }
L_089E4654:
    ctx.gpr[31] = (0x089E465Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x089E465Cu) goto L_089E465C;
    return;
L_089E465C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4690;
      }
      goto L_089E4664;
    }
L_089E4664:
    ctx.gpr[31] = (0x089E466Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x089E466Cu) goto L_089E466C;
    return;
L_089E466C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x089E4684u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 442u, 0x08909A64u>(ctx, &aot_mem) && ctx.pc == 0x089E4684u) goto L_089E4684;
    return;
L_089E4684:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E4690u);
    ctx.gpr[5] = (0u | 500u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 326u, 0x089092DCu>(ctx, &aot_mem) && ctx.pc == 0x089E4690u) goto L_089E4690;
    return;
L_089E4690:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E46F4;
      }
      goto L_089E4698;
    }
L_089E4698:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x089E46A4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 28u, 0x089101ACu>(ctx, &aot_mem) && ctx.pc == 0x089E46A4u) goto L_089E46A4;
    return;
L_089E46A4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(120));
    ctx.gpr[31] = (0x089E46B4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 28u, 0x089101ACu>(ctx, &aot_mem) && ctx.pc == 0x089E46B4u) goto L_089E46B4;
    return;
L_089E46B4:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.gpr[31] = (0x089E46D0u);
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x089E46D0u) goto L_089E46D0;
    return;
L_089E46D0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x089E46E8u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 430u, 0x08909990u>(ctx, &aot_mem) && ctx.pc == 0x089E46E8u) goto L_089E46E8;
    return;
L_089E46E8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E46F4u);
    ctx.gpr[5] = (0u | 500u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 326u, 0x089092DCu>(ctx, &aot_mem) && ctx.pc == 0x089E46F4u) goto L_089E46F4;
    return;
L_089E46F4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E470C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2288)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089E4768;
      }
      goto L_089E4754;
    }
L_089E4754:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(2297)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4770;
      }
      goto L_089E4760;
    }
L_089E4760:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4790;
      }
      goto L_089E4768;
    }
L_089E4768:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4C10;
      }
      goto L_089E4770;
    }
L_089E4770:
    ctx.gpr[31] = (0x089E4778u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x089E4778u) goto L_089E4778;
    return;
L_089E4778:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4790;
      }
      goto L_089E4780;
    }
L_089E4780:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1156)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1152)));
    if (ctx.gpr[4] == ctx.gpr[5]) {
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(2297), static_cast<std::uint8_t>(0u));
        goto L_089E4848;
    }
    goto L_089E4790;
L_089E4790:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(464)));
    ctx.gpr[5] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4840;
      }
      goto L_089E47A4;
    }
L_089E47A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(2292)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E4898;
      }
      goto L_089E47B4;
    }
L_089E47B4:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(2292), 0u);
    ctx.gpr[31] = (0x089E47C0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x089E47C0u) goto L_089E47C0;
    return;
L_089E47C0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4838;
      }
      goto L_089E47C8;
    }
L_089E47C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (ctx.gpr[21] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_089E4830;
      }
      goto L_089E47D4;
    }
L_089E47D4:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[13] - ctx.fpr[12];
    ctx.gpr[4] = (17056u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = ctx.fpr[14] / ctx.fpr[13];
    ctx.gpr[4] = (16880u << 16u);
    ctx.gpr[6] = (32639u << 16u);
    ctx.gpr[5] = (0u | 49u);
    ctx.gpr[6] = (ctx.gpr[6] | 65535u);
    ctx.gpr[7] = (16840u << 16u);
    ctx.gpr[23] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = ctx.fpr[16] + ctx.fpr[14];
    ctx.fpr[16] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[7]);
      if (branch_taken) {
          goto L_089E48A8;
      }
      goto L_089E4828;
    }
L_089E4828:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
      if (branch_taken) {
          goto L_089E48B0;
      }
      goto L_089E4830;
    }
L_089E4830:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4C10;
      }
      goto L_089E4838;
    }
L_089E4838:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4C10;
      }
      goto L_089E4840;
    }
L_089E4840:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4C10;
      }
      goto L_089E4848;
    }
L_089E4848:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] | 48u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(149), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(151), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(613));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] | 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_089E4C10;
      }
      goto L_089E4898;
    }
L_089E4898:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(2292)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(2292), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E4C10;
      }
      goto L_089E48A8;
    }
L_089E48A8:
    ctx.gpr[4] = (0u | 49u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    goto L_089E48B0;
L_089E48B0:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 0u);
        goto L_089E48B8;
    }
    goto L_089E48B8;
L_089E48B8:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
        goto L_089E48CC;
    }
    goto L_089E48CC;
L_089E48CC:
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(4)));
    ctx.fpr[16] = ctx.fpr[16] - ctx.fpr[12];
    ctx.fpr[16] = ctx.fpr[16] / ctx.fpr[13];
    ctx.gpr[4] = (0u | 49u);
    ctx.fpr[16] = ctx.fpr[16] + ctx.fpr[15];
    ctx.fpr[16] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (0u | 49u);
        goto L_089E48F4;
    }
    goto L_089E48F4;
L_089E48F4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (0u | 0u);
        goto L_089E4900;
    }
    goto L_089E4900;
L_089E4900:
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_089E4914;
    }
    goto L_089E4914;
L_089E4914:
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.fpr[16] = ctx.fpr[16] + ctx.fpr[12];
    ctx.fpr[16] = ctx.fpr[16] / ctx.fpr[13];
    ctx.gpr[7] = (0u | 49u);
    ctx.fpr[14] = ctx.fpr[16] + ctx.fpr[14];
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[5] = (0u | 49u);
        goto L_089E493C;
    }
    goto L_089E493C;
L_089E493C:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[5] = (0u | 0u);
        goto L_089E4948;
    }
    goto L_089E4948;
L_089E4948:
    ctx.gpr[7] = (0u | 49u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < 49 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[7]);
    if (ctx.gpr[8] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
        goto L_089E495C;
    }
    goto L_089E495C;
L_089E495C:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[7] = (0u | 49u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[5] = (0u | 49u);
        goto L_089E4984;
    }
    goto L_089E4984;
L_089E4984:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[5] = (0u | 0u);
        goto L_089E4990;
    }
    goto L_089E4990;
L_089E4990:
    ctx.gpr[7] = (0u | 49u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < 49 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[7]);
    if (ctx.gpr[8] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[5]);
        goto L_089E49A4;
    }
    goto L_089E49A4;
L_089E49A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E4BCC;
      }
      goto L_089E49B4;
    }
L_089E49B4:
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    ctx.gpr[4] = (17480u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[4] = (17096u << 16u);
    ctx.gpr[19] = (0u | 3u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    goto L_089E49E8;
L_089E49E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E4BA8;
      }
      goto L_089E49FC;
    }
L_089E49FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[30] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[30] = (ctx.gpr[30] - ctx.gpr[4]);
    goto L_089E4A10;
L_089E4A10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[30]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(28));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4B8C;
      }
      goto L_089E4A28;
    }
L_089E4A28:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4A34;
    }
L_089E4A34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4A40;
    }
L_089E4A40:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(612)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_089E4A58;
      }
      goto L_089E4A4C;
    }
L_089E4A4C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(612)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4A58;
    }
L_089E4A58:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[31] = (0x089E4A64u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0119_entry, 119u, 531u, 0x089E2A4Cu>(ctx, &aot_mem) && ctx.pc == 0x089E4A64u) goto L_089E4A64;
    return;
L_089E4A64:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4A6C;
    }
L_089E4A6C:
    ctx.gpr[31] = (0x089E4A74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 514u, 0x08B01F84u>(ctx, &aot_mem) && ctx.pc == 0x089E4A74u) goto L_089E4A74;
    return;
L_089E4A74:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4A7C;
    }
L_089E4A7C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(2296)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4AA4;
      }
      goto L_089E4A88;
    }
L_089E4A88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4A94;
    }
L_089E4A94:
    ctx.gpr[31] = (0x089E4A9Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 617u, 0x08B02590u>(ctx, &aot_mem) && ctx.pc == 0x089E4A9Cu) goto L_089E4A9C;
    return;
L_089E4A9C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4AA4;
    }
L_089E4AA4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(562)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4AB0;
    }
L_089E4AB0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(563)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4ABC;
    }
L_089E4ABC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(564)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4AC8;
    }
L_089E4AC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4AD4;
    }
L_089E4AD4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(636)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4AE8;
    }
L_089E4AE8:
    ctx.gpr[31] = (0x089E4AF0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 287u, 0x08B01158u>(ctx, &aot_mem) && ctx.pc == 0x089E4AF0u) goto L_089E4AF0;
    return;
L_089E4AF0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4AF8;
    }
L_089E4AF8:
    ctx.gpr[31] = (0x089E4B00u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 291u, 0x08B0119Cu>(ctx, &aot_mem) && ctx.pc == 0x089E4B00u) goto L_089E4B00;
    return;
L_089E4B00:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4B08;
    }
L_089E4B08:
    ctx.gpr[31] = (0x089E4B10u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 385u, 0x08B015A8u>(ctx, &aot_mem) && ctx.pc == 0x089E4B10u) goto L_089E4B10;
    return;
L_089E4B10:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4B18;
    }
L_089E4B18:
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
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[24] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4B4C;
    }
L_089E4B4C:
    ctx.set_fpu_condition((ctx.fpr[24] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4B5C;
    }
L_089E4B5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(360));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089E4B74u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089E4B74u) goto L_089E4B74;
    return;
L_089E4B74:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4B84;
      }
      goto L_089E4B7C;
    }
L_089E4B7C:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[23] = (ctx.gpr[16] | 0u);
    goto L_089E4B84;
L_089E4B84:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4A28;
      }
      goto L_089E4B8C;
    }
L_089E4B8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(56));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E4A10;
      }
      goto L_089E4BA8;
    }
L_089E4BA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(50));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089E49E8;
      }
      goto L_089E4BCC;
    }
L_089E4BCC:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4C10;
      }
      goto L_089E4BD4;
    }
L_089E4BD4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(464)));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(2297), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[31] = (0x089E4BF4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 405u, 0x08B41A74u>(ctx, &aot_mem) && ctx.pc == 0x089E4BF4u) goto L_089E4BF4;
    return;
L_089E4BF4:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[31] = (0x089E4C04u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x089E4C04u) goto L_089E4C04;
    return;
L_089E4C04:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x089E4C10u);
    ctx.gpr[5] = (0u | 10000u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 68u, 0x08AC8310u>(ctx, &aot_mem) && ctx.pc == 0x089E4C10u) goto L_089E4C10;
    return;
L_089E4C10:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E4C50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-208));
    ctx.gpr[5] = (15948u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7928)));
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[31]);
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089E4CAC;
      }
      goto L_089E4CA0;
    }
L_089E4CA0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(2364)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4DA0;
      }
      goto L_089E4CAC;
    }
L_089E4CAC:
    ctx.gpr[31] = (0x089E4CB4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 589u, 0x0890E818u>(ctx, &aot_mem) && ctx.pc == 0x089E4CB4u) goto L_089E4CB4;
    return;
L_089E4CB4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4D98;
      }
      goto L_089E4CBC;
    }
L_089E4CBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8980)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(2368)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E4DA8;
      }
      goto L_089E4CCC;
    }
L_089E4CCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(464)));
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(2368), 0u);
      if (branch_taken) {
          goto L_089E4D90;
      }
      goto L_089E4CE0;
    }
L_089E4CE0:
    ctx.gpr[31] = (0x089E4CE8u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x089E4CE8u) goto L_089E4CE8;
    return;
L_089E4CE8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4D88;
      }
      goto L_089E4CF0;
    }
L_089E4CF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4D80;
      }
      goto L_089E4CFC;
    }
L_089E4CFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(676)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4D78;
      }
      goto L_089E4D08;
    }
L_089E4D08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4D78;
      }
      goto L_089E4D1C;
    }
L_089E4D1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_089E4D70;
      }
      goto L_089E4D2C;
    }
L_089E4D2C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8996)));
    ctx.gpr[4] = (17056u << 16u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[4] = (16880u << 16u);
    ctx.gpr[6] = (0u | 49u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089E4DB8;
      }
      goto L_089E4D68;
    }
L_089E4D68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
      if (branch_taken) {
          goto L_089E4DC0;
      }
      goto L_089E4D70;
    }
L_089E4D70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5310;
      }
      goto L_089E4D78;
    }
L_089E4D78:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5310;
      }
      goto L_089E4D80;
    }
L_089E4D80:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5310;
      }
      goto L_089E4D88;
    }
L_089E4D88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5310;
      }
      goto L_089E4D90;
    }
L_089E4D90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5310;
      }
      goto L_089E4D98;
    }
L_089E4D98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5310;
      }
      goto L_089E4DA0;
    }
L_089E4DA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5310;
      }
      goto L_089E4DA8;
    }
L_089E4DA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(2368)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(2368), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E5310;
      }
      goto L_089E4DB8;
    }
L_089E4DB8:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    goto L_089E4DC0;
L_089E4DC0:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_089E4DC8;
    }
    goto L_089E4DC8;
L_089E4DC8:
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
        goto L_089E4DD8;
    }
    goto L_089E4DD8;
L_089E4DD8:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8996)));
    ctx.gpr[4] = (17056u << 16u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[6] = (16840u << 16u);
    ctx.gpr[5] = (0u | 49u);
    ctx.gpr[4] = (0u | 0u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[30] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
        goto L_089E4E1C;
    }
    goto L_089E4E1C;
L_089E4E1C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[30]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[30] = (ctx.gpr[4] | 0u);
        goto L_089E4E28;
    }
    goto L_089E4E28;
L_089E4E28:
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[30] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[30]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[30] = (ctx.gpr[4] | 0u);
        goto L_089E4E3C;
    }
    goto L_089E4E3C;
L_089E4E3C:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8996)));
    ctx.gpr[4] = (17056u << 16u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[4] = (16880u << 16u);
    ctx.gpr[6] = (0u | 49u);
    ctx.gpr[5] = (0u | 0u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
        goto L_089E4E80;
    }
    goto L_089E4E80;
L_089E4E80:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_089E4E8C;
    }
    goto L_089E4E8C;
L_089E4E8C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 49u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_089E4EA0;
    }
    goto L_089E4EA0;
L_089E4EA0:
    ctx.gpr[5] = (ctx.gpr[20] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8996)));
    ctx.gpr[5] = (17056u << 16u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[6] = (16840u << 16u);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (0u | 49u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
        goto L_089E4EEC;
    }
    goto L_089E4EEC;
L_089E4EEC:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_089E4EFC;
    }
    goto L_089E4EFC;
L_089E4EFC:
    ctx.gpr[4] = (0u | 49u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_089E4F0C;
    }
    goto L_089E4F0C;
L_089E4F0C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8992)));
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[5]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[6]);
      if (branch_taken) {
          goto L_089E52E8;
      }
      goto L_089E4F34;
    }
L_089E4F34:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E52D4;
      }
      goto L_089E4F48;
    }
L_089E4F48:
    ctx.gpr[4] = (ctx.gpr[30] << 4u);
    goto L_089E4F4C;
L_089E4F4C:
    ctx.gpr[5] = (ctx.gpr[30] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[22] + ctx.gpr[4]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5118;
      }
      goto L_089E4F7C;
    }
L_089E4F7C:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 8u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_089E4FE0;
      }
      goto L_089E4F9C;
    }
L_089E4F9C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (ctx.gpr[6] & 2048u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089E4FBC;
      }
      goto L_089E4FAC;
    }
L_089E4FAC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(76)));
    ctx.gpr[6] = (ctx.gpr[6] & 2048u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4FC0;
      }
      goto L_089E4FBC;
    }
L_089E4FBC:
    ctx.gpr[5] = (0u | 1u);
    goto L_089E4FC0;
L_089E4FC0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(482))))));
    ctx.gpr[7] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[6] & 64u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_089E4FDC;
      }
      goto L_089E4FD4;
    }
L_089E4FD4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4FE0;
      }
      goto L_089E4FDC;
    }
L_089E4FDC:
    ctx.gpr[4] = (0u | 0u);
    goto L_089E4FE0;
L_089E4FE0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5110;
      }
      goto L_089E4FE8;
    }
L_089E4FE8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_089E500C;
      }
      goto L_089E4FFC;
    }
L_089E4FFC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089E500C;
L_089E500C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(17)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5110;
      }
      goto L_089E5020;
    }
L_089E5020:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(24))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_089E5044;
      }
      goto L_089E502C;
    }
L_089E502C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(24))))));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8704)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E5044;
      }
      goto L_089E5044;
    }
L_089E5044:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E50FC;
      }
      goto L_089E5054;
    }
L_089E5054:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (0x089E5060u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0119_entry, 119u, 537u, 0x089E2A84u>(ctx, &aot_mem) && ctx.pc == 0x089E5060u) goto L_089E5060;
    return;
L_089E5060:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E50FC;
      }
      goto L_089E5068;
    }
L_089E5068:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x089E5080u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 945u, 0x08A03A58u>(ctx, &aot_mem) && ctx.pc == 0x089E5080u) goto L_089E5080;
    return;
L_089E5080:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[22] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
      if (branch_taken) {
          goto L_089E50FC;
      }
      goto L_089E50B8;
    }
L_089E50B8:
    ctx.gpr[31] = (0x089E50C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x089E50C0u) goto L_089E50C0;
    return;
L_089E50C0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089E50CCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 917u, 0x08A03924u>(ctx, &aot_mem) && ctx.pc == 0x089E50CCu) goto L_089E50CC;
    return;
L_089E50CC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E50FC;
      }
      goto L_089E50D4;
    }
L_089E50D4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x089E50E8u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 949u, 0x08A03B28u>(ctx, &aot_mem) && ctx.pc == 0x089E50E8u) goto L_089E50E8;
    return;
L_089E50E8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E50FC;
      }
      goto L_089E50F0;
    }
L_089E50F0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[16]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[19]);
    goto L_089E50FC;
L_089E50FC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(17)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E5020;
      }
      goto L_089E5110;
    }
L_089E5110:
    { const bool branch_taken = ctx.gpr[21] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E4F7C;
      }
      goto L_089E5118;
    }
L_089E5118:
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(12));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E52C0;
      }
      goto L_089E5128;
    }
L_089E5128:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 8u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_089E518C;
      }
      goto L_089E5148;
    }
L_089E5148:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (ctx.gpr[6] & 2048u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089E5168;
      }
      goto L_089E5158;
    }
L_089E5158:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(76)));
    ctx.gpr[6] = (ctx.gpr[6] & 2048u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E516C;
      }
      goto L_089E5168;
    }
L_089E5168:
    ctx.gpr[5] = (0u | 1u);
    goto L_089E516C;
L_089E516C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(482))))));
    ctx.gpr[7] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[6] & 64u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_089E5188;
      }
      goto L_089E5180;
    }
L_089E5180:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E518C;
      }
      goto L_089E5188;
    }
L_089E5188:
    ctx.gpr[4] = (0u | 0u);
    goto L_089E518C;
L_089E518C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E52B8;
      }
      goto L_089E5194;
    }
L_089E5194:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_089E51B8;
      }
      goto L_089E51A8;
    }
L_089E51A8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089E51B8;
L_089E51B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(17)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E52B8;
      }
      goto L_089E51CC;
    }
L_089E51CC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(24))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_089E51F0;
      }
      goto L_089E51D8;
    }
L_089E51D8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(24))))));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8704)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E51F0;
      }
      goto L_089E51F0;
    }
L_089E51F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E52A4;
      }
      goto L_089E5200;
    }
L_089E5200:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (0x089E520Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0119_entry, 119u, 537u, 0x089E2A84u>(ctx, &aot_mem) && ctx.pc == 0x089E520Cu) goto L_089E520C;
    return;
L_089E520C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E52A4;
      }
      goto L_089E5214;
    }
L_089E5214:
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089E5228u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 945u, 0x08A03A58u>(ctx, &aot_mem) && ctx.pc == 0x089E5228u) goto L_089E5228;
    return;
L_089E5228:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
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
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[22] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089E52A4;
      }
      goto L_089E5260;
    }
L_089E5260:
    ctx.gpr[31] = (0x089E5268u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x089E5268u) goto L_089E5268;
    return;
L_089E5268:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089E5274u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 917u, 0x08A03924u>(ctx, &aot_mem) && ctx.pc == 0x089E5274u) goto L_089E5274;
    return;
L_089E5274:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E52A4;
      }
      goto L_089E527C;
    }
L_089E527C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x089E5290u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 949u, 0x08A03B28u>(ctx, &aot_mem) && ctx.pc == 0x089E5290u) goto L_089E5290;
    return;
L_089E5290:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E52A4;
      }
      goto L_089E5298;
    }
L_089E5298:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[16]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[19]);
    goto L_089E52A4;
L_089E52A4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(17)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E51CC;
      }
      goto L_089E52B8;
    }
L_089E52B8:
    { const bool branch_taken = ctx.gpr[21] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E5128;
      }
      goto L_089E52C0;
    }
L_089E52C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[30] << 4u);
      if (branch_taken) {
          goto L_089E4F4C;
      }
      goto L_089E52D4;
    }
L_089E52D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E4F34;
      }
      goto L_089E52E8;
    }
L_089E52E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5310;
      }
      goto L_089E52F4;
    }
L_089E52F4:
    ctx.gpr[31] = (0x089E52FCu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x089E52FCu) goto L_089E52FC;
    return;
L_089E52FC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089E5310u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 751u, 0x08A030FCu>(ctx, &aot_mem) && ctx.pc == 0x089E5310u) goto L_089E5310;
    return;
L_089E5310:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(184)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E5348:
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
L_089E5388:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(3));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(7));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(11));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(15));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(19));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(23));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089E542C;
      }
      goto L_089E541C;
    }
L_089E541C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089E542C;
L_089E542C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089E5454;
      }
      goto L_089E5444;
    }
L_089E5444:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089E5454;
L_089E5454:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089E547C;
      }
      goto L_089E546C;
    }
L_089E546C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089E547C;
L_089E547C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(27))))));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x089E54A4u);
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0093_entry, 93u, 60u, 0x089786E4u>(ctx, &aot_mem) && ctx.pc == 0x089E54A4u) goto L_089E54A4;
    return;
L_089E54A4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E54B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(3));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(7));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(11));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[1] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(15), ctx.gpr[1]));
    ctx.gpr[1] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(18), ctx.gpr[1]));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[1]);
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089E5544;
      }
      goto L_089E5534;
    }
L_089E5534:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x089E5540u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x089E5540u) goto L_089E5540;
    return;
L_089E5540:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_089E5544;
L_089E5544:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[7] = (0u | 16u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[31] = (0x089E5578u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 287u, 0x08899758u>(ctx, &aot_mem) && ctx.pc == 0x089E5578u) goto L_089E5578;
    return;
L_089E5578:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(96))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[29] | 0u);
      if (branch_taken) {
          goto L_089E5604;
      }
      goto L_089E558C;
    }
L_089E558C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 4u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E55F0;
      }
      goto L_089E55AC;
    }
L_089E55AC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (0x089E55B8u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089E55B8u) goto L_089E55B8;
    return;
L_089E55B8:
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_089E55F0;
      }
      goto L_089E55C0;
    }
L_089E55C0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089E55CCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x089E55CCu) goto L_089E55CC;
    return;
L_089E55CC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E55F0;
      }
      goto L_089E55D4;
    }
L_089E55D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089E55F0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089E55F0u) goto L_089E55F0;
    return;
L_089E55F0:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(96))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089E558C;
      }
      goto L_089E5604;
    }
L_089E5604:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E5624:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x089E5654u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x089E5654u) goto L_089E5654;
    return;
L_089E5654:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x089E566Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x089E566Cu) goto L_089E566C;
    return;
L_089E566C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E5678u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x089E5678u) goto L_089E5678;
    return;
L_089E5678:
    ctx.gpr[16] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x089E5688u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_089E5348;
L_089E5688:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[31] = (0x089E5694u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_089E5348;
L_089E5694:
    ctx.gpr[4] = (ctx.gpr[16] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[7]);
    ctx.gpr[5] = (0u | 28u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(80), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9696)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(82), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(83));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(108))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(109))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(110))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(111))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(113))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(114))))));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[8]));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(115))))));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(116))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(117))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(118))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(119))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(95));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(120))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(121))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(122))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(123))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(124))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(125))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(126))))));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[8]));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(127))))));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(128))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(129))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(130))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(131))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(107))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(107), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(40))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089E57E4u);
    ctx.gpr[7] = (0u | 0u);
    goto L_089E5388;
L_089E57E4:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E57F8u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x089E57F8u) goto L_089E57F8;
    return;
L_089E57F8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E5814:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x089E5840u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x089E5840u) goto L_089E5840;
    return;
L_089E5840:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E584Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x089E584Cu) goto L_089E584C;
    return;
L_089E584C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[16] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x089E5860u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_089E5348;
L_089E5860:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[16]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(17))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(18))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(67), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(68), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(69), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(21))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(70), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(71), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(23))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(73), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(74), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(75), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(25))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(26))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(27))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(77), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(78), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (0u | 19u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9697)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(51));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(67))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(68))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[1]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(70))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(71))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(72))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[1]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(74))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(75))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(76))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[1]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(78))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[1] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(63), ctx.gpr[1]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(66), ctx.gpr[1]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089E596Cu);
    ctx.gpr[7] = (0u | 0u);
    goto L_089E54B0;
L_089E596C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E5980u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x089E5980u) goto L_089E5980;
    return;
L_089E5980:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E5998:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-208));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x089E59E4u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x089E59E4u) goto L_089E59E4;
    return;
L_089E59E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E59F0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x089E59F0u) goto L_089E59F0;
    return;
L_089E59F0:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
      if (branch_taken) {
          goto L_089E5A24;
      }
      goto L_089E5A14;
    }
L_089E5A14:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x089E5A20u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x089E5A20u) goto L_089E5A20;
    return;
L_089E5A20:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_089E5A24;
L_089E5A24:
    ctx.gpr[20] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (0u | 32u);
    ctx.gpr[8] = (ctx.gpr[22] | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[31] = (0x089E5A60u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[19]);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 287u, 0x08899758u>(ctx, &aot_mem) && ctx.pc == 0x089E5A60u) goto L_089E5A60;
    return;
L_089E5A60:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[8] = (1u << 16u);
      if (branch_taken) {
          goto L_089E5AC4;
      }
      goto L_089E5A74;
    }
L_089E5A74:
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_089E5A78;
L_089E5A78:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(36)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(72)));
    ctx.gpr[9] = (ctx.gpr[9] & 14u);
    ctx.gpr[9] = (ctx.gpr[9] ^ 4u);
    ctx.gpr[9] = (ctx.gpr[9] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E5AB0;
      }
      goto L_089E5A98;
    }
L_089E5A98:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(76)));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[8]);
    ctx.gpr[7] = (0u < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5AB4;
      }
      goto L_089E5AB0;
    }
L_089E5AB0:
    ctx.gpr[20] = (0u | 0u);
    goto L_089E5AB4;
L_089E5AB4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089E5A78;
      }
      goto L_089E5AC4;
    }
L_089E5AC4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (0u | 32u);
    ctx.gpr[8] = (ctx.gpr[22] | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[31] = (0x089E5AF8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[19]);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 287u, 0x08899758u>(ctx, &aot_mem) && ctx.pc == 0x089E5AF8u) goto L_089E5AF8;
    return;
L_089E5AF8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (2237u << 16u);
      if (branch_taken) {
          goto L_089E5B68;
      }
      goto L_089E5B0C;
    }
L_089E5B0C:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[19] = (ctx.gpr[29] | 0u);
    goto L_089E5B14;
L_089E5B14:
    ctx.gpr[31] = (0x089E5B1Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 125u, 0x08AD09E0u>(ctx, &aot_mem) && ctx.pc == 0x089E5B1Cu) goto L_089E5B1C;
    return;
L_089E5B1C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5B54;
      }
      goto L_089E5B24;
    }
L_089E5B24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5B54;
      }
      goto L_089E5B30;
    }
L_089E5B30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(352)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5B54;
      }
      goto L_089E5B3C;
    }
L_089E5B3C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E5B54;
      }
      goto L_089E5B50;
    }
L_089E5B50:
    ctx.gpr[20] = (0u | 0u);
    goto L_089E5B54;
L_089E5B54:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089E5B14;
      }
      goto L_089E5B68;
    }
L_089E5B68:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E5B74u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x089E5B74u) goto L_089E5B74;
    return;
L_089E5B74:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(184)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E5BA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x089E5BD8u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x089E5BD8u) goto L_089E5BD8;
    return;
L_089E5BD8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E5BE4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x089E5BE4u) goto L_089E5BE4;
    return;
L_089E5BE4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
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
    ctx.gpr[5] = (17530u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x089E5C18u);
    ctx.gpr[10] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 797u, 0x08977F50u>(ctx, &aot_mem) && ctx.pc == 0x089E5C18u) goto L_089E5C18;
    return;
L_089E5C18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089E5C2Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 771u, 0x08977B68u>(ctx, &aot_mem) && ctx.pc == 0x089E5C2Cu) goto L_089E5C2C;
    return;
L_089E5C2C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E5C38u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 313u, 0x08931AD0u>(ctx, &aot_mem) && ctx.pc == 0x089E5C38u) goto L_089E5C38;
    return;
L_089E5C38:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E5C54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E5C64u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x089E5C64u) goto L_089E5C64;
    return;
L_089E5C64:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (20224u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
        goto L_089E5C8C;
    }
    goto L_089E5C80;
L_089E5C80:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089E5C9C;
      }
      goto L_089E5C8C;
    }
L_089E5C8C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_089E5C9C;
L_089E5C9C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5492), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E5CB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E5CC0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x089E5CC0u) goto L_089E5CC0;
    return;
L_089E5CC0:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (20224u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
        goto L_089E5CE8;
    }
    goto L_089E5CDC;
L_089E5CDC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089E5CF8;
      }
      goto L_089E5CE8;
    }
L_089E5CE8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_089E5CF8;
L_089E5CF8:
    ctx.gpr[31] = (0x089E5D00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 602u, 0x08B42A04u>(ctx, &aot_mem) && ctx.pc == 0x089E5D00u) goto L_089E5D00;
    return;
L_089E5D00:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E5D10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E5D20u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x089E5D20u) goto L_089E5D20;
    return;
L_089E5D20:
    ctx.gpr[4] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4242), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E5D38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E5D48u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x089E5D48u) goto L_089E5D48;
    return;
L_089E5D48:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[31] = (0x089E5D54u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 603u, 0x08B42A0Cu>(ctx, &aot_mem) && ctx.pc == 0x089E5D54u) goto L_089E5D54;
    return;
L_089E5D54:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E5D64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (2238u << 16u);
    ctx.gpr[31] = (0x089E5D78u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(15824));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 74u, 0x089D0790u>(ctx, &aot_mem) && ctx.pc == 0x089E5D78u) goto L_089E5D78;
    return;
L_089E5D78:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E5D88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x089E5DA4u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x089E5DA4u) goto L_089E5DA4;
    return;
L_089E5DA4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[31] = (0x089E5DC8u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 327u, 0x089E9AE0u>(ctx, &aot_mem) && ctx.pc == 0x089E5DC8u) goto L_089E5DC8;
    return;
L_089E5DC8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E5DD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x089E5E0Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 315u, 0x08931AF4u>(ctx, &aot_mem) && ctx.pc == 0x089E5E0Cu) goto L_089E5E0C;
    return;
L_089E5E0C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(280)));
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
    ctx.gpr[31] = (0x089E5E28u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 121u, 0x08804E00u>(ctx, &aot_mem) && ctx.pc == 0x089E5E28u) goto L_089E5E28;
    return;
L_089E5E28:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E5E34u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x089E5E34u) goto L_089E5E34;
    return;
L_089E5E34:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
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
L_089E5E50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[16] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9696))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x089E5E80u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089E5E80u) goto L_089E5E80;
    return;
L_089E5E80:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_089E5EB8;
      }
      goto L_089E5E8C;
    }
L_089E5E8C:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2206u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(21384));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_089E5EB8;
L_089E5EB8:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_089E5ECC;
      }
      goto L_089E5EC0;
    }
L_089E5EC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_089E5ECC;
L_089E5ECC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089E5EDCu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x089E5EDCu) goto L_089E5EDC;
    return;
L_089E5EDC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5F00;
      }
      goto L_089E5EE8;
    }
L_089E5EE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E5F00;
      }
      goto L_089E5EF8;
    }
L_089E5EF8:
    ctx.gpr[31] = (0x089E5F00u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x089E5F00u) goto L_089E5F00;
    return;
L_089E5F00:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9697))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x089E5F10u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089E5F10u) goto L_089E5F10;
    return;
L_089E5F10:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_089E5F44;
      }
      goto L_089E5F1C;
    }
L_089E5F1C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2206u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(21680));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_089E5F44;
L_089E5F44:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
      if (branch_taken) {
          goto L_089E5F58;
      }
      goto L_089E5F4C;
    }
L_089E5F4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_089E5F58;
L_089E5F58:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089E5F68u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x089E5F68u) goto L_089E5F68;
    return;
L_089E5F68:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E5F8C;
      }
      goto L_089E5F74;
    }
L_089E5F74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E5F8C;
      }
      goto L_089E5F84;
    }
L_089E5F84:
    ctx.gpr[31] = (0x089E5F8Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x089E5F8Cu) goto L_089E5F8C;
    return;
L_089E5F8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
        goto L_089E5FA4;
    }
    goto L_089E5F98;
L_089E5F98:
    ctx.gpr[31] = (0x089E5FA0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x089E5FA0u) goto L_089E5FA0;
    return;
L_089E5FA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    goto L_089E5FA4;
L_089E5FA4:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-2016));
    ctx.gpr[31] = (0x089E5FB4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 266u, 0x08885220u>(ctx, &aot_mem) && ctx.pc == 0x089E5FB4u) goto L_089E5FB4;
    return;
L_089E5FB4:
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
L_089E5FD0:
    ctx.gpr[4] = (0u | 46u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9696), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11024));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9696)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-29184));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 47u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9697), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1920));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9697)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6018:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E6034u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1896));
    goto L_089E7B5C;
L_089E6034:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6040:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_089E6088;
      }
      goto L_089E606C;
    }
L_089E606C:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_089E6094;
      }
      goto L_089E6088;
    }
L_089E6088:
    ctx.gpr[31] = (0x089E6090u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 283u, 0x08A95668u>(ctx, &aot_mem) && ctx.pc == 0x089E6090u) goto L_089E6090;
    return;
L_089E6090:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_089E6094;
L_089E6094:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089E60A8;
      }
      goto L_089E60A0;
    }
L_089E60A0:
    ctx.gpr[31] = (0x089E60A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089E6018;
L_089E60A8:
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
L_089E60C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E60D8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 297u, 0x08A9575Cu>(ctx, &aot_mem) && ctx.pc == 0x089E60D8u) goto L_089E60D8;
    return;
L_089E60D8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E60E8;
      }
      goto L_089E60E0;
    }
L_089E60E0:
    ctx.gpr[31] = (0x089E60E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089E6018;
L_089E60E8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E60F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_089E6164;
      }
      goto L_089E6124;
    }
L_089E6124:
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[17] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_089E615C;
      }
      goto L_089E613C;
    }
L_089E613C:
    ctx.gpr[31] = (0x089E6144u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089E6040;
L_089E6144:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[17] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_089E613C;
      }
      goto L_089E615C;
    }
L_089E615C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E6174;
      }
      goto L_089E6164;
    }
L_089E6164:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089E6174u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_089E60C0;
L_089E6174:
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
L_089E6190:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_089E6238;
      }
      goto L_089E61D0;
    }
L_089E61D0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_089E6230;
      }
      goto L_089E61E4;
    }
L_089E61E4:
    ctx.gpr[20] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-1));
    goto L_089E61EC;
L_089E61EC:
    ctx.gpr[23] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    ctx.gpr[21] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
      if (branch_taken) {
          goto L_089E621C;
      }
      goto L_089E61FC;
    }
L_089E61FC:
    ctx.gpr[31] = (0x089E6204u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089E6040;
L_089E6204:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[23] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
      if (branch_taken) {
          goto L_089E61FC;
      }
      goto L_089E621C;
    }
L_089E621C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_089E61EC;
      }
      goto L_089E6230;
    }
L_089E6230:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E624C;
      }
      goto L_089E6238;
    }
L_089E6238:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[17])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[18])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[31] = (0x089E624Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_089E60C0;
L_089E624C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6278:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E6294u);
    ctx.gpr[6] = (0u | 4u);
    goto L_089E60F8;
L_089E6294:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_089E62B4;
      }
      goto L_089E62A0;
    }
L_089E62A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x089E62B4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1864));
    goto L_089E7B5C;
L_089E62B4:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E62C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E62DCu);
    ctx.gpr[6] = (0u | 4u);
    goto L_089E60F8;
L_089E62DC:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E62EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E6300u);
    ctx.gpr[6] = (0u | 4u);
    goto L_089E60F8;
L_089E6300:
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6310:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E632Cu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_089E62C8;
L_089E632C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E6340;
      }
      goto L_089E6338;
    }
L_089E6338:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089E637C;
      }
      goto L_089E6340;
    }
L_089E6340:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x089E6350u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 309u, 0x08A95834u>(ctx, &aot_mem) && ctx.pc == 0x089E6350u) goto L_089E6350;
    return;
L_089E6350:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089E6364u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_089E60C0;
L_089E6364:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x089E6374u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 341u, 0x089D20F8u>(ctx, &aot_mem) && ctx.pc == 0x089E6374u) goto L_089E6374;
    return;
L_089E6374:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E637C;
      }
      goto L_089E637C;
    }
L_089E637C:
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
L_089E6394:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E63B4u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    goto L_089E6278;
L_089E63B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (ctx.gpr[2] << 2u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089E63CCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x089E63CCu) goto L_089E63CC;
    return;
L_089E63CC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089E63E8u);
    ctx.gpr[7] = (0u | 4u);
    goto L_089E6190;
L_089E63E8:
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
L_089E6400:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E6428u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    goto L_089E6278;
L_089E6428:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] + ctx.gpr[20]);
    ctx.gpr[7] = (ctx.gpr[20] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089E6448u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x089E6448u) goto L_089E6448;
    return;
L_089E6448:
    ctx.gpr[19] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
      if (branch_taken) {
          goto L_089E64AC;
      }
      goto L_089E645C;
    }
L_089E645C:
    ctx.gpr[18] = (0u | 0u);
    goto L_089E6460;
L_089E6460:
    ctx.gpr[31] = (0x089E6468u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_089E6310;
L_089E6468:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[31] = (0x089E647Cu);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_089E6278;
L_089E647C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[31] = (0x089E6490u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_089E6278;
L_089E6490:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_089E6460;
      }
      goto L_089E64AC;
    }
L_089E64AC:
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
L_089E64CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E64ECu);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    goto L_089E6278;
L_089E64EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (ctx.gpr[2] << 2u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089E6504u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x089E6504u) goto L_089E6504;
    return;
L_089E6504:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089E6520u);
    ctx.gpr[7] = (0u | 4u);
    goto L_089E6190;
L_089E6520:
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
L_089E6538:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E6560u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    goto L_089E6278;
L_089E6560:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_089E6598;
      }
      goto L_089E656C;
    }
L_089E656C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089E6598;
      }
      goto L_089E6578;
    }
L_089E6578:
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089E6594u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1844));
    goto L_089E7B5C;
L_089E6594:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_089E6598;
L_089E6598:
    ctx.gpr[7] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089E65ACu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x089E65ACu) goto L_089E65AC;
    return;
L_089E65AC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
      if (branch_taken) {
          goto L_089E65E8;
      }
      goto L_089E65C0;
    }
L_089E65C0:
    ctx.gpr[20] = (0u | 0u);
    goto L_089E65C4;
L_089E65C4:
    ctx.gpr[31] = (0x089E65CCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_089E6310;
L_089E65CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089E65C4;
      }
      goto L_089E65E8;
    }
L_089E65E8:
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
L_089E6608:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E6640u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    goto L_089E6278;
L_089E6640:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[18] << 3u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089E6658u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x089E6658u) goto L_089E6658;
    return;
L_089E6658:
    ctx.gpr[30] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[30]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
      if (branch_taken) {
          goto L_089E6714;
      }
      goto L_089E666C;
    }
L_089E666C:
    ctx.gpr[23] = (2232u << 16u);
    ctx.gpr[21] = (0u | 3u);
    ctx.gpr[22] = (0u | 4u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1800));
    goto L_089E6680;
L_089E6680:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E6690u);
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[19]);
    goto L_089E6040;
L_089E6690:
    ctx.gpr[4] = (ctx.gpr[2] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_089E66B0;
      }
      goto L_089E66A0;
    }
L_089E66A0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E66F0;
      }
      goto L_089E66A8;
    }
L_089E66A8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_089E6704;
      }
      goto L_089E66B0;
    }
L_089E66B0:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5 ? 1u : 0u);
      if (branch_taken) {
          goto L_089E66C8;
      }
      goto L_089E66B8;
    }
L_089E66B8:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E66DC;
      }
      goto L_089E66C0;
    }
L_089E66C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E66F0;
      }
      goto L_089E66C8;
    }
L_089E66C8:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    ctx.gpr[31] = (0x089E66D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089E62EC;
L_089E66D4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_089E6704;
      }
      goto L_089E66DC;
    }
L_089E66DC:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[22]);
    ctx.gpr[31] = (0x089E66E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089E6310;
L_089E66E8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
      if (branch_taken) {
          goto L_089E6704;
      }
      goto L_089E66F0;
    }
L_089E66F0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x089E6704u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    goto L_089E7B5C;
L_089E6704:
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[30]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_089E6680;
      }
      goto L_089E6714;
    }
L_089E6714:
    ctx.gpr[31] = (0x089E671Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089E6278;
L_089E671C:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[19] << 2u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089E6734u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 170u, 0x08A9D760u>(ctx, &aot_mem) && ctx.pc == 0x089E6734u) goto L_089E6734;
    return;
L_089E6734:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
      if (branch_taken) {
          goto L_089E6774;
      }
      goto L_089E6748;
    }
L_089E6748:
    ctx.gpr[20] = (0u | 0u);
    goto L_089E674C;
L_089E674C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (0x089E6758u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089E67A4;
L_089E6758:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089E674C;
      }
      goto L_089E6774;
    }
L_089E6774:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E67A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E67C8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 120u, 0x08AB09FCu>(ctx, &aot_mem) && ctx.pc == 0x089E67C8u) goto L_089E67C8;
    return;
L_089E67C8:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089E67D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_089E6310;
L_089E67D4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
      if (branch_taken) {
          goto L_089E67E0;
      }
      goto L_089E67DC;
    }
L_089E67DC:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    goto L_089E67E0;
L_089E67E0:
    ctx.gpr[31] = (0x089E67E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_089E6278;
L_089E67E8:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(60), ctx.gpr[2]);
    ctx.gpr[31] = (0x089E67F4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_089E6040;
L_089E67F4:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(68), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[31] = (0x089E6800u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_089E6040;
L_089E6800:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(69), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[31] = (0x089E680Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_089E6040;
L_089E680C:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(70), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[31] = (0x089E6818u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_089E6040;
L_089E6818:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(71), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089E6828u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_089E64CC;
L_089E6828:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089E6834u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_089E6400;
L_089E6834:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089E6840u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_089E6538;
L_089E6840:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089E684Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_089E6608;
L_089E684C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089E6858u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_089E6394;
L_089E6858:
    ctx.gpr[31] = (0x089E6860u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_089E7518;
L_089E6860:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E6878;
      }
      goto L_089E6868;
    }
L_089E6868:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x089E6878u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11008));
    goto L_089E7B5C;
L_089E6878:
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
L_089E6894:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10992));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    goto L_089E68B0;
L_089E68B0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E68D8;
      }
      goto L_089E68B8;
    }
L_089E68B8:
    ctx.gpr[31] = (0x089E68C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089E6040;
L_089E68C0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089E68D8;
      }
      goto L_089E68CC;
    }
L_089E68CC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_089E68B0;
      }
      goto L_089E68D8;
    }
L_089E68D8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E68F4;
      }
      goto L_089E68E0;
    }
L_089E68E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x089E68F4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1768));
    goto L_089E7B5C;
L_089E68F4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6908:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E692Cu);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    goto L_089E6040;
L_089E692C:
    ctx.gpr[4] = (ctx.gpr[2] & 255u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089E6958;
      }
      goto L_089E6938;
    }
L_089E6938:
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089E6958u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1748));
    goto L_089E7B5C;
L_089E6958:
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
L_089E6970:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E6988u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_089E6894;
L_089E6988:
    ctx.gpr[31] = (0x089E6990u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089E6040;
L_089E6990:
    ctx.gpr[4] = (ctx.gpr[2] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 81 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E6A00;
      }
      goto L_089E69A0;
    }
L_089E69A0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 4u));
    ctx.gpr[5] = (ctx.gpr[5] >> 28u);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 4u));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) >= 0;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1684));
      if (branch_taken) {
          goto L_089E69D8;
      }
      goto L_089E69C8;
    }
L_089E69C8:
    ctx.gpr[6] = (0u - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] & 15u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u - ctx.gpr[6]);
      if (branch_taken) {
          goto L_089E69DC;
      }
      goto L_089E69D8;
    }
L_089E69D8:
    ctx.gpr[6] = (ctx.gpr[6] & 15u);
    goto L_089E69DC;
L_089E69DC:
    ctx.gpr[10] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    ctx.gpr[4] = (ctx.gpr[9] | 0u);
    ctx.gpr[8] = (ctx.gpr[10] | 0u);
    ctx.gpr[9] = (0u | 5u);
    ctx.gpr[31] = (0x089E69FCu);
    ctx.gpr[10] = (0u | 0u);
    goto L_089E7B5C;
L_089E69FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_089E6A00;
L_089E6A00:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 80 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E6A64;
      }
      goto L_089E6A0C;
    }
L_089E6A0C:
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 4u));
    ctx.gpr[6] = (ctx.gpr[5] >> 28u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[7] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1628));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) >= 0;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 4u));
      if (branch_taken) {
          goto L_089E6A44;
      }
      goto L_089E6A34;
    }
L_089E6A34:
    ctx.gpr[8] = (0u - ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] & 15u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (0u - ctx.gpr[8]);
      if (branch_taken) {
          goto L_089E6A48;
      }
      goto L_089E6A44;
    }
L_089E6A44:
    ctx.gpr[8] = (ctx.gpr[8] & 15u);
    goto L_089E6A48;
L_089E6A48:
    ctx.gpr[9] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[9] = (0u | 5u);
    ctx.gpr[31] = (0x089E6A64u);
    ctx.gpr[10] = (0u | 0u);
    goto L_089E7B5C;
L_089E6A64:
    ctx.gpr[31] = (0x089E6A6Cu);
    // nop
    goto L_089E6C04;
L_089E6A6C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089E6A78u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089E6040;
L_089E6A78:
    ctx.gpr[4] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[17] ^ ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10984));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E6A98u);
    ctx.gpr[5] = (0u | 4u);
    goto L_089E6908;
L_089E6A98:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10980));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E6AA8u);
    ctx.gpr[5] = (0u | 4u);
    goto L_089E6908;
L_089E6AA8:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10972));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E6AB8u);
    ctx.gpr[5] = (0u | 4u);
    goto L_089E6908;
L_089E6AB8:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10960));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E6AC8u);
    ctx.gpr[5] = (0u | 6u);
    goto L_089E6908;
L_089E6AC8:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10956));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E6AD8u);
    ctx.gpr[5] = (0u | 8u);
    goto L_089E6908;
L_089E6AD8:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10952));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E6AE8u);
    ctx.gpr[5] = (0u | 9u);
    goto L_089E6908;
L_089E6AE8:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10948));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E6AF8u);
    ctx.gpr[5] = (0u | 9u);
    goto L_089E6908;
L_089E6AF8:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10944));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E6B08u);
    ctx.gpr[5] = (0u | 4u);
    goto L_089E6908;
L_089E6B08:
    ctx.gpr[31] = (0x089E6B10u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089E62EC;
L_089E6B10:
    ctx.gpr[4] = (19439u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[4] | 44859u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E6B48;
      }
      goto L_089E6B34;
    }
L_089E6B34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x089E6B48u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1572));
    goto L_089E7B5C;
L_089E6B48:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6B5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E6B70u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_089E6970;
L_089E6B70:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E6B7Cu);
    ctx.gpr[5] = (0u | 0u);
    goto L_089E67A4;
L_089E6B7C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6B8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[9] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[10] = (0u | 64u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[10];
    ctx.gpr[4] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_089E6BBC;
      }
      goto L_089E6BB0;
    }
L_089E6BB0:
    ctx.gpr[9] = (0u | 61u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_089E6BC8;
      }
      goto L_089E6BBC;
    }
L_089E6BBC:
    ctx.gpr[7] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[7]);
      if (branch_taken) {
          goto L_089E6BE4;
      }
      goto L_089E6BC8;
    }
L_089E6BC8:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-10992))))));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_089E6BE0;
      }
      goto L_089E6BD4;
    }
L_089E6BD4:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10936));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[7]);
      if (branch_taken) {
          goto L_089E6BE4;
      }
      goto L_089E6BE0;
    }
L_089E6BE0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    goto L_089E6BE4;
L_089E6BE4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[31] = (0x089E6BF8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_089E6B5C;
L_089E6BF8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6C04:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6C0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E6C30;
      }
      goto L_089E6C1C;
    }
L_089E6C1C:
    ctx.gpr[5] = (ctx.gpr[5] & 2u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E6C38;
      }
      goto L_089E6C28;
    }
L_089E6C28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_089E6C48;
      }
      goto L_089E6C30;
    }
L_089E6C30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_089E6C70;
      }
      goto L_089E6C38;
    }
L_089E6C38:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089E6C48;
L_089E6C48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    goto L_089E6C70;
L_089E6C70:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6C78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E6C8Cu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_089E6C0C;
L_089E6C8C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_089E6CB8;
      }
      goto L_089E6C98;
    }
L_089E6C98:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089E6CC0;
      }
      goto L_089E6CB0;
    }
L_089E6CB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E6CCC;
      }
      goto L_089E6CB8;
    }
L_089E6CB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_089E6CCC;
      }
      goto L_089E6CC0;
    }
L_089E6CC0:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089E6CCC;
L_089E6CCC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6CDC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089E6D14;
      }
      goto L_089E6CFC;
    }
L_089E6CFC:
    ctx.gpr[31] = (0x089E6D04u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_089E6C0C;
L_089E6D04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-24));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089E6CFC;
      }
      goto L_089E6D14;
    }
L_089E6D14:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6D30:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E6D40;
      }
      goto L_089E6D38;
    }
L_089E6D38:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E6D48;
      }
      goto L_089E6D40;
    }
L_089E6D40:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    goto L_089E6D48;
L_089E6D48:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(60), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(0u));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6D64:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6D6C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6D74:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6D7C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    goto L_089E6D80;
L_089E6D80:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089E6DB8;
      }
      goto L_089E6D88;
    }
L_089E6D88:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[8] = (ctx.gpr[8] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E6DB8;
      }
      goto L_089E6D98;
    }
L_089E6D98:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (ctx.gpr[8] & 1u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_089E6DB0;
      }
      goto L_089E6DA8;
    }
L_089E6DA8:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[8]);
    goto L_089E6DB0;
L_089E6DB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-24));
      if (branch_taken) {
          goto L_089E6D80;
      }
      goto L_089E6DB8;
    }
L_089E6DB8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    // nop
      if (branch_taken) {
          goto L_089E6DCC;
      }
      goto L_089E6DC0;
    }
L_089E6DC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089E6DD4;
      }
      goto L_089E6DCC;
    }
L_089E6DCC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089E6DFC;
      }
      goto L_089E6DD4;
    }
L_089E6DD4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E6DE8;
      }
      goto L_089E6DDC;
    }
L_089E6DDC:
    ctx.gpr[2] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(92), 0u);
      if (branch_taken) {
          goto L_089E6DFC;
      }
      goto L_089E6DE8;
    }
L_089E6DE8:
    ctx.gpr[5] = (0u | 24u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    goto L_089E6DFC;
L_089E6DFC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6E04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089E6E20;
      }
      goto L_089E6E14;
    }
L_089E6E14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_089E6E20;
L_089E6E20:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E6E28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(92)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[20] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E6E70u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_089E6E04;
L_089E6E70:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E6EB8;
      }
      goto L_089E6E7C;
    }
L_089E6E7C:
    ctx.gpr[31] = (0x089E6E84u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_089E6C0C;
L_089E6E84:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E6E94u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 136u, 0x08AB0BA8u>(ctx, &aot_mem) && ctx.pc == 0x089E6E94u) goto L_089E6E94;
    return;
L_089E6E94:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E6EB8;
      }
      goto L_089E6EA0;
    }
L_089E6EA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[16] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8));
    ctx.gpr[31] = (0x089E6EB8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 282u, 0x08806450u>(ctx, &aot_mem) && ctx.pc == 0x089E6EB8u) goto L_089E6EB8;
    return;
L_089E6EB8:
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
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
L_089E6EDC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(92)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[20] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E6F24u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_089E6E04;
L_089E6F24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-8));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E6FA0;
      }
      goto L_089E6F38;
    }
L_089E6F38:
    ctx.gpr[31] = (0x089E6F40u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_089E6C0C;
L_089E6F40:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E6F50u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 136u, 0x08AB0BA8u>(ctx, &aot_mem) && ctx.pc == 0x089E6F50u) goto L_089E6F50;
    return;
L_089E6F50:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E6F6C;
      }
      goto L_089E6F5C;
    }
L_089E6F5C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 40u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
        goto L_089E6F74;
    }
    goto L_089E6F6C;
L_089E6F6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_089E6FA0;
      }
      goto L_089E6F74;
    }
L_089E6F74:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[16] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_089E6FA0;
L_089E6FA0:
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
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
L_089E6FC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(6)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
        goto L_089E6FF8;
    }
    goto L_089E6FDC;
L_089E6FDC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10920));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10912));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
      if (branch_taken) {
          goto L_089E7028;
      }
      goto L_089E6FF8;
    }
L_089E6FF8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(32)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
      if (branch_taken) {
          goto L_089E7020;
      }
      goto L_089E7018;
    }
L_089E7018:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10908));
      if (branch_taken) {
          goto L_089E7024;
      }
      goto L_089E7020;
    }
L_089E7020:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10900));
    goto L_089E7024;
L_089E7024:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    goto L_089E7028;
L_089E7028:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x089E7034u);
    ctx.gpr[6] = (0u | 60u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 339u, 0x088B9930u>(ctx, &aot_mem) && ctx.pc == 0x089E7034u) goto L_089E7034;
    return;
L_089E7034:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E7040:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(7)));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] << (ctx.gpr[6] & 31u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_089E70DC;
      }
      goto L_089E7084;
    }
L_089E7084:
    ctx.gpr[19] = (ctx.gpr[20] << 4u);
    ctx.gpr[4] = (ctx.gpr[20] << 2u);
    ctx.gpr[17] = (0u | 4u);
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    goto L_089E7094;
L_089E7094:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[19]);
    ctx.gpr[31] = (0x089E70A8u);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 305u, 0x088B96E8u>(ctx, &aot_mem) && ctx.pc == 0x089E70A8u) goto L_089E70A8;
    return;
L_089E70A8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E70C8;
      }
      goto L_089E70B0;
    }
L_089E70B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089E70C8;
      }
      goto L_089E70BC;
    }
L_089E70BC:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_089E70E0;
      }
      goto L_089E70C8;
    }
L_089E70C8:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[20] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    ctx.gpr[21] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-20));
      if (branch_taken) {
          goto L_089E7094;
      }
      goto L_089E70DC;
    }
L_089E70DC:
    ctx.gpr[2] = (0u | 0u);
    goto L_089E70E0;
L_089E70E0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E7108:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10896));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10892));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10884));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E7154u);
    ctx.gpr[6] = (0u | 60u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 339u, 0x088B9930u>(ctx, &aot_mem) && ctx.pc == 0x089E7154u) goto L_089E7154;
    return;
L_089E7154:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E7174:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    ctx.gpr[21] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_089E72B4;
      }
      goto L_089E71C0;
    }
L_089E71C0:
    ctx.gpr[22] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[23] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10868));
    ctx.gpr[30] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10896));
    goto L_089E71CC;
L_089E71CC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-83));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(35) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E72A0;
      }
      goto L_089E71DC;
    }
L_089E71DC:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-1344)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E71F4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089E7200u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_089E6FC4;
L_089E7200:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E72A4;
      }
      goto L_089E7208;
    }
L_089E7208:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_089E721C;
      }
      goto L_089E7210;
    }
L_089E7210:
    ctx.gpr[31] = (0x089E7218u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_089E6C78;
L_089E7218:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_089E721C;
L_089E721C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E72A4;
      }
      goto L_089E7224;
    }
L_089E7224:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(7)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E72A4;
      }
      goto L_089E7234;
    }
L_089E7234:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089E724C;
      }
      goto L_089E723C;
    }
L_089E723C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089E7248u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    goto L_089E76F0;
L_089E7248:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_089E724C;
L_089E724C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E7274;
      }
      goto L_089E7254;
    }
L_089E7254:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E7260u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_089E7040;
L_089E7260:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
      if (branch_taken) {
          goto L_089E7270;
      }
      goto L_089E7268;
    }
L_089E7268:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[23]);
      if (branch_taken) {
          goto L_089E7274;
      }
      goto L_089E7270;
    }
L_089E7270:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[30]);
    goto L_089E7274;
L_089E7274:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E72A4;
      }
      goto L_089E727C;
    }
L_089E727C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089E72A4;
      }
      goto L_089E72A0;
    }
L_089E72A0:
    ctx.gpr[21] = (0u | 0u);
    goto L_089E72A4;
L_089E72A4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E71CC;
      }
      goto L_089E72B4;
    }
L_089E72B4:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E72E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[8] = (0u | 62u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_089E7374;
      }
      goto L_089E7318;
    }
L_089E7318:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-8));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E7348;
      }
      goto L_089E7330;
    }
L_089E7330:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089E7344u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1544));
    goto L_089E7B5C;
L_089E7344:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_089E7348;
L_089E7348:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089E7360u);
    ctx.gpr[8] = (0u | 0u);
    goto L_089E7174;
L_089E7360:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-8));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E73BC;
      }
      goto L_089E7374;
    }
L_089E7374:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089E73B0;
      }
      goto L_089E7380;
    }
L_089E7380:
    ctx.gpr[4] = (ctx.gpr[5] << 3u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E73A8u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-8));
    goto L_089E7174;
L_089E73A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089E73BC;
      }
      goto L_089E73B0;
    }
L_089E73B0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x089E73BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_089E7108;
L_089E73BC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E73C8u);
    ctx.gpr[5] = (0u | 102u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 99u, 0x08B58674u>(ctx, &aot_mem) && ctx.pc == 0x089E73C8u) goto L_089E73C8;
    return;
L_089E73C8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E73FC;
      }
      goto L_089E73D0;
    }
L_089E73D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_089E73F0;
      }
      goto L_089E73E8;
    }
L_089E73E8:
    ctx.gpr[31] = (0x089E73F0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 473u, 0x08871CECu>(ctx, &aot_mem) && ctx.pc == 0x089E73F0u) goto L_089E73F0;
    return;
L_089E73F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_089E73FC;
L_089E73FC:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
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
L_089E7418:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(71)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 251 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7468;
      }
      goto L_089E7428;
    }
L_089E7428:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E7440;
      }
      goto L_089E7438;
    }
L_089E7438:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E7468;
      }
      goto L_089E7440;
    }
L_089E7440:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[5] = (0u | 27u);
    ctx.gpr[4] = (ctx.gpr[4] & 63u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E7468;
      }
      goto L_089E7460;
    }
L_089E7460:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089E746C;
      }
      goto L_089E7468;
    }
L_089E7468:
    ctx.gpr[2] = (0u | 0u);
    goto L_089E746C;
L_089E746C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E7474:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] & 63u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 28 ? 1u : 0u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[5] = (0u | 32u);
        goto L_089E74C8;
    }
    goto L_089E7494;
L_089E7494:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 25 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E74C0;
      }
      goto L_089E74A0;
    }
L_089E74A0:
    ctx.gpr[4] = (ctx.gpr[5] >> 15u);
    ctx.gpr[4] = (ctx.gpr[4] & 511u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E74B8;
      }
      goto L_089E74B0;
    }
L_089E74B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089E74D4;
      }
      goto L_089E74B8;
    }
L_089E74B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089E74D4;
      }
      goto L_089E74C0;
    }
L_089E74C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089E74D4;
      }
      goto L_089E74C8;
    }
L_089E74C8:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E74C0;
      }
      goto L_089E74D0;
    }
L_089E74D0:
    ctx.gpr[2] = (0u | 1u);
    goto L_089E74D4;
L_089E74D4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E74DC:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(71)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089E750C;
      }
      goto L_089E74EC;
    }
L_089E74EC:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 250 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E7510;
      }
      goto L_089E74F8;
    }
L_089E74F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-250));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7510;
      }
      goto L_089E750C;
    }
L_089E750C:
    ctx.gpr[2] = (0u | 1u);
    goto L_089E7510;
L_089E7510:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E7518:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E752Cu);
    ctx.gpr[6] = (0u | 255u);
    goto L_089E7BC4;
L_089E752C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E7538:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-250));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    // nop
      if (branch_taken) {
          goto L_089E756C;
      }
      goto L_089E7544;
    }
L_089E7544:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089E756C;
      }
      goto L_089E7560;
    }
L_089E7560:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_089E7570;
      }
      goto L_089E756C;
    }
L_089E756C:
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10860));
    goto L_089E7570;
L_089E7570:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E7578:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[7] & 1u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_089E76CC;
      }
      goto L_089E75AC;
    }
L_089E75AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089E75C0u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    goto L_089E6C0C;
L_089E75C0:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089E75D4u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 136u, 0x08AB0BA8u>(ctx, &aot_mem) && ctx.pc == 0x089E75D4u) goto L_089E75D4;
    return;
L_089E75D4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
      if (branch_taken) {
          goto L_089E7604;
      }
      goto L_089E75DC;
    }
L_089E75DC:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089E75ECu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_089E7BC4;
L_089E75EC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] & 63u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_089E76CC;
      }
      goto L_089E75FC;
    }
L_089E75FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 12 ? 1u : 0u);
      if (branch_taken) {
          goto L_089E760C;
      }
      goto L_089E7604;
    }
L_089E7604:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10856));
      if (branch_taken) {
          goto L_089E76D0;
      }
      goto L_089E760C;
    }
L_089E760C:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E76CC;
      }
      goto L_089E7614;
    }
L_089E7614:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-1200)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E762C:
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] >> 6u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10868));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089E76D0;
      }
      goto L_089E765C;
    }
L_089E765C:
    ctx.gpr[4] = (ctx.gpr[18] >> 24u);
    ctx.gpr[18] = (ctx.gpr[18] >> 15u);
    ctx.gpr[18] = (ctx.gpr[18] & 511u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E767C;
      }
      goto L_089E7674;
    }
L_089E7674:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E76CC;
      }
      goto L_089E767C;
    }
L_089E767C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089E768Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_089E7578;
L_089E768C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E76D0;
      }
      goto L_089E7694;
    }
L_089E7694:
    ctx.gpr[5] = (ctx.gpr[18] >> 6u);
    ctx.gpr[5] = (ctx.gpr[5] & 511u);
    ctx.gpr[31] = (0x089E76A4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_089E7538;
L_089E76A4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10848));
      if (branch_taken) {
          goto L_089E76D0;
      }
      goto L_089E76B0;
    }
L_089E76B0:
    ctx.gpr[5] = (ctx.gpr[18] >> 6u);
    ctx.gpr[5] = (ctx.gpr[5] & 511u);
    ctx.gpr[31] = (0x089E76C0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_089E7538;
L_089E76C0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10840));
      if (branch_taken) {
          goto L_089E76D0;
      }
      goto L_089E76CC;
    }
L_089E76CC:
    ctx.gpr[2] = (0u | 0u);
    goto L_089E76D0;
L_089E76D0:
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
L_089E76F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] & 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089E7724;
      }
      goto L_089E7718;
    }
L_089E7718:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_089E7770;
      }
      goto L_089E7724;
    }
L_089E7724:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-16)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-24));
      if (branch_taken) {
          goto L_089E7770;
      }
      goto L_089E7734;
    }
L_089E7734:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x089E774Cu);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    goto L_089E6C0C;
L_089E774C:
    ctx.gpr[4] = (ctx.gpr[2] << 2u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 25u);
    ctx.gpr[6] = (ctx.gpr[4] & 63u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089E7784;
      }
      goto L_089E7768;
    }
L_089E7768:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 63u);
      if (branch_taken) {
          goto L_089E7778;
      }
      goto L_089E7770;
    }
L_089E7770:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089E77A0;
      }
      goto L_089E7778;
    }
L_089E7778:
    ctx.gpr[6] = (0u | 26u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089E779C;
      }
      goto L_089E7784;
    }
L_089E7784:
    ctx.gpr[5] = (ctx.gpr[4] >> 24u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089E7794u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_089E7578;
L_089E7794:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E77A0;
      }
      goto L_089E779C;
    }
L_089E779C:
    ctx.gpr[2] = (0u | 0u);
    goto L_089E77A0;
L_089E77A0:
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
L_089E77B8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E77E4;
      }
      goto L_089E77CC;
    }
L_089E77CC:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089E77EC;
      }
      goto L_089E77D4;
    }
L_089E77D4:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E77CC;
      }
      goto L_089E77E4;
    }
L_089E77E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089E77F0;
      }
      goto L_089E77EC;
    }
L_089E77EC:
    ctx.gpr[2] = (0u | 1u);
    goto L_089E77F0;
L_089E77F0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E77F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-30928));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E784Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_089E77B8;
L_089E784C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7880;
      }
      goto L_089E7854;
    }
L_089E7854:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[20] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 3u));
    ctx.gpr[5] = (ctx.gpr[5] >> 29u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 3u));
    ctx.gpr[31] = (0x089E787Cu);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_089E7578;
L_089E787C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    goto L_089E7880;
L_089E7880:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E78B0;
      }
      goto L_089E7888;
    }
L_089E7888:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[9] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089E78A8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1500));
    goto L_089E7B5C;
L_089E78A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E78C8;
      }
      goto L_089E78B0;
    }
L_089E78B0:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089E78C8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1464));
    goto L_089E7B5C;
L_089E78C8:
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
L_089E78E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_089E7904;
      }
      goto L_089E7900;
    }
L_089E7900:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_089E7904;
L_089E7904:
    ctx.gpr[31] = (0x089E790Cu);
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10832));
    goto L_089E77F8;
L_089E790C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E7918:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E7944u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0047_entry, 47u, 349u, 0x088C2EA4u>(ctx, &aot_mem) && ctx.pc == 0x089E7944u) goto L_089E7944;
    return;
L_089E7944:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E7950;
      }
      goto L_089E794C;
    }
L_089E794C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089E7950;
L_089E7950:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E7964u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1436));
    goto L_089E77F8;
L_089E7964:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E797C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (2233u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-30928));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_089E79D4;
      }
      goto L_089E79C0;
    }
L_089E79C0:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[31] = (0x089E79CCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1412));
    goto L_089E7B5C;
L_089E79CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E79E4;
      }
      goto L_089E79D4;
    }
L_089E79D4:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[31] = (0x089E79E4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1376));
    goto L_089E7B5C;
L_089E79E4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E79F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089E7A60;
      }
      goto L_089E7A20;
    }
L_089E7A20:
    ctx.gpr[31] = (0x089E7A28u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_089E6C78;
L_089E7A28:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089E7A34u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    goto L_089E6E04;
L_089E7A34:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x089E7A48u);
    ctx.gpr[6] = (0u | 60u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 339u, 0x088B9930u>(ctx, &aot_mem) && ctx.pc == 0x089E7A48u) goto L_089E7A48;
    return;
L_089E7A48:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-10820));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089E7A60u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 337u, 0x088B98ECu>(ctx, &aot_mem) && ctx.pc == 0x089E7A60u) goto L_089E7A60;
    return;
L_089E7A60:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E7A78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089E7B3C;
      }
      goto L_089E7A94;
    }
L_089E7A94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
        goto L_089E7ABC;
    }
    goto L_089E7AAC;
L_089E7AAC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E7AB8u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 446u, 0x088719B4u>(ctx, &aot_mem) && ctx.pc == 0x089E7AB8u) goto L_089E7AB8;
    return;
L_089E7AB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    goto L_089E7ABC;
L_089E7ABC:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-8));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-8));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089E7B20;
      }
      goto L_089E7B18;
    }
L_089E7B18:
    ctx.gpr[31] = (0x089E7B20u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 473u, 0x08871CECu>(ctx, &aot_mem) && ctx.pc == 0x089E7B20u) goto L_089E7B20;
    return;
L_089E7B20:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    ctx.gpr[31] = (0x089E7B3Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 560u, 0x088724C4u>(ctx, &aot_mem) && ctx.pc == 0x089E7B3Cu) goto L_089E7B3C;
    return;
L_089E7B3C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E7B48u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 446u, 0x088719B4u>(ctx, &aot_mem) && ctx.pc == 0x089E7B48u) goto L_089E7B48;
    return;
L_089E7B48:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E7B5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    ctx.gpr[4] = (0u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[9]);
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[10]);
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[11]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E7BA0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 360u, 0x088B9A78u>(ctx, &aot_mem) && ctx.pc == 0x089E7BA0u) goto L_089E7BA0;
    return;
L_089E7BA0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E7BACu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_089E79F4;
L_089E7BAC:
    ctx.gpr[31] = (0x089E7BB4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089E7A78;
L_089E7BB4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E7BC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x089E7C08u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    goto L_089E7418;
L_089E7C08:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7C10;
    }
L_089E7C10:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 15u, 0x089E80ECu>(ctx, &aot_mem); return;
      }
      goto L_089E7C20;
    }
L_089E7C20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[20] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(71)));
    ctx.gpr[22] = (ctx.gpr[4] >> 24u);
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[21] = (ctx.gpr[4] & 63u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[30] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7C4C;
    }
L_089E7C4C:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-72));
    ctx.gpr[5] = (ctx.gpr[21] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 3u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_089E7C78;
      }
      goto L_089E7C68;
    }
L_089E7C68:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    // nop
      if (branch_taken) {
          goto L_089E7D94;
      }
      goto L_089E7C70;
    }
L_089E7C70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7C90;
      }
      goto L_089E7C78;
    }
L_089E7C78:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_089E7D38;
      }
      goto L_089E7C80;
    }
L_089E7C80:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E7D78;
      }
      goto L_089E7C88;
    }
L_089E7C88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7D94;
      }
      goto L_089E7C90;
    }
L_089E7C90:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[23] = (ctx.gpr[4] >> 15u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-72));
    ctx.gpr[30] = (ctx.gpr[4] >> 6u);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[23] = (ctx.gpr[23] & 511u);
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (ctx.gpr[30] & 511u);
      if (branch_taken) {
          goto L_089E7CD0;
      }
      goto L_089E7CB8;
    }
L_089E7CB8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(71)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7CC8;
    }
L_089E7CC8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7D00;
      }
      goto L_089E7CD0;
    }
L_089E7CD0:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-72));
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7D00;
      }
      goto L_089E7CEC;
    }
L_089E7CEC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E7CF8u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    goto L_089E74DC;
L_089E7CF8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7D00;
    }
L_089E7D00:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-72));
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7D30;
      }
      goto L_089E7D1C;
    }
L_089E7D1C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E7D28u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    goto L_089E74DC;
L_089E7D28:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7D30;
    }
L_089E7D30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7D94;
      }
      goto L_089E7D38;
    }
L_089E7D38:
    ctx.gpr[23] = (ctx.gpr[4] >> 6u);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-72));
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & 64u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[23] = (ctx.gpr[23] & ctx.gpr[5]);
      if (branch_taken) {
          goto L_089E7D70;
      }
      goto L_089E7D60;
    }
L_089E7D60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7D70;
    }
L_089E7D70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7D94;
      }
      goto L_089E7D78;
    }
L_089E7D78:
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] >> 6u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[23] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[23] = (ctx.gpr[23] - ctx.gpr[4]);
    goto L_089E7D94;
L_089E7D94:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-72));
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7DBC;
      }
      goto L_089E7DB0;
    }
L_089E7DB0:
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089E7DBC;
      }
      goto L_089E7DB8;
    }
L_089E7DB8:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_089E7DBC;
L_089E7DBC:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-72));
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7E0C;
      }
      goto L_089E7DD8;
    }
L_089E7DD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[20] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7DEC;
    }
L_089E7DEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[20] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 20u);
    ctx.gpr[4] = (ctx.gpr[4] & 63u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7E0C;
    }
L_089E7E0C:
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(33) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(-2));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 14u, 0x089E80DCu>(ctx, &aot_mem); return;
      }
      goto L_089E7E1C;
    }
L_089E7E1C:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-1152)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089E7E34:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7E50;
      }
      goto L_089E7E3C;
    }
L_089E7E3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[20] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7E50;
    }
L_089E7E50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 14u, 0x089E80DCu>(ctx, &aot_mem); return;
      }
      goto L_089E7E58;
    }
L_089E7E58:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[22]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
      if (branch_taken) {
          goto L_089E7E70;
      }
      goto L_089E7E64;
    }
L_089E7E64:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E7E70;
      }
      goto L_089E7E6C;
    }
L_089E7E6C:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_089E7E70;
L_089E7E70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 14u, 0x089E80DCu>(ctx, &aot_mem); return;
      }
      goto L_089E7E78;
    }
L_089E7E78:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7E88;
    }
L_089E7E88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 14u, 0x089E80DCu>(ctx, &aot_mem); return;
      }
      goto L_089E7E90;
    }
L_089E7E90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[23] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7EAC;
    }
L_089E7EAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 14u, 0x089E80DCu>(ctx, &aot_mem); return;
      }
      goto L_089E7EB4;
    }
L_089E7EB4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(71)));
    ctx.gpr[5] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7EC8;
    }
L_089E7EC8:
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089E7ED8;
      }
      goto L_089E7ED4;
    }
L_089E7ED4:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_089E7ED8;
L_089E7ED8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 14u, 0x089E80DCu>(ctx, &aot_mem); return;
      }
      goto L_089E7EE0;
    }
L_089E7EE0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[30]) < 250 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7EEC;
    }
L_089E7EEC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7EF4;
    }
L_089E7EF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 14u, 0x089E80DCu>(ctx, &aot_mem); return;
      }
      goto L_089E7EFC;
    }
L_089E7EFC:
    ctx.gpr[4] = (ctx.gpr[22] + ctx.gpr[30]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(71)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7F14;
    }
L_089E7F14:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[22]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E7F24;
      }
      goto L_089E7F20;
    }
L_089E7F20:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_089E7F24;
L_089E7F24:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(71)));
    ctx.gpr[5] = (ctx.gpr[22] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7F38;
    }
L_089E7F38:
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7F48;
    }
L_089E7F48:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7F58;
    }
L_089E7F58:
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[5];
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_089E7F78;
      }
      goto L_089E7F64;
    }
L_089E7F64:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_089E7F78;
      }
      goto L_089E7F6C;
    }
L_089E7F6C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E7F78;
      }
      goto L_089E7F74;
    }
L_089E7F74:
    ctx.gpr[20] = (ctx.gpr[23] + ctx.gpr[20]);
    goto L_089E7F78;
L_089E7F78:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 14u, 0x089E80DCu>(ctx, &aot_mem); return;
      }
      goto L_089E7F80;
    }
L_089E7F80:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7FA0;
      }
      goto L_089E7F88;
    }
L_089E7F88:
    ctx.gpr[4] = (ctx.gpr[22] + ctx.gpr[23]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(71)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7FA0;
    }
L_089E7FA0:
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[30] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089E7FCC;
      }
      goto L_089E7FB0;
    }
L_089E7FB0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089E7FBCu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_089E7474;
L_089E7FBC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7FC4;
    }
L_089E7FC4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7FEC;
      }
      goto L_089E7FCC;
    }
L_089E7FCC:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    // nop
      if (branch_taken) {
          goto L_089E7FEC;
      }
      goto L_089E7FD4;
    }
L_089E7FD4:
    ctx.gpr[4] = (ctx.gpr[22] + ctx.gpr[30]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(71)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 11u, 0x089E80C0u>(ctx, &aot_mem); return;
      }
      goto L_089E7FEC;
    }
L_089E7FEC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[22]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089E7FFC;
      }
      goto L_089E7FF8;
    }
L_089E7FF8:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_089E7FFC;
L_089E7FFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 14u, 0x089E80DCu>(ctx, &aot_mem); return;
      }
      (void)rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 1u, 0x089E8004u>(ctx, &aot_mem); return;
    }
}

void recomp_unit_0120(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0120_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_120(Runtime &runtime) {
    runtime.register_generated_unit(120u, 0x089E4000u, 16384u, &recomp_unit_0120, &recomp_unit_0120_entry);
    runtime.register_function(0x089E4000u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4018u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E402Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4064u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E406Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4078u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4080u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E40C4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E40D4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E40E8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E40F8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4100u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4118u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4120u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4128u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E413Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4144u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E414Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4164u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E416Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4174u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E417Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4194u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E419Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E426Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4270u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4278u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4298u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E42A0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E42B0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E42C8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E42D4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E42DCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E42F4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4304u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E431Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4328u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4330u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4338u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4340u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4348u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4360u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4368u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4390u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E43A0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E43A4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E43B0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E43BCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E43C4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E43D4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E43ECu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E43F8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4400u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E441Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4424u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4440u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4448u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4468u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4470u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4478u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4480u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4488u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4498u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E44A0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E44B0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E44B8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E44C0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E44C8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E44D0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E44DCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E44ECu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E44F4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E44FCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E450Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4524u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E452Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4534u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4540u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4548u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4558u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4560u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4568u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4578u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4580u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E458Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4598u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E45A0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E45ACu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E45B4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E45BCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E45D0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E45D8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E45E0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E45E8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E45F0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E45FCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4610u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4624u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4638u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4640u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E464Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4654u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E465Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4664u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E466Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4684u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4690u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4698u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E46A4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E46B4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E46D0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E46E8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E46F4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E470Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4754u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4760u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4768u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4770u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4778u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4780u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4790u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E47A4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E47B4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E47C0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E47C8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E47D4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4828u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4830u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4838u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4840u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4848u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4898u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E48A8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E48B0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E48B8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E48CCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E48F4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4900u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4914u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E493Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4948u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E495Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4984u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4990u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E49A4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E49B4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E49E8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E49FCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4A10u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4A28u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4A34u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4A40u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4A4Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4A58u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4A64u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4A6Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4A74u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4A7Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4A88u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4A94u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4A9Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4AA4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4AB0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4ABCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4AC8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4AD4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4AE8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4AF0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4AF8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4B00u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4B08u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4B10u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4B18u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4B4Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4B5Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4B74u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4B7Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4B84u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4B8Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4BA8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4BCCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4BD4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4BF4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4C04u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4C10u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4C50u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4CA0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4CACu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4CB4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4CBCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4CCCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4CE0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4CE8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4CF0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4CFCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4D08u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4D1Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4D2Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4D68u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4D70u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4D78u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4D80u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4D88u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4D90u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4D98u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4DA0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4DA8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4DB8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4DC0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4DC8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4DD8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4E1Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4E28u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4E3Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4E80u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4E8Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4EA0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4EECu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4EFCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4F0Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4F34u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4F48u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4F4Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4F7Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4F9Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4FACu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4FBCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4FC0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4FD4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4FDCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4FE0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4FE8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E4FFCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E500Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5020u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E502Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5044u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5054u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5060u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5068u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5080u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E50B8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E50C0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E50CCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E50D4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E50E8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E50F0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E50FCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5110u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5118u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5128u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5148u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5158u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5168u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E516Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5180u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5188u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E518Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5194u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E51A8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E51B8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E51CCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E51D8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E51F0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5200u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E520Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5214u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5228u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5260u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5268u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5274u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E527Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5290u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5298u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E52A4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E52B8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E52C0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E52D4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E52E8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E52F4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E52FCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5310u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5348u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5388u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E541Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E542Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5444u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5454u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E546Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E547Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E54A4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E54B0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5534u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5540u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5544u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5578u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E558Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E55ACu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E55B8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E55C0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E55CCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E55D4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E55F0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5604u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5624u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5654u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E566Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5678u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5688u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5694u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E57E4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E57F8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5814u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5840u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E584Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5860u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E596Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5980u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5998u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E59E4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E59F0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5A14u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5A20u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5A24u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5A60u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5A74u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5A78u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5A98u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5AB0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5AB4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5AC4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5AF8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5B0Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5B14u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5B1Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5B24u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5B30u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5B3Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5B50u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5B54u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5B68u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5B74u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5BA4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5BD8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5BE4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5C18u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5C2Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5C38u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5C54u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5C64u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5C80u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5C8Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5C9Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5CB0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5CC0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5CDCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5CE8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5CF8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5D00u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5D10u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5D20u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5D38u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5D48u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5D54u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5D64u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5D78u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5D88u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5DA4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5DC8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5DD8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5E0Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5E28u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5E34u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5E50u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5E80u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5E8Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5EB8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5EC0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5ECCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5EDCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5EE8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5EF8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5F00u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5F10u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5F1Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5F44u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5F4Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5F58u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5F68u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5F74u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5F84u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5F8Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5F98u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5FA0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5FA4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5FB4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E5FD0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6018u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6034u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6040u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E606Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6088u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6090u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6094u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E60A0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E60A8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E60C0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E60D8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E60E0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E60E8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E60F8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6124u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E613Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6144u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E615Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6164u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6174u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6190u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E61D0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E61E4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E61ECu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E61FCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6204u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E621Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6230u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6238u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E624Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6278u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6294u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E62A0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E62B4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E62C8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E62DCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E62ECu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6300u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6310u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E632Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6338u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6340u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6350u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6364u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6374u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E637Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6394u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E63B4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E63CCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E63E8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6400u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6428u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6448u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E645Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6460u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6468u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E647Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6490u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E64ACu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E64CCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E64ECu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6504u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6520u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6538u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6560u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E656Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6578u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6594u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6598u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E65ACu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E65C0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E65C4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E65CCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E65E8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6608u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6640u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6658u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E666Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6680u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6690u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E66A0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E66A8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E66B0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E66B8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E66C0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E66C8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E66D4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E66DCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E66E8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E66F0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6704u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6714u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E671Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6734u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6748u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E674Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6758u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6774u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E67A4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E67C8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E67D4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E67DCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E67E0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E67E8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E67F4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6800u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E680Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6818u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6828u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6834u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6840u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E684Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6858u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6860u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6868u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6878u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6894u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E68B0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E68B8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E68C0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E68CCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E68D8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E68E0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E68F4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6908u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E692Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6938u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6958u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6970u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6988u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6990u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E69A0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E69C8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E69D8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E69DCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E69FCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6A00u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6A0Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6A34u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6A44u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6A48u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6A64u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6A6Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6A78u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6A98u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6AA8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6AB8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6AC8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6AD8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6AE8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6AF8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6B08u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6B10u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6B34u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6B48u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6B5Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6B70u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6B7Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6B8Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6BB0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6BBCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6BC8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6BD4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6BE0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6BE4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6BF8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6C04u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6C0Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6C1Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6C28u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6C30u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6C38u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6C48u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6C70u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6C78u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6C8Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6C98u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6CB0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6CB8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6CC0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6CCCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6CDCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6CFCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6D04u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6D14u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6D30u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6D38u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6D40u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6D48u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6D64u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6D6Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6D74u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6D7Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6D80u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6D88u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6D98u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6DA8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6DB0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6DB8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6DC0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6DCCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6DD4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6DDCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6DE8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6DFCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6E04u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6E14u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6E20u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6E28u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6E70u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6E7Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6E84u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6E94u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6EA0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6EB8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6EDCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6F24u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6F38u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6F40u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6F50u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6F5Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6F6Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6F74u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6FA0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6FC4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6FDCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E6FF8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7018u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7020u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7024u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7028u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7034u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7040u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7084u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7094u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E70A8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E70B0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E70BCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E70C8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E70DCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E70E0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7108u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7154u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7174u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E71C0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E71CCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E71DCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E71F4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7200u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7208u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7210u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7218u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E721Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7224u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7234u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E723Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7248u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E724Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7254u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7260u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7268u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7270u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7274u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E727Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E72A0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E72A4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E72B4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E72E8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7318u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7330u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7344u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7348u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7360u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7374u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7380u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E73A8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E73B0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E73BCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E73C8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E73D0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E73E8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E73F0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E73FCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7418u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7428u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7438u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7440u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7460u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7468u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E746Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7474u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7494u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E74A0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E74B0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E74B8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E74C0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E74C8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E74D0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E74D4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E74DCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E74ECu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E74F8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E750Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7510u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7518u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E752Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7538u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7544u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7560u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E756Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7570u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7578u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E75ACu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E75C0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E75D4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E75DCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E75ECu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E75FCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7604u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E760Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7614u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E762Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E765Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7674u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E767Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E768Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7694u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E76A4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E76B0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E76C0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E76CCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E76D0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E76F0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7718u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7724u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7734u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E774Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7768u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7770u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7778u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7784u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7794u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E779Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E77A0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E77B8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E77CCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E77D4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E77E4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E77ECu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E77F0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E77F8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E784Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7854u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E787Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7880u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7888u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E78A8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E78B0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E78C8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E78E8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7900u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7904u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E790Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7918u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7944u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E794Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7950u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7964u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E797Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E79C0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E79CCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E79D4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E79E4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E79F4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7A20u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7A28u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7A34u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7A48u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7A60u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7A78u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7A94u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7AACu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7AB8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7ABCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7B18u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7B20u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7B3Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7B48u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7B5Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7BA0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7BACu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7BB4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7BC4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7C08u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7C10u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7C20u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7C4Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7C68u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7C70u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7C78u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7C80u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7C88u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7C90u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7CB8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7CC8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7CD0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7CECu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7CF8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7D00u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7D1Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7D28u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7D30u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7D38u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7D60u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7D70u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7D78u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7D94u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7DB0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7DB8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7DBCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7DD8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7DECu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7E0Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7E1Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7E34u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7E3Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7E50u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7E58u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7E64u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7E6Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7E70u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7E78u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7E88u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7E90u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7EACu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7EB4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7EC8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7ED4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7ED8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7EE0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7EECu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7EF4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7EFCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7F14u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7F20u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7F24u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7F38u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7F48u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7F58u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7F64u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7F6Cu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7F74u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7F78u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7F80u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7F88u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7FA0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7FB0u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7FBCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7FC4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7FCCu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7FD4u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7FECu, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7FF8u, &recomp_unit_0120, "recomp_unit_0120");
    runtime.register_function(0x089E7FFCu, &recomp_unit_0120, "recomp_unit_0120");
}
} // namespace psprecomp
