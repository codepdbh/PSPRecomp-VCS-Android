#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0202[4085] = {
    1, 0, 0, 0, 0, 0, 0, 2, 0, 0, 3, 0, 0, 0, 4, 0, 5, 0, 0, 6, 0, 7, 0, 0, 8, 9, 0, 0, 0, 0, 0, 0,
    0, 0, 10, 0, 11, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 13, 0, 0, 0, 0, 0, 14, 15, 0, 0, 0, 0, 0, 0, 16, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 18, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 0, 0, 0,
    20, 0, 0, 21, 0, 0, 22, 0, 23, 24, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 26, 0, 27, 0, 0, 0, 0, 0, 0,
    28, 0, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 30, 31, 0, 32, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 0, 0, 0, 0, 34,
    0, 0, 0, 0, 0, 0, 0, 0, 35, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 38, 0, 0, 0, 0,
    0, 0, 0, 39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0, 41, 0, 0, 0, 42, 0, 43, 0, 44, 0, 45, 0, 0, 0, 0, 0,
    46, 0, 0, 0, 0, 0, 0, 0, 47, 0, 0, 48, 0, 0, 49, 0, 50, 0, 0, 51, 0, 52, 0, 53, 0, 0, 0, 0, 0, 54, 0, 55,
    0, 0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0, 58, 0, 0, 0, 0, 59, 0, 0, 60, 0, 61, 0, 0,
    0, 62, 63, 0, 0, 0, 0, 64, 0, 65, 0, 0, 0, 0, 0, 0, 0, 66, 0, 0, 67, 0, 0, 0, 0, 0, 68, 69, 0, 0, 0, 0,
    0, 0, 70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 71, 0, 0, 72, 0, 0, 0, 0, 73, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 74, 0, 0, 0, 0, 0, 0, 0, 75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 0, 0, 77, 0, 0, 0, 78, 0, 0, 0, 79,
    80, 0, 0, 0, 0, 0, 0, 0, 0, 81, 0, 82, 0, 0, 0, 0, 0, 0, 0, 83, 0, 0, 84, 0, 0, 0, 0, 0, 85, 86, 0, 0,
    0, 0, 0, 87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    90, 0, 0, 0, 0, 91, 0, 0, 0, 0, 0, 0, 0, 92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 94, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 0,
    0, 0, 0, 0, 97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 0, 0, 99, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 101, 0, 0,
    0, 0, 0, 0, 0, 0, 102, 0, 103, 0, 0, 0, 0, 0, 0, 0, 104, 0, 0, 105, 0, 0, 0, 0, 0, 106, 107, 0, 0, 0, 0, 0,
    108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 109, 0, 0, 110, 0, 0, 0, 111, 0, 0, 0, 112, 0, 0, 0, 0, 0, 113, 0, 114, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 115, 0, 0, 0, 0, 0, 116, 0, 0, 0, 0, 0, 0, 0, 0, 0, 117, 0, 0, 118, 0, 0, 0, 119,
    0, 0, 0, 120, 0, 0, 0, 121, 0, 0, 0, 0, 0, 122, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 123, 0, 0, 124, 0, 0, 0,
    0, 0, 0, 0, 125, 0, 0, 0, 0, 0, 0, 126, 0, 0, 0, 0, 0, 0, 0, 0, 0, 127, 0, 0, 128, 0, 0, 0, 129, 0, 0, 0,
    0, 0, 0, 130, 0, 131, 0, 0, 132, 0, 0, 0, 133, 0, 0, 0, 0, 0, 134, 0, 0, 0, 0, 0, 0, 0, 135, 0, 0, 136, 0, 137,
    0, 0, 0, 0, 138, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 0, 0, 140, 0, 0, 0, 141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 143, 0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 145, 0, 146,
    0, 0, 147, 0, 0, 0, 148, 0, 0, 0, 0, 0, 0, 0, 149, 0, 0, 0, 150, 0, 0, 0, 0, 0, 151, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 152, 0, 0, 153, 0, 0, 0, 0, 154, 155, 0, 0, 0, 0, 0, 0, 0, 0, 156, 0, 157, 0, 0, 0, 0, 0, 0, 0, 158, 0,
    0, 159, 0, 0, 0, 0, 0, 160, 161, 0, 0, 0, 0, 0, 162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 163, 0, 0, 164, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 165, 0, 166, 167, 0, 0, 0, 0, 0, 0, 0, 0, 168, 0, 169, 0, 0, 0, 0, 0, 0,
    170, 0, 0, 0, 0, 171, 0, 0, 0, 0, 0, 0, 172, 173, 0, 174, 0, 0, 0, 0, 0, 175, 0, 0, 0, 0, 0, 0, 0, 0, 0, 176,
    0, 0, 177, 0, 0, 0, 0, 0, 0, 0, 178, 0, 0, 179, 0, 0, 180, 0, 0, 0, 0, 0, 181, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 182, 0, 0, 183, 0, 0, 0, 184, 0, 0, 0, 185, 0, 0, 186, 0, 187, 188, 0, 189, 0, 190, 0, 0, 0, 191, 192, 0, 0,
    0, 0, 0, 0, 0, 0, 193, 0, 194, 0, 0, 0, 0, 0, 0, 0, 195, 0, 0, 196, 0, 0, 0, 0, 0, 197, 198, 0, 0, 0, 0, 0,
    0, 0, 199, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200, 0, 0, 201, 0, 0, 0, 202, 0, 0, 0, 203, 0, 0, 204, 0, 205, 206,
    0, 0, 0, 0, 0, 0, 0, 0, 207, 0, 208, 0, 0, 0, 0, 0, 0, 0, 209, 0, 0, 210, 0, 0, 0, 0, 0, 211, 212, 0, 0, 0,
    0, 0, 0, 213, 0, 0, 0, 0, 0, 0, 0, 0, 0, 214, 0, 0, 215, 0, 0, 0, 216, 0, 0, 0, 0, 0, 217, 218, 0, 0, 0, 0,
    0, 0, 0, 0, 219, 0, 220, 0, 0, 0, 0, 0, 0, 0, 221, 0, 0, 222, 0, 0, 0, 0, 0, 223, 224, 0, 0, 0, 0, 0, 225, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 226, 0, 0, 227, 0, 0, 0, 228, 0, 0, 0, 229, 0, 0, 0, 230, 0, 0, 0, 0, 0, 231, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 232, 0, 0, 233, 0, 0, 0, 234, 0, 235, 0, 236, 0, 237, 0, 0, 0, 0, 0, 238, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 239, 0, 0, 240, 0, 0, 0, 241, 0, 0, 0, 242, 0, 243, 0, 0, 0, 0, 0, 244, 0, 0, 0, 0, 0, 0, 0, 245,
    0, 0, 246, 0, 247, 0, 0, 0, 0, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 249, 0, 0, 250, 0, 0, 0, 251, 0, 0,
    0, 252, 0, 253, 0, 0, 254, 0, 255, 0, 0, 0, 256, 0, 257, 0, 0, 258, 0, 0, 0, 259, 260, 0, 0, 0, 0, 0, 261, 0, 262, 0,
    0, 0, 0, 0, 0, 0, 263, 0, 0, 264, 0, 0, 0, 0, 0, 265, 266, 0, 0, 0, 0, 0, 0, 0, 267, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 268, 0, 0, 269, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 270, 0, 0, 271, 0, 272, 0, 273, 0, 0, 0, 0, 274, 0, 275, 0, 0, 0, 0, 276, 0, 277, 278, 0, 279, 0, 0,
    0, 280, 0, 0, 281, 0, 0, 0, 0, 0, 0, 282, 0, 283, 284, 0, 285, 286, 0, 0, 0, 0, 0, 0, 0, 287, 0, 288, 0, 0, 0, 0,
    0, 0, 0, 289, 0, 0, 290, 0, 0, 0, 0, 0, 291, 292, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 293, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 294, 0, 0, 295, 0, 0, 0, 296, 0, 0, 297, 0, 0, 298, 0, 0, 0, 0, 0, 299, 0, 0, 0, 0, 0,
    0, 0, 300, 0, 0, 301, 0, 0, 302, 303, 0, 0, 0, 0, 304, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 305,
    0, 0, 306, 0, 0, 0, 307, 0, 0, 308, 0, 0, 0, 309, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    310, 0, 0, 0, 0, 311, 0, 0, 0, 0, 0, 312, 0, 0, 313, 0, 0, 314, 0, 0, 0, 315, 0, 0, 316, 0, 0, 0, 0, 0, 0, 0,
    317, 0, 0, 318, 0, 319, 0, 0, 0, 0, 0, 320, 0, 0, 321, 0, 0, 322, 0, 0, 0, 0, 323, 0, 0, 324, 0, 0, 0, 0, 0, 325,
    0, 326, 0, 0, 0, 0, 0, 327, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 328, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 329, 0, 0, 330, 0, 0, 0, 331, 0, 0, 332, 0, 0, 333, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 334, 0, 0, 0, 0, 335, 0, 0, 0, 0, 0, 336, 0, 0, 0, 337, 0, 0, 338, 0, 339, 0, 0, 0, 0, 340, 0, 0, 341, 0,
    0, 342, 0, 0, 343, 0, 0, 0, 344, 0, 345, 0, 0, 346, 0, 0, 0, 0, 347, 0, 0, 348, 0, 0, 0, 0, 0, 349, 0, 350, 0, 0,
    0, 0, 0, 351, 0, 0, 0, 0, 0, 0, 0, 0, 0, 352, 0, 0, 0, 0, 0, 0, 0, 0, 0, 353, 0, 0, 354, 0, 0, 0, 355, 0,
    0, 356, 0, 0, 357, 0, 0, 0, 0, 0, 358, 0, 0, 0, 0, 0, 0, 0, 0, 0, 359, 0, 0, 360, 0, 0, 0, 361, 0, 0, 362, 0,
    0, 363, 0, 0, 0, 0, 0, 364, 0, 0, 0, 0, 0, 0, 0, 0, 0, 365, 0, 0, 366, 0, 0, 0, 367, 0, 0, 368, 0, 0, 369, 0,
    0, 0, 0, 0, 370, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 371, 0, 0, 372, 0, 0, 0, 373, 0, 374, 0, 0, 375, 0, 376, 0, 377,
    0, 0, 0, 0, 378, 379, 0, 0, 0, 0, 0, 0, 0, 0, 380, 0, 381, 0, 0, 0, 0, 0, 0, 0, 382, 0, 0, 383, 0, 0, 0, 0,
    0, 384, 385, 0, 0, 0, 0, 0, 0, 386, 0, 0, 0, 0, 0, 0, 0, 0, 0, 387, 0, 0, 388, 0, 0, 389, 390, 0, 0, 0, 0, 0,
    0, 0, 0, 391, 0, 392, 0, 0, 0, 0, 0, 0, 0, 393, 0, 0, 394, 0, 0, 0, 0, 0, 395, 396, 0, 0, 0, 0, 0, 397, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 398, 0, 0, 399, 0, 0, 0, 0, 400, 401, 0, 0, 0, 0, 0, 0, 0, 0, 402, 0, 403, 0, 0, 0, 0,
    0, 0, 0, 404, 0, 0, 405, 0, 0, 0, 0, 0, 406, 407, 0, 0, 0, 0, 0, 408, 0, 0, 0, 0, 0, 0, 0, 0, 0, 409, 0, 0,
    410, 0, 0, 0, 0, 0, 411, 0, 0, 0, 0, 0, 0, 0, 0, 412, 0, 413, 0, 0, 0, 0, 0, 0, 0, 0, 414, 0, 0, 0, 0, 0,
    415, 0, 0, 0, 0, 0, 0, 0, 416, 0, 0, 417, 0, 0, 418, 0, 0, 0, 419, 0, 420, 0, 0, 421, 0, 422, 0, 0, 0, 423, 0, 424,
    0, 425, 0, 426, 0, 0, 427, 0, 0, 428, 0, 0, 429, 0, 0, 0, 0, 0, 0, 0, 0, 430, 0, 431, 0, 0, 0, 0, 0, 432, 0, 433,
    0, 0, 0, 0, 434, 0, 0, 435, 0, 436, 0, 0, 0, 437, 0, 0, 0, 0, 438, 0, 0, 0, 0, 439, 0, 0, 0, 0, 0, 0, 0, 440,
    0, 0, 441, 0, 0, 0, 442, 0, 443, 0, 0, 0, 0, 444, 0, 0, 0, 0, 445, 0, 0, 0, 0, 0, 0, 0, 0, 0, 446, 0, 0, 447,
    0, 0, 0, 0, 0, 448, 449, 0, 0, 0, 0, 0, 0, 0, 0, 450, 0, 451, 0, 0, 0, 0, 0, 0, 0, 452, 0, 0, 453, 0, 0, 0,
    0, 0, 454, 455, 0, 0, 0, 0, 0, 456, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 457, 0, 0, 458, 0, 0, 0, 459, 0, 0, 0,
    0, 0, 460, 0, 0, 461, 0, 0, 0, 0, 462, 0, 463, 0, 0, 0, 0, 0, 464, 0, 0, 0, 0, 0, 0, 465, 0, 0, 0, 466, 0, 467,
    0, 468, 0, 469, 0, 0, 0, 0, 0, 0, 470, 0, 0, 0, 0, 0, 0, 0, 0, 0, 471, 0, 0, 472, 0, 0, 0, 0, 473, 474, 0, 0,
    0, 0, 0, 0, 0, 0, 475, 0, 476, 0, 0, 0, 0, 0, 0, 0, 477, 0, 0, 478, 0, 0, 0, 0, 0, 479, 480, 0, 0, 0, 0, 0,
    481, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 482, 0, 0, 0, 0, 0, 0,
    0, 0, 483, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 484, 0, 0, 485, 0, 0, 486, 0, 487, 0, 0, 0, 0, 488, 0,
    489, 0, 0, 0, 0, 490, 0, 491, 492, 0, 493, 0, 0, 494, 0, 0, 495, 0, 0, 0, 496, 0, 497, 0, 498, 0, 0, 0, 499, 0, 0, 0,
    500, 0, 0, 501, 0, 0, 0, 502, 0, 0, 503, 0, 0, 0, 0, 0, 504, 0, 505, 0, 0, 0, 506, 0, 0, 507, 0, 0, 0, 0, 0, 508,
    0, 509, 0, 0, 0, 0, 0, 510, 0, 0, 0, 511, 0, 0, 512, 0, 0, 0, 0, 513, 0, 0, 0, 0, 0, 514, 0, 0, 0, 0, 515, 0,
    516, 517, 0, 0, 0, 0, 518, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 519, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 520, 0, 0, 0, 0, 0, 521, 0, 0, 0, 0, 0, 522, 0, 0, 0, 0, 0, 0, 0, 0, 0, 523, 0, 0, 524, 0, 0, 0,
    0, 525, 0, 0, 0, 0, 0, 0, 526, 0, 0, 0, 0, 0, 0, 0, 527, 0, 0, 0, 0, 0, 528, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 529, 0, 0, 530, 0, 0, 531, 0, 532, 0, 533, 534, 0, 0, 0, 0, 0, 0, 0, 0, 535, 0, 536, 0, 0, 0, 0, 0, 0, 537, 0,
    0, 0, 0, 538, 0, 0, 0, 0, 0, 0, 539, 540, 0, 541, 0, 0, 0, 0, 542, 0, 0, 0, 0, 0, 0, 0, 0, 0, 543, 0, 0, 544,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 545, 0, 0, 0, 0, 0, 0, 0, 0, 0, 546, 0, 0, 547, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 548, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 549, 0, 0, 0, 0, 0, 0, 0, 0, 550, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 551, 0, 0, 552, 0, 0, 553, 0, 554, 0, 0, 0, 0, 555, 0, 556, 0, 0, 0, 0, 557, 0, 558, 559, 0, 560, 0, 0, 0, 561,
    0, 562, 0, 563, 0, 0, 0, 564, 0, 0, 565, 0, 0, 0, 0, 0, 566, 0, 567, 0, 0, 0, 0, 0, 568, 0, 0, 0, 569, 0, 0, 570,
    0, 0, 0, 0, 571, 0, 0, 0, 0, 0, 572, 0, 0, 0, 0, 573, 0, 574, 575, 0, 0, 0, 0, 576, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 577, 0, 0, 0, 0, 0, 0, 0, 0, 0, 578, 0, 0, 579, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 580, 0, 0, 0, 0, 0, 0, 0, 0, 0, 581, 0, 0, 582, 0, 0, 0, 0, 583, 584, 0, 0, 0, 0, 0, 0,
    0, 0, 585, 0, 586, 0, 0, 0, 0, 0, 0, 0, 587, 0, 0, 588, 0, 0, 0, 0, 0, 589, 590, 0, 0, 0, 0, 0, 591, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 592, 0, 0, 593, 0, 0, 0, 594, 0, 0, 0, 0, 0, 0, 0, 595, 0, 0, 0, 0, 0, 596, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 597, 0, 0, 598, 0, 0, 0, 0, 599, 0, 600, 0, 601, 0, 602, 0, 0, 0, 0, 0, 0, 603, 0, 604,
    0, 0, 605, 606, 0, 0, 0, 607, 0, 0, 0, 0, 0, 0, 0, 608, 0, 0, 0, 0, 0, 0, 0, 0, 0, 609, 0, 0, 610, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 611, 0, 0, 0, 0, 0, 0, 0, 0, 0, 612, 0, 0, 613, 0, 0, 0, 0, 0, 0, 0, 614, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 615, 0, 0, 616, 0, 0, 0, 0, 0, 0, 0, 617, 0, 0, 0, 0, 0, 0, 0, 0, 0, 618, 0, 0, 619, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 620, 0, 0, 0, 0, 0, 0, 0, 621, 0, 0, 622, 0, 0, 0, 0, 0, 0, 0,
    0, 623, 0, 0, 0, 0, 0, 0, 0, 0, 0, 624, 0, 0, 625, 0, 0, 0, 0, 626, 0, 0, 627, 0, 0, 0, 0, 628, 0, 629, 0, 0,
    0, 0, 630, 0, 0, 0, 0, 0, 631, 0, 0, 0, 0, 0, 0, 0, 0, 0, 632, 0, 0, 633, 0, 0, 0, 0, 0, 0, 634, 0, 0, 0,
    0, 635, 636, 0, 0, 0, 0, 0, 637, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 638, 0, 0, 0, 0, 0, 0, 0, 0, 639, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 640, 0, 0, 641, 0, 0,
    642, 0, 643, 0, 0, 0, 0, 644, 0, 645, 0, 0, 0, 0, 646, 0, 647, 648, 0, 649, 0, 0, 0, 650, 0, 651, 0, 652, 0, 0, 0, 653,
    0, 0, 654, 0, 655, 0, 656, 0, 0, 0, 0, 0, 657, 0, 658, 0, 0, 0, 0, 0, 659, 0, 0, 0, 660, 0, 0, 661, 0, 0, 0, 0,
    662, 0, 0, 0, 0, 0, 663, 0, 0, 0, 0, 664, 0, 665, 666, 0, 0, 0, 0, 667, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 668, 0, 0, 0, 0, 0, 0, 0, 0, 0, 669, 0, 0, 670, 0, 0, 0, 0, 0, 0, 0, 671, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 672, 0, 0, 673, 0, 0, 0, 0, 0, 674, 0, 0, 0, 0, 0, 0, 675, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 676, 0, 0, 677, 0, 0, 0, 0, 0, 0, 0, 0, 0, 678, 0, 0, 0, 0, 679, 0, 0, 680, 0, 681, 0, 0, 0,
    0, 0, 0, 682, 0, 0, 0, 0, 0, 0, 0, 0, 683, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 684, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 685, 0, 0, 686, 0, 687, 0, 688, 0,
    0, 0, 0, 689, 0, 690, 0, 0, 0, 0, 691, 0, 692, 693, 0, 694, 0, 0, 0, 695, 0, 696, 0, 697, 0, 0, 0, 698, 0, 0, 0, 699,
    0, 0, 0, 700, 0, 0, 701, 0, 0, 0, 0, 0, 0, 0, 702, 0, 703, 0, 0, 0, 704, 0, 0, 0, 0, 0, 705, 0, 0, 706, 0, 0,
    0, 0, 707, 708, 0, 709, 0, 710, 0, 0, 711, 0, 0, 712, 0, 713, 0, 0, 0, 714, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 715, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 716, 0, 0, 717, 0, 0, 0, 0, 718, 0, 0, 719, 0, 0,
    0, 0, 0, 0, 720, 0, 0, 721, 722, 0, 0, 0, 723, 0, 0, 0, 0, 0, 0, 724, 0, 0, 0, 0, 0, 0, 0, 0, 0, 725, 0, 0,
    726, 0, 0, 727, 0, 728, 0, 0, 729, 0, 730, 0, 731, 0, 0, 0, 0, 0, 732, 0, 0, 0, 0, 0, 0, 733, 0, 0, 0, 0, 0, 734,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 735, 0, 0, 736, 0, 0, 0, 0, 0, 0, 0, 737, 0, 738, 739, 0, 0, 0, 0, 0, 0,
    740, 0, 741, 0, 0, 0, 0, 0, 0, 0, 742, 0, 0, 743, 0, 0, 0, 0, 0, 744, 745, 0, 0, 0, 0, 0, 0, 746, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 747, 0, 0, 748, 0, 0, 0, 749, 0, 750, 751, 0, 0, 0, 0, 0, 0, 752, 0, 753, 0, 0, 0, 0, 0,
    0, 0, 754, 0, 0, 755, 0, 0, 0, 0, 0, 756, 757, 0, 0, 0, 0, 0, 0, 758, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 759,
    0, 0, 760, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 761, 0, 0, 0, 0, 0, 0, 762, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 763, 0, 0, 764, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 765, 0, 0, 0, 0, 0, 0, 766, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 767, 0, 0, 768, 0, 0, 769, 0, 0, 0, 0, 0, 0, 0, 770, 0, 0, 0, 0, 0, 771, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 772, 0, 0, 773, 0, 0, 0, 774, 0, 775, 0, 776, 777, 0, 0, 0, 0, 0, 0, 778, 0, 779, 0, 0, 0, 0, 0, 0, 0,
    780, 0, 0, 781, 0, 0, 0, 0, 0, 782, 783, 0, 0, 0, 0, 0, 784, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 785, 0,
    0, 786, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 787, 0, 0, 0, 0, 0, 0, 0, 788,
};
void recomp_unit_0202_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B2C000u;
        entry_id = (entry_delta < 16340u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0202[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B2C000;
    case 2u: goto L_08B2C01C;
    case 3u: goto L_08B2C028;
    case 4u: goto L_08B2C038;
    case 5u: goto L_08B2C040;
    case 6u: goto L_08B2C04C;
    case 7u: goto L_08B2C054;
    case 8u: goto L_08B2C060;
    case 9u: goto L_08B2C064;
    case 10u: goto L_08B2C088;
    case 11u: goto L_08B2C090;
    case 12u: goto L_08B2C0B0;
    case 13u: goto L_08B2C0BC;
    case 14u: goto L_08B2C0D4;
    case 15u: goto L_08B2C0D8;
    case 16u: goto L_08B2C0F4;
    case 17u: goto L_08B2C130;
    case 18u: goto L_08B2C13C;
    case 19u: goto L_08B2C15C;
    case 20u: goto L_08B2C180;
    case 21u: goto L_08B2C18C;
    case 22u: goto L_08B2C198;
    case 23u: goto L_08B2C1A0;
    case 24u: goto L_08B2C1A4;
    case 25u: goto L_08B2C1B8;
    case 26u: goto L_08B2C1DC;
    case 27u: goto L_08B2C1E4;
    case 28u: goto L_08B2C200;
    case 29u: goto L_08B2C214;
    case 30u: goto L_08B2C230;
    case 31u: goto L_08B2C234;
    case 32u: goto L_08B2C23C;
    case 33u: goto L_08B2C25C;
    case 34u: goto L_08B2C27C;
    case 35u: goto L_08B2C2A0;
    case 36u: goto L_08B2C2B8;
    case 37u: goto L_08B2C2E0;
    case 38u: goto L_08B2C2EC;
    case 39u: goto L_08B2C30C;
    case 40u: goto L_08B2C334;
    case 41u: goto L_08B2C340;
    case 42u: goto L_08B2C350;
    case 43u: goto L_08B2C358;
    case 44u: goto L_08B2C360;
    case 45u: goto L_08B2C368;
    case 46u: goto L_08B2C380;
    case 47u: goto L_08B2C3A0;
    case 48u: goto L_08B2C3AC;
    case 49u: goto L_08B2C3B8;
    case 50u: goto L_08B2C3C0;
    case 51u: goto L_08B2C3CC;
    case 52u: goto L_08B2C3D4;
    case 53u: goto L_08B2C3DC;
    case 54u: goto L_08B2C3F4;
    case 55u: goto L_08B2C3FC;
    case 56u: goto L_08B2C410;
    case 57u: goto L_08B2C440;
    case 58u: goto L_08B2C44C;
    case 59u: goto L_08B2C460;
    case 60u: goto L_08B2C46C;
    case 61u: goto L_08B2C474;
    case 62u: goto L_08B2C484;
    case 63u: goto L_08B2C488;
    case 64u: goto L_08B2C49C;
    case 65u: goto L_08B2C4A4;
    case 66u: goto L_08B2C4C4;
    case 67u: goto L_08B2C4D0;
    case 68u: goto L_08B2C4E8;
    case 69u: goto L_08B2C4EC;
    case 70u: goto L_08B2C508;
    case 71u: goto L_08B2C540;
    case 72u: goto L_08B2C54C;
    case 73u: goto L_08B2C560;
    case 74u: goto L_08B2C588;
    case 75u: goto L_08B2C5A8;
    case 76u: goto L_08B2C5D0;
    case 77u: goto L_08B2C5DC;
    case 78u: goto L_08B2C5EC;
    case 79u: goto L_08B2C5FC;
    case 80u: goto L_08B2C600;
    case 81u: goto L_08B2C624;
    case 82u: goto L_08B2C62C;
    case 83u: goto L_08B2C64C;
    case 84u: goto L_08B2C658;
    case 85u: goto L_08B2C670;
    case 86u: goto L_08B2C674;
    case 87u: goto L_08B2C68C;
    case 88u: goto L_08B2C6C4;
    case 89u: goto L_08B2C6D0;
    case 90u: goto L_08B2C700;
    case 91u: goto L_08B2C714;
    case 92u: goto L_08B2C734;
    case 93u: goto L_08B2C76C;
    case 94u: goto L_08B2C778;
    case 95u: goto L_08B2C7C8;
    case 96u: goto L_08B2C7F0;
    case 97u: goto L_08B2C810;
    case 98u: goto L_08B2C838;
    case 99u: goto L_08B2C844;
    case 100u: goto L_08B2C860;
    case 101u: goto L_08B2C874;
    case 102u: goto L_08B2C898;
    case 103u: goto L_08B2C8A0;
    case 104u: goto L_08B2C8C0;
    case 105u: goto L_08B2C8CC;
    case 106u: goto L_08B2C8E4;
    case 107u: goto L_08B2C8E8;
    case 108u: goto L_08B2C900;
    case 109u: goto L_08B2C928;
    case 110u: goto L_08B2C934;
    case 111u: goto L_08B2C944;
    case 112u: goto L_08B2C954;
    case 113u: goto L_08B2C96C;
    case 114u: goto L_08B2C974;
    case 115u: goto L_08B2C9A0;
    case 116u: goto L_08B2C9B8;
    case 117u: goto L_08B2C9E0;
    case 118u: goto L_08B2C9EC;
    case 119u: goto L_08B2C9FC;
    case 120u: goto L_08B2CA0C;
    case 121u: goto L_08B2CA1C;
    case 122u: goto L_08B2CA34;
    case 123u: goto L_08B2CA64;
    case 124u: goto L_08B2CA70;
    case 125u: goto L_08B2CA90;
    case 126u: goto L_08B2CAAC;
    case 127u: goto L_08B2CAD4;
    case 128u: goto L_08B2CAE0;
    case 129u: goto L_08B2CAF0;
    case 130u: goto L_08B2CB0C;
    case 131u: goto L_08B2CB14;
    case 132u: goto L_08B2CB20;
    case 133u: goto L_08B2CB30;
    case 134u: goto L_08B2CB48;
    case 135u: goto L_08B2CB68;
    case 136u: goto L_08B2CB74;
    case 137u: goto L_08B2CB7C;
    case 138u: goto L_08B2CB90;
    case 139u: goto L_08B2CBB8;
    case 140u: goto L_08B2CBC4;
    case 141u: goto L_08B2CBD4;
    case 142u: goto L_08B2CC28;
    case 143u: goto L_08B2CC40;
    case 144u: goto L_08B2CC68;
    case 145u: goto L_08B2CC74;
    case 146u: goto L_08B2CC7C;
    case 147u: goto L_08B2CC88;
    case 148u: goto L_08B2CC98;
    case 149u: goto L_08B2CCB8;
    case 150u: goto L_08B2CCC8;
    case 151u: goto L_08B2CCE0;
    case 152u: goto L_08B2CD08;
    case 153u: goto L_08B2CD14;
    case 154u: goto L_08B2CD28;
    case 155u: goto L_08B2CD2C;
    case 156u: goto L_08B2CD50;
    case 157u: goto L_08B2CD58;
    case 158u: goto L_08B2CD78;
    case 159u: goto L_08B2CD84;
    case 160u: goto L_08B2CD9C;
    case 161u: goto L_08B2CDA0;
    case 162u: goto L_08B2CDB8;
    case 163u: goto L_08B2CDEC;
    case 164u: goto L_08B2CDF8;
    case 165u: goto L_08B2CE2C;
    case 166u: goto L_08B2CE34;
    case 167u: goto L_08B2CE38;
    case 168u: goto L_08B2CE5C;
    case 169u: goto L_08B2CE64;
    case 170u: goto L_08B2CE80;
    case 171u: goto L_08B2CE94;
    case 172u: goto L_08B2CEB0;
    case 173u: goto L_08B2CEB4;
    case 174u: goto L_08B2CEBC;
    case 175u: goto L_08B2CED4;
    case 176u: goto L_08B2CEFC;
    case 177u: goto L_08B2CF08;
    case 178u: goto L_08B2CF28;
    case 179u: goto L_08B2CF34;
    case 180u: goto L_08B2CF40;
    case 181u: goto L_08B2CF58;
    case 182u: goto L_08B2CF8C;
    case 183u: goto L_08B2CF98;
    case 184u: goto L_08B2CFA8;
    case 185u: goto L_08B2CFB8;
    case 186u: goto L_08B2CFC4;
    case 187u: goto L_08B2CFCC;
    case 188u: goto L_08B2CFD0;
    case 189u: goto L_08B2CFD8;
    case 190u: goto L_08B2CFE0;
    case 191u: goto L_08B2CFF0;
    case 192u: goto L_08B2CFF4;
    case 193u: goto L_08B2D018;
    case 194u: goto L_08B2D020;
    case 195u: goto L_08B2D040;
    case 196u: goto L_08B2D04C;
    case 197u: goto L_08B2D064;
    case 198u: goto L_08B2D068;
    case 199u: goto L_08B2D088;
    case 200u: goto L_08B2D0B8;
    case 201u: goto L_08B2D0C4;
    case 202u: goto L_08B2D0D4;
    case 203u: goto L_08B2D0E4;
    case 204u: goto L_08B2D0F0;
    case 205u: goto L_08B2D0F8;
    case 206u: goto L_08B2D0FC;
    case 207u: goto L_08B2D120;
    case 208u: goto L_08B2D128;
    case 209u: goto L_08B2D148;
    case 210u: goto L_08B2D154;
    case 211u: goto L_08B2D16C;
    case 212u: goto L_08B2D170;
    case 213u: goto L_08B2D18C;
    case 214u: goto L_08B2D1B4;
    case 215u: goto L_08B2D1C0;
    case 216u: goto L_08B2D1D0;
    case 217u: goto L_08B2D1E8;
    case 218u: goto L_08B2D1EC;
    case 219u: goto L_08B2D210;
    case 220u: goto L_08B2D218;
    case 221u: goto L_08B2D238;
    case 222u: goto L_08B2D244;
    case 223u: goto L_08B2D25C;
    case 224u: goto L_08B2D260;
    case 225u: goto L_08B2D278;
    case 226u: goto L_08B2D2A0;
    case 227u: goto L_08B2D2AC;
    case 228u: goto L_08B2D2BC;
    case 229u: goto L_08B2D2CC;
    case 230u: goto L_08B2D2DC;
    case 231u: goto L_08B2D2F4;
    case 232u: goto L_08B2D31C;
    case 233u: goto L_08B2D328;
    case 234u: goto L_08B2D338;
    case 235u: goto L_08B2D340;
    case 236u: goto L_08B2D348;
    case 237u: goto L_08B2D350;
    case 238u: goto L_08B2D368;
    case 239u: goto L_08B2D390;
    case 240u: goto L_08B2D39C;
    case 241u: goto L_08B2D3AC;
    case 242u: goto L_08B2D3BC;
    case 243u: goto L_08B2D3C4;
    case 244u: goto L_08B2D3DC;
    case 245u: goto L_08B2D3FC;
    case 246u: goto L_08B2D408;
    case 247u: goto L_08B2D410;
    case 248u: goto L_08B2D424;
    case 249u: goto L_08B2D458;
    case 250u: goto L_08B2D464;
    case 251u: goto L_08B2D474;
    case 252u: goto L_08B2D484;
    case 253u: goto L_08B2D48C;
    case 254u: goto L_08B2D498;
    case 255u: goto L_08B2D4A0;
    case 256u: goto L_08B2D4B0;
    case 257u: goto L_08B2D4B8;
    case 258u: goto L_08B2D4C4;
    case 259u: goto L_08B2D4D4;
    case 260u: goto L_08B2D4D8;
    case 261u: goto L_08B2D4F0;
    case 262u: goto L_08B2D4F8;
    case 263u: goto L_08B2D518;
    case 264u: goto L_08B2D524;
    case 265u: goto L_08B2D53C;
    case 266u: goto L_08B2D540;
    case 267u: goto L_08B2D560;
    case 268u: goto L_08B2D5B4;
    case 269u: goto L_08B2D5C0;
    case 270u: goto L_08B2D614;
    case 271u: goto L_08B2D620;
    case 272u: goto L_08B2D628;
    case 273u: goto L_08B2D630;
    case 274u: goto L_08B2D644;
    case 275u: goto L_08B2D64C;
    case 276u: goto L_08B2D660;
    case 277u: goto L_08B2D668;
    case 278u: goto L_08B2D66C;
    case 279u: goto L_08B2D674;
    case 280u: goto L_08B2D684;
    case 281u: goto L_08B2D690;
    case 282u: goto L_08B2D6AC;
    case 283u: goto L_08B2D6B4;
    case 284u: goto L_08B2D6B8;
    case 285u: goto L_08B2D6C0;
    case 286u: goto L_08B2D6C4;
    case 287u: goto L_08B2D6E4;
    case 288u: goto L_08B2D6EC;
    case 289u: goto L_08B2D70C;
    case 290u: goto L_08B2D718;
    case 291u: goto L_08B2D730;
    case 292u: goto L_08B2D734;
    case 293u: goto L_08B2D774;
    case 294u: goto L_08B2D79C;
    case 295u: goto L_08B2D7A8;
    case 296u: goto L_08B2D7B8;
    case 297u: goto L_08B2D7C4;
    case 298u: goto L_08B2D7D0;
    case 299u: goto L_08B2D7E8;
    case 300u: goto L_08B2D808;
    case 301u: goto L_08B2D814;
    case 302u: goto L_08B2D820;
    case 303u: goto L_08B2D824;
    case 304u: goto L_08B2D838;
    case 305u: goto L_08B2D87C;
    case 306u: goto L_08B2D888;
    case 307u: goto L_08B2D898;
    case 308u: goto L_08B2D8A4;
    case 309u: goto L_08B2D8B4;
    case 310u: goto L_08B2D900;
    case 311u: goto L_08B2D914;
    case 312u: goto L_08B2D92C;
    case 313u: goto L_08B2D938;
    case 314u: goto L_08B2D944;
    case 315u: goto L_08B2D954;
    case 316u: goto L_08B2D960;
    case 317u: goto L_08B2D980;
    case 318u: goto L_08B2D98C;
    case 319u: goto L_08B2D994;
    case 320u: goto L_08B2D9AC;
    case 321u: goto L_08B2D9B8;
    case 322u: goto L_08B2D9C4;
    case 323u: goto L_08B2D9D8;
    case 324u: goto L_08B2D9E4;
    case 325u: goto L_08B2D9FC;
    case 326u: goto L_08B2DA04;
    case 327u: goto L_08B2DA1C;
    case 328u: goto L_08B2DA48;
    case 329u: goto L_08B2DA88;
    case 330u: goto L_08B2DA94;
    case 331u: goto L_08B2DAA4;
    case 332u: goto L_08B2DAB0;
    case 333u: goto L_08B2DABC;
    case 334u: goto L_08B2DB08;
    case 335u: goto L_08B2DB1C;
    case 336u: goto L_08B2DB34;
    case 337u: goto L_08B2DB44;
    case 338u: goto L_08B2DB50;
    case 339u: goto L_08B2DB58;
    case 340u: goto L_08B2DB6C;
    case 341u: goto L_08B2DB78;
    case 342u: goto L_08B2DB84;
    case 343u: goto L_08B2DB90;
    case 344u: goto L_08B2DBA0;
    case 345u: goto L_08B2DBA8;
    case 346u: goto L_08B2DBB4;
    case 347u: goto L_08B2DBC8;
    case 348u: goto L_08B2DBD4;
    case 349u: goto L_08B2DBEC;
    case 350u: goto L_08B2DBF4;
    case 351u: goto L_08B2DC0C;
    case 352u: goto L_08B2DC34;
    case 353u: goto L_08B2DC5C;
    case 354u: goto L_08B2DC68;
    case 355u: goto L_08B2DC78;
    case 356u: goto L_08B2DC84;
    case 357u: goto L_08B2DC90;
    case 358u: goto L_08B2DCA8;
    case 359u: goto L_08B2DCD0;
    case 360u: goto L_08B2DCDC;
    case 361u: goto L_08B2DCEC;
    case 362u: goto L_08B2DCF8;
    case 363u: goto L_08B2DD04;
    case 364u: goto L_08B2DD1C;
    case 365u: goto L_08B2DD44;
    case 366u: goto L_08B2DD50;
    case 367u: goto L_08B2DD60;
    case 368u: goto L_08B2DD6C;
    case 369u: goto L_08B2DD78;
    case 370u: goto L_08B2DD90;
    case 371u: goto L_08B2DDBC;
    case 372u: goto L_08B2DDC8;
    case 373u: goto L_08B2DDD8;
    case 374u: goto L_08B2DDE0;
    case 375u: goto L_08B2DDEC;
    case 376u: goto L_08B2DDF4;
    case 377u: goto L_08B2DDFC;
    case 378u: goto L_08B2DE10;
    case 379u: goto L_08B2DE14;
    case 380u: goto L_08B2DE38;
    case 381u: goto L_08B2DE40;
    case 382u: goto L_08B2DE60;
    case 383u: goto L_08B2DE6C;
    case 384u: goto L_08B2DE84;
    case 385u: goto L_08B2DE88;
    case 386u: goto L_08B2DEA4;
    case 387u: goto L_08B2DECC;
    case 388u: goto L_08B2DED8;
    case 389u: goto L_08B2DEE4;
    case 390u: goto L_08B2DEE8;
    case 391u: goto L_08B2DF0C;
    case 392u: goto L_08B2DF14;
    case 393u: goto L_08B2DF34;
    case 394u: goto L_08B2DF40;
    case 395u: goto L_08B2DF58;
    case 396u: goto L_08B2DF5C;
    case 397u: goto L_08B2DF74;
    case 398u: goto L_08B2DF9C;
    case 399u: goto L_08B2DFA8;
    case 400u: goto L_08B2DFBC;
    case 401u: goto L_08B2DFC0;
    case 402u: goto L_08B2DFE4;
    case 403u: goto L_08B2DFEC;
    case 404u: goto L_08B2E00C;
    case 405u: goto L_08B2E018;
    case 406u: goto L_08B2E030;
    case 407u: goto L_08B2E034;
    case 408u: goto L_08B2E04C;
    case 409u: goto L_08B2E074;
    case 410u: goto L_08B2E080;
    case 411u: goto L_08B2E098;
    case 412u: goto L_08B2E0BC;
    case 413u: goto L_08B2E0C4;
    case 414u: goto L_08B2E0E8;
    case 415u: goto L_08B2E100;
    case 416u: goto L_08B2E120;
    case 417u: goto L_08B2E12C;
    case 418u: goto L_08B2E138;
    case 419u: goto L_08B2E148;
    case 420u: goto L_08B2E150;
    case 421u: goto L_08B2E15C;
    case 422u: goto L_08B2E164;
    case 423u: goto L_08B2E174;
    case 424u: goto L_08B2E17C;
    case 425u: goto L_08B2E184;
    case 426u: goto L_08B2E18C;
    case 427u: goto L_08B2E198;
    case 428u: goto L_08B2E1A4;
    case 429u: goto L_08B2E1B0;
    case 430u: goto L_08B2E1D4;
    case 431u: goto L_08B2E1DC;
    case 432u: goto L_08B2E1F4;
    case 433u: goto L_08B2E1FC;
    case 434u: goto L_08B2E210;
    case 435u: goto L_08B2E21C;
    case 436u: goto L_08B2E224;
    case 437u: goto L_08B2E234;
    case 438u: goto L_08B2E248;
    case 439u: goto L_08B2E25C;
    case 440u: goto L_08B2E27C;
    case 441u: goto L_08B2E288;
    case 442u: goto L_08B2E298;
    case 443u: goto L_08B2E2A0;
    case 444u: goto L_08B2E2B4;
    case 445u: goto L_08B2E2C8;
    case 446u: goto L_08B2E2F0;
    case 447u: goto L_08B2E2FC;
    case 448u: goto L_08B2E314;
    case 449u: goto L_08B2E318;
    case 450u: goto L_08B2E33C;
    case 451u: goto L_08B2E344;
    case 452u: goto L_08B2E364;
    case 453u: goto L_08B2E370;
    case 454u: goto L_08B2E388;
    case 455u: goto L_08B2E38C;
    case 456u: goto L_08B2E3A4;
    case 457u: goto L_08B2E3D4;
    case 458u: goto L_08B2E3E0;
    case 459u: goto L_08B2E3F0;
    case 460u: goto L_08B2E408;
    case 461u: goto L_08B2E414;
    case 462u: goto L_08B2E428;
    case 463u: goto L_08B2E430;
    case 464u: goto L_08B2E448;
    case 465u: goto L_08B2E464;
    case 466u: goto L_08B2E474;
    case 467u: goto L_08B2E47C;
    case 468u: goto L_08B2E484;
    case 469u: goto L_08B2E48C;
    case 470u: goto L_08B2E4A8;
    case 471u: goto L_08B2E4D0;
    case 472u: goto L_08B2E4DC;
    case 473u: goto L_08B2E4F0;
    case 474u: goto L_08B2E4F4;
    case 475u: goto L_08B2E518;
    case 476u: goto L_08B2E520;
    case 477u: goto L_08B2E540;
    case 478u: goto L_08B2E54C;
    case 479u: goto L_08B2E564;
    case 480u: goto L_08B2E568;
    case 481u: goto L_08B2E580;
    case 482u: goto L_08B2E5E4;
    case 483u: goto L_08B2E608;
    case 484u: goto L_08B2E644;
    case 485u: goto L_08B2E650;
    case 486u: goto L_08B2E65C;
    case 487u: goto L_08B2E664;
    case 488u: goto L_08B2E678;
    case 489u: goto L_08B2E680;
    case 490u: goto L_08B2E694;
    case 491u: goto L_08B2E69C;
    case 492u: goto L_08B2E6A0;
    case 493u: goto L_08B2E6A8;
    case 494u: goto L_08B2E6B4;
    case 495u: goto L_08B2E6C0;
    case 496u: goto L_08B2E6D0;
    case 497u: goto L_08B2E6D8;
    case 498u: goto L_08B2E6E0;
    case 499u: goto L_08B2E6F0;
    case 500u: goto L_08B2E700;
    case 501u: goto L_08B2E70C;
    case 502u: goto L_08B2E71C;
    case 503u: goto L_08B2E728;
    case 504u: goto L_08B2E740;
    case 505u: goto L_08B2E748;
    case 506u: goto L_08B2E758;
    case 507u: goto L_08B2E764;
    case 508u: goto L_08B2E77C;
    case 509u: goto L_08B2E784;
    case 510u: goto L_08B2E79C;
    case 511u: goto L_08B2E7AC;
    case 512u: goto L_08B2E7B8;
    case 513u: goto L_08B2E7CC;
    case 514u: goto L_08B2E7E4;
    case 515u: goto L_08B2E7F8;
    case 516u: goto L_08B2E800;
    case 517u: goto L_08B2E804;
    case 518u: goto L_08B2E818;
    case 519u: goto L_08B2E864;
    case 520u: goto L_08B2E88C;
    case 521u: goto L_08B2E8A4;
    case 522u: goto L_08B2E8BC;
    case 523u: goto L_08B2E8E4;
    case 524u: goto L_08B2E8F0;
    case 525u: goto L_08B2E904;
    case 526u: goto L_08B2E920;
    case 527u: goto L_08B2E940;
    case 528u: goto L_08B2E958;
    case 529u: goto L_08B2E984;
    case 530u: goto L_08B2E990;
    case 531u: goto L_08B2E99C;
    case 532u: goto L_08B2E9A4;
    case 533u: goto L_08B2E9AC;
    case 534u: goto L_08B2E9B0;
    case 535u: goto L_08B2E9D4;
    case 536u: goto L_08B2E9DC;
    case 537u: goto L_08B2E9F8;
    case 538u: goto L_08B2EA0C;
    case 539u: goto L_08B2EA28;
    case 540u: goto L_08B2EA2C;
    case 541u: goto L_08B2EA34;
    case 542u: goto L_08B2EA48;
    case 543u: goto L_08B2EA70;
    case 544u: goto L_08B2EA7C;
    case 545u: goto L_08B2EAC4;
    case 546u: goto L_08B2EAEC;
    case 547u: goto L_08B2EAF8;
    case 548u: goto L_08B2EB40;
    case 549u: goto L_08B2EBA8;
    case 550u: goto L_08B2EBCC;
    case 551u: goto L_08B2EC08;
    case 552u: goto L_08B2EC14;
    case 553u: goto L_08B2EC20;
    case 554u: goto L_08B2EC28;
    case 555u: goto L_08B2EC3C;
    case 556u: goto L_08B2EC44;
    case 557u: goto L_08B2EC58;
    case 558u: goto L_08B2EC60;
    case 559u: goto L_08B2EC64;
    case 560u: goto L_08B2EC6C;
    case 561u: goto L_08B2EC7C;
    case 562u: goto L_08B2EC84;
    case 563u: goto L_08B2EC8C;
    case 564u: goto L_08B2EC9C;
    case 565u: goto L_08B2ECA8;
    case 566u: goto L_08B2ECC0;
    case 567u: goto L_08B2ECC8;
    case 568u: goto L_08B2ECE0;
    case 569u: goto L_08B2ECF0;
    case 570u: goto L_08B2ECFC;
    case 571u: goto L_08B2ED10;
    case 572u: goto L_08B2ED28;
    case 573u: goto L_08B2ED3C;
    case 574u: goto L_08B2ED44;
    case 575u: goto L_08B2ED48;
    case 576u: goto L_08B2ED5C;
    case 577u: goto L_08B2EDA8;
    case 578u: goto L_08B2EDD0;
    case 579u: goto L_08B2EDDC;
    case 580u: goto L_08B2EE18;
    case 581u: goto L_08B2EE40;
    case 582u: goto L_08B2EE4C;
    case 583u: goto L_08B2EE60;
    case 584u: goto L_08B2EE64;
    case 585u: goto L_08B2EE88;
    case 586u: goto L_08B2EE90;
    case 587u: goto L_08B2EEB0;
    case 588u: goto L_08B2EEBC;
    case 589u: goto L_08B2EED4;
    case 590u: goto L_08B2EED8;
    case 591u: goto L_08B2EEF0;
    case 592u: goto L_08B2EF18;
    case 593u: goto L_08B2EF24;
    case 594u: goto L_08B2EF34;
    case 595u: goto L_08B2EF54;
    case 596u: goto L_08B2EF6C;
    case 597u: goto L_08B2EFA0;
    case 598u: goto L_08B2EFAC;
    case 599u: goto L_08B2EFC0;
    case 600u: goto L_08B2EFC8;
    case 601u: goto L_08B2EFD0;
    case 602u: goto L_08B2EFD8;
    case 603u: goto L_08B2EFF4;
    case 604u: goto L_08B2EFFC;
    case 605u: goto L_08B2F008;
    case 606u: goto L_08B2F00C;
    case 607u: goto L_08B2F01C;
    case 608u: goto L_08B2F03C;
    case 609u: goto L_08B2F064;
    case 610u: goto L_08B2F070;
    case 611u: goto L_08B2F09C;
    case 612u: goto L_08B2F0C4;
    case 613u: goto L_08B2F0D0;
    case 614u: goto L_08B2F0F0;
    case 615u: goto L_08B2F118;
    case 616u: goto L_08B2F124;
    case 617u: goto L_08B2F144;
    case 618u: goto L_08B2F16C;
    case 619u: goto L_08B2F178;
    case 620u: goto L_08B2F1B4;
    case 621u: goto L_08B2F1D4;
    case 622u: goto L_08B2F1E0;
    case 623u: goto L_08B2F204;
    case 624u: goto L_08B2F22C;
    case 625u: goto L_08B2F238;
    case 626u: goto L_08B2F24C;
    case 627u: goto L_08B2F258;
    case 628u: goto L_08B2F26C;
    case 629u: goto L_08B2F274;
    case 630u: goto L_08B2F288;
    case 631u: goto L_08B2F2A0;
    case 632u: goto L_08B2F2C8;
    case 633u: goto L_08B2F2D4;
    case 634u: goto L_08B2F2F0;
    case 635u: goto L_08B2F304;
    case 636u: goto L_08B2F308;
    case 637u: goto L_08B2F320;
    case 638u: goto L_08B2F388;
    case 639u: goto L_08B2F3AC;
    case 640u: goto L_08B2F3E8;
    case 641u: goto L_08B2F3F4;
    case 642u: goto L_08B2F400;
    case 643u: goto L_08B2F408;
    case 644u: goto L_08B2F41C;
    case 645u: goto L_08B2F424;
    case 646u: goto L_08B2F438;
    case 647u: goto L_08B2F440;
    case 648u: goto L_08B2F444;
    case 649u: goto L_08B2F44C;
    case 650u: goto L_08B2F45C;
    case 651u: goto L_08B2F464;
    case 652u: goto L_08B2F46C;
    case 653u: goto L_08B2F47C;
    case 654u: goto L_08B2F488;
    case 655u: goto L_08B2F490;
    case 656u: goto L_08B2F498;
    case 657u: goto L_08B2F4B0;
    case 658u: goto L_08B2F4B8;
    case 659u: goto L_08B2F4D0;
    case 660u: goto L_08B2F4E0;
    case 661u: goto L_08B2F4EC;
    case 662u: goto L_08B2F500;
    case 663u: goto L_08B2F518;
    case 664u: goto L_08B2F52C;
    case 665u: goto L_08B2F534;
    case 666u: goto L_08B2F538;
    case 667u: goto L_08B2F54C;
    case 668u: goto L_08B2F598;
    case 669u: goto L_08B2F5C0;
    case 670u: goto L_08B2F5CC;
    case 671u: goto L_08B2F5EC;
    case 672u: goto L_08B2F61C;
    case 673u: goto L_08B2F628;
    case 674u: goto L_08B2F640;
    case 675u: goto L_08B2F65C;
    case 676u: goto L_08B2F694;
    case 677u: goto L_08B2F6A0;
    case 678u: goto L_08B2F6C8;
    case 679u: goto L_08B2F6DC;
    case 680u: goto L_08B2F6E8;
    case 681u: goto L_08B2F6F0;
    case 682u: goto L_08B2F70C;
    case 683u: goto L_08B2F730;
    case 684u: goto L_08B2F794;
    case 685u: goto L_08B2F7DC;
    case 686u: goto L_08B2F7E8;
    case 687u: goto L_08B2F7F0;
    case 688u: goto L_08B2F7F8;
    case 689u: goto L_08B2F80C;
    case 690u: goto L_08B2F814;
    case 691u: goto L_08B2F828;
    case 692u: goto L_08B2F830;
    case 693u: goto L_08B2F834;
    case 694u: goto L_08B2F83C;
    case 695u: goto L_08B2F84C;
    case 696u: goto L_08B2F854;
    case 697u: goto L_08B2F85C;
    case 698u: goto L_08B2F86C;
    case 699u: goto L_08B2F87C;
    case 700u: goto L_08B2F88C;
    case 701u: goto L_08B2F898;
    case 702u: goto L_08B2F8B8;
    case 703u: goto L_08B2F8C0;
    case 704u: goto L_08B2F8D0;
    case 705u: goto L_08B2F8E8;
    case 706u: goto L_08B2F8F4;
    case 707u: goto L_08B2F908;
    case 708u: goto L_08B2F90C;
    case 709u: goto L_08B2F914;
    case 710u: goto L_08B2F91C;
    case 711u: goto L_08B2F928;
    case 712u: goto L_08B2F934;
    case 713u: goto L_08B2F93C;
    case 714u: goto L_08B2F94C;
    case 715u: goto L_08B2F998;
    case 716u: goto L_08B2F9C8;
    case 717u: goto L_08B2F9D4;
    case 718u: goto L_08B2F9E8;
    case 719u: goto L_08B2F9F4;
    case 720u: goto L_08B2FA10;
    case 721u: goto L_08B2FA1C;
    case 722u: goto L_08B2FA20;
    case 723u: goto L_08B2FA30;
    case 724u: goto L_08B2FA4C;
    case 725u: goto L_08B2FA74;
    case 726u: goto L_08B2FA80;
    case 727u: goto L_08B2FA8C;
    case 728u: goto L_08B2FA94;
    case 729u: goto L_08B2FAA0;
    case 730u: goto L_08B2FAA8;
    case 731u: goto L_08B2FAB0;
    case 732u: goto L_08B2FAC8;
    case 733u: goto L_08B2FAE4;
    case 734u: goto L_08B2FAFC;
    case 735u: goto L_08B2FB2C;
    case 736u: goto L_08B2FB38;
    case 737u: goto L_08B2FB58;
    case 738u: goto L_08B2FB60;
    case 739u: goto L_08B2FB64;
    case 740u: goto L_08B2FB80;
    case 741u: goto L_08B2FB88;
    case 742u: goto L_08B2FBA8;
    case 743u: goto L_08B2FBB4;
    case 744u: goto L_08B2FBCC;
    case 745u: goto L_08B2FBD0;
    case 746u: goto L_08B2FBEC;
    case 747u: goto L_08B2FC1C;
    case 748u: goto L_08B2FC28;
    case 749u: goto L_08B2FC38;
    case 750u: goto L_08B2FC40;
    case 751u: goto L_08B2FC44;
    case 752u: goto L_08B2FC60;
    case 753u: goto L_08B2FC68;
    case 754u: goto L_08B2FC88;
    case 755u: goto L_08B2FC94;
    case 756u: goto L_08B2FCAC;
    case 757u: goto L_08B2FCB0;
    case 758u: goto L_08B2FCCC;
    case 759u: goto L_08B2FCFC;
    case 760u: goto L_08B2FD08;
    case 761u: goto L_08B2FD40;
    case 762u: goto L_08B2FD5C;
    case 763u: goto L_08B2FD8C;
    case 764u: goto L_08B2FD98;
    case 765u: goto L_08B2FDD0;
    case 766u: goto L_08B2FDEC;
    case 767u: goto L_08B2FE14;
    case 768u: goto L_08B2FE20;
    case 769u: goto L_08B2FE2C;
    case 770u: goto L_08B2FE4C;
    case 771u: goto L_08B2FE64;
    case 772u: goto L_08B2FE8C;
    case 773u: goto L_08B2FE98;
    case 774u: goto L_08B2FEA8;
    case 775u: goto L_08B2FEB0;
    case 776u: goto L_08B2FEB8;
    case 777u: goto L_08B2FEBC;
    case 778u: goto L_08B2FED8;
    case 779u: goto L_08B2FEE0;
    case 780u: goto L_08B2FF00;
    case 781u: goto L_08B2FF0C;
    case 782u: goto L_08B2FF24;
    case 783u: goto L_08B2FF28;
    case 784u: goto L_08B2FF40;
    case 785u: goto L_08B2FF78;
    case 786u: goto L_08B2FF84;
    case 787u: goto L_08B2FFB0;
    case 788u: goto L_08B2FFD0;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B2C000:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2C01Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C01Cu) goto L_08B2C01C;
    return;
L_08B2C01C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2C028u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2C028u) goto L_08B2C028;
    return;
