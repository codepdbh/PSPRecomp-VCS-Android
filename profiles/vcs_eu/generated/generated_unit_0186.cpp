#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0186[4085] = {
    1, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 7, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 10, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 12, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0,
    15, 0, 0, 0, 16, 0, 0, 0, 0, 0, 17, 0, 18, 0, 19, 0, 20, 0, 0, 21, 0, 0, 0, 22, 0, 23, 0, 24, 0, 0, 0, 0,
    0, 0, 25, 0, 26, 0, 27, 0, 0, 0, 0, 0, 0, 28, 0, 29, 0, 30, 0, 0, 31, 0, 0, 0, 0, 0, 0, 0, 32, 0, 33, 0,
    0, 0, 0, 0, 0, 34, 0, 35, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 38, 0, 39, 0, 0, 0, 40, 0, 0, 41, 0, 0, 42, 0, 0, 0, 43, 0, 44, 0, 0,
    0, 0, 0, 0, 0, 45, 0, 0, 0, 0, 46, 0, 0, 47, 0, 48, 0, 49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 51, 0, 0, 52, 0, 53, 0, 0, 54, 0, 0, 0, 0, 55, 0, 56, 0,
    57, 0, 58, 0, 0, 59, 0, 0, 60, 0, 0, 0, 61, 62, 0, 0, 0, 0, 0, 0, 63, 0, 64, 0, 65, 0, 0, 0, 66, 0, 0, 67,
    0, 0, 0, 68, 69, 0, 0, 0, 0, 70, 0, 71, 0, 72, 0, 0, 0, 73, 0, 0, 74, 0, 0, 0, 75, 0, 76, 0, 77, 0, 78, 0,
    79, 0, 0, 0, 80, 0, 0, 81, 0, 0, 0, 82, 0, 83, 0, 84, 0, 85, 0, 86, 0, 0, 0, 87, 0, 0, 88, 0, 0, 0, 89, 0,
    90, 0, 91, 0, 0, 0, 92, 0, 0, 93, 0, 0, 0, 0, 94, 0, 95, 96, 0, 0, 0, 0, 0, 0, 97, 0, 0, 0, 0, 98, 0, 0,
    99, 100, 0, 101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 0, 0, 0, 0, 0, 0, 0, 0, 103, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 0, 0, 0, 0, 0, 0, 105, 0, 0, 106, 0, 107,
    0, 0, 108, 0, 0, 0, 0, 109, 0, 0, 110, 0, 111, 0, 0, 112, 0, 113, 0, 0, 114, 0, 115, 0, 116, 0, 117, 0, 0, 118, 0, 119,
    0, 0, 120, 0, 0, 0, 0, 0, 121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 122, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 123, 0, 0, 0, 124, 0, 0, 0, 125, 0, 0, 0, 0, 126, 0, 0, 0, 0, 0,
    0, 0, 0, 127, 0, 128, 0, 129, 0, 130, 0, 0, 131, 0, 132, 0, 133, 0, 134, 0, 135, 0, 136, 0, 137, 0, 138, 0, 139, 0, 140, 0,
    0, 141, 0, 0, 142, 0, 0, 143, 0, 144, 0, 0, 145, 0, 146, 0, 147, 0, 0, 148, 0, 149, 0, 0, 150, 0, 151, 0, 152, 0, 153, 0,
    154, 0, 0, 155, 0, 156, 0, 157, 0, 158, 0, 159, 0, 160, 0, 0, 0, 0, 0, 161, 162, 0, 0, 0, 163, 164, 0, 0, 0, 165, 0, 166,
    0, 167, 0, 168, 0, 0, 169, 0, 0, 170, 0, 0, 171, 172, 0, 0, 0, 0, 173, 0, 0, 174, 0, 0, 175, 0, 0, 0, 176, 177, 178, 0,
    0, 0, 0, 0, 0, 0, 0, 179, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 180, 0,
    0, 0, 181, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 182, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 183, 0, 0, 184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 185, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 186, 0, 187, 0, 0, 0, 0, 188, 0, 0, 189, 0, 0, 0, 0, 0, 190, 0, 191, 0, 0, 0, 192, 0, 0, 0, 0, 193, 0,
    0, 0, 0, 0, 194, 0, 0, 0, 0, 0, 195, 0, 0, 0, 0, 196, 197, 0, 0, 198, 0, 0, 199, 0, 200, 201, 0, 202, 0, 0, 0, 203,
    204, 0, 0, 0, 205, 0, 0, 0, 0, 206, 207, 0, 0, 208, 0, 0, 209, 0, 210, 211, 0, 212, 0, 0, 0, 213, 214, 0, 215, 0, 216, 0,
    0, 0, 217, 0, 0, 0, 218, 0, 219, 0, 0, 0, 220, 0, 0, 221, 0, 222, 0, 223, 0, 224, 0, 0, 0, 225, 0, 0, 0, 226, 0, 227,
    228, 0, 229, 0, 0, 0, 230, 0, 0, 0, 231, 0, 232, 0, 0, 0, 233, 0, 0, 234, 0, 235, 0, 236, 0, 237, 0, 0, 0, 238, 0, 0,
    239, 240, 0, 241, 0, 0, 0, 242, 0, 0, 0, 243, 0, 244, 0, 0, 0, 245, 0, 0, 246, 0, 247, 0, 248, 0, 249, 0, 0, 0, 250, 0,
    0, 0, 251, 252, 0, 253, 0, 0, 0, 254, 0, 0, 0, 255, 0, 256, 0, 0, 0, 257, 0, 0, 258, 0, 259, 0, 260, 0, 261, 0, 0, 0,
    262, 0, 0, 0, 263, 264, 0, 265, 0, 0, 0, 266, 0, 0, 0, 267, 0, 268, 0, 0, 0, 269, 0, 0, 270, 0, 271, 0, 272, 0, 273, 0,
    0, 0, 274, 0, 0, 275, 276, 0, 277, 0, 0, 0, 278, 0, 0, 0, 279, 0, 280, 0, 0, 0, 281, 0, 0, 282, 0, 283, 0, 284, 0, 285,
    0, 0, 0, 286, 0, 0, 0, 287, 288, 0, 289, 0, 0, 0, 290, 0, 0, 0, 291, 0, 292, 0, 0, 0, 293, 0, 0, 294, 0, 295, 0, 296,
    0, 297, 0, 0, 0, 298, 0, 0, 0, 299, 300, 0, 301, 0, 0, 302, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 304, 0, 0, 0,
    0, 0, 305, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 306, 0, 0, 0, 0, 0, 0, 0, 0, 0, 307, 0, 0, 308, 0,
    0, 0, 309, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 310, 0, 0, 0, 0, 311, 0, 0, 0,
    0, 0, 312, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 313, 0, 0, 0, 0, 0, 0, 0, 0, 0, 314, 0, 0, 315, 0,
    0, 0, 316, 317, 0, 0, 0, 0, 0, 0, 0, 0, 0, 318, 0, 0, 0, 0, 0, 0, 0, 0, 0, 319, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 320, 0, 0, 0, 0, 321, 0, 0, 0, 322, 0, 0, 0, 323, 0, 0, 0, 0, 0, 0, 0, 0, 324, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 325, 0, 326, 0, 327, 0, 0, 0, 0, 0, 0, 0, 0, 328, 0,
    329, 330, 0, 0, 0, 0, 0, 0, 0, 0, 0, 331, 0, 332, 0, 0, 333, 0, 0, 334, 0, 0, 0, 0, 0, 335, 0, 336, 0, 337, 0, 338,
    0, 339, 0, 0, 0, 0, 0, 0, 0, 0, 0, 340, 0, 341, 0, 342, 0, 343, 0, 344, 0, 0, 345, 346, 347, 0, 0, 0, 0, 0, 0, 0,
    348, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 349, 0, 0, 0, 0, 350, 0, 0, 0, 0, 0,
    0, 0, 351, 0, 0, 0, 0, 0, 0, 0, 352, 0, 0, 0, 0, 0, 0, 0, 353, 0, 0, 354, 0, 0, 0, 0, 355, 0, 0, 356, 0, 357,
    0, 358, 0, 359, 0, 0, 360, 0, 361, 0, 0, 362, 0, 0, 0, 363, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 364, 0, 365,
    366, 0, 0, 0, 0, 367, 0, 0, 0, 0, 368, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 369,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 370, 0, 0, 371, 0, 0, 0, 372, 0,
    0, 0, 0, 0, 373, 0, 374, 0, 0, 375, 0, 376, 377, 0, 0, 378, 0, 0, 0, 0, 0, 0, 379, 0, 380, 0, 381, 382, 0, 0, 0, 0,
    383, 0, 0, 0, 0, 384, 0, 385, 0, 0, 0, 0, 386, 0, 0, 387, 0, 388, 0, 0, 0, 0, 389, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 390, 0, 0, 391, 0, 392, 0, 393, 0, 0, 0, 394, 0, 0, 395, 0, 396, 0, 0, 397, 0, 0, 398,
    0, 0, 0, 0, 399, 0, 400, 0, 401, 0, 0, 402, 0, 403, 0, 404, 0, 0, 405, 0, 406, 0, 407, 0, 408, 0, 409, 0, 410, 0, 411, 0,
    412, 0, 0, 0, 0, 413, 0, 0, 414, 0, 415, 0, 0, 0, 416, 0, 417, 0, 0, 0, 0, 418, 0, 0, 419, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 420, 0, 0, 0, 421, 422, 0, 0, 0, 0, 0, 0, 0, 423, 0, 0, 0, 0, 0, 0, 424, 0, 0, 425, 0, 426, 427,
    0, 0, 0, 428, 0, 0, 0, 0, 429, 0, 0, 0, 430, 0, 0, 0, 0, 0, 431, 0, 0, 432, 0, 0, 0, 0, 0, 433, 0, 0, 0, 0,
    434, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 435, 0, 0, 0, 436, 0, 437, 0, 0, 0,
    0, 438, 439, 0, 0, 440, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 441, 0, 0, 0, 442, 0, 0, 0, 0, 443, 0, 444,
    0, 445, 0, 446, 0, 447, 0, 448, 0, 0, 449, 0, 0, 450, 0, 0, 451, 452, 0, 0, 453, 0, 0, 454, 0, 0, 455, 0, 0, 456, 457, 0,
    0, 458, 0, 0, 459, 0, 0, 460, 0, 0, 461, 462, 0, 0, 463, 0, 0, 464, 0, 0, 465, 0, 0, 466, 467, 0, 0, 0, 0, 0, 468, 0,
    0, 469, 0, 0, 470, 0, 0, 471, 472, 0, 0, 0, 0, 0, 473, 0, 0, 474, 0, 0, 475, 0, 0, 0, 476, 477, 0, 478, 0, 479, 0, 0,
    0, 0, 480, 0, 481, 0, 0, 0, 0, 0, 0, 0, 0, 0, 482, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 483, 0, 0,
    0, 0, 484, 0, 0, 0, 0, 0, 0, 485, 0, 486, 0, 0, 0, 0, 487, 0, 0, 0, 0, 0, 0, 0, 0, 488, 0, 489, 0, 490, 0, 0,
    0, 0, 491, 0, 0, 0, 0, 0, 0, 0, 0, 492, 0, 493, 0, 0, 494, 0, 0, 0, 0, 495, 0, 0, 0, 496, 0, 0, 497, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 498, 0, 0, 0, 499, 0, 0, 500, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 501, 0, 0, 502, 0, 0, 0, 0, 503, 0, 0, 0, 504, 0, 0, 505, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 506, 0, 0, 0, 507, 0, 0, 0, 0, 508, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 509,
    0, 0, 510, 0, 0, 511, 0, 0, 0, 0, 512, 0, 0, 513, 0, 514, 0, 0, 0, 515, 0, 0, 516, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 517, 0, 518, 0, 519, 0, 0, 0, 0, 0, 0, 520, 0, 0, 521, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    522, 0, 523, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 524, 0, 0, 0, 0, 525, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 526, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 527, 0, 0, 528, 0, 0, 0, 529, 530, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 531, 0, 0, 0, 0, 0, 0, 0,
    532, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 533, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    534, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 535, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 536, 0, 0, 537, 0, 0, 0,
    0, 538, 539, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 540, 0, 0, 0, 0, 0, 0, 0, 541, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 542, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 543, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 544, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 545, 0, 0, 546, 0,
    0, 0, 0, 547, 548, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 549, 0, 0, 0, 0, 0, 0, 0, 550, 0, 0, 0, 0, 0,
    0, 0, 551, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 552, 0, 553, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 554, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 555,
    0, 0, 0, 556, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    557, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 558, 0, 559, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 560, 0, 0, 0, 561, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 562, 0, 0, 0, 0, 0, 0, 563, 0, 0, 0,
    0, 0, 0, 0, 564, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 565, 0, 0, 0, 566, 0, 567, 0, 568, 0, 0, 0, 0, 0,
    569, 0, 0, 570, 0, 571, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 572, 0, 0, 0, 573, 0, 0, 0, 0, 0, 574, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 575, 0, 0, 0, 0, 0, 0, 0, 576, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 577, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 578, 0, 579, 0, 580, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 581,
    0, 0, 0, 0, 0, 0, 582, 0, 0, 0, 0, 0, 583, 0, 0, 0, 584, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 585, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 586, 0, 0, 0, 0, 0, 0, 0, 0, 587, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    588, 0, 589, 0, 590, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 591, 0, 592, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 593, 0, 0, 0, 0, 0, 0, 0, 0, 594, 0, 0, 0, 0, 0, 0, 0, 0, 595, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 596, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 597, 0, 598, 0, 599, 0, 0, 0, 0, 0, 600, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 601, 0, 0, 0, 602, 0, 603, 0, 604, 0,
    605, 606, 0, 607, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 608, 0, 609, 0, 610, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 611, 0, 0, 0, 0, 0, 612, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 613, 0, 0, 0, 0, 0, 0, 0, 614, 0,
    0, 0, 0, 615, 0, 616, 0, 617, 0, 618, 0, 619, 0, 0, 0, 620, 0, 621, 0, 622, 0, 623, 0, 624, 0, 625, 0, 626, 0, 627, 0, 628,
    0, 629, 0, 630, 0, 631, 0, 632, 0, 633, 0, 634, 0, 635, 0, 636, 0, 637, 0, 0, 638, 0, 639, 0, 640, 0, 0, 641, 0, 642, 0, 0,
    0, 0, 0, 643, 0, 644, 0, 645, 0, 646, 0, 647, 0, 648, 0, 649, 0, 650, 0, 651, 0, 652, 0, 0, 653, 0, 654, 0, 655, 0, 656, 0,
    0, 657, 0, 658, 0, 659, 0, 660, 0, 0, 661, 0, 662, 663, 0, 0, 0, 664, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 665, 0, 0, 666,
    0, 667, 668, 0, 0, 0, 0, 669, 0, 0, 670, 0, 671, 672, 0, 0, 673, 0, 0, 0, 0, 0, 0, 0, 0, 674, 0, 675, 0, 0, 0, 0,
    0, 0, 0, 676, 0, 0, 677, 0, 0, 0, 0, 0, 678, 679, 0, 0, 0, 0, 0, 0, 680, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 681,
    0, 0, 682, 0, 0, 683, 0, 684, 685, 686, 0, 0, 0, 0, 0, 687, 0, 0, 688, 0, 689, 690, 0, 0, 691, 0, 0, 0, 0, 0, 0, 0,
    692, 0, 0, 0, 0, 0, 693, 0, 0, 0, 0, 0, 0, 0, 0, 694, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 695, 0, 0, 696, 0, 0,
    697, 0, 698, 699, 700, 0, 0, 0, 0, 0, 701, 0, 0, 702, 0, 703, 704, 0, 0, 705, 0, 0, 0, 0, 0, 0, 0, 706, 0, 0, 0, 0,
    707, 0, 0, 0, 0, 0, 0, 0, 0, 708, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 709, 0, 0, 710, 0, 0, 711, 0, 712, 713, 714, 0,
    0, 0, 0, 0, 715, 0, 0, 716, 0, 717, 718, 0, 0, 719, 0, 0, 0, 0, 0, 0, 0, 720, 0, 0, 0, 0, 0, 0, 721, 0, 0, 0,
    0, 0, 0, 0, 0, 722, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 723, 0, 0, 724, 0, 0, 725, 0, 726, 727, 728, 0, 0, 0, 0, 0,
    729, 0, 0, 730, 0, 731, 732, 0, 0, 733, 0, 0, 0, 0, 0, 0, 0, 734, 0, 0, 0, 0, 735, 0, 0, 0, 0, 0, 0, 0, 0, 736,
    0, 0, 0, 737, 0, 0, 0, 738, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 739, 0, 0, 740, 0, 0, 741, 0, 742, 743, 744, 0, 0, 0,
    0, 0, 745, 0, 0, 746, 0, 747, 748, 0, 0, 749, 0, 0, 0, 0, 0, 0, 0, 750, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    751, 0, 0, 0, 0, 0, 0, 0, 0, 752, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 753, 0, 0, 754, 0, 0, 755, 0, 756, 757, 758, 0,
    0, 0, 0, 0, 759, 0, 0, 760, 0, 761, 762, 0, 0, 763, 0, 0, 0, 0, 0, 0, 0, 764, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 765, 0, 0, 0, 0, 0, 0, 0, 0, 766, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 767, 0, 0, 768, 0, 0, 769, 0, 770, 771, 772,
    0, 0, 0, 0, 0, 773, 0, 0, 774, 0, 775, 776, 0, 0, 777, 0, 0, 0, 0, 0, 0, 0, 778, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 779, 0, 0, 0, 0, 0, 0, 0, 0, 780, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 781, 0, 0, 782, 0, 0, 783, 0,
    784, 785, 786, 0, 0, 0, 0, 0, 787, 0, 0, 788, 0, 789, 790, 0, 0, 791, 0, 0, 0, 0, 0, 0, 0, 792, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 793, 0, 0, 0, 0, 0, 0, 0, 0, 794, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 795, 0, 0, 796, 0, 0, 797,
    0, 798, 799, 800, 0, 0, 0, 0, 0, 801, 0, 0, 802, 0, 803, 804, 0, 0, 805, 0, 0, 0, 0, 0, 0, 0, 806, 0, 0, 0, 0, 0,
    807, 0, 0, 0, 0, 0, 0, 0, 0, 808, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 809, 0, 0, 810, 0, 0, 811, 0, 812, 813, 814, 0,
    0, 0, 0, 0, 815, 0, 0, 816, 0, 817, 818, 0, 0, 819, 0, 0, 0, 0, 0, 0, 0, 820, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 821, 0, 0, 0, 0, 0, 0, 0, 0, 822, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 823, 0, 0, 0, 0, 0, 0, 824, 0,
    825, 0, 0, 0, 0, 0, 0, 826, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 827, 0, 0, 828, 0, 0, 829, 0, 830, 831, 832, 0, 0, 0,
    0, 0, 833, 0, 0, 834, 0, 835, 836, 0, 0, 837, 0, 0, 0, 0, 0, 0, 0, 838, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 839,
    0, 0, 0, 0, 0, 0, 0, 0, 840, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 841, 0, 0, 842, 0, 0, 843, 0, 844, 845, 846, 0, 0,
    0, 0, 0, 847, 0, 0, 848, 0, 849, 850, 0, 0, 851, 0, 0, 0, 0, 0, 0, 0, 852,
};
void recomp_unit_0186_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AEC000u;
        entry_id = (entry_delta < 16340u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0186[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AEC000;
    case 2u: goto L_08AEC00C;
    case 3u: goto L_08AEC01C;
    case 4u: goto L_08AEC044;
    case 5u: goto L_08AEC064;
    case 6u: goto L_08AEC0A0;
    case 7u: goto L_08AEC0A8;
    case 8u: goto L_08AEC0AC;
    case 9u: goto L_08AEC0DC;
    case 10u: goto L_08AEC0EC;
    case 11u: goto L_08AEC114;
    case 12u: goto L_08AEC130;
    case 13u: goto L_08AEC138;
    case 14u: goto L_08AEC164;
    case 15u: goto L_08AEC180;
    case 16u: goto L_08AEC190;
    case 17u: goto L_08AEC1A8;
    case 18u: goto L_08AEC1B0;
    case 19u: goto L_08AEC1B8;
    case 20u: goto L_08AEC1C0;
    case 21u: goto L_08AEC1CC;
    case 22u: goto L_08AEC1DC;
    case 23u: goto L_08AEC1E4;
    case 24u: goto L_08AEC1EC;
    case 25u: goto L_08AEC208;
    case 26u: goto L_08AEC210;
    case 27u: goto L_08AEC218;
    case 28u: goto L_08AEC234;
    case 29u: goto L_08AEC23C;
    case 30u: goto L_08AEC244;
    case 31u: goto L_08AEC250;
    case 32u: goto L_08AEC270;
    case 33u: goto L_08AEC278;
    case 34u: goto L_08AEC294;
    case 35u: goto L_08AEC29C;
    case 36u: goto L_08AEC2A4;
    case 37u: goto L_08AEC2C8;
    case 38u: goto L_08AEC32C;
    case 39u: goto L_08AEC334;
    case 40u: goto L_08AEC344;
    case 41u: goto L_08AEC350;
    case 42u: goto L_08AEC35C;
    case 43u: goto L_08AEC36C;
    case 44u: goto L_08AEC374;
    case 45u: goto L_08AEC394;
    case 46u: goto L_08AEC3A8;
    case 47u: goto L_08AEC3B4;
    case 48u: goto L_08AEC3BC;
    case 49u: goto L_08AEC3C4;
    case 50u: goto L_08AEC3F0;
    case 51u: goto L_08AEC43C;
    case 52u: goto L_08AEC448;
    case 53u: goto L_08AEC450;
    case 54u: goto L_08AEC45C;
    case 55u: goto L_08AEC470;
    case 56u: goto L_08AEC478;
    case 57u: goto L_08AEC480;
    case 58u: goto L_08AEC488;
    case 59u: goto L_08AEC494;
    case 60u: goto L_08AEC4A0;
    case 61u: goto L_08AEC4B0;
    case 62u: goto L_08AEC4B4;
    case 63u: goto L_08AEC4D0;
    case 64u: goto L_08AEC4D8;
    case 65u: goto L_08AEC4E0;
    case 66u: goto L_08AEC4F0;
    case 67u: goto L_08AEC4FC;
    case 68u: goto L_08AEC50C;
    case 69u: goto L_08AEC510;
    case 70u: goto L_08AEC524;
    case 71u: goto L_08AEC52C;
    case 72u: goto L_08AEC534;
    case 73u: goto L_08AEC544;
    case 74u: goto L_08AEC550;
    case 75u: goto L_08AEC560;
    case 76u: goto L_08AEC568;
    case 77u: goto L_08AEC570;
    case 78u: goto L_08AEC578;
    case 79u: goto L_08AEC580;
    case 80u: goto L_08AEC590;
    case 81u: goto L_08AEC59C;
    case 82u: goto L_08AEC5AC;
    case 83u: goto L_08AEC5B4;
    case 84u: goto L_08AEC5BC;
    case 85u: goto L_08AEC5C4;
    case 86u: goto L_08AEC5CC;
    case 87u: goto L_08AEC5DC;
    case 88u: goto L_08AEC5E8;
    case 89u: goto L_08AEC5F8;
    case 90u: goto L_08AEC600;
    case 91u: goto L_08AEC608;
    case 92u: goto L_08AEC618;
    case 93u: goto L_08AEC624;
    case 94u: goto L_08AEC638;
    case 95u: goto L_08AEC640;
    case 96u: goto L_08AEC644;
    case 97u: goto L_08AEC660;
    case 98u: goto L_08AEC674;
    case 99u: goto L_08AEC680;
    case 100u: goto L_08AEC684;
    case 101u: goto L_08AEC68C;
    case 102u: goto L_08AEC6D0;
    case 103u: goto L_08AEC6F4;
    case 104u: goto L_08AEC74C;
    case 105u: goto L_08AEC768;
    case 106u: goto L_08AEC774;
    case 107u: goto L_08AEC77C;
    case 108u: goto L_08AEC788;
    case 109u: goto L_08AEC79C;
    case 110u: goto L_08AEC7A8;
    case 111u: goto L_08AEC7B0;
    case 112u: goto L_08AEC7BC;
    case 113u: goto L_08AEC7C4;
    case 114u: goto L_08AEC7D0;
    case 115u: goto L_08AEC7D8;
    case 116u: goto L_08AEC7E0;
    case 117u: goto L_08AEC7E8;
    case 118u: goto L_08AEC7F4;
    case 119u: goto L_08AEC7FC;
    case 120u: goto L_08AEC808;
    case 121u: goto L_08AEC820;
    case 122u: goto L_08AEC860;
    case 123u: goto L_08AEC8B4;
    case 124u: goto L_08AEC8C4;
    case 125u: goto L_08AEC8D4;
    case 126u: goto L_08AEC8E8;
    case 127u: goto L_08AEC90C;
    case 128u: goto L_08AEC914;
    case 129u: goto L_08AEC91C;
    case 130u: goto L_08AEC924;
    case 131u: goto L_08AEC930;
    case 132u: goto L_08AEC938;
    case 133u: goto L_08AEC940;
    case 134u: goto L_08AEC948;
    case 135u: goto L_08AEC950;
    case 136u: goto L_08AEC958;
    case 137u: goto L_08AEC960;
    case 138u: goto L_08AEC968;
    case 139u: goto L_08AEC970;
    case 140u: goto L_08AEC978;
    case 141u: goto L_08AEC984;
    case 142u: goto L_08AEC990;
    case 143u: goto L_08AEC99C;
    case 144u: goto L_08AEC9A4;
    case 145u: goto L_08AEC9B0;
    case 146u: goto L_08AEC9B8;
    case 147u: goto L_08AEC9C0;
    case 148u: goto L_08AEC9CC;
    case 149u: goto L_08AEC9D4;
    case 150u: goto L_08AEC9E0;
    case 151u: goto L_08AEC9E8;
    case 152u: goto L_08AEC9F0;
    case 153u: goto L_08AEC9F8;
    case 154u: goto L_08AECA00;
    case 155u: goto L_08AECA0C;
    case 156u: goto L_08AECA14;
    case 157u: goto L_08AECA1C;
    case 158u: goto L_08AECA24;
    case 159u: goto L_08AECA2C;
    case 160u: goto L_08AECA34;
    case 161u: goto L_08AECA4C;
    case 162u: goto L_08AECA50;
    case 163u: goto L_08AECA60;
    case 164u: goto L_08AECA64;
    case 165u: goto L_08AECA74;
    case 166u: goto L_08AECA7C;
    case 167u: goto L_08AECA84;
    case 168u: goto L_08AECA8C;
    case 169u: goto L_08AECA98;
    case 170u: goto L_08AECAA4;
    case 171u: goto L_08AECAB0;
    case 172u: goto L_08AECAB4;
    case 173u: goto L_08AECAC8;
    case 174u: goto L_08AECAD4;
    case 175u: goto L_08AECAE0;
    case 176u: goto L_08AECAF0;
    case 177u: goto L_08AECAF4;
    case 178u: goto L_08AECAF8;
    case 179u: goto L_08AECB1C;
    case 180u: goto L_08AECB78;
    case 181u: goto L_08AECB88;
    case 182u: goto L_08AECBC0;
    case 183u: goto L_08AECC18;
    case 184u: goto L_08AECC24;
    case 185u: goto L_08AECC64;
    case 186u: goto L_08AECC8C;
    case 187u: goto L_08AECC94;
    case 188u: goto L_08AECCA8;
    case 189u: goto L_08AECCB4;
    case 190u: goto L_08AECCCC;
    case 191u: goto L_08AECCD4;
    case 192u: goto L_08AECCE4;
    case 193u: goto L_08AECCF8;
    case 194u: goto L_08AECD10;
    case 195u: goto L_08AECD28;
    case 196u: goto L_08AECD3C;
    case 197u: goto L_08AECD40;
    case 198u: goto L_08AECD4C;
    case 199u: goto L_08AECD58;
    case 200u: goto L_08AECD60;
    case 201u: goto L_08AECD64;
    case 202u: goto L_08AECD6C;
    case 203u: goto L_08AECD7C;
    case 204u: goto L_08AECD80;
    case 205u: goto L_08AECD90;
    case 206u: goto L_08AECDA4;
    case 207u: goto L_08AECDA8;
    case 208u: goto L_08AECDB4;
    case 209u: goto L_08AECDC0;
    case 210u: goto L_08AECDC8;
    case 211u: goto L_08AECDCC;
    case 212u: goto L_08AECDD4;
    case 213u: goto L_08AECDE4;
    case 214u: goto L_08AECDE8;
    case 215u: goto L_08AECDF0;
    case 216u: goto L_08AECDF8;
    case 217u: goto L_08AECE08;
    case 218u: goto L_08AECE18;
    case 219u: goto L_08AECE20;
    case 220u: goto L_08AECE30;
    case 221u: goto L_08AECE3C;
    case 222u: goto L_08AECE44;
    case 223u: goto L_08AECE4C;
    case 224u: goto L_08AECE54;
    case 225u: goto L_08AECE64;
    case 226u: goto L_08AECE74;
    case 227u: goto L_08AECE7C;
    case 228u: goto L_08AECE80;
    case 229u: goto L_08AECE88;
    case 230u: goto L_08AECE98;
    case 231u: goto L_08AECEA8;
    case 232u: goto L_08AECEB0;
    case 233u: goto L_08AECEC0;
    case 234u: goto L_08AECECC;
    case 235u: goto L_08AECED4;
    case 236u: goto L_08AECEDC;
    case 237u: goto L_08AECEE4;
    case 238u: goto L_08AECEF4;
    case 239u: goto L_08AECF00;
    case 240u: goto L_08AECF04;
    case 241u: goto L_08AECF0C;
    case 242u: goto L_08AECF1C;
    case 243u: goto L_08AECF2C;
    case 244u: goto L_08AECF34;
    case 245u: goto L_08AECF44;
    case 246u: goto L_08AECF50;
    case 247u: goto L_08AECF58;
    case 248u: goto L_08AECF60;
    case 249u: goto L_08AECF68;
    case 250u: goto L_08AECF78;
    case 251u: goto L_08AECF88;
    case 252u: goto L_08AECF8C;
    case 253u: goto L_08AECF94;
    case 254u: goto L_08AECFA4;
    case 255u: goto L_08AECFB4;
    case 256u: goto L_08AECFBC;
    case 257u: goto L_08AECFCC;
    case 258u: goto L_08AECFD8;
    case 259u: goto L_08AECFE0;
    case 260u: goto L_08AECFE8;
    case 261u: goto L_08AECFF0;
    case 262u: goto L_08AED000;
    case 263u: goto L_08AED010;
    case 264u: goto L_08AED014;
    case 265u: goto L_08AED01C;
    case 266u: goto L_08AED02C;
    case 267u: goto L_08AED03C;
    case 268u: goto L_08AED044;
    case 269u: goto L_08AED054;
    case 270u: goto L_08AED060;
    case 271u: goto L_08AED068;
    case 272u: goto L_08AED070;
    case 273u: goto L_08AED078;
    case 274u: goto L_08AED088;
    case 275u: goto L_08AED094;
    case 276u: goto L_08AED098;
    case 277u: goto L_08AED0A0;
    case 278u: goto L_08AED0B0;
    case 279u: goto L_08AED0C0;
    case 280u: goto L_08AED0C8;
    case 281u: goto L_08AED0D8;
    case 282u: goto L_08AED0E4;
    case 283u: goto L_08AED0EC;
    case 284u: goto L_08AED0F4;
    case 285u: goto L_08AED0FC;
    case 286u: goto L_08AED10C;
    case 287u: goto L_08AED11C;
    case 288u: goto L_08AED120;
    case 289u: goto L_08AED128;
    case 290u: goto L_08AED138;
    case 291u: goto L_08AED148;
    case 292u: goto L_08AED150;
    case 293u: goto L_08AED160;
    case 294u: goto L_08AED16C;
    case 295u: goto L_08AED174;
    case 296u: goto L_08AED17C;
    case 297u: goto L_08AED184;
    case 298u: goto L_08AED194;
    case 299u: goto L_08AED1A4;
    case 300u: goto L_08AED1A8;
    case 301u: goto L_08AED1B0;
    case 302u: goto L_08AED1BC;
    case 303u: goto L_08AED25C;
    case 304u: goto L_08AED270;
    case 305u: goto L_08AED288;
    case 306u: goto L_08AED2C4;
    case 307u: goto L_08AED2EC;
    case 308u: goto L_08AED2F8;
    case 309u: goto L_08AED308;
    case 310u: goto L_08AED35C;
    case 311u: goto L_08AED370;
    case 312u: goto L_08AED388;
    case 313u: goto L_08AED3C4;
    case 314u: goto L_08AED3EC;
    case 315u: goto L_08AED3F8;
    case 316u: goto L_08AED408;
    case 317u: goto L_08AED40C;
    case 318u: goto L_08AED434;
    case 319u: goto L_08AED45C;
    case 320u: goto L_08AED494;
    case 321u: goto L_08AED4A8;
    case 322u: goto L_08AED4B8;
    case 323u: goto L_08AED4C8;
    case 324u: goto L_08AED4EC;
    case 325u: goto L_08AED544;
    case 326u: goto L_08AED54C;
    case 327u: goto L_08AED554;
    case 328u: goto L_08AED578;
    case 329u: goto L_08AED580;
    case 330u: goto L_08AED584;
    case 331u: goto L_08AED5AC;
    case 332u: goto L_08AED5B4;
    case 333u: goto L_08AED5C0;
    case 334u: goto L_08AED5CC;
    case 335u: goto L_08AED5E4;
    case 336u: goto L_08AED5EC;
    case 337u: goto L_08AED5F4;
    case 338u: goto L_08AED5FC;
    case 339u: goto L_08AED604;
    case 340u: goto L_08AED62C;
    case 341u: goto L_08AED634;
    case 342u: goto L_08AED63C;
    case 343u: goto L_08AED644;
    case 344u: goto L_08AED64C;
    case 345u: goto L_08AED658;
    case 346u: goto L_08AED65C;
    case 347u: goto L_08AED660;
    case 348u: goto L_08AED680;
    case 349u: goto L_08AED6D4;
    case 350u: goto L_08AED6E8;
    case 351u: goto L_08AED708;
    case 352u: goto L_08AED728;
    case 353u: goto L_08AED748;
    case 354u: goto L_08AED754;
    case 355u: goto L_08AED768;
    case 356u: goto L_08AED774;
    case 357u: goto L_08AED77C;
    case 358u: goto L_08AED784;
    case 359u: goto L_08AED78C;
    case 360u: goto L_08AED798;
    case 361u: goto L_08AED7A0;
    case 362u: goto L_08AED7AC;
    case 363u: goto L_08AED7BC;
    case 364u: goto L_08AED7F4;
    case 365u: goto L_08AED7FC;
    case 366u: goto L_08AED800;
    case 367u: goto L_08AED814;
    case 368u: goto L_08AED828;
    case 369u: goto L_08AED87C;
    case 370u: goto L_08AED8DC;
    case 371u: goto L_08AED8E8;
    case 372u: goto L_08AED8F8;
    case 373u: goto L_08AED910;
    case 374u: goto L_08AED918;
    case 375u: goto L_08AED924;
    case 376u: goto L_08AED92C;
    case 377u: goto L_08AED930;
    case 378u: goto L_08AED93C;
    case 379u: goto L_08AED958;
    case 380u: goto L_08AED960;
    case 381u: goto L_08AED968;
    case 382u: goto L_08AED96C;
    case 383u: goto L_08AED980;
    case 384u: goto L_08AED994;
    case 385u: goto L_08AED99C;
    case 386u: goto L_08AED9B0;
    case 387u: goto L_08AED9BC;
    case 388u: goto L_08AED9C4;
    case 389u: goto L_08AED9D8;
    case 390u: goto L_08AEDA24;
    case 391u: goto L_08AEDA30;
    case 392u: goto L_08AEDA38;
    case 393u: goto L_08AEDA40;
    case 394u: goto L_08AEDA50;
    case 395u: goto L_08AEDA5C;
    case 396u: goto L_08AEDA64;
    case 397u: goto L_08AEDA70;
    case 398u: goto L_08AEDA7C;
    case 399u: goto L_08AEDA90;
    case 400u: goto L_08AEDA98;
    case 401u: goto L_08AEDAA0;
    case 402u: goto L_08AEDAAC;
    case 403u: goto L_08AEDAB4;
    case 404u: goto L_08AEDABC;
    case 405u: goto L_08AEDAC8;
    case 406u: goto L_08AEDAD0;
    case 407u: goto L_08AEDAD8;
    case 408u: goto L_08AEDAE0;
    case 409u: goto L_08AEDAE8;
    case 410u: goto L_08AEDAF0;
    case 411u: goto L_08AEDAF8;
    case 412u: goto L_08AEDB00;
    case 413u: goto L_08AEDB14;
    case 414u: goto L_08AEDB20;
    case 415u: goto L_08AEDB28;
    case 416u: goto L_08AEDB38;
    case 417u: goto L_08AEDB40;
    case 418u: goto L_08AEDB54;
    case 419u: goto L_08AEDB60;
    case 420u: goto L_08AEDB94;
    case 421u: goto L_08AEDBA4;
    case 422u: goto L_08AEDBA8;
    case 423u: goto L_08AEDBC8;
    case 424u: goto L_08AEDBE4;
    case 425u: goto L_08AEDBF0;
    case 426u: goto L_08AEDBF8;
    case 427u: goto L_08AEDBFC;
    case 428u: goto L_08AEDC0C;
    case 429u: goto L_08AEDC20;
    case 430u: goto L_08AEDC30;
    case 431u: goto L_08AEDC48;
    case 432u: goto L_08AEDC54;
    case 433u: goto L_08AEDC6C;
    case 434u: goto L_08AEDC80;
    case 435u: goto L_08AEDCD8;
    case 436u: goto L_08AEDCE8;
    case 437u: goto L_08AEDCF0;
    case 438u: goto L_08AEDD04;
    case 439u: goto L_08AEDD08;
    case 440u: goto L_08AEDD14;
    case 441u: goto L_08AEDD50;
    case 442u: goto L_08AEDD60;
    case 443u: goto L_08AEDD74;
    case 444u: goto L_08AEDD7C;
    case 445u: goto L_08AEDD84;
    case 446u: goto L_08AEDD8C;
    case 447u: goto L_08AEDD94;
    case 448u: goto L_08AEDD9C;
    case 449u: goto L_08AEDDA8;
    case 450u: goto L_08AEDDB4;
    case 451u: goto L_08AEDDC0;
    case 452u: goto L_08AEDDC4;
    case 453u: goto L_08AEDDD0;
    case 454u: goto L_08AEDDDC;
    case 455u: goto L_08AEDDE8;
    case 456u: goto L_08AEDDF4;
    case 457u: goto L_08AEDDF8;
    case 458u: goto L_08AEDE04;
    case 459u: goto L_08AEDE10;
    case 460u: goto L_08AEDE1C;
    case 461u: goto L_08AEDE28;
    case 462u: goto L_08AEDE2C;
    case 463u: goto L_08AEDE38;
    case 464u: goto L_08AEDE44;
    case 465u: goto L_08AEDE50;
    case 466u: goto L_08AEDE5C;
    case 467u: goto L_08AEDE60;
    case 468u: goto L_08AEDE78;
    case 469u: goto L_08AEDE84;
    case 470u: goto L_08AEDE90;
    case 471u: goto L_08AEDE9C;
    case 472u: goto L_08AEDEA0;
    case 473u: goto L_08AEDEB8;
    case 474u: goto L_08AEDEC4;
    case 475u: goto L_08AEDED0;
    case 476u: goto L_08AEDEE0;
    case 477u: goto L_08AEDEE4;
    case 478u: goto L_08AEDEEC;
    case 479u: goto L_08AEDEF4;
    case 480u: goto L_08AEDF08;
    case 481u: goto L_08AEDF10;
    case 482u: goto L_08AEDF38;
    case 483u: goto L_08AEDF74;
    case 484u: goto L_08AEDF88;
    case 485u: goto L_08AEDFA4;
    case 486u: goto L_08AEDFAC;
    case 487u: goto L_08AEDFC0;
    case 488u: goto L_08AEDFE4;
    case 489u: goto L_08AEDFEC;
    case 490u: goto L_08AEDFF4;
    case 491u: goto L_08AEE008;
    case 492u: goto L_08AEE02C;
    case 493u: goto L_08AEE034;
    case 494u: goto L_08AEE040;
    case 495u: goto L_08AEE054;
    case 496u: goto L_08AEE064;
    case 497u: goto L_08AEE070;
    case 498u: goto L_08AEE0B0;
    case 499u: goto L_08AEE0C0;
    case 500u: goto L_08AEE0CC;
    case 501u: goto L_08AEE118;
    case 502u: goto L_08AEE124;
    case 503u: goto L_08AEE138;
    case 504u: goto L_08AEE148;
    case 505u: goto L_08AEE154;
    case 506u: goto L_08AEE194;
    case 507u: goto L_08AEE1A4;
    case 508u: goto L_08AEE1B8;
    case 509u: goto L_08AEE1FC;
    case 510u: goto L_08AEE208;
    case 511u: goto L_08AEE214;
    case 512u: goto L_08AEE228;
    case 513u: goto L_08AEE234;
    case 514u: goto L_08AEE23C;
    case 515u: goto L_08AEE24C;
    case 516u: goto L_08AEE258;
    case 517u: goto L_08AEE298;
    case 518u: goto L_08AEE2A0;
    case 519u: goto L_08AEE2A8;
    case 520u: goto L_08AEE2C4;
    case 521u: goto L_08AEE2D0;
    case 522u: goto L_08AEE300;
    case 523u: goto L_08AEE308;
    case 524u: goto L_08AEE354;
    case 525u: goto L_08AEE368;
    case 526u: goto L_08AEE3DC;
    case 527u: goto L_08AEE408;
    case 528u: goto L_08AEE414;
    case 529u: goto L_08AEE424;
    case 530u: goto L_08AEE428;
    case 531u: goto L_08AEE460;
    case 532u: goto L_08AEE480;
    case 533u: goto L_08AEE4CC;
    case 534u: goto L_08AEE500;
    case 535u: goto L_08AEE538;
    case 536u: goto L_08AEE564;
    case 537u: goto L_08AEE570;
    case 538u: goto L_08AEE584;
    case 539u: goto L_08AEE588;
    case 540u: goto L_08AEE5C0;
    case 541u: goto L_08AEE5E0;
    case 542u: goto L_08AEE62C;
    case 543u: goto L_08AEE674;
    case 544u: goto L_08AEE6C0;
    case 545u: goto L_08AEE6EC;
    case 546u: goto L_08AEE6F8;
    case 547u: goto L_08AEE70C;
    case 548u: goto L_08AEE710;
    case 549u: goto L_08AEE748;
    case 550u: goto L_08AEE768;
    case 551u: goto L_08AEE788;
    case 552u: goto L_08AEE7D4;
    case 553u: goto L_08AEE7DC;
    case 554u: goto L_08AEE82C;
    case 555u: goto L_08AEE87C;
    case 556u: goto L_08AEE88C;
    case 557u: goto L_08AEE900;
    case 558u: goto L_08AEE940;
    case 559u: goto L_08AEE948;
    case 560u: goto L_08AEE984;
    case 561u: goto L_08AEE994;
    case 562u: goto L_08AEE9D4;
    case 563u: goto L_08AEE9F0;
    case 564u: goto L_08AEEA10;
    case 565u: goto L_08AEEA48;
    case 566u: goto L_08AEEA58;
    case 567u: goto L_08AEEA60;
    case 568u: goto L_08AEEA68;
    case 569u: goto L_08AEEA80;
    case 570u: goto L_08AEEA8C;
    case 571u: goto L_08AEEA94;
    case 572u: goto L_08AEEAC4;
    case 573u: goto L_08AEEAD4;
    case 574u: goto L_08AEEAEC;
    case 575u: goto L_08AEEB90;
    case 576u: goto L_08AEEBB0;
    case 577u: goto L_08AEEBE8;
    case 578u: goto L_08AEEC20;
    case 579u: goto L_08AEEC28;
    case 580u: goto L_08AEEC30;
    case 581u: goto L_08AEEC7C;
    case 582u: goto L_08AEEC98;
    case 583u: goto L_08AEECB0;
    case 584u: goto L_08AEECC0;
    case 585u: goto L_08AEECF4;
    case 586u: goto L_08AEED2C;
    case 587u: goto L_08AEED50;
    case 588u: goto L_08AEED80;
    case 589u: goto L_08AEED88;
    case 590u: goto L_08AEED90;
    case 591u: goto L_08AEEDDC;
    case 592u: goto L_08AEEDE4;
    case 593u: goto L_08AEEE2C;
    case 594u: goto L_08AEEE50;
    case 595u: goto L_08AEEE74;
    case 596u: goto L_08AEEE9C;
    case 597u: goto L_08AEEED0;
    case 598u: goto L_08AEEED8;
    case 599u: goto L_08AEEEE0;
    case 600u: goto L_08AEEEF8;
    case 601u: goto L_08AEEF58;
    case 602u: goto L_08AEEF68;
    case 603u: goto L_08AEEF70;
    case 604u: goto L_08AEEF78;
    case 605u: goto L_08AEEF80;
    case 606u: goto L_08AEEF84;
    case 607u: goto L_08AEEF8C;
    case 608u: goto L_08AEEFB8;
    case 609u: goto L_08AEEFC0;
    case 610u: goto L_08AEEFC8;
    case 611u: goto L_08AEF010;
    case 612u: goto L_08AEF028;
    case 613u: goto L_08AEF0D8;
    case 614u: goto L_08AEF0F8;
    case 615u: goto L_08AEF10C;
    case 616u: goto L_08AEF114;
    case 617u: goto L_08AEF11C;
    case 618u: goto L_08AEF124;
    case 619u: goto L_08AEF12C;
    case 620u: goto L_08AEF13C;
    case 621u: goto L_08AEF144;
    case 622u: goto L_08AEF14C;
    case 623u: goto L_08AEF154;
    case 624u: goto L_08AEF15C;
    case 625u: goto L_08AEF164;
    case 626u: goto L_08AEF16C;
    case 627u: goto L_08AEF174;
    case 628u: goto L_08AEF17C;
    case 629u: goto L_08AEF184;
    case 630u: goto L_08AEF18C;
    case 631u: goto L_08AEF194;
    case 632u: goto L_08AEF19C;
    case 633u: goto L_08AEF1A4;
    case 634u: goto L_08AEF1AC;
    case 635u: goto L_08AEF1B4;
    case 636u: goto L_08AEF1BC;
    case 637u: goto L_08AEF1C4;
    case 638u: goto L_08AEF1D0;
    case 639u: goto L_08AEF1D8;
    case 640u: goto L_08AEF1E0;
    case 641u: goto L_08AEF1EC;
    case 642u: goto L_08AEF1F4;
    case 643u: goto L_08AEF20C;
    case 644u: goto L_08AEF214;
    case 645u: goto L_08AEF21C;
    case 646u: goto L_08AEF224;
    case 647u: goto L_08AEF22C;
    case 648u: goto L_08AEF234;
    case 649u: goto L_08AEF23C;
    case 650u: goto L_08AEF244;
    case 651u: goto L_08AEF24C;
    case 652u: goto L_08AEF254;
    case 653u: goto L_08AEF260;
    case 654u: goto L_08AEF268;
    case 655u: goto L_08AEF270;
    case 656u: goto L_08AEF278;
    case 657u: goto L_08AEF284;
    case 658u: goto L_08AEF28C;
    case 659u: goto L_08AEF294;
    case 660u: goto L_08AEF29C;
    case 661u: goto L_08AEF2A8;
    case 662u: goto L_08AEF2B0;
    case 663u: goto L_08AEF2B4;
    case 664u: goto L_08AEF2C4;
    case 665u: goto L_08AEF2F0;
    case 666u: goto L_08AEF2FC;
    case 667u: goto L_08AEF304;
    case 668u: goto L_08AEF308;
    case 669u: goto L_08AEF31C;
    case 670u: goto L_08AEF328;
    case 671u: goto L_08AEF330;
    case 672u: goto L_08AEF334;
    case 673u: goto L_08AEF340;
    case 674u: goto L_08AEF364;
    case 675u: goto L_08AEF36C;
    case 676u: goto L_08AEF38C;
    case 677u: goto L_08AEF398;
    case 678u: goto L_08AEF3B0;
    case 679u: goto L_08AEF3B4;
    case 680u: goto L_08AEF3D0;
    case 681u: goto L_08AEF3FC;
    case 682u: goto L_08AEF408;
    case 683u: goto L_08AEF414;
    case 684u: goto L_08AEF41C;
    case 685u: goto L_08AEF420;
    case 686u: goto L_08AEF424;
    case 687u: goto L_08AEF43C;
    case 688u: goto L_08AEF448;
    case 689u: goto L_08AEF450;
    case 690u: goto L_08AEF454;
    case 691u: goto L_08AEF460;
    case 692u: goto L_08AEF480;
    case 693u: goto L_08AEF498;
    case 694u: goto L_08AEF4BC;
    case 695u: goto L_08AEF4E8;
    case 696u: goto L_08AEF4F4;
    case 697u: goto L_08AEF500;
    case 698u: goto L_08AEF508;
    case 699u: goto L_08AEF50C;
    case 700u: goto L_08AEF510;
    case 701u: goto L_08AEF528;
    case 702u: goto L_08AEF534;
    case 703u: goto L_08AEF53C;
    case 704u: goto L_08AEF540;
    case 705u: goto L_08AEF54C;
    case 706u: goto L_08AEF56C;
    case 707u: goto L_08AEF580;
    case 708u: goto L_08AEF5A4;
    case 709u: goto L_08AEF5D0;
    case 710u: goto L_08AEF5DC;
    case 711u: goto L_08AEF5E8;
    case 712u: goto L_08AEF5F0;
    case 713u: goto L_08AEF5F4;
    case 714u: goto L_08AEF5F8;
    case 715u: goto L_08AEF610;
    case 716u: goto L_08AEF61C;
    case 717u: goto L_08AEF624;
    case 718u: goto L_08AEF628;
    case 719u: goto L_08AEF634;
    case 720u: goto L_08AEF654;
    case 721u: goto L_08AEF670;
    case 722u: goto L_08AEF694;
    case 723u: goto L_08AEF6C0;
    case 724u: goto L_08AEF6CC;
    case 725u: goto L_08AEF6D8;
    case 726u: goto L_08AEF6E0;
    case 727u: goto L_08AEF6E4;
    case 728u: goto L_08AEF6E8;
    case 729u: goto L_08AEF700;
    case 730u: goto L_08AEF70C;
    case 731u: goto L_08AEF714;
    case 732u: goto L_08AEF718;
    case 733u: goto L_08AEF724;
    case 734u: goto L_08AEF744;
    case 735u: goto L_08AEF758;
    case 736u: goto L_08AEF77C;
    case 737u: goto L_08AEF78C;
    case 738u: goto L_08AEF79C;
    case 739u: goto L_08AEF7C8;
    case 740u: goto L_08AEF7D4;
    case 741u: goto L_08AEF7E0;
    case 742u: goto L_08AEF7E8;
    case 743u: goto L_08AEF7EC;
    case 744u: goto L_08AEF7F0;
    case 745u: goto L_08AEF808;
    case 746u: goto L_08AEF814;
    case 747u: goto L_08AEF81C;
    case 748u: goto L_08AEF820;
    case 749u: goto L_08AEF82C;
    case 750u: goto L_08AEF84C;
    case 751u: goto L_08AEF880;
    case 752u: goto L_08AEF8A4;
    case 753u: goto L_08AEF8D0;
    case 754u: goto L_08AEF8DC;
    case 755u: goto L_08AEF8E8;
    case 756u: goto L_08AEF8F0;
    case 757u: goto L_08AEF8F4;
    case 758u: goto L_08AEF8F8;
    case 759u: goto L_08AEF910;
    case 760u: goto L_08AEF91C;
    case 761u: goto L_08AEF924;
    case 762u: goto L_08AEF928;
    case 763u: goto L_08AEF934;
    case 764u: goto L_08AEF954;
    case 765u: goto L_08AEF984;
    case 766u: goto L_08AEF9A8;
    case 767u: goto L_08AEF9D4;
    case 768u: goto L_08AEF9E0;
    case 769u: goto L_08AEF9EC;
    case 770u: goto L_08AEF9F4;
    case 771u: goto L_08AEF9F8;
    case 772u: goto L_08AEF9FC;
    case 773u: goto L_08AEFA14;
    case 774u: goto L_08AEFA20;
    case 775u: goto L_08AEFA28;
    case 776u: goto L_08AEFA2C;
    case 777u: goto L_08AEFA38;
    case 778u: goto L_08AEFA58;
    case 779u: goto L_08AEFA90;
    case 780u: goto L_08AEFAB4;
    case 781u: goto L_08AEFAE0;
    case 782u: goto L_08AEFAEC;
    case 783u: goto L_08AEFAF8;
    case 784u: goto L_08AEFB00;
    case 785u: goto L_08AEFB04;
    case 786u: goto L_08AEFB08;
    case 787u: goto L_08AEFB20;
    case 788u: goto L_08AEFB2C;
    case 789u: goto L_08AEFB34;
    case 790u: goto L_08AEFB38;
    case 791u: goto L_08AEFB44;
    case 792u: goto L_08AEFB64;
    case 793u: goto L_08AEFB94;
    case 794u: goto L_08AEFBB8;
    case 795u: goto L_08AEFBE4;
    case 796u: goto L_08AEFBF0;
    case 797u: goto L_08AEFBFC;
    case 798u: goto L_08AEFC04;
    case 799u: goto L_08AEFC08;
    case 800u: goto L_08AEFC0C;
    case 801u: goto L_08AEFC24;
    case 802u: goto L_08AEFC30;
    case 803u: goto L_08AEFC38;
    case 804u: goto L_08AEFC3C;
    case 805u: goto L_08AEFC48;
    case 806u: goto L_08AEFC68;
    case 807u: goto L_08AEFC80;
    case 808u: goto L_08AEFCA4;
    case 809u: goto L_08AEFCD0;
    case 810u: goto L_08AEFCDC;
    case 811u: goto L_08AEFCE8;
    case 812u: goto L_08AEFCF0;
    case 813u: goto L_08AEFCF4;
    case 814u: goto L_08AEFCF8;
    case 815u: goto L_08AEFD10;
    case 816u: goto L_08AEFD1C;
    case 817u: goto L_08AEFD24;
    case 818u: goto L_08AEFD28;
    case 819u: goto L_08AEFD34;
    case 820u: goto L_08AEFD54;
    case 821u: goto L_08AEFD88;
    case 822u: goto L_08AEFDAC;
    case 823u: goto L_08AEFDDC;
    case 824u: goto L_08AEFDF8;
    case 825u: goto L_08AEFE00;
    case 826u: goto L_08AEFE1C;
    case 827u: goto L_08AEFE48;
    case 828u: goto L_08AEFE54;
    case 829u: goto L_08AEFE60;
    case 830u: goto L_08AEFE68;
    case 831u: goto L_08AEFE6C;
    case 832u: goto L_08AEFE70;
    case 833u: goto L_08AEFE88;
    case 834u: goto L_08AEFE94;
    case 835u: goto L_08AEFE9C;
    case 836u: goto L_08AEFEA0;
    case 837u: goto L_08AEFEAC;
    case 838u: goto L_08AEFECC;
    case 839u: goto L_08AEFEFC;
    case 840u: goto L_08AEFF20;
    case 841u: goto L_08AEFF4C;
    case 842u: goto L_08AEFF58;
    case 843u: goto L_08AEFF64;
    case 844u: goto L_08AEFF6C;
    case 845u: goto L_08AEFF70;
    case 846u: goto L_08AEFF74;
    case 847u: goto L_08AEFF8C;
    case 848u: goto L_08AEFF98;
    case 849u: goto L_08AEFFA0;
    case 850u: goto L_08AEFFA4;
    case 851u: goto L_08AEFFB0;
    case 852u: goto L_08AEFFD0;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AEC000:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08AEC00Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEC00Cu) goto L_08AEC00C;
    return;
L_08AEC00C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08AEC01Cu);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0118_entry, 118u, 192u, 0x089DD30Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC01Cu) goto L_08AEC01C;
    return;