L_08B2C028:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08B2C038u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B2C038u) goto L_08B2C038;
    return;
L_08B2C038:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C064;
      }
      goto L_08B2C040;
    }
L_08B2C040:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C064;
      }
      goto L_08B2C04C;
    }
L_08B2C04C:
    ctx.gpr[31] = (0x08B2C054u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x08B2C054u) goto L_08B2C054;
    return;
L_08B2C054:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B2C064;
      }
      goto L_08B2C060;
    }
L_08B2C060:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B2C064;
L_08B2C064:
    ctx.gpr[4] = (0u < ctx.gpr[17] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u < ctx.gpr[17] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2C090;
      }
      goto L_08B2C088;
    }
L_08B2C088:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08B2C0D8;
      }
      goto L_08B2C090;
    }
L_08B2C090:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2C0BC;
      }
      goto L_08B2C0B0;
    }
L_08B2C0B0:
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2C0D8;
      }
      goto L_08B2C0BC;
    }
L_08B2C0BC:
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C0D8;
      }
      goto L_08B2C0D4;
    }
L_08B2C0D4:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2C0D8;
L_08B2C0D8:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2C0F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2C130u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C130u) goto L_08B2C130;
    return;
L_08B2C130:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2C13Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2C13Cu) goto L_08B2C13C;
    return;