L_08AEC01C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEC044u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08AEC044u) goto L_08AEC044;
    return;
L_08AEC044:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEC064:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[31]);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08AEC0AC;
      }
      goto L_08AEC0A0;
    }
L_08AEC0A0:
    ctx.gpr[31] = (0x08AEC0A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 227u, 0x08AD0EC4u>(ctx, &aot_mem) && ctx.pc == 0x08AEC0A8u) goto L_08AEC0A8;
    return;
L_08AEC0A8:
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[0];
    goto L_08AEC0AC;
L_08AEC0AC:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2049));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 11u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AEC0EC;
      }
      goto L_08AEC0DC;
    }
L_08AEC0DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AEC138;
      }
      goto L_08AEC0EC;
    }
L_08AEC0EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AEC114u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEC114u) goto L_08AEC114;
    return;
L_08AEC114:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEC130u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 424u, 0x0886A030u>(ctx, &aot_mem) && ctx.pc == 0x08AEC130u) goto L_08AEC130;
    return;
L_08AEC130:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC2A4;
      }
      goto L_08AEC138;
    }
L_08AEC138:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AEC164u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AEC164u) goto L_08AEC164;
    return;
L_08AEC164:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEC180u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 424u, 0x0886A030u>(ctx, &aot_mem) && ctx.pc == 0x08AEC180u) goto L_08AEC180;
    return;