L_08B2C13C:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C1B8;
      }
      goto L_08B2C15C;
    }
L_08B2C15C:
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1784)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1252)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2C1A4;
      }
      goto L_08B2C180;
    }
L_08B2C180:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1360)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[19];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B2C1A4;
      }
      goto L_08B2C18C;
    }
L_08B2C18C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B2C198u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 571u, 0x089068C8u>(ctx, &aot_mem) && ctx.pc == 0x08B2C198u) goto L_08B2C198;
    return;
L_08B2C198:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C1A4;
      }
      goto L_08B2C1A0;
    }
L_08B2C1A0:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B2C1A4;
L_08B2C1A4:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C15C;
      }
      goto L_08B2C1B8;
    }
L_08B2C1B8:
    ctx.gpr[4] = (0u < ctx.gpr[17] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u < ctx.gpr[17] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2C1E4;
      }
      goto L_08B2C1DC;
    }
L_08B2C1DC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08B2C234;
      }
      goto L_08B2C1E4;
    }
L_08B2C1E4:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
        goto L_08B2C214;
    }
    goto L_08B2C200;
L_08B2C200:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2C234;
      }
      goto L_08B2C214;
    }
L_08B2C214:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C234;
      }
      goto L_08B2C230;
    }
L_08B2C230:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2C234;
L_08B2C234:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2C23C;
      }
      goto L_08B2C23C;
    }
L_08B2C23C:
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
L_08B2C25C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2C27Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C27Cu) goto L_08B2C27C;
    return;
L_08B2C27C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-13362), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-13362))))));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 1 ? 1u : 0u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_08B2C2A0;
    }
    goto L_08B2C2A0;
L_08B2C2A0:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-13362), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2C2B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2C2E0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C2E0u) goto L_08B2C2E0;
    return;
L_08B2C2E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2C2ECu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2C2ECu) goto L_08B2C2EC;
    return;
L_08B2C2EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1776), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2C30C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2C334u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C334u) goto L_08B2C334;
    return;
L_08B2C334:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2C340u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2C340u) goto L_08B2C340;
    return;
L_08B2C340:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
      if (branch_taken) {
          goto L_08B2C360;
      }
      goto L_08B2C350;
    }
L_08B2C350:
    ctx.gpr[31] = (0x08B2C358u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 699u, 0x08A06B70u>(ctx, &aot_mem) && ctx.pc == 0x08B2C358u) goto L_08B2C358;
    return;
L_08B2C358:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C368;
      }
      goto L_08B2C360;
    }
L_08B2C360:
    ctx.gpr[31] = (0x08B2C368u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 699u, 0x08A06B70u>(ctx, &aot_mem) && ctx.pc == 0x08B2C368u) goto L_08B2C368;
    return;
L_08B2C368:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2C380:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2C3A0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C3A0u) goto L_08B2C3A0;
    return;
L_08B2C3A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2C3ACu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2C3ACu) goto L_08B2C3AC;
    return;
L_08B2C3AC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B2C3B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C3B8u) goto L_08B2C3B8;
    return;
L_08B2C3B8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C3F4;
      }
      goto L_08B2C3C0;
    }
L_08B2C3C0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2C3CCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B2C3CCu) goto L_08B2C3CC;
    return;
L_08B2C3CC:
    ctx.gpr[31] = (0x08B2C3D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 976u, 0x0890BDFCu>(ctx, &aot_mem) && ctx.pc == 0x08B2C3D4u) goto L_08B2C3D4;
    return;
L_08B2C3D4:
    ctx.gpr[31] = (0x08B2C3DCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 195u, 0x0886D420u>(ctx, &aot_mem) && ctx.pc == 0x08B2C3DCu) goto L_08B2C3DC;
    return;
L_08B2C3DC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(776), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B2C3F4u);
    ctx.gpr[7] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 175u, 0x089089B8u>(ctx, &aot_mem) && ctx.pc == 0x08B2C3F4u) goto L_08B2C3F4;
    return;
L_08B2C3F4:
    ctx.gpr[31] = (0x08B2C3FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 79u, 0x0890849Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C3FCu) goto L_08B2C3FC;
    return;
L_08B2C3FC:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2C410:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2C440u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C440u) goto L_08B2C440;
    return;
L_08B2C440:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2C44Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2C44Cu) goto L_08B2C44C;
    return;
L_08B2C44C:
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[2] + static_cast<std::uint32_t>(1396));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    goto L_08B2C460;
L_08B2C460:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B2C474;
      }
      goto L_08B2C46C;
    }
L_08B2C46C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08B2C488;
      }
      goto L_08B2C474;
    }
L_08B2C474:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[8] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08B2C460;
      }
      goto L_08B2C484;
    }
L_08B2C484:
    ctx.gpr[6] = (0u | 0u);
    goto L_08B2C488;
L_08B2C488:
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[6] ^ ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2C4A4;
      }
      goto L_08B2C49C;
    }
L_08B2C49C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B2C4EC;
      }
      goto L_08B2C4A4;
    }
L_08B2C4A4:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2C4D0;
      }
      goto L_08B2C4C4;
    }
L_08B2C4C4:
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2C4EC;
      }
      goto L_08B2C4D0;
    }
L_08B2C4D0:
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C4EC;
      }
      goto L_08B2C4E8;
    }
L_08B2C4E8:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2C4EC;
L_08B2C4EC:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2C508:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B2C540u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C540u) goto L_08B2C540;
    return;
L_08B2C540:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2C54Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2C54Cu) goto L_08B2C54C;
    return;
L_08B2C54C:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B2C560u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0060_entry, 60u, 869u, 0x088F7DF0u>(ctx, &aot_mem) && ctx.pc == 0x08B2C560u) goto L_08B2C560;
    return;
L_08B2C560:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2C588u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2C588u) goto L_08B2C588;
    return;
L_08B2C588:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2C5A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2C5D0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C5D0u) goto L_08B2C5D0;
    return;
L_08B2C5D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2C5DCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2C5DCu) goto L_08B2C5DC;
    return;
L_08B2C5DC:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C600;
      }
      goto L_08B2C5EC;
    }
L_08B2C5EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(236)));
    ctx.gpr[5] = (ctx.gpr[5] & 256u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C600;
      }
      goto L_08B2C5FC;
    }
L_08B2C5FC:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B2C600;
L_08B2C600:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2C62C;
      }
      goto L_08B2C624;
    }
L_08B2C624:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2C674;
      }
      goto L_08B2C62C;
    }
L_08B2C62C:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2C658;
      }
      goto L_08B2C64C;
    }
L_08B2C64C:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2C674;
      }
      goto L_08B2C658;
    }
L_08B2C658:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C674;
      }
      goto L_08B2C670;
    }
L_08B2C670:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2C674;
L_08B2C674:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2C68C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2C6C4u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C6C4u) goto L_08B2C6C4;
    return;
L_08B2C6C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2C6D0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2C6D0u) goto L_08B2C6D0;
    return;
L_08B2C6D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1368));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B2C700u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0059_entry, 59u, 587u, 0x088F2CE4u>(ctx, &aot_mem) && ctx.pc == 0x08B2C700u) goto L_08B2C700;
    return;
L_08B2C700:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2C714u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2C714u) goto L_08B2C714;
    return;
L_08B2C714:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2C734:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08B2C76Cu);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C76Cu) goto L_08B2C76C;
    return;
L_08B2C76C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2C778u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2C778u) goto L_08B2C778;
    return;
L_08B2C778:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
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
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08B2C7C8u);
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C7C8u) goto L_08B2C7C8;
    return;
L_08B2C7C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2C7F0u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2C7F0u) goto L_08B2C7F0;
    return;
L_08B2C7F0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2C810:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2C838u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C838u) goto L_08B2C838;
    return;
L_08B2C838:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2C844u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2C844u) goto L_08B2C844;
    return;
L_08B2C844:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(464)));
    ctx.gpr[7] = (128u << 16u);
    ctx.gpr[7] = (ctx.gpr[5] & ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C874;
      }
      goto L_08B2C860;
    }
L_08B2C860:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[7] = (65408u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(464), ctx.gpr[5]);
    goto L_08B2C874;
L_08B2C874:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2C8A0;
      }
      goto L_08B2C898;
    }
L_08B2C898:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2C8E8;
      }
      goto L_08B2C8A0;
    }
L_08B2C8A0:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2C8CC;
      }
      goto L_08B2C8C0;
    }
L_08B2C8C0:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2C8E8;
      }
      goto L_08B2C8CC;
    }
L_08B2C8CC:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C8E8;
      }
      goto L_08B2C8E4;
    }
L_08B2C8E4:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2C8E8;
L_08B2C8E8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2C900:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2C928u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C928u) goto L_08B2C928;
    return;
L_08B2C928:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2C934u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2C934u) goto L_08B2C934;
    return;
L_08B2C934:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(236)));
      if (branch_taken) {
          goto L_08B2C954;
      }
      goto L_08B2C944;
    }
L_08B2C944:
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2C9A0;
      }
      goto L_08B2C954;
    }
L_08B2C954:
    ctx.gpr[5] = (49152u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B2C96Cu);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 321u, 0x08809958u>(ctx, &aot_mem) && ctx.pc == 0x08B2C96Cu) goto L_08B2C96C;
    return;
L_08B2C96C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2C9A0;
      }
      goto L_08B2C974;
    }
L_08B2C974:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (65520u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(168));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08B2C9A0u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B2C9A0u) goto L_08B2C9A0;
    return;
L_08B2C9A0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2C9B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2C9E0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2C9E0u) goto L_08B2C9E0;
    return;
L_08B2C9E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2C9ECu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2C9ECu) goto L_08B2C9EC;
    return;
L_08B2C9EC:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(464)));
      if (branch_taken) {
          goto L_08B2CA0C;
      }
      goto L_08B2C9FC;
    }
L_08B2C9FC:
    ctx.gpr[6] = (256u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2CA1C;
      }
      goto L_08B2CA0C;
    }
L_08B2CA0C:
    ctx.gpr[6] = (65280u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    goto L_08B2CA1C;
L_08B2CA1C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2CA34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2CA64u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2CA64u) goto L_08B2CA64;
    return;
L_08B2CA64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2CA70u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2CA70u) goto L_08B2CA70;
    return;
L_08B2CA70:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1256)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2CA90u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2CA90u) goto L_08B2CA90;
    return;
L_08B2CA90:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2CAAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08B2CAD4u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2CAD4u) goto L_08B2CAD4;
    return;
L_08B2CAD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2CAE0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2CAE0u) goto L_08B2CAE0;
    return;
L_08B2CAE0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2CB14;
      }
      goto L_08B2CAF0;
    }
L_08B2CAF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] | 4096u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2CB0Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 692u, 0x089AB528u>(ctx, &aot_mem) && ctx.pc == 0x08B2CB0Cu) goto L_08B2CB0C;
    return;
L_08B2CB0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2CB30;
      }
      goto L_08B2CB14;
    }
L_08B2CB14:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2CB20u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 734u, 0x089AB834u>(ctx, &aot_mem) && ctx.pc == 0x08B2CB20u) goto L_08B2CB20;
    return;
L_08B2CB20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    goto L_08B2CB30;
L_08B2CB30:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2CB48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2CB68u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2CB68u) goto L_08B2CB68;
    return;
L_08B2CB68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2CB74u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2CB74u) goto L_08B2CB74;
    return;
L_08B2CB74:
    ctx.gpr[31] = (0x08B2CB7Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 804u, 0x089ABC80u>(ctx, &aot_mem) && ctx.pc == 0x08B2CB7Cu) goto L_08B2CB7C;
    return;
L_08B2CB7C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2CB90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[31] = (0x08B2CBB8u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2CBB8u) goto L_08B2CBB8;
    return;
L_08B2CBB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2CBC4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2CBC4u) goto L_08B2CBC4;
    return;
L_08B2CBC4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    ctx.gpr[31] = (0x08B2CBD4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 489u, 0x08B66108u>(ctx, &aot_mem) && ctx.pc == 0x08B2CBD4u) goto L_08B2CBD4;
    return;
L_08B2CBD4:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (17204u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[17];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (ctx.gpr[7] & 65535u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B2CC28u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 76u, 0x0892C914u>(ctx, &aot_mem) && ctx.pc == 0x08B2CC28u) goto L_08B2CC28;
    return;
L_08B2CC28:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2CC40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08B2CC68u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2CC68u) goto L_08B2CC68;
    return;
L_08B2CC68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2CC74u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2CC74u) goto L_08B2CC74;
    return;
L_08B2CC74:
    ctx.gpr[31] = (0x08B2CC7Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 676u, 0x089477FCu>(ctx, &aot_mem) && ctx.pc == 0x08B2CC7Cu) goto L_08B2CC7C;
    return;
L_08B2CC7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2CC88u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2CC88u) goto L_08B2CC88;
    return;
L_08B2CC88:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(464)));
      if (branch_taken) {
          goto L_08B2CCB8;
      }
      goto L_08B2CC98;
    }