L_08AEC180:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(533))))));
    ctx.gpr[4] = (ctx.gpr[17] < static_cast<std::uint32_t>(23) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC2A4;
      }
      goto L_08AEC190;
    }
L_08AEC190:
    ctx.gpr[17] = (ctx.gpr[17] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[17]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(18096)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEC1A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC2A4;
      }
      goto L_08AEC1B0;
    }
L_08AEC1B0:
    ctx.gpr[31] = (0x08AEC1B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 405u, 0x08B41A74u>(ctx, &aot_mem) && ctx.pc == 0x08AEC1B8u) goto L_08AEC1B8;
    return;
L_08AEC1B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC2A4;
      }
      goto L_08AEC1C0;
    }
L_08AEC1C0:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08AEC1CCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC1CCu) goto L_08AEC1CC;
    return;
L_08AEC1CC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEC1DCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 422u, 0x08B41D4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC1DCu) goto L_08AEC1DC;
    return;
L_08AEC1DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC2A4;
      }
      goto L_08AEC1E4;
    }
L_08AEC1E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC2A4;
      }
      goto L_08AEC1EC;
    }
L_08AEC1EC:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(448));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEC208u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 422u, 0x08B41D4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC208u) goto L_08AEC208;
    return;
L_08AEC208:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC2A4;
      }
      goto L_08AEC210;
    }
L_08AEC210:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC2A4;
      }
      goto L_08AEC218;
    }
L_08AEC218:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(448));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEC234u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 422u, 0x08B41D4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC234u) goto L_08AEC234;
    return;
L_08AEC234:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC2A4;
      }
      goto L_08AEC23C;
    }
L_08AEC23C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC2A4;
      }
      goto L_08AEC244;
    }
L_08AEC244:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(440)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC278;
      }
      goto L_08AEC250;
    }
L_08AEC250:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(440)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEC270u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 422u, 0x08B41D4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC270u) goto L_08AEC270;
    return;
L_08AEC270:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC294;
      }
      goto L_08AEC278;
    }
L_08AEC278:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(448));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEC294u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 422u, 0x08B41D4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC294u) goto L_08AEC294;
    return;
L_08AEC294:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC2A4;
      }
      goto L_08AEC29C;
    }
L_08AEC29C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC2A4;
      }
      goto L_08AEC2A4;
    }
L_08AEC2A4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEC2C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[31]);
    ctx.gpr[23] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[30] = (ctx.gpr[23] + static_cast<std::uint32_t>(16));
    ctx.gpr[21] = (2236u << 16u);
    ctx.gpr[22] = (ctx.gpr[21] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AEC32Cu);
    ctx.gpr[7] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC32Cu) goto L_08AEC32C;
    return;
L_08AEC32C:
    ctx.gpr[31] = (0x08AEC334u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    goto L_08AECDF8;
L_08AEC334:
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-497));
      if (branch_taken) {
          goto L_08AEC478;
      }
      goto L_08AEC344;
    }
L_08AEC344:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AEC350u);
    ctx.gpr[4] = (0u | 1184u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEC350u) goto L_08AEC350;
    return;
L_08AEC350:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[16] == 0u) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
        goto L_08AEC374;
    }
    goto L_08AEC35C;
L_08AEC35C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEC36Cu);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0039_entry, 39u, 689u, 0x088A2F88u>(ctx, &aot_mem) && ctx.pc == 0x08AEC36Cu) goto L_08AEC36C;
    return;
L_08AEC36C:
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_08AEC374;
L_08AEC374:
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(4)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(8)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(12)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[12])) && ctx.fpr[20] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (50042u << 16u);
      if (branch_taken) {
          goto L_08AEC3A8;
      }
      goto L_08AEC394;
    }
L_08AEC394:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-497));
      if (branch_taken) {
          goto L_08AEC3BC;
      }
      goto L_08AEC3A8;
    }
L_08AEC3A8:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08AEC3B4u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08AEC3B4u) goto L_08AEC3B4;
    return;
L_08AEC3B4:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-497));
    goto L_08AEC3BC;
L_08AEC3BC:
    ctx.gpr[31] = (0x08AEC3C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 227u, 0x08AD0EC4u>(ctx, &aot_mem) && ctx.pc == 0x08AEC3C4u) goto L_08AEC3C4;
    return;
L_08AEC3C4:
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEC3F0u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 424u, 0x0886A030u>(ctx, &aot_mem) && ctx.pc == 0x08AEC3F0u) goto L_08AEC3F0;
    return;
L_08AEC3F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(534), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 20u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC448;
      }
      goto L_08AEC43C;
    }
L_08AEC43C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] | 2048u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    goto L_08AEC448;
L_08AEC448:
    ctx.gpr[31] = (0x08AEC450u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC450u) goto L_08AEC450;
    return;
L_08AEC450:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08AEC45Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 199u, 0x08B6D008u>(ctx, &aot_mem) && ctx.pc == 0x08AEC45Cu) goto L_08AEC45C;
    return;
L_08AEC45C:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08AEC470u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08AEC470u) goto L_08AEC470;
    return;
L_08AEC470:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC79C;
      }
      goto L_08AEC478;
    }
L_08AEC478:
    ctx.gpr[31] = (0x08AEC480u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    goto L_08AED01C;
L_08AEC480:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC4D0;
      }
      goto L_08AEC488;
    }
L_08AEC488:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x08AEC494u);
    ctx.gpr[4] = (0u | 1584u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEC494u) goto L_08AEC494;
    return;
L_08AEC494:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC4B4;
      }
      goto L_08AEC4A0;
    }
L_08AEC4A0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEC4B0u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 627u, 0x08A5AB90u>(ctx, &aot_mem) && ctx.pc == 0x08AEC4B0u) goto L_08AEC4B0;
    return;
L_08AEC4B0:
    ctx.gpr[20] = (ctx.gpr[16] | 0u);
    goto L_08AEC4B4;
L_08AEC4B4:
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08AEC644;
      }
      goto L_08AEC4D0;
    }
L_08AEC4D0:
    ctx.gpr[31] = (0x08AEC4D8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    goto L_08AED0A0;
L_08AEC4D8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC524;
      }
      goto L_08AEC4E0;
    }
L_08AEC4E0:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x08AEC4F0u);
    ctx.gpr[4] = (0u | 1632u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEC4F0u) goto L_08AEC4F0;
    return;
L_08AEC4F0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC510;
      }
      goto L_08AEC4FC;
    }
L_08AEC4FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEC50Cu);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0089_entry, 89u, 348u, 0x08969980u>(ctx, &aot_mem) && ctx.pc == 0x08AEC50Cu) goto L_08AEC50C;
    return;
L_08AEC50C:
    ctx.gpr[20] = (ctx.gpr[16] | 0u);
    goto L_08AEC510;
L_08AEC510:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AEC640;
      }
      goto L_08AEC524;
    }
L_08AEC524:
    ctx.gpr[31] = (0x08AEC52Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    goto L_08AED128;
L_08AEC52C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC570;
      }
      goto L_08AEC534;
    }
L_08AEC534:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AEC544u);
    ctx.gpr[4] = (0u | 1984u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEC544u) goto L_08AEC544;
    return;
L_08AEC544:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AEC568;
      }
      goto L_08AEC550;
    }
L_08AEC550:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEC560u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0197_entry, 197u, 469u, 0x08B19DA8u>(ctx, &aot_mem) && ctx.pc == 0x08AEC560u) goto L_08AEC560;
    return;
L_08AEC560:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    goto L_08AEC568;
L_08AEC568:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08AEC644;
      }
      goto L_08AEC570;
    }
L_08AEC570:
    ctx.gpr[31] = (0x08AEC578u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    goto L_08AECF0C;
L_08AEC578:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC5BC;
      }
      goto L_08AEC580;
    }
L_08AEC580:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AEC590u);
    ctx.gpr[4] = (0u | 2080u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEC590u) goto L_08AEC590;
    return;
L_08AEC590:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AEC5B4;
      }
      goto L_08AEC59C;
    }
L_08AEC59C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEC5ACu);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 258u, 0x089EDCE0u>(ctx, &aot_mem) && ctx.pc == 0x08AEC5ACu) goto L_08AEC5AC;
    return;
L_08AEC5AC:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    goto L_08AEC5B4;
L_08AEC5B4:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08AEC644;
      }
      goto L_08AEC5BC;
    }
L_08AEC5BC:
    ctx.gpr[31] = (0x08AEC5C4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    goto L_08AECF94;
L_08AEC5C4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC608;
      }
      goto L_08AEC5CC;
    }
L_08AEC5CC:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AEC5DCu);
    ctx.gpr[4] = (0u | 2064u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEC5DCu) goto L_08AEC5DC;
    return;
L_08AEC5DC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AEC600;
      }
      goto L_08AEC5E8;
    }
L_08AEC5E8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEC5F8u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 301u, 0x089D9A48u>(ctx, &aot_mem) && ctx.pc == 0x08AEC5F8u) goto L_08AEC5F8;
    return;
L_08AEC5F8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    goto L_08AEC600;
L_08AEC600:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08AEC644;
      }
      goto L_08AEC608;
    }
L_08AEC608:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AEC618u);
    ctx.gpr[4] = (0u | 1920u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEC618u) goto L_08AEC618;
    return;
L_08AEC618:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AEC640;
      }
      goto L_08AEC624;
    }
L_08AEC624:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AEC638u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0012_entry, 12u, 92u, 0x08834A84u>(ctx, &aot_mem) && ctx.pc == 0x08AEC638u) goto L_08AEC638;
    return;
L_08AEC638:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    goto L_08AEC640;
L_08AEC640:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_08AEC644;
L_08AEC644:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(4)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(8)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(12)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[24]) || std::isnan(ctx.fpr[12])) && ctx.fpr[24] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (50042u << 16u);
      if (branch_taken) {
          goto L_08AEC674;
      }
      goto L_08AEC660;
    }
L_08AEC660:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[24] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AEC684;
      }
      goto L_08AEC674;
    }
L_08AEC674:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08AEC680u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08AEC680u) goto L_08AEC680;
    return;
L_08AEC680:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08AEC684;
L_08AEC684:
    ctx.gpr[31] = (0x08AEC68Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 227u, 0x08AD0EC4u>(ctx, &aot_mem) && ctx.pc == 0x08AEC68Cu) goto L_08AEC68C;
    return;
L_08AEC68C:
    ctx.fpr[12] = ctx.fpr[24] + ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEC6D0u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 424u, 0x0886A030u>(ctx, &aot_mem) && ctx.pc == 0x08AEC6D0u) goto L_08AEC6D0;
    return;
L_08AEC6D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AEC6F4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 405u, 0x08B41A74u>(ctx, &aot_mem) && ctx.pc == 0x08AEC6F4u) goto L_08AEC6F4;
    return;
L_08AEC6F4:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(534), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(532), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 9u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (16656u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(439), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(433), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(427), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(421), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[31] = (0x08AEC74Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 418u, 0x08A8E29Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC74Cu) goto L_08AEC74C;
    return;
L_08AEC74C:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(312), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(615))))));
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC774;
      }
      goto L_08AEC768;
    }
L_08AEC768:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] | 2048u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    goto L_08AEC774;
L_08AEC774:
    ctx.gpr[31] = (0x08AEC77Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC77Cu) goto L_08AEC77C;
    return;
L_08AEC77C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08AEC788u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 199u, 0x08B6D008u>(ctx, &aot_mem) && ctx.pc == 0x08AEC788u) goto L_08AEC788;
    return;
L_08AEC788:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08AEC79Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08AEC79Cu) goto L_08AEC79C;
    return;
L_08AEC79C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC7FC;
      }
      goto L_08AEC7A8;
    }
L_08AEC7A8:
    ctx.gpr[31] = (0x08AEC7B0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x08AEC7B0u) goto L_08AEC7B0;
    return;
L_08AEC7B0:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AEC7E0;
      }
      goto L_08AEC7BC;
    }
L_08AEC7BC:
    ctx.gpr[31] = (0x08AEC7C4u);
    ctx.gpr[4] = (0u | 256u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC7C4u) goto L_08AEC7C4;
    return;
L_08AEC7C4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC7FC;
      }
      goto L_08AEC7D0;
    }
L_08AEC7D0:
    ctx.gpr[31] = (0x08AEC7D8u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 171u, 0x08AA5014u>(ctx, &aot_mem) && ctx.pc == 0x08AEC7D8u) goto L_08AEC7D8;
    return;
L_08AEC7D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC7FC;
      }
      goto L_08AEC7E0;
    }
L_08AEC7E0:
    ctx.gpr[31] = (0x08AEC7E8u);
    ctx.gpr[4] = (0u | 408u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC7E8u) goto L_08AEC7E8;
    return;
L_08AEC7E8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC7FC;
      }
      goto L_08AEC7F4;
    }
L_08AEC7F4:
    ctx.gpr[31] = (0x08AEC7FCu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 682u, 0x089F7950u>(ctx, &aot_mem) && ctx.pc == 0x08AEC7FCu) goto L_08AEC7FC;
    return;
L_08AEC7FC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC820;
      }
      goto L_08AEC808;
    }
L_08AEC808:
    ctx.gpr[4] = (2239u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(22744));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AEC820u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 275u, 0x08861C90u>(ctx, &aot_mem) && ctx.pc == 0x08AEC820u) goto L_08AEC820;
    return;
L_08AEC820:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEC860:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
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
    ctx.gpr[30] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] + static_cast<std::uint32_t>(16));
    ctx.gpr[23] = (2236u << 16u);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AEC8B4u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC8B4u) goto L_08AEC8B4;
    return;
L_08AEC8B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5468)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 30 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECC24;
      }
      goto L_08AEC8C4;
    }
L_08AEC8C4:
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AEC8D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AEC8D4u) goto L_08AEC8D4;
    return;
L_08AEC8D4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08AEC8E8u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(48)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC8E8u) goto L_08AEC8E8;
    return;
L_08AEC8E8:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[22] = (0u + static_cast<std::uint32_t>(-970));
    ctx.gpr[21] = (0u + static_cast<std::uint32_t>(-937));
    goto L_08AEC90C;
L_08AEC90C:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[18];
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 20 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AECA74;
      }
      goto L_08AEC914;
    }
L_08AEC914:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECA74;
      }
      goto L_08AEC91C;
    }
L_08AEC91C:
    ctx.gpr[31] = (0x08AEC924u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 708u, 0x08AD3C9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEC924u) goto L_08AEC924;
    return;
L_08AEC924:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC950;
      }
      goto L_08AEC930;
    }
L_08AEC930:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AEC950;
      }
      goto L_08AEC938;
    }
L_08AEC938:
    ctx.gpr[31] = (0x08AEC940u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AED01C;
L_08AEC940:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC950;
      }
      goto L_08AEC948;
    }
L_08AEC948:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    goto L_08AEC950;
L_08AEC950:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AECA50;
      }
      goto L_08AEC958;
    }
L_08AEC958:
    ctx.gpr[31] = (0x08AEC960u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AECE88;
L_08AEC960:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC978;
      }
      goto L_08AEC968;
    }
L_08AEC968:
    ctx.gpr[31] = (0x08AEC970u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AED01C;
L_08AEC970:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECA4C;
      }
      goto L_08AEC978;
    }
L_08AEC978:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < -954 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 172 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEC9F8;
      }
      goto L_08AEC984;
    }
L_08AEC984:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < -973 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < -963 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEC9B0;
      }
      goto L_08AEC990;
    }
L_08AEC990:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < -1000 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < -983 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEC9C0;
      }
      goto L_08AEC99C;
    }
L_08AEC99C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC9C0;
      }
      goto L_08AEC9A4;
    }
L_08AEC9A4:
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECA50;
      }
      goto L_08AEC9B0;
    }
L_08AEC9B0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < -960 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEC9CC;
      }
      goto L_08AEC9B8;
    }
L_08AEC9B8:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08AEC9A4;
      }
      goto L_08AEC9C0;
    }
L_08AEC9C0:
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECA50;
      }
      goto L_08AEC9CC;
    }
L_08AEC9CC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < -959 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEC9E8;
      }
      goto L_08AEC9D4;
    }
L_08AEC9D4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < -962 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC9C0;
      }
      goto L_08AEC9E0;
    }
L_08AEC9E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC9A4;
      }
      goto L_08AEC9E8;
    }
L_08AEC9E8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC9A4;
      }
      goto L_08AEC9F0;
    }
L_08AEC9F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECA50;
      }
      goto L_08AEC9F8;
    }
L_08AEC9F8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 281 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AECA2C;
      }
      goto L_08AECA00;
    }
L_08AECA00:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < -942 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < -943 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AECA1C;
      }
      goto L_08AECA0C;
    }
L_08AECA0C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC9C0;
      }
      goto L_08AECA14;
    }
L_08AECA14:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC9A4;
      }
      goto L_08AECA1C;
    }
L_08AECA1C:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08AEC9C0;
      }
      goto L_08AECA24;
    }
L_08AECA24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC9A4;
      }
      goto L_08AECA2C;
    }
L_08AECA2C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-172));
      if (branch_taken) {
          goto L_08AEC9C0;
      }
      goto L_08AECA34;
    }
L_08AECA34:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(18192)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECA4C:
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    goto L_08AECA50;
L_08AECA50:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AECA64;
      }
      goto L_08AECA60;
    }
L_08AECA60:
    ctx.gpr[17] = (0u | 0u);
    goto L_08AECA64;
L_08AECA64:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEC90C;
      }
      goto L_08AECA74;
    }
L_08AECA74:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AECC24;
      }
      goto L_08AECA7C;
    }
L_08AECA7C:
    ctx.gpr[31] = (0x08AECA84u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AED01C;
L_08AECA84:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECAC8;
      }
      goto L_08AECA8C;
    }
L_08AECA8C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AECA98u);
    ctx.gpr[4] = (0u | 1584u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AECA98u) goto L_08AECA98;
    return;
L_08AECA98:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AECAB4;
      }
      goto L_08AECAA4;
    }
L_08AECAA4:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AECAB0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 627u, 0x08A5AB90u>(ctx, &aot_mem) && ctx.pc == 0x08AECAB0u) goto L_08AECAB0;
    return;
L_08AECAB0:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08AECAB4;
L_08AECAB4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08AECAF8;
      }
      goto L_08AECAC8;
    }
L_08AECAC8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AECAD4u);
    ctx.gpr[4] = (0u | 1920u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AECAD4u) goto L_08AECAD4;
    return;
L_08AECAD4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AECAF4;
      }
      goto L_08AECAE0;
    }
L_08AECAE0:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AECAF0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0012_entry, 12u, 92u, 0x08834A84u>(ctx, &aot_mem) && ctx.pc == 0x08AECAF0u) goto L_08AECAF0;
    return;
L_08AECAF0:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08AECAF4;
L_08AECAF4:
    ctx.gpr[4] = (2236u << 16u);
    goto L_08AECAF8;
L_08AECAF8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AECB1Cu);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AECB1Cu) goto L_08AECB1C;
    return;
L_08AECB1C:
    ctx.fpr[12] = ctx.fpr[24] + ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (17204u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[31] = (0x08AECB78u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 851u, 0x08AAFC40u>(ctx, &aot_mem) && ctx.pc == 0x08AECB78u) goto L_08AECB78;
    return;
L_08AECB78:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AECB88u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 424u, 0x0886A030u>(ctx, &aot_mem) && ctx.pc == 0x08AECB88u) goto L_08AECB88;
    return;
L_08AECB88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(616))))));
    ctx.gpr[4] = (ctx.gpr[4] | 32u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(616), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AECBC0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 405u, 0x08B41A74u>(ctx, &aot_mem) && ctx.pc == 0x08AECBC0u) goto L_08AECBC0;
    return;
L_08AECBC0:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(534), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(532), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 9u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (16656u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(439), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(433), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(427), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(421), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[31] = (0x08AECC18u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 418u, 0x08A8E29Cu>(ctx, &aot_mem) && ctx.pc == 0x08AECC18u) goto L_08AECC18;
    return;
L_08AECC18:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(312), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[31] = (0x08AECC24u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AECC24u) goto L_08AECC24;
    return;
L_08AECC24:
    ctx.gpr[2] = (0u | 0u);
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
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECC64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7688), ctx.gpr[4]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(56), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AECCF8;
      }
      goto L_08AECC8C;
    }
L_08AECC8C:
    ctx.gpr[16] = (0u | 6u);
    ctx.gpr[17] = (0u | 0u);
    goto L_08AECC94;
L_08AECC94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECCE4;
      }
      goto L_08AECCA8;
    }
L_08AECCA8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AECCE4;
      }
      goto L_08AECCB4;
    }
L_08AECCB4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AECCCCu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AECCCCu) goto L_08AECCCC;
    return;
L_08AECCCC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECCE4;
      }
      goto L_08AECCD4;
    }