L_08B2CC98:
    ctx.gpr[6] = (4096u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(684)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(684), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2CCC8;
      }
      goto L_08B2CCB8;
    }
L_08B2CCB8:
    ctx.gpr[6] = (61440u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    goto L_08B2CCC8;
L_08B2CCC8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2CCE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2CD08u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2CD08u) goto L_08B2CD08;
    return;
L_08B2CD08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2CD14u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2CD14u) goto L_08B2CD14;
    return;
L_08B2CD14:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[6] = (0u | 38u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B2CD2C;
      }
      goto L_08B2CD28;
    }
L_08B2CD28:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B2CD2C;
L_08B2CD2C:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2CD58;
      }
      goto L_08B2CD50;
    }
L_08B2CD50:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2CDA0;
      }
      goto L_08B2CD58;
    }
L_08B2CD58:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2CD84;
      }
      goto L_08B2CD78;
    }
L_08B2CD78:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2CDA0;
      }
      goto L_08B2CD84;
    }
L_08B2CD84:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2CDA0;
      }
      goto L_08B2CD9C;
    }
L_08B2CD9C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2CDA0;
L_08B2CDA0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2CDB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08B2CDECu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2CDECu) goto L_08B2CDEC;
    return;
L_08B2CDEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2CDF8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2CDF8u) goto L_08B2CDF8;
    return;
L_08B2CDF8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[31] = (0x08B2CE2Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 302u, 0x08891FDCu>(ctx, &aot_mem) && ctx.pc == 0x08B2CE2Cu) goto L_08B2CE2C;
    return;
L_08B2CE2C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2CE38;
      }
      goto L_08B2CE34;
    }
L_08B2CE34:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B2CE38;
L_08B2CE38:
    ctx.gpr[4] = (0u < ctx.gpr[17] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u < ctx.gpr[17] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2CE64;
      }
      goto L_08B2CE5C;
    }
L_08B2CE5C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08B2CEB4;
      }
      goto L_08B2CE64;
    }
L_08B2CE64:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
        goto L_08B2CE94;
    }
    goto L_08B2CE80;
L_08B2CE80:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2CEB4;
      }
      goto L_08B2CE94;
    }
L_08B2CE94:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2CEB4;
      }
      goto L_08B2CEB0;
    }
L_08B2CEB0:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2CEB4;
L_08B2CEB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2CEBC;
      }
      goto L_08B2CEBC;
    }
L_08B2CEBC:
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
L_08B2CED4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08B2CEFCu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2CEFCu) goto L_08B2CEFC;
    return;
L_08B2CEFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2CF08u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2CF08u) goto L_08B2CF08;
    return;
L_08B2CF08:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] << (ctx.gpr[4] & 31u));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(478)));
      if (branch_taken) {
          goto L_08B2CF34;
      }
      goto L_08B2CF28;
    }
L_08B2CF28:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(478), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2CF40;
      }
      goto L_08B2CF34;
    }
L_08B2CF34:
    ctx.gpr[5] = (~(ctx.gpr[5] | 0u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(478), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08B2CF40;
L_08B2CF40:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2CF58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2CF8Cu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2CF8Cu) goto L_08B2CF8C;
    return;
L_08B2CF8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2CF98u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2CF98u) goto L_08B2CF98;
    return;
L_08B2CF98:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2CFA8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2CFA8u) goto L_08B2CFA8;
    return;
L_08B2CFA8:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2CFF4;
      }
      goto L_08B2CFB8;
    }
L_08B2CFB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1864)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2CFF4;
      }
      goto L_08B2CFC4;
    }
L_08B2CFC4:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B2CFD0;
      }
      goto L_08B2CFCC;
    }
L_08B2CFCC:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B2CFD0;
L_08B2CFD0:
    ctx.gpr[31] = (0x08B2CFD8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B2CFD8u) goto L_08B2CFD8;
    return;
L_08B2CFD8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2CFF4;
      }
      goto L_08B2CFE0;
    }
L_08B2CFE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1864)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2CFF4;
      }
      goto L_08B2CFF0;
    }
L_08B2CFF0:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B2CFF4;
L_08B2CFF4:
    ctx.gpr[4] = (0u < ctx.gpr[17] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u < ctx.gpr[17] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2D020;
      }
      goto L_08B2D018;
    }
L_08B2D018:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08B2D068;
      }
      goto L_08B2D020;
    }
L_08B2D020:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2D04C;
      }
      goto L_08B2D040;
    }
L_08B2D040:
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2D068;
      }
      goto L_08B2D04C;
    }
L_08B2D04C:
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D068;
      }
      goto L_08B2D064;
    }
L_08B2D064:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2D068;
L_08B2D068:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2D088:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2D0B8u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2D0B8u) goto L_08B2D0B8;
    return;
L_08B2D0B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2D0C4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2D0C4u) goto L_08B2D0C4;
    return;
L_08B2D0C4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08B2D0D4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08B2D0D4u) goto L_08B2D0D4;
    return;
L_08B2D0D4:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D0FC;
      }
      goto L_08B2D0E4;
    }
L_08B2D0E4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1864)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D0FC;
      }
      goto L_08B2D0F0;
    }
L_08B2D0F0:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2D0FC;
      }
      goto L_08B2D0F8;
    }
L_08B2D0F8:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B2D0FC;
L_08B2D0FC:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2D128;
      }
      goto L_08B2D120;
    }
L_08B2D120:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2D170;
      }
      goto L_08B2D128;
    }
L_08B2D128:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2D154;
      }
      goto L_08B2D148;
    }
L_08B2D148:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2D170;
      }
      goto L_08B2D154;
    }
L_08B2D154:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D170;
      }
      goto L_08B2D16C;
    }
L_08B2D16C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2D170;
L_08B2D170:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2D18C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2D1B4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2D1B4u) goto L_08B2D1B4;
    return;
L_08B2D1B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2D1C0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2D1C0u) goto L_08B2D1C0;
    return;
L_08B2D1C0:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D1EC;
      }
      goto L_08B2D1D0;
    }
L_08B2D1D0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (ctx.gpr[5] ^ 68u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D1EC;
      }
      goto L_08B2D1E8;
    }
L_08B2D1E8:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B2D1EC;
L_08B2D1EC:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2D218;
      }
      goto L_08B2D210;
    }
L_08B2D210:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2D260;
      }
      goto L_08B2D218;
    }
L_08B2D218:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2D244;
      }
      goto L_08B2D238;
    }
L_08B2D238:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2D260;
      }
      goto L_08B2D244;
    }
L_08B2D244:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D260;
      }
      goto L_08B2D25C;
    }
L_08B2D25C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2D260;
L_08B2D260:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2D278:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2D2A0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2D2A0u) goto L_08B2D2A0;
    return;
L_08B2D2A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2D2ACu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2D2ACu) goto L_08B2D2AC;
    return;
L_08B2D2AC:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(464)));
      if (branch_taken) {
          goto L_08B2D2CC;
      }
      goto L_08B2D2BC;
    }
L_08B2D2BC:
    ctx.gpr[6] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2D2DC;
      }
      goto L_08B2D2CC;
    }
L_08B2D2CC:
    ctx.gpr[6] = (32768u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    goto L_08B2D2DC;
L_08B2D2DC:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2D2F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2D31Cu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2D31Cu) goto L_08B2D31C;
    return;
L_08B2D31C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2D328u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2D328u) goto L_08B2D328;
    return;
L_08B2D328:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D348;
      }
      goto L_08B2D338;
    }
L_08B2D338:
    ctx.gpr[31] = (0x08B2D340u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 912u, 0x0890BA20u>(ctx, &aot_mem) && ctx.pc == 0x08B2D340u) goto L_08B2D340;
    return;
L_08B2D340:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D350;
      }
      goto L_08B2D348;
    }
L_08B2D348:
    ctx.gpr[31] = (0x08B2D350u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 925u, 0x0890BB1Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2D350u) goto L_08B2D350;
    return;
L_08B2D350:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2D368:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2D390u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2D390u) goto L_08B2D390;
    return;
L_08B2D390:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2D39Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2D39Cu) goto L_08B2D39C;
    return;
L_08B2D39C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(468)));
      if (branch_taken) {
          goto L_08B2D3BC;
      }
      goto L_08B2D3AC;
    }
L_08B2D3AC:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2D3C4;
      }
      goto L_08B2D3BC;
    }
L_08B2D3BC:
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    goto L_08B2D3C4;
L_08B2D3C4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2D3DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2D3FCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2D3FCu) goto L_08B2D3FC;
    return;
L_08B2D3FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2D408u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2D408u) goto L_08B2D408;
    return;
L_08B2D408:
    ctx.gpr[31] = (0x08B2D410u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0073_entry, 73u, 396u, 0x08929C28u>(ctx, &aot_mem) && ctx.pc == 0x08B2D410u) goto L_08B2D410;
    return;
L_08B2D410:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2D424:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2D458u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2D458u) goto L_08B2D458;
    return;
L_08B2D458:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2D464u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2D464u) goto L_08B2D464;
    return;
L_08B2D464:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08B2D474u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08B2D474u) goto L_08B2D474;
    return;
L_08B2D474:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08B2D484u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B2D484u) goto L_08B2D484;
    return;
L_08B2D484:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D4B8;
      }
      goto L_08B2D48C;
    }
L_08B2D48C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D4B8;
      }
      goto L_08B2D498;
    }
L_08B2D498:
    ctx.gpr[31] = (0x08B2D4A0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 626u, 0x08A66F98u>(ctx, &aot_mem) && ctx.pc == 0x08B2D4A0u) goto L_08B2D4A0;
    return;
L_08B2D4A0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
      if (branch_taken) {
          goto L_08B2D4D8;
      }
      goto L_08B2D4B0;
    }
L_08B2D4B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08B2D4D8;
      }
      goto L_08B2D4B8;
    }
L_08B2D4B8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B2D4C4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 626u, 0x08A66F98u>(ctx, &aot_mem) && ctx.pc == 0x08B2D4C4u) goto L_08B2D4C4;
    return;
L_08B2D4C4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
      if (branch_taken) {
          goto L_08B2D4D8;
      }
      goto L_08B2D4D4;
    }
L_08B2D4D4:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B2D4D8;
L_08B2D4D8:
    ctx.gpr[5] = (0u < ctx.gpr[17] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[17] = (ctx.gpr[5] ^ ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[17] = (0u < ctx.gpr[17] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2D4F8;
      }
      goto L_08B2D4F0;
    }
L_08B2D4F0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08B2D540;
      }
      goto L_08B2D4F8;
    }
L_08B2D4F8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2D524;
      }
      goto L_08B2D518;
    }
L_08B2D518:
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2D540;
      }
      goto L_08B2D524;
    }
L_08B2D524:
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D540;
      }
      goto L_08B2D53C;
    }
L_08B2D53C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2D540;
L_08B2D540:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2D560:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 6u);
    ctx.gpr[31] = (0x08B2D5B4u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2D5B4u) goto L_08B2D5B4;
    return;
L_08B2D5B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2D5C0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2D5C0u) goto L_08B2D5C0;
    return;
L_08B2D5C0:
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[20] = ctx.fpr[12] - ctx.fpr[26];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[22] = ctx.fpr[13] - ctx.fpr[28];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[24] = ctx.fpr[14] - ctx.fpr[30];
    ctx.fpr[26] = ctx.fpr[12] + ctx.fpr[26];
    ctx.fpr[28] = ctx.fpr[13] + ctx.fpr[28];
    ctx.fpr[30] = ctx.fpr[14] + ctx.fpr[30];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[18])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[21] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B2D614;
L_08B2D614:
    ctx.gpr[18] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_08B2D6C0;
      }
      goto L_08B2D620;
    }
L_08B2D620:
    if (ctx.gpr[19] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
        goto L_08B2D6C4;
    }
    goto L_08B2D628;
L_08B2D628:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B2D644;
      }
      goto L_08B2D630;
    }
L_08B2D630:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
        goto L_08B2D64C;
    }
    goto L_08B2D644;
L_08B2D644:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2D66C;
      }
      goto L_08B2D64C;
    }
L_08B2D64C:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 128u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08B2D668;
    }
    goto L_08B2D660;
L_08B2D660:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2D66C;
      }
      goto L_08B2D668;
    }
L_08B2D668:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    goto L_08B2D66C;
L_08B2D66C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D6B8;
      }
      goto L_08B2D674;
    }
L_08B2D674:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B2D690;
      }
      goto L_08B2D684;
    }
L_08B2D684:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B2D6B8;
      }
      goto L_08B2D690;
    }
L_08B2D690:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x08B2D6ACu);
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 865u, 0x08AAFD18u>(ctx, &aot_mem) && ctx.pc == 0x08B2D6ACu) goto L_08B2D6AC;
    return;
L_08B2D6AC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D6B8;
      }
      goto L_08B2D6B4;
    }
L_08B2D6B4:
    ctx.gpr[19] = (0u | 1u);
    goto L_08B2D6B8;
L_08B2D6B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B2D614;
      }
      goto L_08B2D6C0;
    }
L_08B2D6C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    goto L_08B2D6C4;
L_08B2D6C4:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[6] = (0u < ctx.gpr[19] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[19] = (ctx.gpr[6] ^ ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[19] = (0u < ctx.gpr[19] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2D6EC;
      }
      goto L_08B2D6E4;
    }
L_08B2D6E4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[19]));
      if (branch_taken) {
          goto L_08B2D734;
      }
      goto L_08B2D6EC;
    }
L_08B2D6EC:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2D718;
      }
      goto L_08B2D70C;
    }
L_08B2D70C:
    ctx.gpr[4] = (ctx.gpr[19] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2D734;
      }
      goto L_08B2D718;
    }
L_08B2D718:
    ctx.gpr[4] = (ctx.gpr[19] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D734;
      }
      goto L_08B2D730;
    }
L_08B2D730:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2D734;
L_08B2D734:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2D774:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2D79Cu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2D79Cu) goto L_08B2D79C;
    return;
L_08B2D79C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2D7A8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2D7A8u) goto L_08B2D7A8;
    return;
L_08B2D7A8:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(468)));
      if (branch_taken) {
          goto L_08B2D7C4;
      }
      goto L_08B2D7B8;
    }
L_08B2D7B8:
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2D7D0;
      }
      goto L_08B2D7C4;
    }
L_08B2D7C4:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    goto L_08B2D7D0;
L_08B2D7D0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2D7E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2D808u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2D808u) goto L_08B2D808;
    return;
L_08B2D808:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2D814u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2D814u) goto L_08B2D814;
    return;
L_08B2D814:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D824;
      }
      goto L_08B2D820;
    }
L_08B2D820:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1864), 0u);
    goto L_08B2D824;
L_08B2D824:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2D838:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[22] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[21] = (0u | 1u);
    ctx.gpr[20] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[20] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B2D87Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2D87Cu) goto L_08B2D87C;
    return;
L_08B2D87C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08B2D888u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08B2D888u) goto L_08B2D888;
    return;
L_08B2D888:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B2D898u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 702u, 0x089CAAA8u>(ctx, &aot_mem) && ctx.pc == 0x08B2D898u) goto L_08B2D898;
    return;
L_08B2D898:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2DA04;
      }
      goto L_08B2D8A4;
    }
L_08B2D8A4:
    ctx.gpr[17] = (0u | 2u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B2D8B4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 334u, 0x08911320u>(ctx, &aot_mem) && ctx.pc == 0x08B2D8B4u) goto L_08B2D8B4;
    return;
L_08B2D8B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (65532u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (65024u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(464)));
    ctx.gpr[5] = (61440u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2D914;
      }
      goto L_08B2D900;
    }
L_08B2D900:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (65528u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    goto L_08B2D914;
L_08B2D914:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B2D92Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x08B2D92Cu) goto L_08B2D92C;
    return;
L_08B2D92C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B2D938u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 209u, 0x08910BDCu>(ctx, &aot_mem) && ctx.pc == 0x08B2D938u) goto L_08B2D938;
    return;
L_08B2D938:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B2D944u);
    ctx.gpr[5] = (0u | 55u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08B2D944u) goto L_08B2D944;
    return;
L_08B2D944:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B2D954u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 363u, 0x089B5A34u>(ctx, &aot_mem) && ctx.pc == 0x08B2D954u) goto L_08B2D954;
    return;
L_08B2D954:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B2D960u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 130u, 0x08B00900u>(ctx, &aot_mem) && ctx.pc == 0x08B2D960u) goto L_08B2D960;
    return;
L_08B2D960:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 48u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08B2D994;
      }
      goto L_08B2D980;
    }
L_08B2D980:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08B2D994;
      }
      goto L_08B2D98C;
    }
L_08B2D98C:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B2D994;
L_08B2D994:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[31] = (0x08B2D9ACu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 418u, 0x08A8E29Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2D9ACu) goto L_08B2D9AC;
    return;
L_08B2D9AC:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(312), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[31] = (0x08B2D9B8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 572u, 0x08B270CCu>(ctx, &aot_mem) && ctx.pc == 0x08B2D9B8u) goto L_08B2D9B8;
    return;
L_08B2D9B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2D9C4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B2D9C4u) goto L_08B2D9C4;
    return;
L_08B2D9C4:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B2D9D8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2D9D8u) goto L_08B2D9D8;
    return;
L_08B2D9D8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2DA1C;
      }
      goto L_08B2D9E4;
    }
L_08B2D9E4:
    ctx.gpr[4] = (2239u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(22744));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2D9FCu);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 275u, 0x08861C90u>(ctx, &aot_mem) && ctx.pc == 0x08B2D9FCu) goto L_08B2D9FC;
    return;
L_08B2D9FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2DA1C;
      }
      goto L_08B2DA04;
    }
L_08B2DA04:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B2DA1Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2DA1Cu) goto L_08B2DA1C;
    return;
L_08B2DA1C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2DA48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[21] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[20] = (2236u << 16u);
    ctx.gpr[19] = (ctx.gpr[20] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2DA88u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2DA88u) goto L_08B2DA88;
    return;