L_08AECCD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08AECCE4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 621u, 0x08AA2974u>(ctx, &aot_mem) && ctx.pc == 0x08AECCE4u) goto L_08AECCE4;
    return;
L_08AECCE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AECC94;
      }
      goto L_08AECCF8;
    }
L_08AECCF8:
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
L_08AECD10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AECD28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 115u, 0x08A8CB88u>(ctx, &aot_mem) && ctx.pc == 0x08AECD28u) goto L_08AECD28;
    return;
L_08AECD28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AECD7C;
      }
      goto L_08AECD3C;
    }
L_08AECD3C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    goto L_08AECD40;
L_08AECD40:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECD6C;
      }
      goto L_08AECD4C;
    }
L_08AECD4C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AECD6C;
      }
      goto L_08AECD58;
    }
L_08AECD58:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECD64;
      }
      goto L_08AECD60;
    }
L_08AECD60:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08AECD64;
L_08AECD64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECD80;
      }
      goto L_08AECD6C;
    }
L_08AECD6C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AECD40;
      }
      goto L_08AECD7C;
    }
L_08AECD7C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AECD80;
L_08AECD80:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECD90:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECDE4;
      }
      goto L_08AECDA4;
    }
L_08AECDA4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    goto L_08AECDA8;
L_08AECDA8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECDD4;
      }
      goto L_08AECDB4;
    }
L_08AECDB4:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AECDD4;
      }
      goto L_08AECDC0;
    }
L_08AECDC0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECDCC;
      }
      goto L_08AECDC8;
    }
L_08AECDC8:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    goto L_08AECDCC;
L_08AECDCC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECDE8;
      }
      goto L_08AECDD4;
    }
L_08AECDD4:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AECDA8;
      }
      goto L_08AECDE4;
    }
L_08AECDE4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AECDE8;
L_08AECDE8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECDF0:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8704), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECDF8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AECE18;
      }
      goto L_08AECE08;
    }
L_08AECE08:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AECE18;
L_08AECE18:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECE4C;
      }
      goto L_08AECE20;
    }
L_08AECE20:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AECE44;
      }
      goto L_08AECE30;
    }
L_08AECE30:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AECE54;
      }
      goto L_08AECE3C;
    }
L_08AECE3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECE64;
      }
      goto L_08AECE44;
    }
L_08AECE44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AECE80;
      }
      goto L_08AECE4C;
    }
L_08AECE4C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AECE80;
      }
      goto L_08AECE54;
    }
L_08AECE54:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AECE64;
L_08AECE64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 2u);
      if (branch_taken) {
          goto L_08AECE7C;
      }
      goto L_08AECE74;
    }
L_08AECE74:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AECE44;
      }
      goto L_08AECE7C;
    }
L_08AECE7C:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AECE80;
L_08AECE80:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECE88:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AECEA8;
      }
      goto L_08AECE98;
    }
L_08AECE98:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AECEA8;
L_08AECEA8:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECEDC;
      }
      goto L_08AECEB0;
    }
L_08AECEB0:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AECED4;
      }
      goto L_08AECEC0;
    }
L_08AECEC0:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AECEE4;
      }
      goto L_08AECECC;
    }
L_08AECECC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECEF4;
      }
      goto L_08AECED4;
    }
L_08AECED4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AECF04;
      }
      goto L_08AECEDC;
    }
L_08AECEDC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AECF04;
      }
      goto L_08AECEE4;
    }
L_08AECEE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AECEF4;
L_08AECEF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(84)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AECED4;
      }
      goto L_08AECF00;
    }
L_08AECF00:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AECF04;
L_08AECF04:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECF0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AECF2C;
      }
      goto L_08AECF1C;
    }
L_08AECF1C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AECF2C;
L_08AECF2C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECF60;
      }
      goto L_08AECF34;
    }
L_08AECF34:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AECF58;
      }
      goto L_08AECF44;
    }
L_08AECF44:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AECF68;
      }
      goto L_08AECF50;
    }
L_08AECF50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECF78;
      }
      goto L_08AECF58;
    }
L_08AECF58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AECF8C;
      }
      goto L_08AECF60;
    }
L_08AECF60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AECF8C;
      }
      goto L_08AECF68;
    }
L_08AECF68:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AECF78;
L_08AECF78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AECF58;
      }
      goto L_08AECF88;
    }
L_08AECF88:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AECF8C;
L_08AECF8C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AECF94:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AECFB4;
      }
      goto L_08AECFA4;
    }
L_08AECFA4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AECFB4;
L_08AECFB4:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AECFE8;
      }
      goto L_08AECFBC;
    }
L_08AECFBC:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AECFE0;
      }
      goto L_08AECFCC;
    }
L_08AECFCC:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AECFF0;
      }
      goto L_08AECFD8;
    }
L_08AECFD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED000;
      }
      goto L_08AECFE0;
    }
L_08AECFE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED014;
      }
      goto L_08AECFE8;
    }
L_08AECFE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED014;
      }
      goto L_08AECFF0;
    }
L_08AECFF0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AED000;
L_08AED000:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AECFE0;
      }
      goto L_08AED010;
    }
L_08AED010:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AED014;
L_08AED014:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED01C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED03C;
      }
      goto L_08AED02C;
    }
L_08AED02C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AED03C;
L_08AED03C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED070;
      }
      goto L_08AED044;
    }
L_08AED044:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AED068;
      }
      goto L_08AED054;
    }
L_08AED054:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED078;
      }
      goto L_08AED060;
    }
L_08AED060:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED088;
      }
      goto L_08AED068;
    }
L_08AED068:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED098;
      }
      goto L_08AED070;
    }
L_08AED070:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED098;
      }
      goto L_08AED078;
    }
L_08AED078:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AED088;
L_08AED088:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(84)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AED068;
      }
      goto L_08AED094;
    }
L_08AED094:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AED098;
L_08AED098:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED0A0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED0C0;
      }
      goto L_08AED0B0;
    }
L_08AED0B0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AED0C0;
L_08AED0C0:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED0F4;
      }
      goto L_08AED0C8;
    }
L_08AED0C8:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AED0EC;
      }
      goto L_08AED0D8;
    }
L_08AED0D8:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED0FC;
      }
      goto L_08AED0E4;
    }
L_08AED0E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED10C;
      }
      goto L_08AED0EC;
    }
L_08AED0EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED120;
      }
      goto L_08AED0F4;
    }
L_08AED0F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED120;
      }
      goto L_08AED0FC;
    }
L_08AED0FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AED10C;
L_08AED10C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AED0EC;
      }
      goto L_08AED11C;
    }
L_08AED11C:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AED120;
L_08AED120:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED128:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED148;
      }
      goto L_08AED138;
    }
L_08AED138:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AED148;
L_08AED148:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED17C;
      }
      goto L_08AED150;
    }
L_08AED150:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AED174;
      }
      goto L_08AED160;
    }
L_08AED160:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED184;
      }
      goto L_08AED16C;
    }
L_08AED16C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED194;
      }
      goto L_08AED174;
    }
L_08AED174:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED1A8;
      }
      goto L_08AED17C;
    }
L_08AED17C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED1A8;
      }
      goto L_08AED184;
    }
L_08AED184:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AED194;
L_08AED194:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AED174;
      }
      goto L_08AED1A4;
    }
L_08AED1A4:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AED1A8;
L_08AED1A8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED1B0:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(4));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED1BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[21]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (0u | 8u);
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 1u);
    ctx.gpr[31] = (0x08AED25Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 365u, 0x0889A004u>(ctx, &aot_mem) && ctx.pc == 0x08AED25Cu) goto L_08AED25C;
    return;
L_08AED25C:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(64))))));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08AED308;
      }
      goto L_08AED270;
    }
L_08AED270:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.fpr[14] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    goto L_08AED288;
L_08AED288:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[10] = (ctx.gpr[6] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[7] = (ctx.gpr[9] + ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(8)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(40)));
    ctx.fpr[16] = ctx.fpr[16] + ctx.fpr[17];
    ctx.fpr[16] = ctx.fpr[16] + ctx.fpr[15];
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[16]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AED2F8;
      }
      goto L_08AED2C4;
    }
L_08AED2C4:
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(24)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    ctx.fpr[16] = ctx.fpr[16] + ctx.fpr[17];
    ctx.fpr[18] = ctx.fpr[13] + ctx.fpr[18];
    ctx.fpr[16] = ctx.fpr[16] - ctx.fpr[15];
    ctx.set_fpu_condition((ctx.fpr[18] <= ctx.fpr[16]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AED2F8;
      }
      goto L_08AED2EC;
    }
L_08AED2EC:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(ctx.gpr[19]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AED40C;
      }
      goto L_08AED2F8;
    }
L_08AED2F8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AED288;
      }
      goto L_08AED308;
    }
L_08AED308:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (0u | 8u);
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 1u);
    ctx.gpr[31] = (0x08AED35Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 365u, 0x0889A004u>(ctx, &aot_mem) && ctx.pc == 0x08AED35Cu) goto L_08AED35C;
    return;
L_08AED35C:
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(64))))));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED408;
      }
      goto L_08AED370;
    }
L_08AED370:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (16256u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.fpr[13] = ctx.fpr[20] + ctx.fpr[13];
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    goto L_08AED388;
L_08AED388:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(32)));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[9] = (ctx.gpr[7] + static_cast<std::uint32_t>(48));
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(8)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(40)));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AED3F8;
      }
      goto L_08AED3C4;
    }
L_08AED3C4:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(24)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.fpr[16] = ctx.fpr[20] + ctx.fpr[16];
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[16] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AED3F8;
      }
      goto L_08AED3EC;
    }
L_08AED3EC:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(ctx.gpr[19]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AED40C;
      }
      goto L_08AED3F8;
    }
L_08AED3F8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AED388;
      }
      goto L_08AED408;
    }
L_08AED408:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AED40C;
L_08AED40C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED434:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AED45Cu);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 67u, 0x08960788u>(ctx, &aot_mem) && ctx.pc == 0x08AED45Cu) goto L_08AED45C;
    return;
L_08AED45C:
    ctx.gpr[17] = (0u | 0u);
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = ctx.fpr[24] - ctx.fpr[12];
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.fpr[22] = ctx.fpr[22] - ctx.fpr[13];
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[20] = ctx.fpr[14] + ctx.fpr[15];
    ctx.fpr[20] = std::sqrt(ctx.fpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AED584;
      }
      goto L_08AED494;
    }
L_08AED494:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED4B8;
      }
      goto L_08AED4A8;
    }
L_08AED4A8:
    ctx.gpr[4] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AED4B8;
L_08AED4B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08AED584;
      }
      goto L_08AED4C8;
    }
L_08AED4C8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1952)));
    ctx.gpr[4] = (17189u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AED584;
      }
      goto L_08AED4EC;
    }
L_08AED4EC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<12u, 4u>(vfpu_value); }
    ctx.gpr[4] = (2246u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2800));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<36u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<37u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<38u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(48);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<39u, 4u>(vfpu_value); }
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 4u);
      ctx.read_vfpu_vector_ct<12u, 4u>(vfpu_target_raw);
      constexpr std::uint32_t vfpu_side = 4u;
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
      ctx.write_vfpu_vector_with_destination_prefix(vfpu_result, 14u, vfpu_side); }
    ctx.vfpu_ctrl[1u] = 0x00000000u;
    ctx.execute_vfpu_vcmp_ct<14u, 0u, 4u, 3u>();
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 5u) & 1u) == 0u;
    // vflush: architectural no-op that retains VFPU prefixes
      if (branch_taken) {
          goto L_08AED54C;
      }
      goto L_08AED544;
    }
L_08AED544:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AED54C;
L_08AED54C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED584;
      }
      goto L_08AED554;
    }
L_08AED554:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AED578u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 553u, 0x08B12758u>(ctx, &aot_mem) && ctx.pc == 0x08AED578u) goto L_08AED578;
    return;
L_08AED578:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AED584;
      }
      goto L_08AED580;
    }
L_08AED580:
    ctx.gpr[17] = (0u | 1u);
    goto L_08AED584;
L_08AED584:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1952)));
    ctx.gpr[4] = (17116u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AED5B4;
      }
      goto L_08AED5AC;
    }
L_08AED5AC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED64C;
      }
      goto L_08AED5B4;
    }
L_08AED5B4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10389)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AED644;
      }
      goto L_08AED5C0;
    }
L_08AED5C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(46)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AED5EC;
      }
      goto L_08AED5CC;
    }
L_08AED5CC:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
        goto L_08AED5F4;
    }
    goto L_08AED5E4;
L_08AED5E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED5FC;
      }
      goto L_08AED5EC;
    }
L_08AED5EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED660;
      }
      goto L_08AED5F4;
    }
L_08AED5F4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED634;
      }
      goto L_08AED5FC;
    }
L_08AED5FC:
    ctx.gpr[31] = (0x08AED604u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 41u, 0x08960578u>(ctx, &aot_mem) && ctx.pc == 0x08AED604u) goto L_08AED604;
    return;
L_08AED604:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AED63C;
      }
      goto L_08AED62C;
    }
L_08AED62C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED660;
      }
      goto L_08AED634;
    }
L_08AED634:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AED660;
      }
      goto L_08AED63C;
    }
L_08AED63C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AED660;
      }
      goto L_08AED644;
    }
L_08AED644:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AED660;
      }
      goto L_08AED64C;
    }
L_08AED64C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(46)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED65C;
      }
      goto L_08AED658;
    }
L_08AED658:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(0u));
    goto L_08AED65C;
L_08AED65C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AED660;
L_08AED660:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED680:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[8]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(ctx.gpr[10]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[11]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(34), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(44), static_cast<std::uint16_t>(0u));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED6D4:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(44), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10384)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10384), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED6E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 65535u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(44), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AED708u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AED1B0;
L_08AED708:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10384)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10384), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED728:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[17];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AED78C;
      }
      goto L_08AED748;
    }
L_08AED748:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10389)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_08AED768;
      }
      goto L_08AED754;
    }
L_08AED754:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AED78C;
      }
      goto L_08AED768;
    }
L_08AED768:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AED78C;
      }
      goto L_08AED774;
    }
L_08AED774:
    ctx.gpr[31] = (0x08AED77Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AED434;
L_08AED77C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED78C;
      }
      goto L_08AED784;
    }
L_08AED784:
    ctx.gpr[31] = (0x08AED78Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AED9D8;
L_08AED78C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AED800;
      }
      goto L_08AED798;
    }
L_08AED798:
    ctx.gpr[31] = (0x08AED7A0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08AED7A0u) goto L_08AED7A0;
    return;
L_08AED7A0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED7FC;
      }
      goto L_08AED7AC;
    }
L_08AED7AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 496u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AED800;
      }
      goto L_08AED7BC;
    }
L_08AED7BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (0u | 60000u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(614), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AED800;
      }
      goto L_08AED7F4;
    }
L_08AED7F4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AED800;
      }
      goto L_08AED7FC;
    }
L_08AED7FC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    goto L_08AED800;
L_08AED800:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED814:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10380), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10384), 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10388), static_cast<std::uint8_t>(0u));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10389), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED828:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[3] = (ctx.gpr[11] | 0u);
    ctx.gpr[12] = (ctx.gpr[10] | 0u);
    ctx.gpr[13] = (ctx.gpr[6] | 0u);
    ctx.gpr[2] = (ctx.gpr[7] & 255u);
    ctx.gpr[11] = (ctx.gpr[8] & 255u);
    ctx.gpr[10] = (ctx.gpr[9] & 255u);
    ctx.gpr[9] = (ctx.gpr[12] & 65535u);
    ctx.gpr[8] = (ctx.gpr[3] & 65535u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10380)));
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[7]) < 195 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[13] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
      if (branch_taken) {
          goto L_08AED8E8;
      }
      goto L_08AED87C;
    }
L_08AED87C:
    ctx.gpr[3] = (ctx.gpr[9] | 0u);
    ctx.gpr[12] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] << 4u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2280u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(3552));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    ctx.gpr[9] = (ctx.gpr[11] | 0u);
    ctx.gpr[11] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AED8DCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[12]);
    goto L_08AED680;
L_08AED8DC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10380)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10380), ctx.gpr[7]);
    goto L_08AED8E8;
L_08AED8E8:
    ctx.gpr[2] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED8F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AED910u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 58u, 0x0896070Cu>(ctx, &aot_mem) && ctx.pc == 0x08AED910u) goto L_08AED910;
    return;
L_08AED910:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AED960;
      }
      goto L_08AED918;
    }
L_08AED918:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
        goto L_08AED930;
    }
    goto L_08AED924;
L_08AED924:
    ctx.gpr[31] = (0x08AED92Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08AED92Cu) goto L_08AED92C;
    return;
L_08AED92C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    goto L_08AED930;
L_08AED930:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(19)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AED960;
      }
      goto L_08AED93C;
    }
L_08AED93C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10388)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10388), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10388)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AED968;
      }
      goto L_08AED958;
    }
L_08AED958:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED96C;
      }
      goto L_08AED960;
    }
L_08AED960:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AED9C4;
      }
      goto L_08AED968;
    }
L_08AED968:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10388), static_cast<std::uint8_t>(0u));
    goto L_08AED96C;
L_08AED96C:
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10388)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10380)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2280u << 16u);
      if (branch_taken) {
          goto L_08AED9B0;
      }
      goto L_08AED980;
    }
L_08AED980:
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(3552));
    ctx.gpr[4] = (ctx.gpr[17] << 4u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[16]);
    goto L_08AED994;
L_08AED994:
    ctx.gpr[31] = (0x08AED99Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AED728;
L_08AED99C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10380)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(192));
      if (branch_taken) {
          goto L_08AED994;
      }
      goto L_08AED9B0;
    }
L_08AED9B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10389)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AED9C4;
      }
      goto L_08AED9BC;
    }
L_08AED9BC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10389), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AED9C4;
L_08AED9C4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AED9D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-288));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5480)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEDA38;
      }
      goto L_08AEDA24;
    }
L_08AEDA24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AEDA40;
      }
      goto L_08AEDA30;
    }
L_08AEDA30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDB14;
      }
      goto L_08AEDA38;
    }
L_08AEDA38:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE258;
      }
      goto L_08AEDA40;
    }
L_08AEDA40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AEDA70;
      }
      goto L_08AEDA50;
    }
L_08AEDA50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AEDA5Cu);
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x08AEDA5Cu) goto L_08AEDA5C;
    return;
L_08AEDA5C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDA70;
      }
      goto L_08AEDA64;
    }
L_08AEDA64:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u - ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AEDABC;
      }
      goto L_08AEDA70;
    }
L_08AEDA70:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    ctx.gpr[31] = (0x08AEDA7Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEDA7Cu) goto L_08AEDA7C;
    return;
L_08AEDA7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AEDA90u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 562u, 0x08A8EEDCu>(ctx, &aot_mem) && ctx.pc == 0x08AEDA90u) goto L_08AEDA90;
    return;
L_08AEDA90:
    ctx.gpr[31] = (0x08AEDA98u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 474u, 0x08B42110u>(ctx, &aot_mem) && ctx.pc == 0x08AEDA98u) goto L_08AEDA98;
    return;
L_08AEDA98:
    ctx.gpr[31] = (0x08AEDAA0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 542u, 0x08B42660u>(ctx, &aot_mem) && ctx.pc == 0x08AEDAA0u) goto L_08AEDAA0;
    return;
L_08AEDAA0:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AEDAB4;
      }
      goto L_08AEDAAC;
    }
L_08AEDAAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE258;
      }
      goto L_08AEDAB4;
    }
L_08AEDAB4:
    ctx.gpr[4] = (0u - ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AEDABC;
L_08AEDABC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AEDAC8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08AED1BC;
L_08AEDAC8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDB00;
      }
      goto L_08AEDAD0;
    }
L_08AEDAD0:
    ctx.gpr[31] = (0x08AEDAD8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x08AEDAD8u) goto L_08AEDAD8;
    return;
L_08AEDAD8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDAF8;
      }
      goto L_08AEDAE0;
    }
L_08AEDAE0:
    ctx.gpr[31] = (0x08AEDAE8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_08AECDF8;
L_08AEDAE8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDB54;
      }
      goto L_08AEDAF0;
    }
L_08AEDAF0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDC0C;
      }
      goto L_08AEDAF8;
    }
L_08AEDAF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE258;
      }
      goto L_08AEDB00;
    }
L_08AEDB00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE258;
      }
      goto L_08AEDB14;
    }
L_08AEDB14:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AEDB20u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AED1BC;
L_08AEDB20:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDB40;
      }
      goto L_08AEDB28;
    }
L_08AEDB28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08AEDB38u);
    ctx.gpr[5] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AEDB38u) goto L_08AEDB38;
    return;
L_08AEDB38:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AEDAD0;
      }
      goto L_08AEDB40;
    }
L_08AEDB40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE258;
      }
      goto L_08AEDB54;
    }
L_08AEDB54:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AEDB60u);
    ctx.gpr[4] = (0u | 1184u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEDB60u) goto L_08AEDB60;
    return;
L_08AEDB60:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17204u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    ctx.fpr[26] = std::bit_cast<float>(0u);
    ctx.gpr[23] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[22] = (0u | 1u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(108)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(104)));
      if (branch_taken) {
          goto L_08AEDBA8;
      }
      goto L_08AEDB94;
    }
L_08AEDB94:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEDBA4u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0039_entry, 39u, 689u, 0x088A2F88u>(ctx, &aot_mem) && ctx.pc == 0x08AEDBA4u) goto L_08AEDBA4;
    return;
L_08AEDBA4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AEDBA8;
L_08AEDBA8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AEDBE4;
      }
      goto L_08AEDBC8;
    }
L_08AEDBC8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (50042u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AEDBF8;
      }
      goto L_08AEDBE4;
    }
L_08AEDBE4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AEDBF0u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08AEDBF0u) goto L_08AEDBF0;
    return;
L_08AEDBF0:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08AEDBFC;
      }
      goto L_08AEDBF8;
    }
L_08AEDBF8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    goto L_08AEDBFC;
L_08AEDBFC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] | 128u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(614), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AEDF10;
      }
      goto L_08AEDC0C;
    }
L_08AEDC0C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEDC30;
      }
      goto L_08AEDC20;
    }
L_08AEDC20:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AEDC30;
L_08AEDC30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(636)));
    ctx.gpr[4] = (ctx.gpr[4] & 64u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDC54;
      }
      goto L_08AEDC48;
    }
L_08AEDC48:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AEDD08;
      }
      goto L_08AEDC54;
    }
L_08AEDC54:
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[12])) && ctx.fpr[20] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (50042u << 16u);
      if (branch_taken) {
          goto L_08AEDC80;
      }
      goto L_08AEDC6C;
    }
L_08AEDC6C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AEDCF0;
      }
      goto L_08AEDC80;
    }
L_08AEDC80:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (50298u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[31] = (0x08AEDCD8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 287u, 0x08891DD4u>(ctx, &aot_mem) && ctx.pc == 0x08AEDCD8u) goto L_08AEDCD8;
    return;
L_08AEDCD8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDD08;
      }
      goto L_08AEDCE8;
    }
L_08AEDCE8:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
      if (branch_taken) {
          goto L_08AEDD08;
      }
      goto L_08AEDCF0;
    }
L_08AEDCF0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AEDD04u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 519u, 0x08893460u>(ctx, &aot_mem) && ctx.pc == 0x08AEDD04u) goto L_08AEDD04;
    return;
L_08AEDD04:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08AEDD08;
L_08AEDD08:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDF08;
      }
      goto L_08AEDD14;
    }
L_08AEDD14:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[6] = (16457u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 4059u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[6] = (17204u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    ctx.fpr[26] = std::bit_cast<float>(0u);
    ctx.gpr[23] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[22] = (0u | 1u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(108)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(104)));
      if (branch_taken) {
          goto L_08AEDD60;
      }
      goto L_08AEDD50;
    }
L_08AEDD50:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AEDD60;
L_08AEDD60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDEB8;
      }
      goto L_08AEDD74;
    }
L_08AEDD74:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AEDDD0;
      }
      goto L_08AEDD7C;
    }
L_08AEDD7C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AEDE04;
      }
      goto L_08AEDD84;
    }
L_08AEDD84:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AEDE38;
      }
      goto L_08AEDD8C;
    }
L_08AEDD8C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AEDEB8;
      }
      goto L_08AEDD94;
    }
L_08AEDD94:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08AEDE78;
      }
      goto L_08AEDD9C;
    }
L_08AEDD9C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AEDDA8u);
    ctx.gpr[4] = (0u | 1984u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEDDA8u) goto L_08AEDDA8;
    return;
L_08AEDDA8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AEDDC4;
      }
      goto L_08AEDDB4;
    }
L_08AEDDB4:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEDDC0u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0197_entry, 197u, 469u, 0x08B19DA8u>(ctx, &aot_mem) && ctx.pc == 0x08AEDDC0u) goto L_08AEDDC0;
    return;
L_08AEDDC0:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AEDDC4;
L_08AEDDC4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AEDEEC;
      }
      goto L_08AEDDD0;
    }
L_08AEDDD0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AEDDDCu);
    ctx.gpr[4] = (0u | 2080u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEDDDCu) goto L_08AEDDDC;
    return;
L_08AEDDDC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AEDDF8;
      }
      goto L_08AEDDE8;
    }
L_08AEDDE8:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEDDF4u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 258u, 0x089EDCE0u>(ctx, &aot_mem) && ctx.pc == 0x08AEDDF4u) goto L_08AEDDF4;
    return;
L_08AEDDF4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AEDDF8;
L_08AEDDF8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AEDEEC;
      }
      goto L_08AEDE04;
    }
L_08AEDE04:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AEDE10u);
    ctx.gpr[4] = (0u | 2064u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEDE10u) goto L_08AEDE10;
    return;
L_08AEDE10:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AEDE2C;
      }
      goto L_08AEDE1C;
    }
L_08AEDE1C:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEDE28u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 301u, 0x089D9A48u>(ctx, &aot_mem) && ctx.pc == 0x08AEDE28u) goto L_08AEDE28;
    return;
L_08AEDE28:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AEDE2C;
L_08AEDE2C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AEDEEC;
      }
      goto L_08AEDE38;
    }
L_08AEDE38:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AEDE44u);
    ctx.gpr[4] = (0u | 1584u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEDE44u) goto L_08AEDE44;
    return;
L_08AEDE44:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AEDE60;
      }
      goto L_08AEDE50;
    }
L_08AEDE50:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEDE5Cu);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 627u, 0x08A5AB90u>(ctx, &aot_mem) && ctx.pc == 0x08AEDE5Cu) goto L_08AEDE5C;
    return;
L_08AEDE5C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AEDE60;
L_08AEDE60:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AEDEEC;
      }
      goto L_08AEDE78;
    }
L_08AEDE78:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AEDE84u);
    ctx.gpr[4] = (0u | 1632u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEDE84u) goto L_08AEDE84;
    return;
L_08AEDE84:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AEDEA0;
      }
      goto L_08AEDE90;
    }
L_08AEDE90:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AEDE9Cu);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0089_entry, 89u, 348u, 0x08969980u>(ctx, &aot_mem) && ctx.pc == 0x08AEDE9Cu) goto L_08AEDE9C;
    return;
L_08AEDE9C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AEDEA0;
L_08AEDEA0:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1280), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AEDEEC;
      }
      goto L_08AEDEB8;
    }
L_08AEDEB8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AEDEC4u);
    ctx.gpr[4] = (0u | 1920u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08AEDEC4u) goto L_08AEDEC4;
    return;
L_08AEDEC4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AEDEE4;
      }
      goto L_08AEDED0;
    }
L_08AEDED0:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08AEDEE0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0012_entry, 12u, 92u, 0x08834A84u>(ctx, &aot_mem) && ctx.pc == 0x08AEDEE0u) goto L_08AEDEE0;
    return;
L_08AEDEE0:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AEDEE4;
L_08AEDEE4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    goto L_08AEDEEC;
L_08AEDEEC:
    ctx.gpr[31] = (0x08AEDEF4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 227u, 0x08AD0EC4u>(ctx, &aot_mem) && ctx.pc == 0x08AEDEF4u) goto L_08AEDEF4;
    return;
L_08AEDEF4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-65));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AEDF10;
      }
      goto L_08AEDF08;
    }
L_08AEDF08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE258;
      }
      goto L_08AEDF10;
    }
L_08AEDF10:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-2049));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AEDF38u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 227u, 0x08AD0EC4u>(ctx, &aot_mem) && ctx.pc == 0x08AEDF38u) goto L_08AEDF38;
    return;
L_08AEDF38:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = ctx.fpr[20] + ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[14] / ctx.fpr[24];
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[30] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AEDF74u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x08AEDF74u) goto L_08AEDF74;
    return;
L_08AEDF74:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.gpr[31] = (0x08AEDF88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08AEDF88u) goto L_08AEDF88;
    return;
L_08AEDF88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(680), ctx.gpr[22]);
    ctx.gpr[31] = (0x08AEDFA4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEDFA4u) goto L_08AEDFA4;
    return;
L_08AEDFA4:
    ctx.gpr[31] = (0x08AEDFACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AEDFACu) goto L_08AEDFAC;
    return;
L_08AEDFAC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AEDFC0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEDFC0u) goto L_08AEDFC0;
    return;
L_08AEDFC0:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(29)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEDFEC;
      }
      goto L_08AEDFE4;
    }
L_08AEDFE4:
    ctx.gpr[4] = (0u | 65535u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(558), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AEDFEC;
L_08AEDFEC:
    ctx.gpr[31] = (0x08AEDFF4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AEDFF4u) goto L_08AEDFF4;
    return;
L_08AEDFF4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AEE008u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEE008u) goto L_08AEE008;
    return;
L_08AEE008:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(30)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE034;
      }
      goto L_08AEE02C;
    }
L_08AEE02C:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(680), ctx.gpr[4]);
    goto L_08AEE034;
L_08AEE034:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AEE118;
      }
      goto L_08AEE040;
    }
L_08AEE040:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEE064;
      }
      goto L_08AEE054;
    }
L_08AEE054:
    ctx.gpr[4] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AEE064;
L_08AEE064:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08AEE070u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 820u, 0x08AA3348u>(ctx, &aot_mem) && ctx.pc == 0x08AEE070u) goto L_08AEE070;
    return;
L_08AEE070:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(548), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(177)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(549), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(178)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(550), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(179)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(551), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEE0C0;
      }
      goto L_08AEE0B0;
    }
L_08AEE0B0:
    ctx.gpr[4] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AEE0C0;
L_08AEE0C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08AEE0CCu);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 830u, 0x08AA3404u>(ctx, &aot_mem) && ctx.pc == 0x08AEE0CCu) goto L_08AEE0CC;
    return;
L_08AEE0CC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(552), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(177)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(553), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(178)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(554), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(179)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(555), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(896), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(897), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE1FC;
      }
      goto L_08AEE118;
    }
L_08AEE118:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AEE1FC;
      }
      goto L_08AEE124;
    }
L_08AEE124:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEE148;
      }
      goto L_08AEE138;
    }
L_08AEE138:
    ctx.gpr[4] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AEE148;
L_08AEE148:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08AEE154u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 840u, 0x08AA34C0u>(ctx, &aot_mem) && ctx.pc == 0x08AEE154u) goto L_08AEE154;
    return;
L_08AEE154:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(548), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(181)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(549), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(182)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(550), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(183)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(551), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEE1A4;
      }
      goto L_08AEE194;
    }
L_08AEE194:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AEE1A4;
L_08AEE1A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AEE1B8u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 850u, 0x08AA357Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEE1B8u) goto L_08AEE1B8;
    return;
L_08AEE1B8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(552), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(181)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(553), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(182)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(554), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(183)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(555), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(896), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(897), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AEE1FC;
L_08AEE1FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08AEE208u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 205u, 0x0894563Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEE208u) goto L_08AEE208;
    return;
L_08AEE208:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08AEE214u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 199u, 0x08B6D008u>(ctx, &aot_mem) && ctx.pc == 0x08AEE214u) goto L_08AEE214;
    return;
L_08AEE214:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < -1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE234;
      }
      goto L_08AEE228;
    }
L_08AEE228:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(44), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AEE234;
L_08AEE234:
    ctx.gpr[31] = (0x08AEE23Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AED1B0;
L_08AEE23C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(44)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE258;
      }
      goto L_08AEE24C;
    }
L_08AEE24C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10384)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10384), ctx.gpr[4]);
    goto L_08AEE258;
L_08AEE258:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(236)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(248)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(252)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(256)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(260)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(264)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(268)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(272)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE298:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE2A0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE2A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEE2C4u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 270u, 0x08B217F8u>(ctx, &aot_mem) && ctx.pc == 0x08AEE2C4u) goto L_08AEE2C4;
    return;
L_08AEE2C4:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AEE354;
      }
      goto L_08AEE2D0;
    }
L_08AEE2D0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(11))))));
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[6] & 63u);
    ctx.gpr[5] = (ctx.gpr[5] & 63u);
    ctx.gpr[6] = (ctx.gpr[7] << (ctx.gpr[6] & 31u));
    ctx.gpr[5] = (ctx.gpr[7] << (ctx.gpr[5] & 31u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
      if (branch_taken) {
          goto L_08AEE354;
      }
      goto L_08AEE300;
    }
L_08AEE300:
    ctx.gpr[5] = (14336u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_08AEE308;
L_08AEE308:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[16] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[16])));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[15]));
    ctx.fpr[16] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[5]));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AEE308;
      }
      goto L_08AEE354;
    }
L_08AEE354:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE368:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (ctx.gpr[6] << 4u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[7] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEE3DCu);
    ctx.gpr[5] = (0u | 2u);
    goto L_08AEE2A8;
L_08AEE3DC:
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30512));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32));
    ctx.gpr[18] = (ctx.gpr[4] & ctx.gpr[18]);
    ctx.gpr[6] = (0u | 32u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AEE408u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AEE408u) goto L_08AEE408;
    return;
L_08AEE408:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-25556)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE460;
      }
      goto L_08AEE414;
    }
L_08AEE414:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AEE460;
      }
      goto L_08AEE424;
    }
L_08AEE424:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(8))))));
    goto L_08AEE428;
L_08AEE428:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    if (ctx.gpr[5] != ctx.gpr[4]) {
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(8))))));
        goto L_08AEE428;
    }
    goto L_08AEE460;
L_08AEE460:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (4736u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(286));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEE4CC;
      }
      goto L_08AEE480;
    }
L_08AEE480:
    ctx.gpr[5] = (ctx.gpr[18] >> 8u);
    ctx.gpr[6] = (15u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[6] = (4096u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (256u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[18] & ctx.gpr[5]);
    ctx.gpr[6] = (256u << 16u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    goto L_08AEE4CC;
L_08AEE4CC:
    ctx.gpr[5] = (1026u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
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
L_08AEE500:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[21] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEE538u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AEE2A8;
L_08AEE538:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(30512));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[16] << 4u);
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[20] = (ctx.gpr[4] & ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(12), ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AEE564u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AEE564u) goto L_08AEE564;
    return;
L_08AEE564:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-25556)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE5C0;
      }
      goto L_08AEE570;
    }
L_08AEE570:
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] << 4u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AEE5C0;
      }
      goto L_08AEE584;
    }
L_08AEE584:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(8))))));
    goto L_08AEE588;
L_08AEE588:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    if (ctx.gpr[5] != ctx.gpr[4]) {
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(8))))));
        goto L_08AEE588;
    }
    goto L_08AEE5C0;
L_08AEE5C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (4736u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(286));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[20] == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AEE62C;
      }
      goto L_08AEE5E0;
    }
L_08AEE5E0:
    ctx.gpr[5] = (ctx.gpr[20] >> 8u);
    ctx.gpr[6] = (15u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[6] = (4096u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (256u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[20] & ctx.gpr[5]);
    ctx.gpr[6] = (256u << 16u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    goto L_08AEE62C;
L_08AEE62C:
    ctx.gpr[5] = (ctx.gpr[17] << 16u);
    ctx.gpr[6] = (1024u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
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
L_08AEE674:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[19] = (ctx.gpr[8] | 0u);
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEE6C0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AEE2A8;
L_08AEE6C0:
    ctx.gpr[21] = (2236u << 16u);
    ctx.gpr[22] = (ctx.gpr[21] + static_cast<std::uint32_t>(30512));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[17] << 4u);
    ctx.gpr[23] = (0u + static_cast<std::uint32_t>(-16));
    ctx.gpr[20] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[20] = (ctx.gpr[20] & ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(12), ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AEE6ECu);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AEE6ECu) goto L_08AEE6EC;
    return;
L_08AEE6EC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-25556)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEE748;
      }
      goto L_08AEE6F8;
    }
L_08AEE6F8:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] << 4u);
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AEE748;
      }
      goto L_08AEE70C;
    }
L_08AEE70C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    goto L_08AEE710;
L_08AEE710:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    if (ctx.gpr[4] != ctx.gpr[17]) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
        goto L_08AEE710;
    }
    goto L_08AEE748;
L_08AEE748:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[19] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[23] = (ctx.gpr[4] & ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(12), ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AEE768u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AEE768u) goto L_08AEE768;
    return;
L_08AEE768:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (4736u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4382));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[23] == 0u;
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(30512), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AEE7D4;
      }
      goto L_08AEE788;
    }
L_08AEE788:
    ctx.gpr[4] = (ctx.gpr[23] >> 8u);
    ctx.gpr[5] = (15u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[5] = (4096u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (256u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[23] & ctx.gpr[5]);
    ctx.gpr[6] = (512u << 16u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(30512), ctx.gpr[18]);
    goto L_08AEE7D4;
L_08AEE7D4:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] << 16u);
      if (branch_taken) {
          goto L_08AEE82C;
      }
      goto L_08AEE7DC;
    }
L_08AEE7DC:
    ctx.gpr[4] = (ctx.gpr[20] >> 8u);
    ctx.gpr[5] = (15u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[5] = (4096u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (256u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[20] & ctx.gpr[5]);
    ctx.gpr[6] = (256u << 16u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(30512), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] << 16u);
    goto L_08AEE82C;
L_08AEE82C:
    ctx.gpr[5] = (1024u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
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
L_08AEE87C:
    ctx.gpr[6] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AEE900;
      }
      goto L_08AEE88C;
    }
L_08AEE88C:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08AEE940;
      }
      goto L_08AEE900;
    }
L_08AEE900:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AEE940;
L_08AEE940:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEE948:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] << 3u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08AEE984u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AEE984u) goto L_08AEE984;
    return;
L_08AEE984:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AEE9D4;
      }
      goto L_08AEE994;
    }
L_08AEE994:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[17] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08AEE994;
      }
      goto L_08AEE9D4;
    }
L_08AEE9D4:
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
L_08AEE9F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AEEA60;
      }
      goto L_08AEEA10;
    }
L_08AEEA10:
    ctx.gpr[6] = (ctx.gpr[17] << 3u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(30512));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[18] = (2280u << 16u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(120), ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12976));
      if (branch_taken) {
          goto L_08AEEA68;
      }
      goto L_08AEEA48;
    }
L_08AEEA48:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AEEA58u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AEEA58u) goto L_08AEEA58;
    return;
L_08AEEA58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEEA80;
      }
      goto L_08AEEA60;
    }