L_08B2DA88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08B2DA94u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08B2DA94u) goto L_08B2DA94;
    return;
L_08B2DA94:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B2DAA4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 702u, 0x089CAAA8u>(ctx, &aot_mem) && ctx.pc == 0x08B2DAA4u) goto L_08B2DAA4;
    return;
L_08B2DAA4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2DBF4;
      }
      goto L_08B2DAB0;
    }
L_08B2DAB0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2DABCu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 334u, 0x08911320u>(ctx, &aot_mem) && ctx.pc == 0x08B2DABCu) goto L_08B2DABC;
    return;
L_08B2DABC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (65532u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (65024u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(464)));
    ctx.gpr[5] = (61440u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2DB1C;
      }
      goto L_08B2DB08;
    }
L_08B2DB08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (65528u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    goto L_08B2DB1C;
L_08B2DB1C:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[31] = (0x08B2DB34u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 418u, 0x08A8E29Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2DB34u) goto L_08B2DB34;
    return;
L_08B2DB34:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(312), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B2DB58;
      }
      goto L_08B2DB44;
    }
L_08B2DB44:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B2DB50u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 68u, 0x08B0048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2DB50u) goto L_08B2DB50;
    return;
L_08B2DB50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2DB6C;
      }
      goto L_08B2DB58;
    }
L_08B2DB58:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B2DB6Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 82u, 0x08B005F4u>(ctx, &aot_mem) && ctx.pc == 0x08B2DB6Cu) goto L_08B2DB6C;
    return;
L_08B2DB6C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2DB78u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x08B2DB78u) goto L_08B2DB78;
    return;
L_08B2DB78:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2DB84u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 209u, 0x08910BDCu>(ctx, &aot_mem) && ctx.pc == 0x08B2DB84u) goto L_08B2DB84;
    return;
L_08B2DB84:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2DB90u);
    ctx.gpr[5] = (0u | 55u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08B2DB90u) goto L_08B2DB90;
    return;
L_08B2DB90:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B2DBA0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 363u, 0x089B5A34u>(ctx, &aot_mem) && ctx.pc == 0x08B2DBA0u) goto L_08B2DBA0;
    return;
L_08B2DBA0:
    ctx.gpr[31] = (0x08B2DBA8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 572u, 0x08B270CCu>(ctx, &aot_mem) && ctx.pc == 0x08B2DBA8u) goto L_08B2DBA8;
    return;
L_08B2DBA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2DBB4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B2DBB4u) goto L_08B2DBB4;
    return;
L_08B2DBB4:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B2DBC8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2DBC8u) goto L_08B2DBC8;
    return;
L_08B2DBC8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2DC0C;
      }
      goto L_08B2DBD4;
    }
L_08B2DBD4:
    ctx.gpr[4] = (2239u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(22744));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2DBECu);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 275u, 0x08861C90u>(ctx, &aot_mem) && ctx.pc == 0x08B2DBECu) goto L_08B2DBEC;
    return;
L_08B2DBEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2DC0C;
      }
      goto L_08B2DBF4;
    }
L_08B2DBF4:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B2DC0Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2DC0Cu) goto L_08B2DC0C;
    return;
L_08B2DC0C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2DC34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2DC5Cu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2DC5Cu) goto L_08B2DC5C;
    return;
L_08B2DC5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2DC68u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2DC68u) goto L_08B2DC68;
    return;
L_08B2DC68:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(468)));
      if (branch_taken) {
          goto L_08B2DC84;
      }
      goto L_08B2DC78;
    }
L_08B2DC78:
    ctx.gpr[4] = (ctx.gpr[4] | 128u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2DC90;
      }
      goto L_08B2DC84;
    }
L_08B2DC84:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    goto L_08B2DC90;
L_08B2DC90:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2DCA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2DCD0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2DCD0u) goto L_08B2DCD0;
    return;
L_08B2DCD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2DCDCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2DCDCu) goto L_08B2DCDC;
    return;
L_08B2DCDC:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(468)));
      if (branch_taken) {
          goto L_08B2DCF8;
      }
      goto L_08B2DCEC;
    }
L_08B2DCEC:
    ctx.gpr[4] = (ctx.gpr[4] | 256u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2DD04;
      }
      goto L_08B2DCF8;
    }
L_08B2DCF8:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-257));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    goto L_08B2DD04;
L_08B2DD04:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2DD1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2DD44u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2DD44u) goto L_08B2DD44;
    return;
L_08B2DD44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2DD50u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2DD50u) goto L_08B2DD50;
    return;
L_08B2DD50:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(468)));
      if (branch_taken) {
          goto L_08B2DD6C;
      }
      goto L_08B2DD60;
    }
L_08B2DD60:
    ctx.gpr[4] = (ctx.gpr[4] | 512u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2DD78;
      }
      goto L_08B2DD6C;
    }
L_08B2DD6C:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    goto L_08B2DD78;
L_08B2DD78:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2DD90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2DDBCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2DDBCu) goto L_08B2DDBC;
    return;
L_08B2DDBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2DDC8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2DDC8u) goto L_08B2DDC8;
    return;
L_08B2DDC8:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08B2DDD8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B2DDD8u) goto L_08B2DDD8;
    return;
L_08B2DDD8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2DE14;
      }
      goto L_08B2DDE0;
    }
L_08B2DDE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2DE14;
      }
      goto L_08B2DDEC;
    }
L_08B2DDEC:
    ctx.gpr[31] = (0x08B2DDF4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 514u, 0x08B01F84u>(ctx, &aot_mem) && ctx.pc == 0x08B2DDF4u) goto L_08B2DDF4;
    return;
L_08B2DDF4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2DE14;
      }
      goto L_08B2DDFC;
    }
L_08B2DDFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 219u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2DE14;
      }
      goto L_08B2DE10;
    }
L_08B2DE10:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B2DE14;
L_08B2DE14:
    ctx.gpr[4] = (0u < ctx.gpr[17] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u < ctx.gpr[17] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2DE40;
      }
      goto L_08B2DE38;
    }
L_08B2DE38:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08B2DE88;
      }
      goto L_08B2DE40;
    }
L_08B2DE40:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 9 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2DE6C;
      }
      goto L_08B2DE60;
    }
L_08B2DE60:
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2DE88;
      }
      goto L_08B2DE6C;
    }
L_08B2DE6C:
    ctx.gpr[4] = (ctx.gpr[17] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2DE88;
      }
      goto L_08B2DE84;
    }
L_08B2DE84:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2DE88;
L_08B2DE88:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2DEA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2DECCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2DECCu) goto L_08B2DECC;
    return;
L_08B2DECC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2DED8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2DED8u) goto L_08B2DED8;
    return;
L_08B2DED8:
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2DEE8;
      }
      goto L_08B2DEE4;
    }
L_08B2DEE4:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B2DEE8;
L_08B2DEE8:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2DF14;
      }
      goto L_08B2DF0C;
    }
L_08B2DF0C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2DF5C;
      }
      goto L_08B2DF14;
    }
L_08B2DF14:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2DF40;
      }
      goto L_08B2DF34;
    }
L_08B2DF34:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2DF5C;
      }
      goto L_08B2DF40;
    }
L_08B2DF40:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2DF5C;
      }
      goto L_08B2DF58;
    }
L_08B2DF58:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2DF5C;
L_08B2DF5C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2DF74:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2DF9Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2DF9Cu) goto L_08B2DF9C;
    return;
L_08B2DF9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2DFA8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2DFA8u) goto L_08B2DFA8;
    return;
L_08B2DFA8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2236)));
    ctx.gpr[6] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B2DFC0;
      }
      goto L_08B2DFBC;
    }
L_08B2DFBC:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B2DFC0;
L_08B2DFC0:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2DFEC;
      }
      goto L_08B2DFE4;
    }
L_08B2DFE4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2E034;
      }
      goto L_08B2DFEC;
    }
L_08B2DFEC:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2E018;
      }
      goto L_08B2E00C;
    }
L_08B2E00C:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2E034;
      }
      goto L_08B2E018;
    }
L_08B2E018:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E034;
      }
      goto L_08B2E030;
    }
L_08B2E030:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2E034;
L_08B2E034:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2E04C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2E074u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E074u) goto L_08B2E074;
    return;
L_08B2E074:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2E080u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2E080u) goto L_08B2E080;
    return;
L_08B2E080:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(460)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-513));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B2E0C4;
      }
      goto L_08B2E098;
    }
L_08B2E098:
    ctx.gpr[4] = (ctx.gpr[4] | 512u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(456)));
    ctx.gpr[6] = (4096u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B2E0BCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08B2E0BCu) goto L_08B2E0BC;
    return;
L_08B2E0BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E0E8;
      }
      goto L_08B2E0C4;
    }
L_08B2E0C4:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(456)));
    ctx.gpr[6] = (61440u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B2E0E8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08B2E0E8u) goto L_08B2E0E8;
    return;
L_08B2E0E8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2E100:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2E120u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E120u) goto L_08B2E120;
    return;
L_08B2E120:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2E12Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2E12Cu) goto L_08B2E12C;
    return;
L_08B2E12C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E248;
      }
      goto L_08B2E138;
    }
L_08B2E138:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 22u);
      if (branch_taken) {
          goto L_08B2E248;
      }
      goto L_08B2E148;
    }
L_08B2E148:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2E248;
      }
      goto L_08B2E150;
    }
L_08B2E150:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2E15Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B2E15Cu) goto L_08B2E15C;
    return;
L_08B2E15C:
    ctx.gpr[31] = (0x08B2E164u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 976u, 0x0890BDFCu>(ctx, &aot_mem) && ctx.pc == 0x08B2E164u) goto L_08B2E164;
    return;
L_08B2E164:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 61u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 59u);
      if (branch_taken) {
          goto L_08B2E17C;
      }
      goto L_08B2E174;
    }
L_08B2E174:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2E184;
      }
      goto L_08B2E17C;
    }
L_08B2E17C:
    ctx.gpr[31] = (0x08B2E184u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 479u, 0x089AA8F0u>(ctx, &aot_mem) && ctx.pc == 0x08B2E184u) goto L_08B2E184;
    return;
L_08B2E184:
    ctx.gpr[31] = (0x08B2E18Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 195u, 0x0886D420u>(ctx, &aot_mem) && ctx.pc == 0x08B2E18Cu) goto L_08B2E18C;
    return;
L_08B2E18C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2E198u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08B2E198u) goto L_08B2E198;
    return;
L_08B2E198:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2E1A4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08B2E1A4u) goto L_08B2E1A4;
    return;
L_08B2E1A4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2E1B0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08B2E1B0u) goto L_08B2E1B0;
    return;
L_08B2E1B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-8193));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B2E1D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 410u, 0x08909880u>(ctx, &aot_mem) && ctx.pc == 0x08B2E1D4u) goto L_08B2E1D4;
    return;
L_08B2E1D4:
    ctx.gpr[31] = (0x08B2E1DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 454u, 0x08909B60u>(ctx, &aot_mem) && ctx.pc == 0x08B2E1DCu) goto L_08B2E1DC;
    return;
L_08B2E1DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B2E1F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E1F4u) goto L_08B2E1F4;
    return;
L_08B2E1F4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E210;
      }
      goto L_08B2E1FC;
    }
L_08B2E1FC:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3156), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(776)));
      if (branch_taken) {
          goto L_08B2E224;
      }
      goto L_08B2E210;
    }
L_08B2E210:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2E21Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 304u, 0x08911138u>(ctx, &aot_mem) && ctx.pc == 0x08B2E21Cu) goto L_08B2E21C;
    return;
L_08B2E21C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(776)));
    goto L_08B2E224;
L_08B2E224:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2E234u);
    ctx.gpr[7] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 175u, 0x089089B8u>(ctx, &aot_mem) && ctx.pc == 0x08B2E234u) goto L_08B2E234;
    return;
L_08B2E234:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (57344u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    goto L_08B2E248;
L_08B2E248:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2E25C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2E27Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E27Cu) goto L_08B2E27C;
    return;
L_08B2E27C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2E288u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2E288u) goto L_08B2E288;
    return;
L_08B2E288:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1340)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E2B4;
      }
      goto L_08B2E298;
    }
L_08B2E298:
    ctx.gpr[31] = (0x08B2E2A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08B2E2A0u) goto L_08B2E2A0;
    return;
L_08B2E2A0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2E2B4u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 777u, 0x08A0325Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E2B4u) goto L_08B2E2B4;
    return;
L_08B2E2B4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2E2C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2E2F0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E2F0u) goto L_08B2E2F0;
    return;
L_08B2E2F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2E2FCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2E2FCu) goto L_08B2E2FC;
    return;
L_08B2E2FC:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(464)));
    ctx.gpr[6] = (1u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E318;
      }
      goto L_08B2E314;
    }
L_08B2E314:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B2E318;
L_08B2E318:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2E344;
      }
      goto L_08B2E33C;
    }
L_08B2E33C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2E38C;
      }
      goto L_08B2E344;
    }
L_08B2E344:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2E370;
      }
      goto L_08B2E364;
    }
L_08B2E364:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2E38C;
      }
      goto L_08B2E370;
    }
L_08B2E370:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E38C;
      }
      goto L_08B2E388;
    }
L_08B2E388:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2E38C;
L_08B2E38C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2E3A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2E3D4u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E3D4u) goto L_08B2E3D4;
    return;
L_08B2E3D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2E3E0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2E3E0u) goto L_08B2E3E0;
    return;
L_08B2E3E0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(236)));
      if (branch_taken) {
          goto L_08B2E430;
      }
      goto L_08B2E3F0;
    }
L_08B2E3F0:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-8193));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E48C;
      }
      goto L_08B2E408;
    }
L_08B2E408:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2E414u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E414u) goto L_08B2E414;
    return;
L_08B2E414:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] | 2048u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B2E428u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E428u) goto L_08B2E428;
    return;
L_08B2E428:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E48C;
      }
      goto L_08B2E430;
    }
L_08B2E430:
    ctx.gpr[4] = (ctx.gpr[4] | 8192u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (ctx.gpr[4] & 2048u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E48C;
      }
      goto L_08B2E448;
    }
L_08B2E448:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2049));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 2048u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2E474;
      }
      goto L_08B2E464;
    }
L_08B2E464:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (ctx.gpr[5] & 2048u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08B2E47C;
      }
      goto L_08B2E474;
    }
L_08B2E474:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08B2E47C;
L_08B2E47C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E48C;
      }
      goto L_08B2E484;
    }
L_08B2E484:
    ctx.gpr[31] = (0x08B2E48Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 502u, 0x08A663DCu>(ctx, &aot_mem) && ctx.pc == 0x08B2E48Cu) goto L_08B2E48C;
    return;
L_08B2E48C:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2E4A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2E4D0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E4D0u) goto L_08B2E4D0;
    return;
L_08B2E4D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2E4DCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2E4DCu) goto L_08B2E4DC;
    return;
L_08B2E4DC:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(468)));
    ctx.gpr[5] = (ctx.gpr[5] & 8192u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E4F4;
      }
      goto L_08B2E4F0;
    }
L_08B2E4F0:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B2E4F4;
L_08B2E4F4:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2E520;
      }
      goto L_08B2E518;
    }
L_08B2E518:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2E568;
      }
      goto L_08B2E520;
    }
L_08B2E520:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2E54C;
      }
      goto L_08B2E540;
    }
L_08B2E540:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2E568;
      }
      goto L_08B2E54C;
    }
L_08B2E54C:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E568;
      }
      goto L_08B2E564;
    }
L_08B2E564:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2E568;
L_08B2E568:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2E580:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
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
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[20] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 7u);
    ctx.gpr[31] = (0x08B2E5E4u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E5E4u) goto L_08B2E5E4;
    return;
L_08B2E5E4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08B2E608u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E608u) goto L_08B2E608;
    return;
L_08B2E608:
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = ctx.fpr[30] - ctx.fpr[12];
    ctx.fpr[30] = ctx.fpr[30] + ctx.fpr[12];
    ctx.gpr[30] = (65532u << 16u);
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(-1));
    ctx.gpr[23] = (2239u << 16u);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(22744));
    ctx.gpr[22] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[17])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[21] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B2E644;
L_08B2E644:
    ctx.gpr[17] = (ctx.gpr[22] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_08B2E800;
      }
      goto L_08B2E650;
    }
L_08B2E650:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08B2E804;
      }
      goto L_08B2E65C;
    }
L_08B2E65C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    ctx.gpr[22] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B2E678;
      }
      goto L_08B2E664;
    }
L_08B2E664:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08B2E680;
    }
    goto L_08B2E678;
L_08B2E678:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2E6A0;
      }
      goto L_08B2E680;
    }
L_08B2E680:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08B2E69C;
    }
    goto L_08B2E694;
L_08B2E694:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2E6A0;
      }
      goto L_08B2E69C;
    }
L_08B2E69C:
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[21]);
    goto L_08B2E6A0;
L_08B2E6A0:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E6A8;
    }
L_08B2E6A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2E6B4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B2E6B4u) goto L_08B2E6B4;
    return;
L_08B2E6B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8012)));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E6C0;
    }
L_08B2E6C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2276)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E6D0;
    }
L_08B2E6D0:
    ctx.gpr[31] = (0x08B2E6D8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08B2E6D8u) goto L_08B2E6D8;
    return;
L_08B2E6D8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E6E0;
    }
L_08B2E6E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (32768u << 16u);
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E6F0;
    }
L_08B2E6F0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E700;
    }
L_08B2E700:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2236)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (1u << 16u);
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E70C;
    }
L_08B2E70C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E71C;
    }
L_08B2E71C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1340)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E728;
    }
L_08B2E728:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08B2E740u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 563u, 0x08863028u>(ctx, &aot_mem) && ctx.pc == 0x08B2E740u) goto L_08B2E740;
    return;
L_08B2E740:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (2u << 16u);
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E748;
    }
L_08B2E748:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E758;
    }
L_08B2E758:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(676)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E764;
    }