L_08AEEA60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEEAD4;
      }
      goto L_08AEEA68;
    }
L_08AEEA68:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(7776));
    ctx.gpr[31] = (0x08AEEA80u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08AEE948;
L_08AEEA80:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AEEA8Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AEE87C;
L_08AEEA8C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEEAC4;
      }
      goto L_08AEEA94;
    }
L_08AEEA94:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7776)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7780)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(56)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7784)));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[16] + ctx.fpr[17];
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AEEAC4;
L_08AEEAC4:
    ctx.gpr[4] = (0u | 415u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(128), ctx.gpr[4]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(120)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(124), ctx.gpr[17]);
    goto L_08AEEAD4;
L_08AEEAD4:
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
L_08AEEAEC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(1), ctx.gpr[8]));
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(5), ctx.gpr[9]));
    ctx.gpr[10] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(9), ctx.gpr[10]));
    ctx.gpr[11] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(17), ctx.gpr[11]));
    ctx.gpr[12] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(21), ctx.gpr[12]));
    ctx.gpr[13] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(25), ctx.gpr[13]));
    ctx.gpr[14] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(33), ctx.gpr[14]));
    ctx.gpr[15] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(37), ctx.gpr[15]));
    ctx.gpr[24] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(41), ctx.gpr[24]));
    ctx.gpr[25] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(49), ctx.gpr[25]));
    ctx.gpr[2] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(53), ctx.gpr[2]));
    ctx.gpr[3] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(57), ctx.gpr[3]));
    ctx.gpr[8] = ((ctx.gpr[8] & ~0xFF000000u) | ((ctx.gpr[5] & 0x000000FFu) << 24u));
    ctx.gpr[9] = ((ctx.gpr[9] & ~0xFF000000u) | ((ctx.gpr[5] & 0x000000FFu) << 24u));
    ctx.gpr[10] = ((ctx.gpr[10] & ~0xFF000000u) | ((ctx.gpr[5] & 0x000000FFu) << 24u));
    ctx.gpr[11] = ((ctx.gpr[11] & ~0xFF000000u) | ((ctx.gpr[5] & 0x000000FFu) << 24u));
    ctx.gpr[12] = ((ctx.gpr[12] & ~0xFF000000u) | ((ctx.gpr[5] & 0x000000FFu) << 24u));
    ctx.gpr[13] = ((ctx.gpr[13] & ~0xFF000000u) | ((ctx.gpr[5] & 0x000000FFu) << 24u));
    ctx.gpr[14] = ((ctx.gpr[14] & ~0xFF000000u) | ((ctx.gpr[5] & 0x000000FFu) << 24u));
    ctx.gpr[15] = ((ctx.gpr[15] & ~0xFF000000u) | ((ctx.gpr[5] & 0x000000FFu) << 24u));
    ctx.gpr[24] = ((ctx.gpr[24] & ~0xFF000000u) | ((ctx.gpr[5] & 0x000000FFu) << 24u));
    ctx.gpr[25] = ((ctx.gpr[25] & ~0xFF000000u) | ((ctx.gpr[5] & 0x000000FFu) << 24u));
    ctx.gpr[2] = ((ctx.gpr[2] & ~0xFF000000u) | ((ctx.gpr[5] & 0x000000FFu) << 24u));
    ctx.gpr[3] = ((ctx.gpr[3] & ~0xFF000000u) | ((ctx.gpr[5] & 0x000000FFu) << 24u));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(12), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(16), ctx.gpr[12]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(20), ctx.gpr[13]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(24), ctx.gpr[14]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(28), ctx.gpr[15]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(32), ctx.gpr[24]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(36), ctx.gpr[25]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(44), ctx.gpr[3]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEEB90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(120)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEEC28;
      }
      goto L_08AEEBB0;
    }
L_08AEEBB0:
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (14848u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30512));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    ctx.gpr[6] = (2280u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 59u);
    ctx.gpr[31] = (0x08AEEBE8u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12976));
    goto L_08AEEAEC;
L_08AEEBE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(128)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(120)));
    ctx.gpr[7] = (4608u << 16u);
    ctx.gpr[6] = (ctx.gpr[18] << 3u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AEEC30;
      }
      goto L_08AEEC20;
    }
L_08AEEC20:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEEC7C;
      }
      goto L_08AEEC28;
    }
L_08AEEC28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEEC98;
      }
      goto L_08AEEC30;
    }
L_08AEEC30:
    ctx.gpr[6] = (ctx.gpr[4] >> 8u);
    ctx.gpr[7] = (15u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[7] = (4096u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (256u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (256u << 16u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    goto L_08AEEC7C;
L_08AEEC7C:
    ctx.gpr[4] = (1026u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    goto L_08AEEC98;
L_08AEEC98:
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
L_08AEECB0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(120), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(124), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEECC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(120)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AEED88;
      }
      goto L_08AEECF4;
    }
L_08AEECF4:
    ctx.gpr[20] = (2236u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (14848u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[19] = (ctx.gpr[20] + static_cast<std::uint32_t>(30512));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    ctx.gpr[6] = (2280u << 16u);
    ctx.gpr[21] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 59u);
    ctx.gpr[31] = (0x08AEED2Cu);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12976));
    goto L_08AEEAEC;
L_08AEED2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[17] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-16));
    ctx.gpr[17] = (ctx.gpr[17] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEED50u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AEED50u) goto L_08AEED50;
    return;
L_08AEED50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(128)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(120)));
    ctx.gpr[4] = (ctx.gpr[4] | 4096u);
    ctx.gpr[6] = (4608u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AEED90;
      }
      goto L_08AEED80;
    }
L_08AEED80:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEEDDC;
      }
      goto L_08AEED88;
    }
L_08AEED88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEEE50;
      }
      goto L_08AEED90;
    }
L_08AEED90:
    ctx.gpr[6] = (ctx.gpr[17] >> 8u);
    ctx.gpr[7] = (15u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[7] = (4096u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[6] = (256u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[17] & ctx.gpr[6]);
    ctx.gpr[7] = (512u << 16u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    goto L_08AEEDDC;
L_08AEEDDC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] >> 8u);
      if (branch_taken) {
          goto L_08AEEE2C;
      }
      goto L_08AEEDE4;
    }
L_08AEEDE4:
    ctx.gpr[7] = (15u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[7] = (4096u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (256u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (256u << 16u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    goto L_08AEEE2C;
L_08AEEE2C:
    ctx.gpr[4] = (ctx.gpr[18] << 16u);
    ctx.gpr[6] = (1024u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    goto L_08AEEE50;
L_08AEEE50:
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
L_08AEEE74:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2280u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(12976));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEEE9Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AEE87C;
L_08AEEE9C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7776)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7780)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(56)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7784)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = ctx.fpr[16] + ctx.fpr[17];
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AEEED8;
      }
      goto L_08AEEED0;
    }
L_08AEEED0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(128), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AEEEE0;
      }
      goto L_08AEEED8;
    }
L_08AEEED8:
    ctx.gpr[4] = (0u | 415u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(128), ctx.gpr[4]);
    goto L_08AEEEE0;
L_08AEEEE0:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEEEF8:
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(391)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[8]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18632));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.hi);
    // nop
    // nop
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.lo);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) < 0;
    aot_mem.aot_store16(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[8]));
      if (branch_taken) {
          goto L_08AEEF80;
      }
      goto L_08AEEF58;
    }
L_08AEEF58:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(391)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEEF80;
      }
      goto L_08AEEF68;
    }
L_08AEEF68:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEEF80;
      }
      goto L_08AEEF70;
    }
L_08AEEF70:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEEF80;
      }
      goto L_08AEEF78;
    }
L_08AEEF78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AEEF84;
      }
      goto L_08AEEF80;
    }
L_08AEEF80:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AEEF84;
L_08AEEF84:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEEF8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 16u));
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEEFB8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AEEEF8;
L_08AEEFB8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] << 16u);
      if (branch_taken) {
          goto L_08AEEFC8;
      }
      goto L_08AEEFC0;
    }
L_08AEEFC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEF010;
      }
      goto L_08AEEFC8;
    }
L_08AEEFC8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (0u | 3u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] << (ctx.gpr[16] & 31u));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.hi);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] >> (ctx.gpr[6] & 31u));
    ctx.gpr[5] = (ctx.gpr[5] & 1023u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[2] = (ctx.gpr[5] & ctx.gpr[4]);
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    goto L_08AEF010;
L_08AEF010:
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
L_08AEF028:
    ctx.gpr[6] = (ctx.gpr[6] << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(392)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[6] << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(391)));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[7] = (ctx.hi);
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(400));
    { const std::uint32_t vfpu_address = ctx.gpr[8] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(391)));
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 1u));
    ctx.gpr[9] = (ctx.gpr[9] >> 31u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[8]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(391)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF0D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[16] < static_cast<std::uint32_t>(170) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF124;
      }
      goto L_08AEF0F8;
    }
L_08AEF0F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF11C;
      }
      goto L_08AEF10C;
    }
L_08AEF10C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF12C;
      }
      goto L_08AEF114;
    }
L_08AEF114:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF1E0;
      }
      goto L_08AEF11C;
    }
L_08AEF11C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEF2B4;
      }
      goto L_08AEF124;
    }
L_08AEF124:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEF2B4;
      }
      goto L_08AEF12C;
    }
L_08AEF12C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 234u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 227u);
      if (branch_taken) {
          goto L_08AEF1BC;
      }
      goto L_08AEF13C;
    }
L_08AEF13C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 226u);
      if (branch_taken) {
          goto L_08AEF19C;
      }
      goto L_08AEF144;
    }
L_08AEF144:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 207u);
      if (branch_taken) {
          goto L_08AEF17C;
      }
      goto L_08AEF14C;
    }
L_08AEF14C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 193u);
      if (branch_taken) {
          goto L_08AEF17C;
      }
      goto L_08AEF154;
    }
L_08AEF154:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 184u);
      if (branch_taken) {
          goto L_08AEF19C;
      }
      goto L_08AEF15C;
    }
L_08AEF15C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 183u);
      if (branch_taken) {
          goto L_08AEF1BC;
      }
      goto L_08AEF164;
    }
L_08AEF164:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 174u);
      if (branch_taken) {
          goto L_08AEF19C;
      }
      goto L_08AEF16C;
    }
L_08AEF16C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AEF19C;
      }
      goto L_08AEF174;
    }
L_08AEF174:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF1E0;
      }
      goto L_08AEF17C;
    }
L_08AEF17C:
    ctx.gpr[31] = (0x08AEF184u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 390u, 0x08A01818u>(ctx, &aot_mem) && ctx.pc == 0x08AEF184u) goto L_08AEF184;
    return;
L_08AEF184:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AEF194;
      }
      goto L_08AEF18C;
    }
L_08AEF18C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF1E0;
      }
      goto L_08AEF194;
    }
L_08AEF194:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AEF2B4;
      }
      goto L_08AEF19C;
    }
L_08AEF19C:
    ctx.gpr[31] = (0x08AEF1A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 390u, 0x08A01818u>(ctx, &aot_mem) && ctx.pc == 0x08AEF1A4u) goto L_08AEF1A4;
    return;
L_08AEF1A4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    // nop
      if (branch_taken) {
          goto L_08AEF1B4;
      }
      goto L_08AEF1AC;
    }
L_08AEF1AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF1E0;
      }
      goto L_08AEF1B4;
    }
L_08AEF1B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AEF2B4;
      }
      goto L_08AEF1BC;
    }
L_08AEF1BC:
    ctx.gpr[31] = (0x08AEF1C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 390u, 0x08A01818u>(ctx, &aot_mem) && ctx.pc == 0x08AEF1C4u) goto L_08AEF1C4;
    return;
L_08AEF1C4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF1D8;
      }
      goto L_08AEF1D0;
    }
L_08AEF1D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF1E0;
      }
      goto L_08AEF1D8;
    }
L_08AEF1D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AEF2B4;
      }
      goto L_08AEF1E0;
    }
L_08AEF1E0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 171 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 277 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEF21C;
      }
      goto L_08AEF1EC;
    }
L_08AEF1EC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-171));
      if (branch_taken) {
          goto L_08AEF21C;
      }
      goto L_08AEF1F4;
    }
L_08AEF1F4:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(18696)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF20C:
    ctx.gpr[31] = (0x08AEF214u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 390u, 0x08A01818u>(ctx, &aot_mem) && ctx.pc == 0x08AEF214u) goto L_08AEF214;
    return;
L_08AEF214:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AEF224;
      }
      goto L_08AEF21C;
    }
L_08AEF21C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEF2B4;
      }
      goto L_08AEF224;
    }
L_08AEF224:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AEF2B4;
      }
      goto L_08AEF22C;
    }
L_08AEF22C:
    ctx.gpr[31] = (0x08AEF234u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 390u, 0x08A01818u>(ctx, &aot_mem) && ctx.pc == 0x08AEF234u) goto L_08AEF234;
    return;
L_08AEF234:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    // nop
      if (branch_taken) {
          goto L_08AEF244;
      }
      goto L_08AEF23C;
    }
L_08AEF23C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF21C;
      }
      goto L_08AEF244;
    }
L_08AEF244:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AEF2B4;
      }
      goto L_08AEF24C;
    }
L_08AEF24C:
    ctx.gpr[31] = (0x08AEF254u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 390u, 0x08A01818u>(ctx, &aot_mem) && ctx.pc == 0x08AEF254u) goto L_08AEF254;
    return;
L_08AEF254:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF268;
      }
      goto L_08AEF260;
    }
L_08AEF260:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF21C;
      }
      goto L_08AEF268;
    }
L_08AEF268:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AEF2B4;
      }
      goto L_08AEF270;
    }
L_08AEF270:
    ctx.gpr[31] = (0x08AEF278u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 390u, 0x08A01818u>(ctx, &aot_mem) && ctx.pc == 0x08AEF278u) goto L_08AEF278;
    return;
L_08AEF278:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF28C;
      }
      goto L_08AEF284;
    }
L_08AEF284:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF21C;
      }
      goto L_08AEF28C;
    }
L_08AEF28C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AEF2B4;
      }
      goto L_08AEF294;
    }
L_08AEF294:
    ctx.gpr[31] = (0x08AEF29Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 390u, 0x08A01818u>(ctx, &aot_mem) && ctx.pc == 0x08AEF29Cu) goto L_08AEF29C;
    return;
L_08AEF29C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF2B0;
      }
      goto L_08AEF2A8;
    }
L_08AEF2A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF21C;
      }
      goto L_08AEF2B0;
    }
L_08AEF2B0:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AEF2B4;
L_08AEF2B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF2C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEF2F0u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF2F0u) goto L_08AEF2F0;
    return;
L_08AEF2F0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[17] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AEF304;
    }
    goto L_08AEF2FC;
L_08AEF2FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEF308;
      }
      goto L_08AEF304;
    }
L_08AEF304:
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
    goto L_08AEF308;
L_08AEF308:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AEF31Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF31Cu) goto L_08AEF31C;
    return;
L_08AEF31C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AEF330;
    }
    goto L_08AEF328;
L_08AEF328:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEF334;
      }
      goto L_08AEF330;
    }
L_08AEF330:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    goto L_08AEF334;
L_08AEF334:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEF340u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 105u, 0x08B586ACu>(ctx, &aot_mem) && ctx.pc == 0x08AEF340u) goto L_08AEF340;
    return;
L_08AEF340:
    ctx.gpr[4] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u < ctx.gpr[17] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEF36C;
      }
      goto L_08AEF364;
    }
L_08AEF364:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08AEF3B4;
      }
      goto L_08AEF36C;
    }
L_08AEF36C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AEF398;
      }
      goto L_08AEF38C;
    }
L_08AEF38C:
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AEF3B4;
      }
      goto L_08AEF398;
    }
L_08AEF398:
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF3B4;
      }
      goto L_08AEF3B0;
    }
L_08AEF3B0:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08AEF3B4;
L_08AEF3B4:
    ctx.gpr[2] = (0u | 0u);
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
L_08AEF3D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEF424;
      }
      goto L_08AEF3FC;
    }
L_08AEF3FC:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AEF408u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF408u) goto L_08AEF408;
    return;
L_08AEF408:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF420;
      }
      goto L_08AEF414;
    }
L_08AEF414:
    ctx.gpr[31] = (0x08AEF41Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AEF41Cu) goto L_08AEF41C;
    return;
L_08AEF41C:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AEF420;
L_08AEF420:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AEF424;
L_08AEF424:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AEF43Cu);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF43Cu) goto L_08AEF43C;
    return;
L_08AEF43C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AEF450;
    }
    goto L_08AEF448;
L_08AEF448:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEF454;
      }
      goto L_08AEF450;
    }
L_08AEF450:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AEF454;
L_08AEF454:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEF460u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AEF460u) goto L_08AEF460;
    return;
L_08AEF460:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AEF480u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF480u) goto L_08AEF480;
    return;
L_08AEF480:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[31] = (0x08AEF498u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 295u, 0x08AB97DCu>(ctx, &aot_mem) && ctx.pc == 0x08AEF498u) goto L_08AEF498;
    return;
L_08AEF498:
    ctx.gpr[2] = (0u | 0u);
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
L_08AEF4BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEF510;
      }
      goto L_08AEF4E8;
    }
L_08AEF4E8:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AEF4F4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF4F4u) goto L_08AEF4F4;
    return;
L_08AEF4F4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF50C;
      }
      goto L_08AEF500;
    }
L_08AEF500:
    ctx.gpr[31] = (0x08AEF508u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AEF508u) goto L_08AEF508;
    return;
L_08AEF508:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AEF50C;
L_08AEF50C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AEF510;
L_08AEF510:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AEF528u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF528u) goto L_08AEF528;
    return;
L_08AEF528:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AEF53C;
    }
    goto L_08AEF534;
L_08AEF534:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEF540;
      }
      goto L_08AEF53C;
    }
L_08AEF53C:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AEF540;
L_08AEF540:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEF54Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AEF54Cu) goto L_08AEF54C;
    return;
L_08AEF54C:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AEF56Cu);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF56Cu) goto L_08AEF56C;
    return;
L_08AEF56C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AEF580u);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 254u, 0x08AB92D0u>(ctx, &aot_mem) && ctx.pc == 0x08AEF580u) goto L_08AEF580;
    return;
L_08AEF580:
    ctx.gpr[2] = (0u | 0u);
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
L_08AEF5A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEF5F8;
      }
      goto L_08AEF5D0;
    }
L_08AEF5D0:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AEF5DCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF5DCu) goto L_08AEF5DC;
    return;
L_08AEF5DC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF5F4;
      }
      goto L_08AEF5E8;
    }
L_08AEF5E8:
    ctx.gpr[31] = (0x08AEF5F0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AEF5F0u) goto L_08AEF5F0;
    return;
L_08AEF5F0:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AEF5F4;
L_08AEF5F4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AEF5F8;
L_08AEF5F8:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AEF610u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF610u) goto L_08AEF610;
    return;
L_08AEF610:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AEF624;
    }
    goto L_08AEF61C;
L_08AEF61C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEF628;
      }
      goto L_08AEF624;
    }
L_08AEF624:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AEF628;
L_08AEF628:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEF634u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AEF634u) goto L_08AEF634;
    return;
L_08AEF634:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AEF654u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF654u) goto L_08AEF654;
    return;
L_08AEF654:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AEF670u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 265u, 0x08AB93FCu>(ctx, &aot_mem) && ctx.pc == 0x08AEF670u) goto L_08AEF670;
    return;
L_08AEF670:
    ctx.gpr[2] = (0u | 0u);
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
L_08AEF694:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEF6E8;
      }
      goto L_08AEF6C0;
    }
L_08AEF6C0:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AEF6CCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF6CCu) goto L_08AEF6CC;
    return;