L_08B2E764:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08B2E77Cu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 854u, 0x08AAFC88u>(ctx, &aot_mem) && ctx.pc == 0x08B2E77Cu) goto L_08B2E77C;
    return;
L_08B2E77C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E784;
    }
L_08B2E784:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E79C;
    }
L_08B2E79C:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[30]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E7AC;
    }
L_08B2E7AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2E7B8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B2E7B8u) goto L_08B2E7B8;
    return;
L_08B2E7B8:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8012), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2E7CCu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 334u, 0x08911320u>(ctx, &aot_mem) && ctx.pc == 0x08B2E7CCu) goto L_08B2E7CC;
    return;
L_08B2E7CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E7F8;
      }
      goto L_08B2E7E4;
    }
L_08B2E7E4:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2E7F8u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 275u, 0x08861C90u>(ctx, &aot_mem) && ctx.pc == 0x08B2E7F8u) goto L_08B2E7F8;
    return;
L_08B2E7F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B2E644;
      }
      goto L_08B2E800;
    }
L_08B2E800:
    ctx.gpr[4] = (2236u << 16u);
    goto L_08B2E804;
L_08B2E804:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30664), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B2E818u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2E818u) goto L_08B2E818;
    return;
L_08B2E818:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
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
L_08B2E864:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2E88Cu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E88Cu) goto L_08B2E88C;
    return;
L_08B2E88C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(7));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[31] = (0x08B2E8A4u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 559u, 0x08A87AC8u>(ctx, &aot_mem) && ctx.pc == 0x08B2E8A4u) goto L_08B2E8A4;
    return;
L_08B2E8A4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2E8BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2E8E4u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E8E4u) goto L_08B2E8E4;
    return;
L_08B2E8E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2E8F0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2E8F0u) goto L_08B2E8F0;
    return;
L_08B2E8F0:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(464)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(468)));
      if (branch_taken) {
          goto L_08B2E920;
      }
      goto L_08B2E904;
    }
L_08B2E904:
    ctx.gpr[7] = (1024u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(464), ctx.gpr[5]);
    ctx.gpr[5] = (64u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2E940;
      }
      goto L_08B2E920;
    }
L_08B2E920:
    ctx.gpr[7] = (64512u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(464), ctx.gpr[5]);
    ctx.gpr[5] = (65472u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    goto L_08B2E940;
L_08B2E940:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2E958:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2E984u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2E984u) goto L_08B2E984;
    return;
L_08B2E984:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2E990u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2E990u) goto L_08B2E990;
    return;
L_08B2E990:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08B2E99Cu);
    ctx.gpr[5] = (0u | 153u);
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 206u, 0x0886D4BCu>(ctx, &aot_mem) && ctx.pc == 0x08B2E99Cu) goto L_08B2E99C;
    return;
L_08B2E99C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2E9AC;
      }
      goto L_08B2E9A4;
    }
L_08B2E9A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B2E9B0;
      }
      goto L_08B2E9AC;
    }
L_08B2E9AC:
    ctx.gpr[4] = (0u | 0u);
    goto L_08B2E9B0;
L_08B2E9B0:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2E9DC;
      }
      goto L_08B2E9D4;
    }
L_08B2E9D4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2EA2C;
      }
      goto L_08B2E9DC;
    }
L_08B2E9DC:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
        goto L_08B2EA0C;
    }
    goto L_08B2E9F8;
L_08B2E9F8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2EA2C;
      }
      goto L_08B2EA0C;
    }
L_08B2EA0C:
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2EA2C;
      }
      goto L_08B2EA28;
    }
L_08B2EA28:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2EA2C;
L_08B2EA2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2EA34;
      }
      goto L_08B2EA34;
    }
L_08B2EA34:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2EA48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2EA70u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2EA70u) goto L_08B2EA70;
    return;
L_08B2EA70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2EA7Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2EA7Cu) goto L_08B2EA7C;
    return;
L_08B2EA7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(468)));
    ctx.gpr[6] = (65535u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2EAC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2EAECu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2EAECu) goto L_08B2EAEC;
    return;
L_08B2EAEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2EAF8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2EAF8u) goto L_08B2EAF8;
    return;
L_08B2EAF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(468)));
    ctx.gpr[6] = (65534u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[4] = (ctx.gpr[4] << 17u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2EB40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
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
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08B2EBA8u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2EBA8u) goto L_08B2EBA8;
    return;
L_08B2EBA8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08B2EBCCu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2EBCCu) goto L_08B2EBCC;
    return;
L_08B2EBCC:
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[30] = (32768u << 16u);
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = ctx.fpr[30] - ctx.fpr[12];
    ctx.fpr[30] = ctx.fpr[30] + ctx.fpr[12];
    ctx.gpr[23] = (65532u << 16u);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    ctx.gpr[22] = (2239u << 16u);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(22744));
    ctx.gpr[20] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[17])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[19] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B2EC08;
L_08B2EC08:
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_08B2ED44;
      }
      goto L_08B2EC14;
    }
L_08B2EC14:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08B2ED48;
      }
      goto L_08B2EC20;
    }
L_08B2EC20:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    ctx.gpr[20] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B2EC3C;
      }
      goto L_08B2EC28;
    }
L_08B2EC28:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08B2EC44;
    }
    goto L_08B2EC3C;
L_08B2EC3C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2EC64;
      }
      goto L_08B2EC44;
    }
L_08B2EC44:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08B2EC60;
    }
    goto L_08B2EC58;
L_08B2EC58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2EC64;
      }
      goto L_08B2EC60;
    }
L_08B2EC60:
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[19]);
    goto L_08B2EC64;
L_08B2EC64:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2ED3C;
      }
      goto L_08B2EC6C;
    }
L_08B2EC6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2ED3C;
      }
      goto L_08B2EC7C;
    }
L_08B2EC7C:
    ctx.gpr[31] = (0x08B2EC84u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2EC84u) goto L_08B2EC84;
    return;
L_08B2EC84:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2ED3C;
      }
      goto L_08B2EC8C;
    }
L_08B2EC8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2ED3C;
      }
      goto L_08B2EC9C;
    }
L_08B2EC9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2236)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2ED3C;
      }
      goto L_08B2ECA8;
    }
L_08B2ECA8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08B2ECC0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 854u, 0x08AAFC88u>(ctx, &aot_mem) && ctx.pc == 0x08B2ECC0u) goto L_08B2ECC0;
    return;
L_08B2ECC0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2ED3C;
      }
      goto L_08B2ECC8;
    }
L_08B2ECC8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2ED3C;
      }
      goto L_08B2ECE0;
    }
L_08B2ECE0:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[30]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2ED3C;
      }
      goto L_08B2ECF0;
    }
L_08B2ECF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2ECFCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B2ECFCu) goto L_08B2ECFC;
    return;
L_08B2ECFC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8012), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2ED10u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 334u, 0x08911320u>(ctx, &aot_mem) && ctx.pc == 0x08B2ED10u) goto L_08B2ED10;
    return;
L_08B2ED10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2ED3C;
      }
      goto L_08B2ED28;
    }
L_08B2ED28:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2ED3Cu);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 275u, 0x08861C90u>(ctx, &aot_mem) && ctx.pc == 0x08B2ED3Cu) goto L_08B2ED3C;
    return;
L_08B2ED3C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B2EC08;
      }
      goto L_08B2ED44;
    }
L_08B2ED44:
    ctx.gpr[4] = (2236u << 16u);
    goto L_08B2ED48;
L_08B2ED48:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30664), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B2ED5Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2ED5Cu) goto L_08B2ED5C;
    return;
L_08B2ED5C:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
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
L_08B2EDA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2EDD0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2EDD0u) goto L_08B2EDD0;
    return;
L_08B2EDD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2EDDCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2EDDCu) goto L_08B2EDDC;
    return;
L_08B2EDDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(468)));
    ctx.gpr[5] = (65504u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] << 21u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2EE18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2EE40u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2EE40u) goto L_08B2EE40;
    return;
L_08B2EE40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2EE4Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2EE4Cu) goto L_08B2EE4C;
    return;
L_08B2EE4C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (ctx.gpr[5] & 8192u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2EE64;
      }
      goto L_08B2EE60;
    }
L_08B2EE60:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B2EE64;
L_08B2EE64:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2EE90;
      }
      goto L_08B2EE88;
    }
L_08B2EE88:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2EED8;
      }
      goto L_08B2EE90;
    }
L_08B2EE90:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2EEBC;
      }
      goto L_08B2EEB0;
    }
L_08B2EEB0:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2EED8;
      }
      goto L_08B2EEBC;
    }
L_08B2EEBC:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2EED8;
      }
      goto L_08B2EED4;
    }
L_08B2EED4:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2EED8;
L_08B2EED8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2EEF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2EF18u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2EF18u) goto L_08B2EF18;
    return;
L_08B2EF18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2EF24u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2EF24u) goto L_08B2EF24;
    return;
L_08B2EF24:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08B2EF34u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08B2EF34u) goto L_08B2EF34;
    return;
L_08B2EF34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B2EF54u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 550u, 0x0891ECB8u>(ctx, &aot_mem) && ctx.pc == 0x08B2EF54u) goto L_08B2EF54;
    return;
L_08B2EF54:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2EF6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B2EFA0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2EFA0u) goto L_08B2EFA0;
    return;
L_08B2EFA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2EFACu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2EFACu) goto L_08B2EFAC;
    return;
L_08B2EFAC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F00C;
      }
      goto L_08B2EFC0;
    }
L_08B2EFC0:
    ctx.gpr[31] = (0x08B2EFC8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x08B2EFC8u) goto L_08B2EFC8;
    return;
L_08B2EFC8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F00C;
      }
      goto L_08B2EFD0;
    }
L_08B2EFD0:
    ctx.gpr[31] = (0x08B2EFD8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x08B2EFD8u) goto L_08B2EFD8;
    return;
L_08B2EFD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F00C;
      }
      goto L_08B2EFF4;
    }
L_08B2EFF4:
    ctx.gpr[31] = (0x08B2EFFCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x08B2EFFCu) goto L_08B2EFFC;
    return;
L_08B2EFFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F008u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B2F008u) goto L_08B2F008;
    return;
L_08B2F008:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
    goto L_08B2F00C;
L_08B2F00C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B2F01Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2F01Cu) goto L_08B2F01C;
    return;
L_08B2F01C:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2F03C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2F064u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F064u) goto L_08B2F064;
    return;
L_08B2F064:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F070u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2F070u) goto L_08B2F070;
    return;
L_08B2F070:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(2084), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1252), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2F09C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2F0C4u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F0C4u) goto L_08B2F0C4;
    return;
L_08B2F0C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F0D0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2F0D0u) goto L_08B2F0D0;
    return;
L_08B2F0D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1264), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2F0F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2F118u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F118u) goto L_08B2F118;
    return;
L_08B2F118:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F124u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2F124u) goto L_08B2F124;
    return;
L_08B2F124:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1268), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2F144:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2F16Cu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F16Cu) goto L_08B2F16C;
    return;
L_08B2F16C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F178u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2F178u) goto L_08B2F178;
    return;
L_08B2F178:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(468)));
    ctx.gpr[5] = (65408u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[5] = (ctx.gpr[5] << 23u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2F1B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2F1D4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F1D4u) goto L_08B2F1D4;
    return;
L_08B2F1D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F1E0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2F1E0u) goto L_08B2F1E0;
    return;
L_08B2F1E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(468)));
    ctx.gpr[5] = (16u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2F204:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08B2F22Cu);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F22Cu) goto L_08B2F22C;
    return;
L_08B2F22C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F238u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2F238u) goto L_08B2F238;
    return;
L_08B2F238:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F288;
      }
      goto L_08B2F24C;
    }
L_08B2F24C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B2F274;
      }
      goto L_08B2F258;
    }
L_08B2F258:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08B2F26Cu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 613u, 0x0892F140u>(ctx, &aot_mem) && ctx.pc == 0x08B2F26Cu) goto L_08B2F26C;
    return;
L_08B2F26C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F288;
      }
      goto L_08B2F274;
    }
L_08B2F274:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08B2F288u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 613u, 0x0892F140u>(ctx, &aot_mem) && ctx.pc == 0x08B2F288u) goto L_08B2F288;
    return;
L_08B2F288:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2F2A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2F2C8u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F2C8u) goto L_08B2F2C8;
    return;
L_08B2F2C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F2D4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2F2D4u) goto L_08B2F2D4;
    return;
L_08B2F2D4:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(468)));
    ctx.gpr[7] = (65024u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B2F304;
      }
      goto L_08B2F2F0;
    }
L_08B2F2F0:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[5] = (ctx.gpr[5] << 25u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B2F308;
      }
      goto L_08B2F304;
    }
L_08B2F304:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    goto L_08B2F308;
L_08B2F308:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2F320:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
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
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08B2F388u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F388u) goto L_08B2F388;
    return;
L_08B2F388:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08B2F3ACu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F3ACu) goto L_08B2F3AC;
    return;
L_08B2F3AC:
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[30] = (32768u << 16u);
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = ctx.fpr[30] - ctx.fpr[12];
    ctx.fpr[30] = ctx.fpr[30] + ctx.fpr[12];
    ctx.gpr[23] = (65532u << 16u);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    ctx.gpr[22] = (2239u << 16u);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(22744));
    ctx.gpr[20] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[17])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[19] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B2F3E8;
L_08B2F3E8:
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_08B2F534;
      }
      goto L_08B2F3F4;
    }
L_08B2F3F4:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08B2F538;
      }
      goto L_08B2F400;
    }
L_08B2F400:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    ctx.gpr[20] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B2F41C;
      }
      goto L_08B2F408;
    }
L_08B2F408:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08B2F424;
    }
    goto L_08B2F41C;
L_08B2F41C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2F444;
      }
      goto L_08B2F424;
    }
L_08B2F424:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08B2F440;
    }
    goto L_08B2F438;
L_08B2F438:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2F444;
      }
      goto L_08B2F440;
    }
L_08B2F440:
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[19]);
    goto L_08B2F444;
L_08B2F444:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F52C;
      }
      goto L_08B2F44C;
    }
L_08B2F44C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F52C;
      }
      goto L_08B2F45C;
    }
L_08B2F45C:
    ctx.gpr[31] = (0x08B2F464u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F464u) goto L_08B2F464;
    return;
L_08B2F464:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F52C;
      }
      goto L_08B2F46C;
    }
L_08B2F46C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F52C;
      }
      goto L_08B2F47C;
    }
L_08B2F47C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2236)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F52C;
      }
      goto L_08B2F488;
    }
L_08B2F488:
    ctx.gpr[31] = (0x08B2F490u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B2F490u) goto L_08B2F490;
    return;
L_08B2F490:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F52C;
      }
      goto L_08B2F498;
    }
L_08B2F498:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08B2F4B0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 854u, 0x08AAFC88u>(ctx, &aot_mem) && ctx.pc == 0x08B2F4B0u) goto L_08B2F4B0;
    return;
L_08B2F4B0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F52C;
      }
      goto L_08B2F4B8;
    }
L_08B2F4B8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2F52C;
      }
      goto L_08B2F4D0;
    }
L_08B2F4D0:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[30]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2F52C;
      }
      goto L_08B2F4E0;
    }
L_08B2F4E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F4ECu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B2F4ECu) goto L_08B2F4EC;
    return;
L_08B2F4EC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8012), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2F500u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 334u, 0x08911320u>(ctx, &aot_mem) && ctx.pc == 0x08B2F500u) goto L_08B2F500;
    return;
L_08B2F500:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F52C;
      }
      goto L_08B2F518;
    }
L_08B2F518:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2F52Cu);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 275u, 0x08861C90u>(ctx, &aot_mem) && ctx.pc == 0x08B2F52Cu) goto L_08B2F52C;
    return;
L_08B2F52C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B2F3E8;
      }
      goto L_08B2F534;
    }
L_08B2F534:
    ctx.gpr[4] = (2236u << 16u);
    goto L_08B2F538;
L_08B2F538:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30664), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B2F54Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2F54Cu) goto L_08B2F54C;
    return;
L_08B2F54C:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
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
L_08B2F598:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2F5C0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F5C0u) goto L_08B2F5C0;
    return;
L_08B2F5C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F5CCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2F5CCu) goto L_08B2F5CC;
    return;
L_08B2F5CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(2208), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2F5EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2F61Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F61Cu) goto L_08B2F61C;
    return;
L_08B2F61C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F628u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2F628u) goto L_08B2F628;
    return;
L_08B2F628:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2208)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2F640u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2F640u) goto L_08B2F640;
    return;
L_08B2F640:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2F65C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08B2F694u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F694u) goto L_08B2F694;
    return;
L_08B2F694:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F6A0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2F6A0u) goto L_08B2F6A0;
    return;
L_08B2F6A0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (50042u << 16u);
      if (branch_taken) {
          goto L_08B2F6DC;
      }
      goto L_08B2F6C8;
    }
L_08B2F6C8:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08B2F6F0;
    }
    goto L_08B2F6DC;
L_08B2F6DC:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08B2F6E8u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08B2F6E8u) goto L_08B2F6E8;
    return;
L_08B2F6E8:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B2F6F0;
L_08B2F6F0:
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(527));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08B2F70Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 253u, 0x08B316D4u>(ctx, &aot_mem) && ctx.pc == 0x08B2F70Cu) goto L_08B2F70C;
    return;
L_08B2F70C:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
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
L_08B2F730:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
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
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[31] = (0x08B2F794u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F794u) goto L_08B2F794;
    return;
L_08B2F794:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(16)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[30] = (65532u << 16u);
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(-1));
    ctx.gpr[23] = (2239u << 16u);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(22744));
    ctx.gpr[21] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[17])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[18] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B2F7DC;
L_08B2F7DC:
    ctx.gpr[17] = (ctx.gpr[21] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_08B2F914;
      }
      goto L_08B2F7E8;
    }
L_08B2F7E8:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F914;
      }
      goto L_08B2F7F0;
    }