L_08AEF6CC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF6E4;
      }
      goto L_08AEF6D8;
    }
L_08AEF6D8:
    ctx.gpr[31] = (0x08AEF6E0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AEF6E0u) goto L_08AEF6E0;
    return;
L_08AEF6E0:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AEF6E4;
L_08AEF6E4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AEF6E8;
L_08AEF6E8:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AEF700u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF700u) goto L_08AEF700;
    return;
L_08AEF700:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AEF714;
    }
    goto L_08AEF70C;
L_08AEF70C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEF718;
      }
      goto L_08AEF714;
    }
L_08AEF714:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AEF718;
L_08AEF718:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEF724u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AEF724u) goto L_08AEF724;
    return;
L_08AEF724:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AEF744u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF744u) goto L_08AEF744;
    return;
L_08AEF744:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AEF758u);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 271u, 0x08AB94F4u>(ctx, &aot_mem) && ctx.pc == 0x08AEF758u) goto L_08AEF758;
    return;
L_08AEF758:
    ctx.gpr[2] = (0u | 0u);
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
L_08AEF77C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEF78Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 280u, 0x08AB967Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF78Cu) goto L_08AEF78C;
    return;
L_08AEF78C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AEF79C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEF7F0;
      }
      goto L_08AEF7C8;
    }
L_08AEF7C8:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AEF7D4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF7D4u) goto L_08AEF7D4;
    return;
L_08AEF7D4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF7EC;
      }
      goto L_08AEF7E0;
    }
L_08AEF7E0:
    ctx.gpr[31] = (0x08AEF7E8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AEF7E8u) goto L_08AEF7E8;
    return;
L_08AEF7E8:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AEF7EC;
L_08AEF7EC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AEF7F0;
L_08AEF7F0:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEF808u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF808u) goto L_08AEF808;
    return;
L_08AEF808:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AEF81C;
    }
    goto L_08AEF814;
L_08AEF814:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEF820;
      }
      goto L_08AEF81C;
    }
L_08AEF81C:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AEF820;
L_08AEF820:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEF82Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AEF82Cu) goto L_08AEF82C;
    return;
L_08AEF82C:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08AEF84Cu);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF84Cu) goto L_08AEF84C;
    return;
L_08AEF84C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AEF880u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 426u, 0x08ABA498u>(ctx, &aot_mem) && ctx.pc == 0x08AEF880u) goto L_08AEF880;
    return;
L_08AEF880:
    ctx.gpr[2] = (0u | 0u);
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
L_08AEF8A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEF8F8;
      }
      goto L_08AEF8D0;
    }
L_08AEF8D0:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AEF8DCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF8DCu) goto L_08AEF8DC;
    return;
L_08AEF8DC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF8F4;
      }
      goto L_08AEF8E8;
    }
L_08AEF8E8:
    ctx.gpr[31] = (0x08AEF8F0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AEF8F0u) goto L_08AEF8F0;
    return;
L_08AEF8F0:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AEF8F4;
L_08AEF8F4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AEF8F8;
L_08AEF8F8:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEF910u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF910u) goto L_08AEF910;
    return;
L_08AEF910:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AEF924;
    }
    goto L_08AEF91C;
L_08AEF91C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEF928;
      }
      goto L_08AEF924;
    }
L_08AEF924:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AEF928;
L_08AEF928:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEF934u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AEF934u) goto L_08AEF934;
    return;
L_08AEF934:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08AEF954u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF954u) goto L_08AEF954;
    return;
L_08AEF954:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AEF984u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 400u, 0x08ABA008u>(ctx, &aot_mem) && ctx.pc == 0x08AEF984u) goto L_08AEF984;
    return;
L_08AEF984:
    ctx.gpr[2] = (0u | 0u);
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
L_08AEF9A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEF9FC;
      }
      goto L_08AEF9D4;
    }
L_08AEF9D4:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AEF9E0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEF9E0u) goto L_08AEF9E0;
    return;
L_08AEF9E0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEF9F8;
      }
      goto L_08AEF9EC;
    }
L_08AEF9EC:
    ctx.gpr[31] = (0x08AEF9F4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AEF9F4u) goto L_08AEF9F4;
    return;
L_08AEF9F4:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AEF9F8;
L_08AEF9F8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AEF9FC;
L_08AEF9FC:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEFA14u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFA14u) goto L_08AEFA14;
    return;
L_08AEFA14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AEFA28;
    }
    goto L_08AEFA20;
L_08AEFA20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEFA2C;
      }
      goto L_08AEFA28;
    }
L_08AEFA28:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AEFA2C;
L_08AEFA2C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEFA38u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AEFA38u) goto L_08AEFA38;
    return;
L_08AEFA38:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08AEFA58u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFA58u) goto L_08AEFA58;
    return;
L_08AEFA58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AEFA90u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 411u, 0x08ABA17Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFA90u) goto L_08AEFA90;
    return;
L_08AEFA90:
    ctx.gpr[2] = (0u | 0u);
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
L_08AEFAB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEFB08;
      }
      goto L_08AEFAE0;
    }
L_08AEFAE0:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AEFAECu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFAECu) goto L_08AEFAEC;
    return;
L_08AEFAEC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEFB04;
      }
      goto L_08AEFAF8;
    }
L_08AEFAF8:
    ctx.gpr[31] = (0x08AEFB00u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AEFB00u) goto L_08AEFB00;
    return;
L_08AEFB00:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AEFB04;
L_08AEFB04:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AEFB08;
L_08AEFB08:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEFB20u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFB20u) goto L_08AEFB20;
    return;
L_08AEFB20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AEFB34;
    }
    goto L_08AEFB2C;
L_08AEFB2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEFB38;
      }
      goto L_08AEFB34;
    }
L_08AEFB34:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AEFB38;
L_08AEFB38:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEFB44u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AEFB44u) goto L_08AEFB44;
    return;
L_08AEFB44:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08AEFB64u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFB64u) goto L_08AEFB64;
    return;
L_08AEFB64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AEFB94u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 417u, 0x08ABA2BCu>(ctx, &aot_mem) && ctx.pc == 0x08AEFB94u) goto L_08AEFB94;
    return;
L_08AEFB94:
    ctx.gpr[2] = (0u | 0u);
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
L_08AEFBB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEFC0C;
      }
      goto L_08AEFBE4;
    }
L_08AEFBE4:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AEFBF0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFBF0u) goto L_08AEFBF0;
    return;
L_08AEFBF0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEFC08;
      }
      goto L_08AEFBFC;
    }
L_08AEFBFC:
    ctx.gpr[31] = (0x08AEFC04u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AEFC04u) goto L_08AEFC04;
    return;
L_08AEFC04:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AEFC08;
L_08AEFC08:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AEFC0C;
L_08AEFC0C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AEFC24u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFC24u) goto L_08AEFC24;
    return;
L_08AEFC24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AEFC38;
    }
    goto L_08AEFC30;
L_08AEFC30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEFC3C;
      }
      goto L_08AEFC38;
    }
L_08AEFC38:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AEFC3C;
L_08AEFC3C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEFC48u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AEFC48u) goto L_08AEFC48;
    return;
L_08AEFC48:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AEFC68u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFC68u) goto L_08AEFC68;
    return;
L_08AEFC68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[31] = (0x08AEFC80u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 305u, 0x08AB98D0u>(ctx, &aot_mem) && ctx.pc == 0x08AEFC80u) goto L_08AEFC80;
    return;
L_08AEFC80:
    ctx.gpr[2] = (0u | 0u);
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
L_08AEFCA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEFCF8;
      }
      goto L_08AEFCD0;
    }
L_08AEFCD0:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AEFCDCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFCDCu) goto L_08AEFCDC;
    return;
L_08AEFCDC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEFCF4;
      }
      goto L_08AEFCE8;
    }
L_08AEFCE8:
    ctx.gpr[31] = (0x08AEFCF0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AEFCF0u) goto L_08AEFCF0;
    return;
L_08AEFCF0:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AEFCF4;
L_08AEFCF4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AEFCF8;
L_08AEFCF8:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEFD10u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFD10u) goto L_08AEFD10;
    return;
L_08AEFD10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AEFD24;
    }
    goto L_08AEFD1C;
L_08AEFD1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEFD28;
      }
      goto L_08AEFD24;
    }
L_08AEFD24:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AEFD28;
L_08AEFD28:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEFD34u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AEFD34u) goto L_08AEFD34;
    return;
L_08AEFD34:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08AEFD54u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFD54u) goto L_08AEFD54;
    return;
L_08AEFD54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AEFD88u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 434u, 0x08ABA5B0u>(ctx, &aot_mem) && ctx.pc == 0x08AEFD88u) goto L_08AEFD88;
    return;
L_08AEFD88:
    ctx.gpr[2] = (0u | 0u);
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
L_08AEFDAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AEFDDCu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFDDCu) goto L_08AEFDDC;
    return;
L_08AEFDDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(512), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEFE00;
      }
      goto L_08AEFDF8;
    }
L_08AEFDF8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(523), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AEFE00;
L_08AEFE00:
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
L_08AEFE1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEFE70;
      }
      goto L_08AEFE48;
    }
L_08AEFE48:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AEFE54u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFE54u) goto L_08AEFE54;
    return;
L_08AEFE54:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEFE6C;
      }
      goto L_08AEFE60;
    }
L_08AEFE60:
    ctx.gpr[31] = (0x08AEFE68u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AEFE68u) goto L_08AEFE68;
    return;
L_08AEFE68:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AEFE6C;
L_08AEFE6C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AEFE70;
L_08AEFE70:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEFE88u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFE88u) goto L_08AEFE88;
    return;
L_08AEFE88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AEFE9C;
    }
    goto L_08AEFE94;
L_08AEFE94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEFEA0;
      }
      goto L_08AEFE9C;
    }
L_08AEFE9C:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AEFEA0;
L_08AEFEA0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEFEACu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AEFEACu) goto L_08AEFEAC;
    return;
L_08AEFEAC:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AEFECCu);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFECCu) goto L_08AEFECC;
    return;
L_08AEFECC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AEFEFCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 400u, 0x08ABA008u>(ctx, &aot_mem) && ctx.pc == 0x08AEFEFCu) goto L_08AEFEFC;
    return;
L_08AEFEFC:
    ctx.gpr[2] = (0u | 0u);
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
L_08AEFF20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AEFF74;
      }
      goto L_08AEFF4C;
    }
L_08AEFF4C:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AEFF58u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFF58u) goto L_08AEFF58;
    return;
L_08AEFF58:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AEFF70;
      }
      goto L_08AEFF64;
    }
L_08AEFF64:
    ctx.gpr[31] = (0x08AEFF6Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AEFF6Cu) goto L_08AEFF6C;
    return;
L_08AEFF6C:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08AEFF70;
L_08AEFF70:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AEFF74;
L_08AEFF74:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AEFF8Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFF8Cu) goto L_08AEFF8C;
    return;
L_08AEFF8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08AEFFA0;
    }
    goto L_08AEFF98;
L_08AEFF98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AEFFA4;
      }
      goto L_08AEFFA0;
    }
L_08AEFFA0:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08AEFFA4;
L_08AEFFA4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AEFFB0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AEFFB0u) goto L_08AEFFB0;
    return;
L_08AEFFB0:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AEFFD0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AEFFD0u) goto L_08AEFFD0;
    return;
L_08AEFFD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.pc = 0x08AF0000u; return;
}

void recomp_unit_0186(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0186_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_186(Runtime &runtime) {
    runtime.register_generated_unit(186u, 0x08AEC000u, 16384u, &recomp_unit_0186, &recomp_unit_0186_entry);
    runtime.register_function(0x08AEC000u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC00Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC01Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC044u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC064u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC0A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC0A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC0ACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC0DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC0ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC114u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC130u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC138u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC164u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC180u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC190u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1B8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1C0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC1ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC208u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC210u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC218u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC234u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC23Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC244u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC250u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC270u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC278u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC294u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC29Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC2A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC2C8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC32Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC334u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC344u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC350u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC35Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC36Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC374u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC394u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC3A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC3B4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC3BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC3C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC3F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC43Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC448u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC450u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC45Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC470u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC478u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC480u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC488u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC494u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4B4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC4FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC50Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC510u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC524u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC52Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC534u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC544u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC550u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC560u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC568u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC570u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC578u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC580u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC590u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC59Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5ACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5B4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC5F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC600u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC608u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC618u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC624u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC638u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC640u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC644u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC660u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC674u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC680u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC684u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC68Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC6D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC6F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC74Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC768u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC774u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC77Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC788u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC79Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC7FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC808u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC820u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC860u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC8B4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC8C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC8D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC8E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC90Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC914u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC91Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC924u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC930u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC938u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC940u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC948u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC950u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC958u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC960u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC968u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC970u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC978u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC984u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC990u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC99Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9B8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9C0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEC9F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA0Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA14u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA1Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA24u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA2Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA34u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA4Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA50u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA60u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA74u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA7Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA84u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA8Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECA98u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAA4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAB0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAB4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAC8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAD4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAE0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAF0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECAF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB1Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB78u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECB88u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECBC0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECC18u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECC24u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECC64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECC8Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECC94u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECCA8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECCB4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECCCCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECCD4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECCE4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECCF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD28u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD3Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD40u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD4Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD58u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD60u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD6Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD7Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD80u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECD90u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDA4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDA8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDB4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDC0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDC8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDCCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDD4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDE4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDF0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECDF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE08u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE18u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE20u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE30u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE3Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE44u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE4Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE54u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE74u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE7Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE80u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE88u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECE98u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECEA8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECEB0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECEC0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECECCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECED4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECEDCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECEE4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECEF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF04u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF0Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF1Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF2Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF34u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF44u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF50u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF58u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF60u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF68u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF78u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF88u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF8Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECF94u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECFA4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECFB4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECFBCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECFCCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECFD8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECFE0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECFE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AECFF0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED000u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED010u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED014u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED01Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED02Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED03Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED044u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED054u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED060u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED068u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED070u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED078u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED088u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED094u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED098u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0C0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0C8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED0FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED10Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED11Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED120u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED128u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED138u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED148u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED150u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED160u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED16Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED174u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED17Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED184u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED194u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED1A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED1A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED1B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED1BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED25Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED270u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED288u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED2C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED2ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED2F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED308u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED35Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED370u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED388u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED3C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED3ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED3F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED408u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED40Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED434u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED45Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED494u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED4A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED4B8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED4C8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED4ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED544u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED54Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED554u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED578u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED580u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED584u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5ACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5B4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5C0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED5FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED604u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED62Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED634u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED63Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED644u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED64Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED658u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED65Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED660u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED680u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED6D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED6E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED708u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED728u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED748u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED754u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED768u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED774u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED77Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED784u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED78Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED798u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED7A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED7ACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED7BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED7F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED7FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED800u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED814u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED828u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED87Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED8DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED8E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED8F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED910u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED918u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED924u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED92Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED930u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED93Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED958u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED960u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED968u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED96Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED980u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED994u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED99Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED9B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED9BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED9C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AED9D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA24u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA30u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA38u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA40u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA50u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA5Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA70u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA7Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA90u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDA98u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAA0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAB4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDABCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAC8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAD0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAD8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAE0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAF0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDAF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB14u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB20u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB28u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB38u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB40u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB54u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB60u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDB94u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDBA4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDBA8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDBC8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDBE4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDBF0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDBF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDBFCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC0Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC20u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC30u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC48u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC54u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC6Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDC80u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDCD8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDCE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDCF0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD04u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD08u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD14u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD50u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD60u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD74u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD7Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD84u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD8Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD94u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDD9Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDDA8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDDB4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDDC0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDDC4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDDD0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDDDCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDDE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDDF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDDF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE04u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE1Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE28u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE2Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE38u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE44u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE50u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE5Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE60u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE78u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE84u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE90u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDE9Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEA0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEB8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEC4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDED0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEE0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEE4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDEF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF08u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF38u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF74u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDF88u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDFA4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDFACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDFC0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDFE4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDFECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEDFF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE008u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE02Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE034u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE040u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE054u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE064u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE070u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE0B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE0C0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE0CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE118u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE124u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE138u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE148u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE154u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE194u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE1A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE1B8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE1FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE208u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE214u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE228u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE234u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE23Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE24Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE258u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE298u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE2A0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE2A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE2C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE2D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE300u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE308u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE354u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE368u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE3DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE408u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE414u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE424u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE428u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE460u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE480u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE4CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE500u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE538u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE564u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE570u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE584u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE588u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE5C0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE5E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE62Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE674u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE6C0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE6ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE6F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE70Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE710u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE748u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE768u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE788u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE7D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE7DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE82Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE87Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE88Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE900u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE940u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE948u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE984u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE994u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE9D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEE9F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA48u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA58u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA60u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA68u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA80u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA8Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEA94u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEAC4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEAD4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEAECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEB90u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEBB0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEBE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC20u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC28u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC30u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC7Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEC98u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEECB0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEECC0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEECF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED2Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED50u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED80u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED88u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEED90u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEDDCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEDE4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE2Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE50u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE74u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEE9Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEED0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEED8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEEE0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEEF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF58u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF68u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF70u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF78u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF80u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF84u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEF8Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEFB8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEFC0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEEFC8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF010u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF028u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF0D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF0F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF10Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF114u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF11Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF124u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF12Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF13Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF144u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF14Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF154u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF15Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF164u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF16Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF174u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF17Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF184u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF18Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF194u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF19Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1ACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1B4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF1F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF20Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF214u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF21Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF224u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF22Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF234u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF23Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF244u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF24Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF254u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF260u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF268u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF270u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF278u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF284u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF28Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF294u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF29Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF2A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF2B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF2B4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF2C4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF2F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF2FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF304u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF308u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF31Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF328u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF330u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF334u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF340u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF364u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF36Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF38Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF398u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF3B0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF3B4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF3D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF3FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF408u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF414u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF41Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF420u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF424u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF43Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF448u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF450u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF454u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF460u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF480u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF498u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF4BCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF4E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF4F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF500u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF508u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF50Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF510u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF528u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF534u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF53Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF540u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF54Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF56Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF580u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF5A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF5D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF5DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF5E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF5F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF5F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF5F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF610u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF61Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF624u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF628u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF634u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF654u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF670u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF694u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF6C0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF6CCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF6D8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF6E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF6E4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF6E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF700u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF70Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF714u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF718u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF724u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF744u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF758u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF77Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF78Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF79Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF7C8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF7D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF7E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF7E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF7ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF7F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF808u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF814u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF81Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF820u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF82Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF84Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF880u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF8A4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF8D0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF8DCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF8E8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF8F0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF8F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF8F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF910u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF91Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF924u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF928u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF934u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF954u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF984u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF9A8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF9D4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF9E0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF9ECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF9F4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF9F8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEF9FCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA14u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA20u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA28u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA2Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA38u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA58u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFA90u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFAB4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFAE0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFAECu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFAF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB04u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB08u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB20u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB2Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB34u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB38u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB44u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFB94u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFBB8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFBE4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFBF0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFBFCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC04u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC08u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC0Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC24u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC30u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC38u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC3Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC48u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC68u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFC80u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFCA4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFCD0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFCDCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFCE8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFCF0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFCF4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFCF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFD10u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFD1Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFD24u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFD28u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFD34u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFD54u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFD88u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFDACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFDDCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFDF8u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE00u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE1Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE48u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE54u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE60u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE68u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE6Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE70u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE88u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE94u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFE9Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFEA0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFEACu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFECCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFEFCu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF20u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF4Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF58u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF64u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF6Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF70u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF74u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF8Cu, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFF98u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFFA0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFFA4u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFFB0u, &recomp_unit_0186, "recomp_unit_0186");
    runtime.register_function(0x08AEFFD0u, &recomp_unit_0186, "recomp_unit_0186");
}
} // namespace psprecomp