L_08B2F7F0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    ctx.gpr[21] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B2F80C;
      }
      goto L_08B2F7F8;
    }
L_08B2F7F8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08B2F814;
    }
    goto L_08B2F80C;
L_08B2F80C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2F834;
      }
      goto L_08B2F814;
    }
L_08B2F814:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08B2F830;
    }
    goto L_08B2F828;
L_08B2F828:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B2F834;
      }
      goto L_08B2F830;
    }
L_08B2F830:
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[18]);
    goto L_08B2F834;
L_08B2F834:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F90C;
      }
      goto L_08B2F83C;
    }
L_08B2F83C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2276)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2F90C;
      }
      goto L_08B2F84C;
    }
L_08B2F84C:
    ctx.gpr[31] = (0x08B2F854u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08B2F854u) goto L_08B2F854;
    return;
L_08B2F854:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F90C;
      }
      goto L_08B2F85C;
    }
L_08B2F85C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (32768u << 16u);
      if (branch_taken) {
          goto L_08B2F90C;
      }
      goto L_08B2F86C;
    }
L_08B2F86C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F90C;
      }
      goto L_08B2F87C;
    }
L_08B2F87C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2F898;
      }
      goto L_08B2F88C;
    }
L_08B2F88C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2F90C;
      }
      goto L_08B2F898;
    }
L_08B2F898:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x08B2F8B8u);
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 865u, 0x08AAFD18u>(ctx, &aot_mem) && ctx.pc == 0x08B2F8B8u) goto L_08B2F8B8;
    return;
L_08B2F8B8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2F90C;
      }
      goto L_08B2F8C0;
    }
L_08B2F8C0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8012), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2F8D0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 334u, 0x08911320u>(ctx, &aot_mem) && ctx.pc == 0x08B2F8D0u) goto L_08B2F8D0;
    return;
L_08B2F8D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(522)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_08B2F90C;
      }
      goto L_08B2F8E8;
    }
L_08B2F8E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F8F4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B2F8F4u) goto L_08B2F8F4;
    return;
L_08B2F8F4:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2F908u);
    ctx.gpr[7] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 275u, 0x08861C90u>(ctx, &aot_mem) && ctx.pc == 0x08B2F908u) goto L_08B2F908;
    return;
L_08B2F908:
    ctx.gpr[20] = (0u | 1u);
    goto L_08B2F90C;
L_08B2F90C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B2F7DC;
      }
      goto L_08B2F914;
    }
L_08B2F914:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08B2F928;
      }
      goto L_08B2F91C;
    }
L_08B2F91C:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30664), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B2F93C;
      }
      goto L_08B2F928;
    }
L_08B2F928:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F934u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B2F934u) goto L_08B2F934;
    return;
L_08B2F934:
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
    goto L_08B2F93C;
L_08B2F93C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B2F94Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2F94Cu) goto L_08B2F94C;
    return;
L_08B2F94C:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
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
L_08B2F998:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B2F9C8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2F9C8u) goto L_08B2F9C8;
    return;
L_08B2F9C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2F9D4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2F9D4u) goto L_08B2F9D4;
    return;
L_08B2F9D4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2FA20;
      }
      goto L_08B2F9E8;
    }
L_08B2F9E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2076)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2FA20;
      }
      goto L_08B2F9F4;
    }
L_08B2F9F4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 6u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2FA20;
      }
      goto L_08B2FA10;
    }
L_08B2FA10:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B2FA1Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 819u, 0x08B67748u>(ctx, &aot_mem) && ctx.pc == 0x08B2FA1Cu) goto L_08B2FA1C;
    return;
L_08B2FA1C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
    goto L_08B2FA20;
L_08B2FA20:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B2FA30u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2FA30u) goto L_08B2FA30;
    return;
L_08B2FA30:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2FA4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2FA74u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2FA74u) goto L_08B2FA74;
    return;
L_08B2FA74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2FA80u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2FA80u) goto L_08B2FA80;
    return;
L_08B2FA80:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B2FA8Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2FA8Cu) goto L_08B2FA8C;
    return;
L_08B2FA8C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B2FAC8;
      }
      goto L_08B2FA94;
    }
L_08B2FA94:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B2FAA0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B2FAA0u) goto L_08B2FAA0;
    return;
L_08B2FAA0:
    ctx.gpr[31] = (0x08B2FAA8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 976u, 0x0890BDFCu>(ctx, &aot_mem) && ctx.pc == 0x08B2FAA8u) goto L_08B2FAA8;
    return;
L_08B2FAA8:
    ctx.gpr[31] = (0x08B2FAB0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 195u, 0x0886D420u>(ctx, &aot_mem) && ctx.pc == 0x08B2FAB0u) goto L_08B2FAB0;
    return;
L_08B2FAB0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(776), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B2FAC8u);
    ctx.gpr[7] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 175u, 0x089089B8u>(ctx, &aot_mem) && ctx.pc == 0x08B2FAC8u) goto L_08B2FAC8;
    return;
L_08B2FAC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08B2FAE4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 180u, 0x08A41004u>(ctx, &aot_mem) && ctx.pc == 0x08B2FAE4u) goto L_08B2FAE4;
    return;
L_08B2FAE4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2FAFC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2FB2Cu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2FB2Cu) goto L_08B2FB2C;
    return;
L_08B2FB2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2FB38u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2FB38u) goto L_08B2FB38;
    return;
L_08B2FB38:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1256)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B2FB60;
      }
      goto L_08B2FB58;
    }
L_08B2FB58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B2FB64;
      }
      goto L_08B2FB60;
    }
L_08B2FB60:
    ctx.gpr[4] = (0u | 0u);
    goto L_08B2FB64;
L_08B2FB64:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2FB88;
      }
      goto L_08B2FB80;
    }
L_08B2FB80:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2FBD0;
      }
      goto L_08B2FB88;
    }
L_08B2FB88:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2FBB4;
      }
      goto L_08B2FBA8;
    }
L_08B2FBA8:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2FBD0;
      }
      goto L_08B2FBB4;
    }
L_08B2FBB4:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2FBD0;
      }
      goto L_08B2FBCC;
    }
L_08B2FBCC:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2FBD0;
L_08B2FBD0:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2FBEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2FC1Cu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2FC1Cu) goto L_08B2FC1C;
    return;
L_08B2FC1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2FC28u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2FC28u) goto L_08B2FC28;
    return;
L_08B2FC28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2FC40;
      }
      goto L_08B2FC38;
    }
L_08B2FC38:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B2FC44;
      }
      goto L_08B2FC40;
    }
L_08B2FC40:
    ctx.gpr[4] = (0u | 0u);
    goto L_08B2FC44;
L_08B2FC44:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2FC68;
      }
      goto L_08B2FC60;
    }
L_08B2FC60:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2FCB0;
      }
      goto L_08B2FC68;
    }
L_08B2FC68:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2FC94;
      }
      goto L_08B2FC88;
    }
L_08B2FC88:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2FCB0;
      }
      goto L_08B2FC94;
    }
L_08B2FC94:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2FCB0;
      }
      goto L_08B2FCAC;
    }
L_08B2FCAC:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2FCB0;
L_08B2FCB0:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2FCCC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2FCFCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2FCFCu) goto L_08B2FCFC;
    return;
L_08B2FCFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2FD08u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2FD08u) goto L_08B2FD08;
    return;
L_08B2FD08:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[13];
    ctx.fpr[13] = std::sqrt(ctx.fpr[13]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2FD40u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2FD40u) goto L_08B2FD40;
    return;
L_08B2FD40:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2FD5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2FD8Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2FD8Cu) goto L_08B2FD8C;
    return;
L_08B2FD8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2FD98u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2FD98u) goto L_08B2FD98;
    return;
L_08B2FD98:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[12] = std::sqrt(ctx.fpr[12]);
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2FDD0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2FDD0u) goto L_08B2FDD0;
    return;
L_08B2FDD0:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2FDEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B2FE14u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2FE14u) goto L_08B2FE14;
    return;
L_08B2FE14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2FE20u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2FE20u) goto L_08B2FE20;
    return;
L_08B2FE20:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2FE4C;
      }
      goto L_08B2FE2C;
    }
L_08B2FE2C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(472)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] & 1u);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(472), ctx.gpr[5]);
    goto L_08B2FE4C;
L_08B2FE4C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2FE64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08B2FE8Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2FE8Cu) goto L_08B2FE8C;
    return;
L_08B2FE8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2FE98u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2FE98u) goto L_08B2FE98;
    return;
L_08B2FE98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2236)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 18u);
      if (branch_taken) {
          goto L_08B2FEB0;
      }
      goto L_08B2FEA8;
    }
L_08B2FEA8:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B2FEB8;
      }
      goto L_08B2FEB0;
    }
L_08B2FEB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B2FEBC;
      }
      goto L_08B2FEB8;
    }
L_08B2FEB8:
    ctx.gpr[4] = (0u | 0u);
    goto L_08B2FEBC;
L_08B2FEBC:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2FEE0;
      }
      goto L_08B2FED8;
    }
L_08B2FED8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2FF28;
      }
      goto L_08B2FEE0;
    }
L_08B2FEE0:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B2FF0C;
      }
      goto L_08B2FF00;
    }
L_08B2FF00:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B2FF28;
      }
      goto L_08B2FF0C;
    }
L_08B2FF0C:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B2FF28;
      }
      goto L_08B2FF24;
    }
L_08B2FF24:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08B2FF28;
L_08B2FF28:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B2FF40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B2FF78u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08B2FF78u) goto L_08B2FF78;
    return;
L_08B2FF78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08B2FF84u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08B2FF84u) goto L_08B2FF84;
    return;
L_08B2FF84:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B2FFB0u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08B2FFB0u) goto L_08B2FFB0;
    return;
L_08B2FFB0:
    ctx.gpr[2] = (0u | 0u);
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
L_08B2FFD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B30000u);
    ctx.gpr[6] = (0u | 1u);
    (void)rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem);
    return;
}

void recomp_unit_0202(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0202_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_202(Runtime &runtime) {
    runtime.register_generated_unit(202u, 0x08B2C000u, 16384u, &recomp_unit_0202, &recomp_unit_0202_entry);
    runtime.register_function(0x08B2C000u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C01Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C028u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C038u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C040u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C04Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C054u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C060u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C064u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C088u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C090u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C0B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C0BCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C0D4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C0D8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C0F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C130u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C13Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C15Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C180u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C18Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C198u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C1A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C1A4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C1B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C1DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C1E4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C200u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C214u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C230u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C234u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C23Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C25Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C27Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C2A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C2B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C2E0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C2ECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C30Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C334u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C340u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C350u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C358u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C360u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C368u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C380u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3ACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3CCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3D4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C3FCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C410u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C440u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C44Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C460u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C46Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C474u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C484u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C488u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C49Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C4A4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C4C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C4D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C4E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C4ECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C508u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C540u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C54Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C560u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C588u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C5A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C5D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C5DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C5ECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C5FCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C600u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C624u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C62Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C64Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C658u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C670u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C674u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C68Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C6C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C6D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C700u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C714u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C734u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C76Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C778u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C7C8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C7F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C810u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C838u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C844u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C860u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C874u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C898u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C8A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C8C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C8CCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C8E4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C8E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C900u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C928u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C934u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C944u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C954u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C96Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C974u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C9A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C9B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C9E0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C9ECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2C9FCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA0Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA1Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA64u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA70u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CA90u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CAACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CAD4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CAE0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CAF0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB0Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB14u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB20u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB30u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB48u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB74u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB7Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CB90u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CBB8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CBC4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CBD4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC74u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC7Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC88u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CC98u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CCB8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CCC8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CCE0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD08u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD14u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD2Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD50u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD78u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD84u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CD9Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CDA0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CDB8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CDECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CDF8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE2Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE38u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE5Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE64u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE80u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CE94u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CEB0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CEB4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CEBCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CED4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CEFCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF08u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF8Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CF98u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CFA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CFB8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CFC4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CFCCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CFD0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CFD8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CFE0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CFF0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2CFF4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D018u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D020u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D040u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D04Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D064u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D068u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D088u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D0B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D0C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D0D4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D0E4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D0F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D0F8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D0FCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D120u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D128u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D148u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D154u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D16Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D170u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D18Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D1B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D1C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D1D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D1E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D1ECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D210u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D218u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D238u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D244u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D25Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D260u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D278u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D2A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D2ACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D2BCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D2CCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D2DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D2F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D31Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D328u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D338u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D340u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D348u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D350u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D368u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D390u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D39Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D3ACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D3BCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D3C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D3DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D3FCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D408u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D410u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D424u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D458u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D464u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D474u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D484u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D48Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D498u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D4A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D4B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D4B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D4C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D4D4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D4D8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D4F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D4F8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D518u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D524u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D53Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D540u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D560u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D5B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D5C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D614u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D620u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D628u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D630u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D644u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D64Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D660u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D668u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D66Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D674u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D684u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D690u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D6ACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D6B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D6B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D6C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D6C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D6E4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D6ECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D70Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D718u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D730u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D734u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D774u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D79Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D7A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D7B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D7C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D7D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D7E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D808u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D814u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D820u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D824u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D838u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D87Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D888u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D898u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D8A4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D8B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D900u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D914u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D92Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D938u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D944u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D954u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D960u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D980u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D98Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D994u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D9ACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D9B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D9C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D9D8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D9E4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2D9FCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DA04u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DA1Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DA48u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DA88u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DA94u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DAA4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DAB0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DABCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB08u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB1Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB44u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB50u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB6Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB78u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB84u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DB90u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DBA0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DBA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DBB4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DBC8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DBD4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DBECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DBF4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC0Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC5Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC78u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC84u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DC90u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DCA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DCD0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DCDCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DCECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DCF8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD04u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD1Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD44u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD50u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD60u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD6Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD78u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DD90u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDBCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDC8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDD8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDE0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDF4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DDFCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE10u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE14u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE38u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE60u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE6Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE84u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DE88u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DEA4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DECCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DED8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DEE4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DEE8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF0Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF14u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF5Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF74u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DF9Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFBCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFC0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFE4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2DFECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E00Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E018u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E030u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E034u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E04Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E074u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E080u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E098u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E0BCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E0C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E0E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E100u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E120u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E12Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E138u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E148u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E150u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E15Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E164u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E174u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E17Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E184u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E18Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E198u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E1A4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E1B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E1D4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E1DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E1F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E1FCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E210u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E21Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E224u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E234u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E248u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E25Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E27Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E288u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E298u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E2A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E2B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E2C8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E2F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E2FCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E314u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E318u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E33Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E344u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E364u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E370u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E388u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E38Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E3A4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E3D4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E3E0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E3F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E408u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E414u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E428u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E430u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E448u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E464u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E474u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E47Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E484u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E48Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E4A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E4D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E4DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E4F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E4F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E518u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E520u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E540u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E54Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E564u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E568u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E580u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E5E4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E608u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E644u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E650u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E65Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E664u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E678u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E680u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E694u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E69Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E6A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E6A8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E6B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E6C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E6D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E6D8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E6E0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E6F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E700u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E70Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E71Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E728u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E740u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E748u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E758u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E764u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E77Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E784u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E79Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E7ACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E7B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E7CCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E7E4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E7F8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E800u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E804u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E818u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E864u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E88Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E8A4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E8BCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E8E4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E8F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E904u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E920u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E940u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E958u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E984u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E990u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E99Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E9A4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E9ACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E9B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E9D4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E9DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2E9F8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EA0Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EA28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EA2Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EA34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EA48u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EA70u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EA7Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EAC4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EAECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EAF8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EB40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EBA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EBCCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC08u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC14u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC20u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC3Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC44u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC60u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC64u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC6Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC7Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC84u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC8Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EC9Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ECA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ECC0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ECC8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ECE0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ECF0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ECFCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ED10u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ED28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ED3Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ED44u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ED48u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2ED5Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EDA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EDD0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EDDCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE18u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE4Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE60u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE64u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE88u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EE90u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EEB0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EEBCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EED4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EED8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EEF0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EF18u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EF24u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EF34u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EF54u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EF6Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EFA0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EFACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EFC0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EFC8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EFD0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EFD8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EFF4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2EFFCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F008u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F00Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F01Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F03Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F064u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F070u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F09Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F0C4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F0D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F0F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F118u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F124u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F144u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F16Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F178u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F1B4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F1D4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F1E0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F204u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F22Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F238u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F24Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F258u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F26Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F274u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F288u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F2A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F2C8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F2D4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F2F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F304u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F308u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F320u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F388u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F3ACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F3E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F3F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F400u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F408u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F41Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F424u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F438u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F440u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F444u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F44Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F45Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F464u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F46Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F47Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F488u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F490u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F498u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F4B0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F4B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F4D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F4E0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F4ECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F500u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F518u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F52Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F534u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F538u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F54Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F598u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F5C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F5CCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F5ECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F61Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F628u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F640u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F65Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F694u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F6A0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F6C8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F6DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F6E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F6F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F70Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F730u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F794u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F7DCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F7E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F7F0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F7F8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F80Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F814u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F828u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F830u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F834u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F83Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F84Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F854u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F85Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F86Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F87Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F88Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F898u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F8B8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F8C0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F8D0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F8E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F8F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F908u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F90Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F914u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F91Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F928u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F934u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F93Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F94Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F998u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F9C8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F9D4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F9E8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2F9F4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA10u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA1Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA20u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA30u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA4Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA74u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA80u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA8Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FA94u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FAA0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FAA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FAB0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FAC8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FAE4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FAFCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB2Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB38u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB58u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB60u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB64u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB80u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FB88u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FBA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FBB4u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FBCCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FBD0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FBECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FC1Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FC28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FC38u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FC40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FC44u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FC60u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FC68u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FC88u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FC94u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FCACu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FCB0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FCCCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FCFCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FD08u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FD40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FD5Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FD8Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FD98u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FDD0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FDECu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE14u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE20u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE2Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE4Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE64u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE8Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FE98u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FEA8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FEB0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FEB8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FEBCu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FED8u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FEE0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FF00u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FF0Cu, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FF24u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FF28u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FF40u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FF78u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FF84u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FFB0u, &recomp_unit_0202, "recomp_unit_0202");
    runtime.register_function(0x08B2FFD0u, &recomp_unit_0202, "recomp_unit_0202");
}
} // namespace psprecomp
