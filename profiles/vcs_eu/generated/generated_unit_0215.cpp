#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0215[4096] = {
    1, 2, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 6, 0, 0, 0, 0,
    0, 7, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 10, 0, 11, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 13, 0,
    0, 14, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 16, 0, 17, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 19, 0, 20, 0, 21,
    0, 22, 0, 23, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 25, 0, 0, 26, 0, 0, 0, 0, 0, 27, 0, 28, 0, 0, 0, 0, 0, 0,
    0, 29, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 35, 36, 0, 0, 37, 0, 0, 0, 38, 0, 0, 0, 39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 0, 41,
    0, 0, 0, 42, 0, 0, 0, 0, 0, 0, 0, 43, 0, 0, 0, 44, 0, 0, 0, 45, 0, 0, 0, 0, 46, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 47, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 49, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 51,
    0, 0, 52, 0, 0, 53, 0, 0, 54, 0, 0, 0, 0, 0, 0, 0, 0, 55, 0, 56, 0, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0,
    0, 0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 60, 0, 61, 0, 0, 62, 0,
    0, 63, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 65, 66, 0, 0, 0, 0, 67, 0, 68, 0, 69, 0, 0, 0, 0, 0, 70, 0, 71, 0,
    0, 0, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0, 73, 0, 0, 0, 0, 0, 0, 74, 0, 0, 0, 0, 0, 75, 0, 0, 0, 0, 0, 76,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 79, 0, 0,
    0, 0, 0, 0, 80, 0, 0, 81, 0, 0, 0, 82, 0, 0, 0, 0, 83, 0, 84, 0, 0, 0, 0, 85, 0, 0, 0, 0, 0, 0, 86, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 88, 0, 0, 89, 0, 90, 0, 0, 0, 0, 91, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 92, 0, 93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 94, 0, 0, 0, 0, 95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 0, 0, 97, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 0, 99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 0, 0, 101, 0, 0, 102, 0, 0, 0, 103, 0, 0, 104, 0, 0, 0, 0, 0, 105,
    0, 0, 106, 0, 107, 0, 0, 0, 0, 0, 108, 0, 109, 110, 0, 0, 0, 111, 0, 0, 0, 112, 0, 0, 113, 0, 0, 0, 0, 0, 0, 0,
    114, 0, 0, 115, 0, 116, 117, 0, 0, 0, 0, 0, 0, 118, 0, 0, 0, 119, 0, 0, 0, 0, 0, 120, 0, 0, 121, 0, 0, 122, 0, 0,
    123, 0, 0, 124, 0, 0, 125, 0, 0, 126, 0, 0, 127, 0, 0, 128, 0, 129, 0, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    131, 0, 0, 132, 0, 0, 0, 0, 133, 0, 0, 0, 0, 0, 134, 0, 0, 0, 135, 0, 136, 0, 0, 137, 0, 0, 0, 138, 0, 0, 139, 0,
    0, 0, 0, 140, 0, 0, 141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 143, 0, 0, 144, 0, 145, 0, 0, 0, 146, 0, 0, 147, 0, 0,
    148, 149, 0, 0, 150, 0, 0, 151, 0, 0, 0, 0, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 153, 0, 0, 0, 0, 154, 0,
    0, 0, 155, 156, 0, 157, 0, 158, 0, 0, 0, 159, 0, 0, 0, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 161, 0, 0, 0, 0,
    162, 0, 0, 163, 0, 0, 0, 0, 164, 0, 0, 0, 0, 0, 0, 0, 0, 165, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 166, 0, 0, 0, 0, 0, 0, 0, 0, 167, 0, 168, 0, 0, 169, 0, 170, 0, 171, 0, 0, 172, 0, 0, 173, 0, 0, 174, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 175, 0, 176, 0, 0, 0, 177, 0,
    0, 178, 0, 179, 0, 180, 0, 0, 181, 182, 0, 183, 0, 184, 0, 185, 0, 0, 0, 0, 0, 186, 187, 0, 188, 0, 0, 189, 0, 0, 0, 0,
    0, 0, 0, 0, 190, 0, 191, 0, 0, 192, 0, 193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 194, 0, 195, 0, 196, 0, 197, 0, 0, 198, 0,
    199, 0, 0, 0, 200, 0, 0, 201, 0, 0, 202, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 203, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 204, 0, 0, 205, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 206, 0, 0, 0, 0, 0, 207,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 209, 0, 210, 0, 211, 0, 212, 0, 0, 0, 0, 0, 0,
    213, 0, 0, 0, 0, 0, 214, 0, 0, 0, 215, 0, 0, 0, 0, 216, 0, 0, 0, 0, 217, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    218, 0, 0, 0, 0, 219, 0, 0, 220, 0, 0, 0, 221, 0, 0, 222, 0, 0, 0, 0, 0, 0, 0, 0, 0, 223, 0, 0, 0, 0, 224, 0,
    0, 0, 0, 0, 225, 0, 226, 0, 227, 0, 228, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 229, 0, 230, 0, 231, 0, 0, 0, 0, 0, 0, 0, 0, 232, 0, 0, 0, 0, 233, 0, 0, 0, 234, 0, 0, 235, 236, 0,
    0, 0, 237, 0, 0, 238, 0, 0, 0, 0, 0, 0, 0, 0, 239, 0, 0, 0, 0, 240, 0, 241, 0, 242, 0, 243, 0, 0, 0, 0, 0, 0,
    0, 0, 244, 0, 0, 0, 0, 0, 0, 0, 245, 0, 0, 246, 0, 0, 0, 0, 0, 247, 0, 0, 0, 0, 0, 0, 248, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 249, 0, 0, 0, 0, 0, 0, 250, 0, 0, 0, 0, 251, 0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 0, 0, 0, 253, 0,
    0, 254, 0, 255, 256, 0, 0, 0, 257, 0, 0, 0, 0, 0, 0, 0, 0, 0, 258, 0, 0, 0, 259, 0, 0, 260, 0, 261, 262, 0, 0, 0,
    0, 0, 263, 0, 264, 0, 0, 0, 265, 0, 0, 266, 0, 0, 0, 0, 267, 0, 0, 0, 0, 0, 0, 268, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 269, 0, 0, 0, 270, 0, 0, 0, 271, 0, 0, 0, 0, 0, 0, 0, 0, 0, 272, 0, 0, 0, 273, 0, 0, 274, 0, 275, 276, 0, 0,
    0, 277, 0, 0, 0, 0, 0, 0, 0, 0, 0, 278, 0, 0, 0, 279, 0, 0, 280, 0, 0, 281, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 283, 0, 0, 0, 284, 0, 0, 285, 0, 286, 287, 0, 0, 0, 288, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 289, 0, 0, 0, 290, 0, 0, 291, 0, 292, 293, 0, 0, 294, 0, 0, 0, 295, 0, 0, 0, 0, 0, 0, 296, 0, 0,
    0, 0, 0, 0, 297, 0, 0, 0, 0, 0, 0, 0, 0, 0, 298, 0, 0, 0, 0, 0, 299, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 300, 0, 0, 0, 0, 0, 0, 0, 0, 0, 301, 0, 0, 0, 302, 0, 0, 303, 0, 304, 305, 0, 0, 0, 306, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 307, 0, 0, 0, 308, 0, 0, 309, 0, 310, 311, 0, 0, 0, 0, 0, 0, 312, 0, 0, 0, 0, 0, 0, 313, 0, 314,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 315, 0, 0, 316, 0, 0, 0, 0, 0, 317, 0, 0, 0, 0, 0, 0, 318, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 319, 0, 0, 0, 0, 0, 0, 320, 0, 0, 0, 0, 321, 0, 0, 0, 0, 0, 0, 0, 0, 322, 0, 0, 0, 323, 0, 0,
    0, 324, 325, 0, 0, 0, 326, 0, 0, 0, 0, 0, 0, 0, 0, 327, 0, 0, 0, 328, 0, 0, 0, 329, 330, 0, 331, 0, 332, 0, 333, 0,
    0, 0, 0, 0, 0, 0, 334, 0, 335, 0, 0, 0, 336, 0, 0, 337, 0, 0, 0, 0, 338, 0, 0, 0, 0, 0, 0, 339, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 340, 0, 0, 341, 0, 0, 0, 342, 0, 0, 0, 0, 0, 0, 0, 0, 343, 0, 0, 0, 344, 0, 0, 0, 345, 346, 0,
    0, 0, 347, 0, 0, 0, 0, 0, 0, 0, 0, 348, 0, 0, 0, 349, 0, 0, 0, 350, 0, 351, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    352, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 353, 0, 0, 0, 354, 0, 0, 0, 355, 356, 0, 0, 0, 357, 0, 0, 0, 0, 0, 0,
    0, 0, 358, 0, 0, 0, 359, 0, 0, 0, 360, 0, 361, 0, 0, 362, 0, 0, 0, 0, 363, 0, 0, 0, 0, 0, 364, 0, 0, 0, 0, 0,
    0, 365, 0, 0, 0, 0, 0, 0, 0, 0, 0, 366, 0, 0, 0, 0, 0, 367, 0, 0, 0, 0, 0, 368, 0, 369, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 370, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 371, 0, 0, 0, 372, 0, 0, 373, 0, 374, 375, 0, 0, 0,
    376, 0, 0, 0, 0, 0, 0, 0, 0, 0, 377, 0, 0, 0, 378, 0, 0, 379, 0, 380, 381, 0, 0, 0, 0, 0, 0, 0, 382, 0, 0, 0,
    0, 0, 383, 0, 0, 0, 384, 0, 385, 0, 0, 0, 0, 0, 0, 0, 386, 0, 0, 0, 0, 0, 387, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    388, 0, 0, 389, 0, 0, 0, 0, 0, 0, 390, 0, 0, 0, 391, 0, 0, 392, 0, 393, 0, 0, 0, 0, 394, 0, 395, 0, 396, 0, 397, 0,
    0, 398, 0, 399, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 400, 0, 401, 0, 0, 0, 0, 0, 0, 0, 0, 402,
    0, 0, 403, 0, 404, 0, 0, 405, 0, 0, 0, 0, 0, 0, 0, 0, 0, 406, 0, 407, 0, 408, 0, 0, 409, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 410, 411, 412, 0, 0, 413, 0, 0, 0, 414, 0, 0, 0, 415, 0, 416, 0, 0, 0, 417, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    418, 0, 419, 420, 421, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 422, 0, 423, 0, 424, 425, 0, 0, 0, 0,
    0, 426, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 427, 0, 428, 0, 429, 0, 430, 0, 0, 0, 0, 0, 0, 0,
    0, 431, 0, 0, 0, 0, 0, 0, 0, 0, 0, 432, 0, 433, 0, 0, 0, 434, 0, 0, 0, 435, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 436, 0, 0, 437, 0, 0, 0, 438, 0, 439, 0, 0, 0, 440, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 441, 0, 0, 442,
    0, 0, 0, 0, 0, 0, 443, 0, 444, 0, 0, 0, 445, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 446, 0, 0,
    447, 0, 0, 0, 0, 448, 0, 0, 0, 449, 0, 0, 450, 0, 0, 0, 451, 452, 0, 0, 0, 0, 453, 0, 454, 0, 0, 0, 0, 0, 0, 0,
    455, 0, 456, 0, 0, 0, 457, 458, 0, 0, 0, 0, 0, 459, 0, 460, 0, 0, 461, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 462, 0, 463, 464, 0, 0, 0, 0, 0, 0, 0, 465, 0, 466, 467, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 468, 0, 0, 0, 0, 0, 0, 469, 0, 0, 0, 0, 0, 0, 0,
    0, 470, 0, 0, 0, 0, 0, 471, 0, 472, 0, 0, 0, 0, 473, 0, 0, 474, 0, 0, 0, 0, 0, 0, 0, 475, 0, 0, 0, 0, 0, 476,
    0, 0, 0, 0, 0, 477, 478, 0, 0, 0, 0, 479, 0, 480, 0, 0, 0, 0, 0, 0, 481, 0, 0, 482, 483, 0, 0, 484, 0, 0, 485, 0,
    486, 487, 0, 0, 488, 0, 489, 0, 0, 0, 490, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 491, 0, 0, 492, 0, 0, 0, 0, 493,
    0, 0, 0, 494, 0, 0, 0, 0, 0, 495, 0, 0, 496, 0, 0, 497, 498, 0, 499, 0, 0, 0, 500, 0, 501, 0, 0, 0, 0, 0, 0, 502,
    0, 503, 0, 0, 0, 504, 0, 0, 0, 0, 0, 0, 0, 0, 505, 0, 506, 0, 0, 0, 507, 0, 508, 0, 509, 510, 0, 0, 0, 0, 0, 511,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 512, 0, 0, 0, 0, 0, 513, 0, 0, 0, 514, 0, 515, 0, 0, 0, 0, 0, 0, 516, 0,
    0, 517, 518, 0, 0, 519, 0, 520, 0, 521, 0, 522, 0, 0, 0, 0, 0, 0, 0, 523, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    524, 0, 0, 525, 0, 0, 526, 0, 0, 0, 527, 0, 0, 0, 0, 0, 0, 528, 0, 529, 0, 530, 531, 0, 532, 0, 0, 533, 0, 0, 534, 0,
    535, 0, 0, 0, 0, 0, 0, 0, 536, 0, 537, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 538, 0, 539, 0, 0, 0, 0, 0, 540, 0,
    0, 541, 0, 0, 0, 0, 0, 0, 0, 0, 542, 0, 0, 0, 0, 543, 0, 544, 0, 0, 545, 0, 0, 0, 546, 0, 0, 547, 0, 0, 548, 0,
    0, 0, 549, 0, 0, 0, 0, 0, 0, 550, 0, 0, 551, 0, 552, 0, 0, 553, 554, 0, 0, 0, 555, 0, 0, 0, 0, 0, 0, 0, 0, 556,
    0, 0, 0, 0, 557, 0, 0, 558, 0, 0, 0, 0, 0, 0, 0, 0, 0, 559, 0, 0, 560, 0, 0, 0, 0, 0, 0, 0, 0, 561, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 562, 0, 0, 563, 0, 0, 0, 0, 0, 0, 0, 0, 564, 0, 565, 0, 0,
    0, 0, 0, 0, 0, 0, 566, 0, 567, 0, 0, 0, 568, 569, 0, 570, 0, 571, 0, 0, 572, 0, 0, 0, 0, 0, 0, 573, 0, 574, 0, 575,
    0, 0, 576, 0, 0, 577, 0, 0, 0, 0, 0, 0, 0, 0, 578, 0, 0, 579, 0, 0, 0, 0, 0, 0, 0, 580, 0, 0, 0, 0, 581, 582,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 583, 0, 0, 584, 0, 0, 585, 0, 0, 586,
    0, 0, 0, 587, 0, 0, 0, 0, 588, 0, 589, 0, 0, 0, 0, 0, 590, 591, 592, 0, 593, 0, 0, 0, 0, 0, 0, 594, 0, 595, 0, 596,
    0, 0, 0, 0, 0, 0, 597, 0, 0, 598, 0, 0, 0, 0, 599, 0, 0, 600, 0, 601, 0, 0, 602, 603, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 604, 0, 0, 605, 0, 606, 0, 0, 607, 608, 0, 0, 0, 0, 609, 0, 610, 0, 0, 0, 611, 0, 0, 0, 0, 0, 0, 612, 613, 614, 0,
    615, 0, 0, 0, 616, 0, 0, 0, 0, 0, 617, 0, 0, 618, 0, 619, 0, 0, 0, 0, 0, 0, 620, 0, 0, 621, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 622, 0, 0, 623, 624, 0, 625, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 626, 0, 0, 627, 0, 0, 0, 0, 0, 0, 628,
    629, 0, 0, 630, 0, 0, 631, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 632, 0, 0, 633, 0, 0, 0, 0, 0, 0, 634, 0, 0,
    635, 0, 0, 0, 636, 0, 0, 0, 637, 638, 0, 639, 0, 640, 0, 0, 641, 0, 0, 0, 642, 0, 643, 0, 0, 644, 0, 0, 645, 0, 646, 0,
    0, 647, 648, 0, 649, 0, 650, 0, 651, 652, 0, 0, 653, 0, 0, 0, 0, 654, 0, 0, 0, 0, 0, 655, 0, 0, 0, 0, 656, 0, 0, 0,
    0, 657, 0, 658, 659, 0, 660, 0, 661, 0, 662, 0, 0, 0, 663, 664, 665, 0, 666, 0, 0, 0, 667, 668, 0, 669, 0, 0, 0, 0, 0, 670,
    0, 0, 671, 672, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 673, 0, 0, 674, 0, 0, 675, 0, 676, 0,
    0, 0, 677, 0, 0, 0, 0, 678, 679, 0, 0, 0, 680, 681, 682, 0, 0, 0, 683, 0, 684, 0, 685, 0, 686, 0, 0, 0, 0, 0, 0, 687,
    0, 688, 689, 0, 690, 0, 0, 691, 692, 0, 693, 0, 0, 694, 0, 0, 695, 0, 696, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 697, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 698, 0, 0, 0, 0, 699, 0, 0, 700, 0, 0, 0, 0, 701, 0, 0, 0, 0, 0, 702, 0, 0, 0, 703,
    0, 0, 0, 0, 704, 0, 0, 705, 0, 0, 0, 706, 0, 707, 0, 0, 0, 708, 0, 709, 0, 0, 710, 0, 0, 0, 0, 0, 0, 0, 711, 0,
    712, 0, 713, 714, 0, 715, 0, 0, 716, 0, 717, 0, 718, 0, 719, 0, 0, 0, 0, 0, 0, 0, 0, 0, 720, 0, 0, 0, 721, 0, 0, 0,
    0, 0, 0, 722, 0, 723, 724, 0, 0, 0, 725, 0, 0, 0, 0, 0, 0, 0, 726, 0, 0, 0, 727, 0, 0, 0, 0, 0, 0, 728, 0, 729,
    730, 0, 0, 0, 731, 0, 0, 0, 0, 0, 0, 0, 0, 0, 732, 0, 0, 733, 0, 0, 0, 734, 0, 735, 0, 736, 0, 0, 0, 0, 0, 737,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 738, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 739, 0,
    0, 0, 740, 0, 0, 0, 741, 0, 742, 0, 0, 0, 743, 0, 0, 744, 0, 745, 0, 0, 0, 746, 0, 0, 0, 0, 747, 0, 0, 748, 0, 0,
    0, 749, 0, 750, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 751, 0, 752, 0, 753, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 754, 0, 0, 0, 0, 755, 0, 0, 0, 0, 0, 0, 756, 0, 0, 757, 758, 0, 0, 0, 759, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 760, 0, 0, 761, 0, 0, 762, 0, 0, 763, 764, 0, 0, 0, 765, 0, 766, 0, 0, 767, 0, 768, 0, 769, 0, 0, 0, 770,
    0, 771, 0, 0, 772, 0, 0, 773, 0, 0, 0, 0, 774, 0, 0, 0, 0, 775, 0, 0, 0, 0, 0, 0, 776, 0, 777, 0, 0, 0, 0, 0,
    0, 0, 778, 0, 779, 0, 0, 0, 0, 0, 780, 0, 781, 0, 782, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 783, 0, 0, 0, 0, 0, 784, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 785, 0, 0, 786, 0, 0, 0, 0, 0, 0, 787, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 788, 0, 0, 0, 0, 789, 0, 0, 0, 0, 0, 0, 0, 0, 790, 0, 791, 0, 0, 792, 793, 0,
    0, 0, 794, 0, 0, 795, 0, 0, 0, 0, 796, 0, 0, 0, 797, 0, 0, 0, 0, 0, 0, 798, 799, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    800, 0, 0, 801, 0, 802, 0, 0, 0, 0, 803, 0, 0, 0, 0, 0, 0, 804, 0, 0, 0, 0, 0, 0, 805, 0, 806, 0, 807, 0, 0, 0,
    0, 0, 808, 0, 0, 0, 809, 0, 0, 0, 0, 0, 0, 810, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 811, 0, 812, 0,
    0, 0, 813, 0, 0, 0, 0, 814, 0, 0, 0, 815, 0, 0, 0, 0, 0, 0, 816, 0, 817, 0, 0, 0, 0, 0, 0, 0, 0, 0, 818, 0,
    0, 0, 0, 0, 0, 819, 0, 820, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 821, 0, 0, 822, 0, 0, 0, 0, 0, 823, 0, 824, 0,
    0, 0, 0, 0, 0, 825, 826, 0, 0, 0, 0, 0, 827, 0, 828, 0, 0, 0, 0, 829, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 830,
    0, 0, 0, 0, 0, 0, 831, 832, 0, 0, 0, 0, 0, 0, 833, 0, 0, 0, 0, 0, 834, 0, 835, 0, 0, 0, 0, 0, 0, 836, 837, 0,
    0, 0, 0, 0, 0, 838, 0, 0, 0, 0, 839, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 840, 0, 0, 0, 0, 0, 0, 841, 0, 842,
};
void recomp_unit_0215_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B60000u;
        entry_id = (entry_delta < 16384u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0215[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B60000;
    case 2u: goto L_08B60004;
    case 3u: goto L_08B60014;
    case 4u: goto L_08B60034;
    case 5u: goto L_08B60058;
    case 6u: goto L_08B6006C;
    case 7u: goto L_08B60084;
    case 8u: goto L_08B60090;
    case 9u: goto L_08B600B8;
    case 10u: goto L_08B600C0;
    case 11u: goto L_08B600C8;
    case 12u: goto L_08B600E0;
    case 13u: goto L_08B600F8;
    case 14u: goto L_08B60104;
    case 15u: goto L_08B60118;
    case 16u: goto L_08B60138;
    case 17u: goto L_08B60140;
    case 18u: goto L_08B60154;
    case 19u: goto L_08B6016C;
    case 20u: goto L_08B60174;
    case 21u: goto L_08B6017C;
    case 22u: goto L_08B60184;
    case 23u: goto L_08B6018C;
    case 24u: goto L_08B601AC;
    case 25u: goto L_08B601B8;
    case 26u: goto L_08B601C4;
    case 27u: goto L_08B601DC;
    case 28u: goto L_08B601E4;
    case 29u: goto L_08B60204;
    case 30u: goto L_08B60210;
    case 31u: goto L_08B60230;
    case 32u: goto L_08B60268;
    case 33u: goto L_08B602C0;
    case 34u: goto L_08B602CC;
    case 35u: goto L_08B6030C;
    case 36u: goto L_08B60310;
    case 37u: goto L_08B6031C;
    case 38u: goto L_08B6032C;
    case 39u: goto L_08B6033C;
    case 40u: goto L_08B60364;
    case 41u: goto L_08B6037C;
    case 42u: goto L_08B6038C;
    case 43u: goto L_08B603AC;
    case 44u: goto L_08B603BC;
    case 45u: goto L_08B603CC;
    case 46u: goto L_08B603E0;
    case 47u: goto L_08B60410;
    case 48u: goto L_08B60430;
    case 49u: goto L_08B6044C;
    case 50u: goto L_08B60454;
    case 51u: goto L_08B6047C;
    case 52u: goto L_08B60488;
    case 53u: goto L_08B60494;
    case 54u: goto L_08B604A0;
    case 55u: goto L_08B604C4;
    case 56u: goto L_08B604CC;
    case 57u: goto L_08B604F0;
    case 58u: goto L_08B6050C;
    case 59u: goto L_08B6052C;
    case 60u: goto L_08B60564;
    case 61u: goto L_08B6056C;
    case 62u: goto L_08B60578;
    case 63u: goto L_08B60584;
    case 64u: goto L_08B60594;
    case 65u: goto L_08B605B0;
    case 66u: goto L_08B605B4;
    case 67u: goto L_08B605C8;
    case 68u: goto L_08B605D0;
    case 69u: goto L_08B605D8;
    case 70u: goto L_08B605F0;
    case 71u: goto L_08B605F8;
    case 72u: goto L_08B6061C;
    case 73u: goto L_08B60630;
    case 74u: goto L_08B6064C;
    case 75u: goto L_08B60664;
    case 76u: goto L_08B6067C;
    case 77u: goto L_08B606A4;
    case 78u: goto L_08B606CC;
    case 79u: goto L_08B606F4;
    case 80u: goto L_08B60710;
    case 81u: goto L_08B6071C;
    case 82u: goto L_08B6072C;
    case 83u: goto L_08B60740;
    case 84u: goto L_08B60748;
    case 85u: goto L_08B6075C;
    case 86u: goto L_08B60778;
    case 87u: goto L_08B607B0;
    case 88u: goto L_08B607BC;
    case 89u: goto L_08B607C8;
    case 90u: goto L_08B607D0;
    case 91u: goto L_08B607E4;
    case 92u: goto L_08B6083C;
    case 93u: goto L_08B60844;
    case 94u: goto L_08B60890;
    case 95u: goto L_08B608A4;
    case 96u: goto L_08B608E0;
    case 97u: goto L_08B608F4;
    case 98u: goto L_08B6094C;
    case 99u: goto L_08B60954;
    case 100u: goto L_08B609A0;
    case 101u: goto L_08B609BC;
    case 102u: goto L_08B609C8;
    case 103u: goto L_08B609D8;
    case 104u: goto L_08B609E4;
    case 105u: goto L_08B609FC;
    case 106u: goto L_08B60A08;
    case 107u: goto L_08B60A10;
    case 108u: goto L_08B60A28;
    case 109u: goto L_08B60A30;
    case 110u: goto L_08B60A34;
    case 111u: goto L_08B60A44;
    case 112u: goto L_08B60A54;
    case 113u: goto L_08B60A60;
    case 114u: goto L_08B60A80;
    case 115u: goto L_08B60A8C;
    case 116u: goto L_08B60A94;
    case 117u: goto L_08B60A98;
    case 118u: goto L_08B60AB4;
    case 119u: goto L_08B60AC4;
    case 120u: goto L_08B60ADC;
    case 121u: goto L_08B60AE8;
    case 122u: goto L_08B60AF4;
    case 123u: goto L_08B60B00;
    case 124u: goto L_08B60B0C;
    case 125u: goto L_08B60B18;
    case 126u: goto L_08B60B24;
    case 127u: goto L_08B60B30;
    case 128u: goto L_08B60B3C;
    case 129u: goto L_08B60B44;
    case 130u: goto L_08B60B4C;
    case 131u: goto L_08B60B80;
    case 132u: goto L_08B60B8C;
    case 133u: goto L_08B60BA0;
    case 134u: goto L_08B60BB8;
    case 135u: goto L_08B60BC8;
    case 136u: goto L_08B60BD0;
    case 137u: goto L_08B60BDC;
    case 138u: goto L_08B60BEC;
    case 139u: goto L_08B60BF8;
    case 140u: goto L_08B60C0C;
    case 141u: goto L_08B60C18;
    case 142u: goto L_08B60C40;
    case 143u: goto L_08B60C44;
    case 144u: goto L_08B60C50;
    case 145u: goto L_08B60C58;
    case 146u: goto L_08B60C68;
    case 147u: goto L_08B60C74;
    case 148u: goto L_08B60C80;
    case 149u: goto L_08B60C84;
    case 150u: goto L_08B60C90;
    case 151u: goto L_08B60C9C;
    case 152u: goto L_08B60CB0;
    case 153u: goto L_08B60CE4;
    case 154u: goto L_08B60CF8;
    case 155u: goto L_08B60D08;
    case 156u: goto L_08B60D0C;
    case 157u: goto L_08B60D14;
    case 158u: goto L_08B60D1C;
    case 159u: goto L_08B60D2C;
    case 160u: goto L_08B60D3C;
    case 161u: goto L_08B60D6C;
    case 162u: goto L_08B60D80;
    case 163u: goto L_08B60D8C;
    case 164u: goto L_08B60DA0;
    case 165u: goto L_08B60DC4;
    case 166u: goto L_08B60E08;
    case 167u: goto L_08B60E2C;
    case 168u: goto L_08B60E34;
    case 169u: goto L_08B60E40;
    case 170u: goto L_08B60E48;
    case 171u: goto L_08B60E50;
    case 172u: goto L_08B60E5C;
    case 173u: goto L_08B60E68;
    case 174u: goto L_08B60E74;
    case 175u: goto L_08B60EE0;
    case 176u: goto L_08B60EE8;
    case 177u: goto L_08B60EF8;
    case 178u: goto L_08B60F04;
    case 179u: goto L_08B60F0C;
    case 180u: goto L_08B60F14;
    case 181u: goto L_08B60F20;
    case 182u: goto L_08B60F24;
    case 183u: goto L_08B60F2C;
    case 184u: goto L_08B60F34;
    case 185u: goto L_08B60F3C;
    case 186u: goto L_08B60F54;
    case 187u: goto L_08B60F58;
    case 188u: goto L_08B60F60;
    case 189u: goto L_08B60F6C;
    case 190u: goto L_08B60F90;
    case 191u: goto L_08B60F98;
    case 192u: goto L_08B60FA4;
    case 193u: goto L_08B60FAC;
    case 194u: goto L_08B60FD4;
    case 195u: goto L_08B60FDC;
    case 196u: goto L_08B60FE4;
    case 197u: goto L_08B60FEC;
    case 198u: goto L_08B60FF8;
    case 199u: goto L_08B61000;
    case 200u: goto L_08B61010;
    case 201u: goto L_08B6101C;
    case 202u: goto L_08B61028;
    case 203u: goto L_08B6105C;
    case 204u: goto L_08B61088;
    case 205u: goto L_08B61094;
    case 206u: goto L_08B610E4;
    case 207u: goto L_08B610FC;
    case 208u: goto L_08B61124;
    case 209u: goto L_08B6114C;
    case 210u: goto L_08B61154;
    case 211u: goto L_08B6115C;
    case 212u: goto L_08B61164;
    case 213u: goto L_08B61180;
    case 214u: goto L_08B61198;
    case 215u: goto L_08B611A8;
    case 216u: goto L_08B611BC;
    case 217u: goto L_08B611D0;
    case 218u: goto L_08B61200;
    case 219u: goto L_08B61214;
    case 220u: goto L_08B61220;
    case 221u: goto L_08B61230;
    case 222u: goto L_08B6123C;
    case 223u: goto L_08B61264;
    case 224u: goto L_08B61278;
    case 225u: goto L_08B61290;
    case 226u: goto L_08B61298;
    case 227u: goto L_08B612A0;
    case 228u: goto L_08B612A8;
    case 229u: goto L_08B61310;
    case 230u: goto L_08B61318;
    case 231u: goto L_08B61320;
    case 232u: goto L_08B61344;
    case 233u: goto L_08B61358;
    case 234u: goto L_08B61368;
    case 235u: goto L_08B61374;
    case 236u: goto L_08B61378;
    case 237u: goto L_08B61388;
    case 238u: goto L_08B61394;
    case 239u: goto L_08B613B8;
    case 240u: goto L_08B613CC;
    case 241u: goto L_08B613D4;
    case 242u: goto L_08B613DC;
    case 243u: goto L_08B613E4;
    case 244u: goto L_08B61408;
    case 245u: goto L_08B61428;
    case 246u: goto L_08B61434;
    case 247u: goto L_08B6144C;
    case 248u: goto L_08B61468;
    case 249u: goto L_08B61490;
    case 250u: goto L_08B614AC;
    case 251u: goto L_08B614C0;
    case 252u: goto L_08B614E8;
    case 253u: goto L_08B614F8;
    case 254u: goto L_08B61504;
    case 255u: goto L_08B6150C;
    case 256u: goto L_08B61510;
    case 257u: goto L_08B61520;
    case 258u: goto L_08B61548;
    case 259u: goto L_08B61558;
    case 260u: goto L_08B61564;
    case 261u: goto L_08B6156C;
    case 262u: goto L_08B61570;
    case 263u: goto L_08B61588;
    case 264u: goto L_08B61590;
    case 265u: goto L_08B615A0;
    case 266u: goto L_08B615AC;
    case 267u: goto L_08B615C0;
    case 268u: goto L_08B615DC;
    case 269u: goto L_08B61604;
    case 270u: goto L_08B61614;
    case 271u: goto L_08B61624;
    case 272u: goto L_08B6164C;
    case 273u: goto L_08B6165C;
    case 274u: goto L_08B61668;
    case 275u: goto L_08B61670;
    case 276u: goto L_08B61674;
    case 277u: goto L_08B61684;
    case 278u: goto L_08B616AC;
    case 279u: goto L_08B616BC;
    case 280u: goto L_08B616C8;
    case 281u: goto L_08B616D4;
    case 282u: goto L_08B61704;
    case 283u: goto L_08B61734;
    case 284u: goto L_08B61744;
    case 285u: goto L_08B61750;
    case 286u: goto L_08B61758;
    case 287u: goto L_08B6175C;
    case 288u: goto L_08B6176C;
    case 289u: goto L_08B61794;
    case 290u: goto L_08B617A4;
    case 291u: goto L_08B617B0;
    case 292u: goto L_08B617B8;
    case 293u: goto L_08B617BC;
    case 294u: goto L_08B617C8;
    case 295u: goto L_08B617D8;
    case 296u: goto L_08B617F4;
    case 297u: goto L_08B61810;
    case 298u: goto L_08B61838;
    case 299u: goto L_08B61850;
    case 300u: goto L_08B6188C;
    case 301u: goto L_08B618B4;
    case 302u: goto L_08B618C4;
    case 303u: goto L_08B618D0;
    case 304u: goto L_08B618D8;
    case 305u: goto L_08B618DC;
    case 306u: goto L_08B618EC;
    case 307u: goto L_08B61914;
    case 308u: goto L_08B61924;
    case 309u: goto L_08B61930;
    case 310u: goto L_08B61938;
    case 311u: goto L_08B6193C;
    case 312u: goto L_08B61958;
    case 313u: goto L_08B61974;
    case 314u: goto L_08B6197C;
    case 315u: goto L_08B619A8;
    case 316u: goto L_08B619B4;
    case 317u: goto L_08B619CC;
    case 318u: goto L_08B619E8;
    case 319u: goto L_08B61A10;
    case 320u: goto L_08B61A2C;
    case 321u: goto L_08B61A40;
    case 322u: goto L_08B61A64;
    case 323u: goto L_08B61A74;
    case 324u: goto L_08B61A84;
    case 325u: goto L_08B61A88;
    case 326u: goto L_08B61A98;
    case 327u: goto L_08B61ABC;
    case 328u: goto L_08B61ACC;
    case 329u: goto L_08B61ADC;
    case 330u: goto L_08B61AE0;
    case 331u: goto L_08B61AE8;
    case 332u: goto L_08B61AF0;
    case 333u: goto L_08B61AF8;
    case 334u: goto L_08B61B18;
    case 335u: goto L_08B61B20;
    case 336u: goto L_08B61B30;
    case 337u: goto L_08B61B3C;
    case 338u: goto L_08B61B50;
    case 339u: goto L_08B61B6C;
    case 340u: goto L_08B61B94;
    case 341u: goto L_08B61BA0;
    case 342u: goto L_08B61BB0;
    case 343u: goto L_08B61BD4;
    case 344u: goto L_08B61BE4;
    case 345u: goto L_08B61BF4;
    case 346u: goto L_08B61BF8;
    case 347u: goto L_08B61C08;
    case 348u: goto L_08B61C2C;
    case 349u: goto L_08B61C3C;
    case 350u: goto L_08B61C4C;
    case 351u: goto L_08B61C54;
    case 352u: goto L_08B61C80;
    case 353u: goto L_08B61CB0;
    case 354u: goto L_08B61CC0;
    case 355u: goto L_08B61CD0;
    case 356u: goto L_08B61CD4;
    case 357u: goto L_08B61CE4;
    case 358u: goto L_08B61D08;
    case 359u: goto L_08B61D18;
    case 360u: goto L_08B61D28;
    case 361u: goto L_08B61D30;
    case 362u: goto L_08B61D3C;
    case 363u: goto L_08B61D50;
    case 364u: goto L_08B61D68;
    case 365u: goto L_08B61D84;
    case 366u: goto L_08B61DAC;
    case 367u: goto L_08B61DC4;
    case 368u: goto L_08B61DDC;
    case 369u: goto L_08B61DE4;
    case 370u: goto L_08B61E18;
    case 371u: goto L_08B61E48;
    case 372u: goto L_08B61E58;
    case 373u: goto L_08B61E64;
    case 374u: goto L_08B61E6C;
    case 375u: goto L_08B61E70;
    case 376u: goto L_08B61E80;
    case 377u: goto L_08B61EA8;
    case 378u: goto L_08B61EB8;
    case 379u: goto L_08B61EC4;
    case 380u: goto L_08B61ECC;
    case 381u: goto L_08B61ED0;
    case 382u: goto L_08B61EF0;
    case 383u: goto L_08B61F08;
    case 384u: goto L_08B61F18;
    case 385u: goto L_08B61F20;
    case 386u: goto L_08B61F40;
    case 387u: goto L_08B61F58;
    case 388u: goto L_08B61F80;
    case 389u: goto L_08B61F8C;
    case 390u: goto L_08B61FA8;
    case 391u: goto L_08B61FB8;
    case 392u: goto L_08B61FC4;
    case 393u: goto L_08B61FCC;
    case 394u: goto L_08B61FE0;
    case 395u: goto L_08B61FE8;
    case 396u: goto L_08B61FF0;
    case 397u: goto L_08B61FF8;
    case 398u: goto L_08B62004;
    case 399u: goto L_08B6200C;
    case 400u: goto L_08B62050;
    case 401u: goto L_08B62058;
    case 402u: goto L_08B6207C;
    case 403u: goto L_08B62088;
    case 404u: goto L_08B62090;
    case 405u: goto L_08B6209C;
    case 406u: goto L_08B620C4;
    case 407u: goto L_08B620CC;
    case 408u: goto L_08B620D4;
    case 409u: goto L_08B620E0;
    case 410u: goto L_08B62108;
    case 411u: goto L_08B6210C;
    case 412u: goto L_08B62110;
    case 413u: goto L_08B6211C;
    case 414u: goto L_08B6212C;
    case 415u: goto L_08B6213C;
    case 416u: goto L_08B62144;
    case 417u: goto L_08B62154;
    case 418u: goto L_08B62180;
    case 419u: goto L_08B62188;
    case 420u: goto L_08B6218C;
    case 421u: goto L_08B62190;
    case 422u: goto L_08B621D8;
    case 423u: goto L_08B621E0;
    case 424u: goto L_08B621E8;
    case 425u: goto L_08B621EC;
    case 426u: goto L_08B62204;
    case 427u: goto L_08B62248;
    case 428u: goto L_08B62250;
    case 429u: goto L_08B62258;
    case 430u: goto L_08B62260;
    case 431u: goto L_08B62284;
    case 432u: goto L_08B622AC;
    case 433u: goto L_08B622B4;
    case 434u: goto L_08B622C4;
    case 435u: goto L_08B622D4;
    case 436u: goto L_08B62308;
    case 437u: goto L_08B62314;
    case 438u: goto L_08B62324;
    case 439u: goto L_08B6232C;
    case 440u: goto L_08B6233C;
    case 441u: goto L_08B62370;
    case 442u: goto L_08B6237C;
    case 443u: goto L_08B62398;
    case 444u: goto L_08B623A0;
    case 445u: goto L_08B623B0;
    case 446u: goto L_08B623F4;
    case 447u: goto L_08B62400;
    case 448u: goto L_08B62414;
    case 449u: goto L_08B62424;
    case 450u: goto L_08B62430;
    case 451u: goto L_08B62440;
    case 452u: goto L_08B62444;
    case 453u: goto L_08B62458;
    case 454u: goto L_08B62460;
    case 455u: goto L_08B62480;
    case 456u: goto L_08B62488;
    case 457u: goto L_08B62498;
    case 458u: goto L_08B6249C;
    case 459u: goto L_08B624B4;
    case 460u: goto L_08B624BC;
    case 461u: goto L_08B624C8;
    case 462u: goto L_08B62528;
    case 463u: goto L_08B62530;
    case 464u: goto L_08B62534;
    case 465u: goto L_08B62554;
    case 466u: goto L_08B6255C;
    case 467u: goto L_08B62560;
    case 468u: goto L_08B625C4;
    case 469u: goto L_08B625E0;
    case 470u: goto L_08B62604;
    case 471u: goto L_08B6261C;
    case 472u: goto L_08B62624;
    case 473u: goto L_08B62638;
    case 474u: goto L_08B62644;
    case 475u: goto L_08B62664;
    case 476u: goto L_08B6267C;
    case 477u: goto L_08B62694;
    case 478u: goto L_08B62698;
    case 479u: goto L_08B626AC;
    case 480u: goto L_08B626B4;
    case 481u: goto L_08B626D0;
    case 482u: goto L_08B626DC;
    case 483u: goto L_08B626E0;
    case 484u: goto L_08B626EC;
    case 485u: goto L_08B626F8;
    case 486u: goto L_08B62700;
    case 487u: goto L_08B62704;
    case 488u: goto L_08B62710;
    case 489u: goto L_08B62718;
    case 490u: goto L_08B62728;
    case 491u: goto L_08B6275C;
    case 492u: goto L_08B62768;
    case 493u: goto L_08B6277C;
    case 494u: goto L_08B6278C;
    case 495u: goto L_08B627A4;
    case 496u: goto L_08B627B0;
    case 497u: goto L_08B627BC;
    case 498u: goto L_08B627C0;
    case 499u: goto L_08B627C8;
    case 500u: goto L_08B627D8;
    case 501u: goto L_08B627E0;
    case 502u: goto L_08B627FC;
    case 503u: goto L_08B62804;
    case 504u: goto L_08B62814;
    case 505u: goto L_08B62838;
    case 506u: goto L_08B62840;
    case 507u: goto L_08B62850;
    case 508u: goto L_08B62858;
    case 509u: goto L_08B62860;
    case 510u: goto L_08B62864;
    case 511u: goto L_08B6287C;
    case 512u: goto L_08B628AC;
    case 513u: goto L_08B628C4;
    case 514u: goto L_08B628D4;
    case 515u: goto L_08B628DC;
    case 516u: goto L_08B628F8;
    case 517u: goto L_08B62904;
    case 518u: goto L_08B62908;
    case 519u: goto L_08B62914;
    case 520u: goto L_08B6291C;
    case 521u: goto L_08B62924;
    case 522u: goto L_08B6292C;
    case 523u: goto L_08B6294C;
    case 524u: goto L_08B62980;
    case 525u: goto L_08B6298C;
    case 526u: goto L_08B62998;
    case 527u: goto L_08B629A8;
    case 528u: goto L_08B629C4;
    case 529u: goto L_08B629CC;
    case 530u: goto L_08B629D4;
    case 531u: goto L_08B629D8;
    case 532u: goto L_08B629E0;
    case 533u: goto L_08B629EC;
    case 534u: goto L_08B629F8;
    case 535u: goto L_08B62A00;
    case 536u: goto L_08B62A20;
    case 537u: goto L_08B62A28;
    case 538u: goto L_08B62A58;
    case 539u: goto L_08B62A60;
    case 540u: goto L_08B62A78;
    case 541u: goto L_08B62A84;
    case 542u: goto L_08B62AA8;
    case 543u: goto L_08B62ABC;
    case 544u: goto L_08B62AC4;
    case 545u: goto L_08B62AD0;
    case 546u: goto L_08B62AE0;
    case 547u: goto L_08B62AEC;
    case 548u: goto L_08B62AF8;
    case 549u: goto L_08B62B08;
    case 550u: goto L_08B62B24;
    case 551u: goto L_08B62B30;
    case 552u: goto L_08B62B38;
    case 553u: goto L_08B62B44;
    case 554u: goto L_08B62B48;
    case 555u: goto L_08B62B58;
    case 556u: goto L_08B62B7C;
    case 557u: goto L_08B62B90;
    case 558u: goto L_08B62B9C;
    case 559u: goto L_08B62BC4;
    case 560u: goto L_08B62BD0;
    case 561u: goto L_08B62BF4;
    case 562u: goto L_08B62C3C;
    case 563u: goto L_08B62C48;
    case 564u: goto L_08B62C6C;
    case 565u: goto L_08B62C74;
    case 566u: goto L_08B62C98;
    case 567u: goto L_08B62CA0;
    case 568u: goto L_08B62CB0;
    case 569u: goto L_08B62CB4;
    case 570u: goto L_08B62CBC;
    case 571u: goto L_08B62CC4;
    case 572u: goto L_08B62CD0;
    case 573u: goto L_08B62CEC;
    case 574u: goto L_08B62CF4;
    case 575u: goto L_08B62CFC;
    case 576u: goto L_08B62D08;
    case 577u: goto L_08B62D14;
    case 578u: goto L_08B62D38;
    case 579u: goto L_08B62D44;
    case 580u: goto L_08B62D64;
    case 581u: goto L_08B62D78;
    case 582u: goto L_08B62D7C;
    case 583u: goto L_08B62DD8;
    case 584u: goto L_08B62DE4;
    case 585u: goto L_08B62DF0;
    case 586u: goto L_08B62DFC;
    case 587u: goto L_08B62E0C;
    case 588u: goto L_08B62E20;
    case 589u: goto L_08B62E28;
    case 590u: goto L_08B62E40;
    case 591u: goto L_08B62E44;
    case 592u: goto L_08B62E48;
    case 593u: goto L_08B62E50;
    case 594u: goto L_08B62E6C;
    case 595u: goto L_08B62E74;
    case 596u: goto L_08B62E7C;
    case 597u: goto L_08B62E98;
    case 598u: goto L_08B62EA4;
    case 599u: goto L_08B62EB8;
    case 600u: goto L_08B62EC4;
    case 601u: goto L_08B62ECC;
    case 602u: goto L_08B62ED8;
    case 603u: goto L_08B62EDC;
    case 604u: goto L_08B62F04;
    case 605u: goto L_08B62F10;
    case 606u: goto L_08B62F18;
    case 607u: goto L_08B62F24;
    case 608u: goto L_08B62F28;
    case 609u: goto L_08B62F3C;
    case 610u: goto L_08B62F44;
    case 611u: goto L_08B62F54;
    case 612u: goto L_08B62F70;
    case 613u: goto L_08B62F74;
    case 614u: goto L_08B62F78;
    case 615u: goto L_08B62F80;
    case 616u: goto L_08B62F90;
    case 617u: goto L_08B62FA8;
    case 618u: goto L_08B62FB4;
    case 619u: goto L_08B62FBC;
    case 620u: goto L_08B62FD8;
    case 621u: goto L_08B62FE4;
    case 622u: goto L_08B63010;
    case 623u: goto L_08B6301C;
    case 624u: goto L_08B63020;
    case 625u: goto L_08B63028;
    case 626u: goto L_08B63054;
    case 627u: goto L_08B63060;
    case 628u: goto L_08B6307C;
    case 629u: goto L_08B63080;
    case 630u: goto L_08B6308C;
    case 631u: goto L_08B63098;
    case 632u: goto L_08B630CC;
    case 633u: goto L_08B630D8;
    case 634u: goto L_08B630F4;
    case 635u: goto L_08B63100;
    case 636u: goto L_08B63110;
    case 637u: goto L_08B63120;
    case 638u: goto L_08B63124;
    case 639u: goto L_08B6312C;
    case 640u: goto L_08B63134;
    case 641u: goto L_08B63140;
    case 642u: goto L_08B63150;
    case 643u: goto L_08B63158;
    case 644u: goto L_08B63164;
    case 645u: goto L_08B63170;
    case 646u: goto L_08B63178;
    case 647u: goto L_08B63184;
    case 648u: goto L_08B63188;
    case 649u: goto L_08B63190;
    case 650u: goto L_08B63198;
    case 651u: goto L_08B631A0;
    case 652u: goto L_08B631A4;
    case 653u: goto L_08B631B0;
    case 654u: goto L_08B631C4;
    case 655u: goto L_08B631DC;
    case 656u: goto L_08B631F0;
    case 657u: goto L_08B63204;
    case 658u: goto L_08B6320C;
    case 659u: goto L_08B63210;
    case 660u: goto L_08B63218;
    case 661u: goto L_08B63220;
    case 662u: goto L_08B63228;
    case 663u: goto L_08B63238;
    case 664u: goto L_08B6323C;
    case 665u: goto L_08B63240;
    case 666u: goto L_08B63248;
    case 667u: goto L_08B63258;
    case 668u: goto L_08B6325C;
    case 669u: goto L_08B63264;
    case 670u: goto L_08B6327C;
    case 671u: goto L_08B63288;
    case 672u: goto L_08B6328C;
    case 673u: goto L_08B632D8;
    case 674u: goto L_08B632E4;
    case 675u: goto L_08B632F0;
    case 676u: goto L_08B632F8;
    case 677u: goto L_08B63308;
    case 678u: goto L_08B6331C;
    case 679u: goto L_08B63320;
    case 680u: goto L_08B63330;
    case 681u: goto L_08B63334;
    case 682u: goto L_08B63338;
    case 683u: goto L_08B63348;
    case 684u: goto L_08B63350;
    case 685u: goto L_08B63358;
    case 686u: goto L_08B63360;
    case 687u: goto L_08B6337C;
    case 688u: goto L_08B63384;
    case 689u: goto L_08B63388;
    case 690u: goto L_08B63390;
    case 691u: goto L_08B6339C;
    case 692u: goto L_08B633A0;
    case 693u: goto L_08B633A8;
    case 694u: goto L_08B633B4;
    case 695u: goto L_08B633C0;
    case 696u: goto L_08B633C8;
    case 697u: goto L_08B633F4;
    case 698u: goto L_08B63420;
    case 699u: goto L_08B63434;
    case 700u: goto L_08B63440;
    case 701u: goto L_08B63454;
    case 702u: goto L_08B6346C;
    case 703u: goto L_08B6347C;
    case 704u: goto L_08B63490;
    case 705u: goto L_08B6349C;
    case 706u: goto L_08B634AC;
    case 707u: goto L_08B634B4;
    case 708u: goto L_08B634C4;
    case 709u: goto L_08B634CC;
    case 710u: goto L_08B634D8;
    case 711u: goto L_08B634F8;
    case 712u: goto L_08B63500;
    case 713u: goto L_08B63508;
    case 714u: goto L_08B6350C;
    case 715u: goto L_08B63514;
    case 716u: goto L_08B63520;
    case 717u: goto L_08B63528;
    case 718u: goto L_08B63530;
    case 719u: goto L_08B63538;
    case 720u: goto L_08B63560;
    case 721u: goto L_08B63570;
    case 722u: goto L_08B6358C;
    case 723u: goto L_08B63594;
    case 724u: goto L_08B63598;
    case 725u: goto L_08B635A8;
    case 726u: goto L_08B635C8;
    case 727u: goto L_08B635D8;
    case 728u: goto L_08B635F4;
    case 729u: goto L_08B635FC;
    case 730u: goto L_08B63600;
    case 731u: goto L_08B63610;
    case 732u: goto L_08B63638;
    case 733u: goto L_08B63644;
    case 734u: goto L_08B63654;
    case 735u: goto L_08B6365C;
    case 736u: goto L_08B63664;
    case 737u: goto L_08B6367C;
    case 738u: goto L_08B63738;
    case 739u: goto L_08B63778;
    case 740u: goto L_08B63788;
    case 741u: goto L_08B63798;
    case 742u: goto L_08B637A0;
    case 743u: goto L_08B637B0;
    case 744u: goto L_08B637BC;
    case 745u: goto L_08B637C4;
    case 746u: goto L_08B637D4;
    case 747u: goto L_08B637E8;
    case 748u: goto L_08B637F4;
    case 749u: goto L_08B63804;
    case 750u: goto L_08B6380C;
    case 751u: goto L_08B63840;
    case 752u: goto L_08B63848;
    case 753u: goto L_08B63850;
    case 754u: goto L_08B6388C;
    case 755u: goto L_08B638A0;
    case 756u: goto L_08B638BC;
    case 757u: goto L_08B638C8;
    case 758u: goto L_08B638CC;
    case 759u: goto L_08B638DC;
    case 760u: goto L_08B63910;
    case 761u: goto L_08B6391C;
    case 762u: goto L_08B63928;
    case 763u: goto L_08B63934;
    case 764u: goto L_08B63938;
    case 765u: goto L_08B63948;
    case 766u: goto L_08B63950;
    case 767u: goto L_08B6395C;
    case 768u: goto L_08B63964;
    case 769u: goto L_08B6396C;
    case 770u: goto L_08B6397C;
    case 771u: goto L_08B63984;
    case 772u: goto L_08B63990;
    case 773u: goto L_08B6399C;
    case 774u: goto L_08B639B0;
    case 775u: goto L_08B639C4;
    case 776u: goto L_08B639E0;
    case 777u: goto L_08B639E8;
    case 778u: goto L_08B63A08;
    case 779u: goto L_08B63A10;
    case 780u: goto L_08B63A28;
    case 781u: goto L_08B63A30;
    case 782u: goto L_08B63A38;
    case 783u: goto L_08B63A94;
    case 784u: goto L_08B63AAC;
    case 785u: goto L_08B63B48;
    case 786u: goto L_08B63B54;
    case 787u: goto L_08B63B70;
    case 788u: goto L_08B63BA8;
    case 789u: goto L_08B63BBC;
    case 790u: goto L_08B63BE0;
    case 791u: goto L_08B63BE8;
    case 792u: goto L_08B63BF4;
    case 793u: goto L_08B63BF8;
    case 794u: goto L_08B63C08;
    case 795u: goto L_08B63C14;
    case 796u: goto L_08B63C28;
    case 797u: goto L_08B63C38;
    case 798u: goto L_08B63C54;
    case 799u: goto L_08B63C58;
    case 800u: goto L_08B63C80;
    case 801u: goto L_08B63C8C;
    case 802u: goto L_08B63C94;
    case 803u: goto L_08B63CA8;
    case 804u: goto L_08B63CC4;
    case 805u: goto L_08B63CE0;
    case 806u: goto L_08B63CE8;
    case 807u: goto L_08B63CF0;
    case 808u: goto L_08B63D08;
    case 809u: goto L_08B63D18;
    case 810u: goto L_08B63D34;
    case 811u: goto L_08B63D70;
    case 812u: goto L_08B63D78;
    case 813u: goto L_08B63D88;
    case 814u: goto L_08B63D9C;
    case 815u: goto L_08B63DAC;
    case 816u: goto L_08B63DC8;
    case 817u: goto L_08B63DD0;
    case 818u: goto L_08B63DF8;
    case 819u: goto L_08B63E14;
    case 820u: goto L_08B63E1C;
    case 821u: goto L_08B63E4C;
    case 822u: goto L_08B63E58;
    case 823u: goto L_08B63E70;
    case 824u: goto L_08B63E78;
    case 825u: goto L_08B63E94;
    case 826u: goto L_08B63E98;
    case 827u: goto L_08B63EB0;
    case 828u: goto L_08B63EB8;
    case 829u: goto L_08B63ECC;
    case 830u: goto L_08B63EFC;
    case 831u: goto L_08B63F18;
    case 832u: goto L_08B63F1C;
    case 833u: goto L_08B63F38;
    case 834u: goto L_08B63F50;
    case 835u: goto L_08B63F58;
    case 836u: goto L_08B63F74;
    case 837u: goto L_08B63F78;
    case 838u: goto L_08B63F94;
    case 839u: goto L_08B63FA8;
    case 840u: goto L_08B63FD8;
    case 841u: goto L_08B63FF4;
    case 842u: goto L_08B63FFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B60000:
    ctx.gpr[4] = (ctx.gpr[11] | 0u);
    goto L_08B60004;
L_08B60004:
    ctx.gpr[9] = (ctx.gpr[9] << 1u);
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B60004;
      }
      goto L_08B60014;
    }
L_08B60014:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[31] = (0x08B60034u);
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 787u, 0x08B5F81Cu>(ctx, &aot_mem) && ctx.pc == 0x08B60034u) goto L_08B60034;
    return;
L_08B60034:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[8] = (ctx.gpr[2] + static_cast<std::uint32_t>(20));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08B6006C;
      }
      goto L_08B60058;
    }
L_08B60058:
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B60058;
      }
      goto L_08B6006C;
    }
L_08B6006C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[10] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    ctx.gpr[9] = (ctx.gpr[9] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] & 31u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[9] = (ctx.gpr[10] + ctx.gpr[9]);
      if (branch_taken) {
          goto L_08B600C8;
      }
      goto L_08B60084;
    }
L_08B60084:
    ctx.gpr[3] = (0u | 32u);
    ctx.gpr[3] = (ctx.gpr[3] - ctx.gpr[6]);
    ctx.gpr[11] = (0u | 0u);
    goto L_08B60090;
L_08B60090:
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[12] = (ctx.gpr[12] << (ctx.gpr[6] & 31u));
    ctx.gpr[11] = (ctx.gpr[12] | ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[11]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
    ctx.gpr[12] = (ctx.gpr[10] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[12] != 0u;
    ctx.gpr[11] = (ctx.gpr[11] >> (ctx.gpr[3] & 31u));
      if (branch_taken) {
          goto L_08B60090;
      }
      goto L_08B600B8;
    }
L_08B600B8:
    { const bool branch_taken = ctx.gpr[11] == 0u;
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B600E0;
      }
      goto L_08B600C0;
    }
L_08B600C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B600E0;
      }
      goto L_08B600C8;
    }
L_08B600C8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[10] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B600C8;
      }
      goto L_08B600E0;
    }
L_08B600E0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B600F8u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 797u, 0x08B5F8E0u>(ctx, &aot_mem) && ctx.pc == 0x08B600F8u) goto L_08B600F8;
    return;
L_08B600F8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60104:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[2] = (ctx.gpr[2] - ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B60138;
      }
      goto L_08B60118;
    }
L_08B60118:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (ctx.gpr[7] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(-4));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08B60140;
      }
      goto L_08B60138;
    }
L_08B60138:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60140:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[9];
    ctx.gpr[5] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B60174;
      }
      goto L_08B60154;
    }
L_08B60154:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08B6016C;
    }
    goto L_08B6016C;
L_08B6016C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60174:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08B60184;
      }
      goto L_08B6017C;
    }
L_08B6017C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08B60140;
      }
      goto L_08B60184;
    }
L_08B60184:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6018C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[11] = (ctx.gpr[5] | 0u);
    ctx.gpr[3] = (ctx.gpr[4] | 0u);
    ctx.gpr[10] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[11] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B601ACu);
    ctx.gpr[5] = (ctx.gpr[10] | 0u);
    goto L_08B60104;
L_08B601AC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B601DC;
      }
      goto L_08B601B8;
    }
L_08B601B8:
    ctx.gpr[4] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B601C4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 787u, 0x08B5F81Cu>(ctx, &aot_mem) && ctx.pc == 0x08B601C4u) goto L_08B601C4;
    return;
L_08B601C4:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(20), 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B601DC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[9] = (0u | 0u);
      if (branch_taken) {
          goto L_08B60204;
      }
      goto L_08B601E4;
    }
L_08B601E4:
    ctx.gpr[4] = (ctx.gpr[11] | 0u);
    ctx.gpr[11] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (ctx.gpr[4] | 0u);
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (ctx.gpr[11] + static_cast<std::uint32_t>(20));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[10] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08B60210;
      }
      goto L_08B60204;
    }
L_08B60204:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (ctx.gpr[11] + static_cast<std::uint32_t>(20));
    ctx.gpr[6] = (ctx.gpr[10] + static_cast<std::uint32_t>(20));
    goto L_08B60210;
L_08B60210:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08B60230u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 787u, 0x08B5F81Cu>(ctx, &aot_mem) && ctx.pc == 0x08B60230u) goto L_08B60230;
    return;
L_08B60230:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (ctx.gpr[9] << 2u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[7] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(20));
    ctx.gpr[3] = (0u | 0u);
    goto L_08B60268;
L_08B60268:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[12] = (ctx.gpr[10] & 65535u);
    ctx.gpr[13] = (ctx.gpr[11] & 65535u);
    ctx.gpr[12] = (ctx.gpr[12] - ctx.gpr[13]);
    ctx.gpr[13] = (ctx.gpr[12] + ctx.gpr[3]);
    ctx.gpr[10] = (ctx.gpr[10] >> 16u);
    ctx.gpr[11] = (ctx.gpr[11] >> 16u);
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[13]) >> 16u));
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[11]);
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[3]);
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.gpr[12] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[13]));
    ctx.gpr[10] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[8] = (ctx.gpr[12] | 0u);
    ctx.gpr[3] = (ctx.gpr[11] | 0u);
    ctx.gpr[13] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[13] != 0u;
    ctx.gpr[4] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08B60268;
      }
      goto L_08B602C0;
    }
L_08B602C0:
    ctx.gpr[5] = (ctx.gpr[12] < ctx.gpr[7] ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[10] + static_cast<std::uint32_t>(-4));
        goto L_08B60310;
    }
    goto L_08B602CC;
L_08B602CC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[11]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (ctx.gpr[6] >> 16u);
    ctx.gpr[11] = (ctx.gpr[6] + ctx.gpr[10]);
    ctx.gpr[12] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.gpr[8] = (ctx.gpr[12] | 0u);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[10] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[11]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[8] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08B602CC;
      }
      goto L_08B6030C;
    }
L_08B6030C:
    ctx.gpr[4] = (ctx.gpr[10] + static_cast<std::uint32_t>(-4));
    goto L_08B60310;
L_08B60310:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B6032C;
      }
      goto L_08B6031C;
    }
L_08B6031C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B6031C;
      }
      goto L_08B6032C;
    }
L_08B6032C:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6033C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (32752u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (832u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) <= 0;
    ctx.gpr[4] = (0u - ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B6037C;
      }
      goto L_08B60364;
    }
L_08B60364:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6037C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 20u));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-20));
      if (branch_taken) {
          goto L_08B603AC;
      }
      goto L_08B6038C;
    }
L_08B6038C:
    ctx.gpr[5] = (8u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> (ctx.gpr[4] & 31u)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B603AC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 31 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B603CC;
      }
      goto L_08B603BC;
    }
L_08B603BC:
    ctx.gpr[4] = (0u | 31u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[5] << (ctx.gpr[4] & 31u));
    goto L_08B603CC;
L_08B603CC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B603E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[9] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (ctx.gpr[6] << 2u);
    ctx.gpr[8] = (ctx.gpr[9] + ctx.gpr[4]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-4));
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B60410u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 824u, 0x08B5FB38u>(ctx, &aot_mem) && ctx.pc == 0x08B60410u) goto L_08B60410;
    return;
L_08B60410:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[11] = (0u | 32u);
    ctx.gpr[4] = (ctx.gpr[11] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[5]) < 11 ? 1u : 0u);
    ctx.gpr[10] = (ctx.gpr[9] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (16368u << 16u);
      if (branch_taken) {
          goto L_08B6047C;
      }
      goto L_08B60430;
    }
L_08B60430:
    ctx.gpr[8] = (0u | 11u);
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[5]);
    ctx.gpr[9] = (ctx.gpr[6] >> (ctx.gpr[8] & 31u));
    ctx.gpr[4] = (ctx.gpr[9] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B60454;
      }
      goto L_08B6044C;
    }
L_08B6044C:
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(-4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B60454;
L_08B60454:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(21));
    ctx.gpr[5] = (ctx.gpr[6] << (ctx.gpr[5] & 31u));
    ctx.gpr[4] = (ctx.gpr[4] >> (ctx.gpr[8] & 31u));
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6047C:
    ctx.gpr[2] = (ctx.gpr[10] | 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[10] = (0u | 0u);
      if (branch_taken) {
          goto L_08B60494;
      }
      goto L_08B60488;
    }
L_08B60488:
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(-4));
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    goto L_08B60494;
L_08B60494:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11));
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[6] | ctx.gpr[4]);
        goto L_08B604F0;
    }
    goto L_08B604A0;
L_08B604A0:
    ctx.gpr[6] = (ctx.gpr[6] << (ctx.gpr[5] & 31u));
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[11] - ctx.gpr[5]);
    ctx.gpr[11] = (ctx.gpr[10] >> (ctx.gpr[4] & 31u));
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[9] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08B604CC;
      }
      goto L_08B604C4;
    }
L_08B604C4:
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(-4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08B604CC;
L_08B604CC:
    ctx.gpr[5] = (ctx.gpr[10] << (ctx.gpr[5] & 31u));
    ctx.gpr[4] = (ctx.gpr[6] >> (ctx.gpr[4] & 31u));
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B604F0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[10]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6050C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B6052Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 787u, 0x08B5F81Cu>(ctx, &aot_mem) && ctx.pc == 0x08B6052Cu) goto L_08B6052C;
    return;
L_08B6052C:
    ctx.gpr[5] = (16u << 16u);
    ctx.gpr[11] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[10]);
    ctx.gpr[12] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[3] = (ctx.gpr[12] + static_cast<std::uint32_t>(20));
    ctx.gpr[11] = (ctx.gpr[4] & ctx.gpr[11]);
    ctx.gpr[10] = (ctx.gpr[10] >> 20u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08B6056C;
      }
      goto L_08B60564;
    }
L_08B60564:
    ctx.gpr[4] = (16u << 16u);
    ctx.gpr[11] = (ctx.gpr[11] | ctx.gpr[4]);
    goto L_08B6056C;
L_08B6056C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08B605D0;
      }
      goto L_08B60578;
    }
L_08B60578:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[31] = (0x08B60584u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 836u, 0x08B5FBB8u>(ctx, &aot_mem) && ctx.pc == 0x08B60584u) goto L_08B60584;
    return;
L_08B60584:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[10] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B605B0;
      }
      goto L_08B60594;
    }
L_08B60594:
    ctx.gpr[7] = (0u | 32u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[11] << (ctx.gpr[7] & 31u));
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[11] = (ctx.gpr[11] >> (ctx.gpr[5] & 31u));
      if (branch_taken) {
          goto L_08B605B4;
      }
      goto L_08B605B0;
    }
L_08B605B0:
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08B605B4;
L_08B605B4:
    ctx.gpr[6] = (ctx.gpr[11] | 0u);
    ctx.gpr[11] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[11] = (0u | 2u);
        goto L_08B605C8;
    }
    goto L_08B605C8;
L_08B605C8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(16), ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B605F0;
      }
      goto L_08B605D0;
    }
L_08B605D0:
    ctx.gpr[31] = (0x08B605D8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[11]);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 836u, 0x08B5FBB8u>(ctx, &aot_mem) && ctx.pc == 0x08B605D8u) goto L_08B605D8;
    return;
L_08B605D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[11] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(16), ctx.gpr[11]);
    ctx.gpr[4] = (ctx.gpr[10] + ctx.gpr[5]);
    goto L_08B605F0;
L_08B605F0:
    if (ctx.gpr[10] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1074));
        goto L_08B6061C;
    }
    goto L_08B605F8;
L_08B605F8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1075));
    ctx.gpr[6] = (0u | 53u);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[12] | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6061C:
    ctx.gpr[5] = (ctx.gpr[11] << 2u);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[3] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08B60630u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 824u, 0x08B5FB38u>(ctx, &aot_mem) && ctx.pc == 0x08B60630u) goto L_08B60630;
    return;
L_08B60630:
    ctx.gpr[4] = (ctx.gpr[11] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[12] | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6064C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[12] = (ctx.gpr[5] | 0u);
    ctx.gpr[13] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B60664u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    goto L_08B603E0;
L_08B60664:
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x08B6067Cu);
    ctx.gpr[4] = (ctx.gpr[12] | 0u);
    goto L_08B603E0;
L_08B6067C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[14] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[3]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B606CC;
      }
      goto L_08B606A4;
    }
L_08B606A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] << 20u);
    ctx.gpr[4] = (0u + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08B606F4;
      }
      goto L_08B606CC;
    }
L_08B606CC:
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[4] << 20u);
    ctx.gpr[4] = (0u + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08B606F4;
L_08B606F4:
    ctx.gpr[9] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B60710u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    goto L_08B62728;
L_08B60710:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6071C:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[12])) && ctx.fpr[12] == ctx.fpr[12]));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B607C8;
      }
      goto L_08B6072C;
    }
L_08B6072C:
    ctx.fpr[1] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[1]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (2233u << 16u);
      if (branch_taken) {
          goto L_08B60748;
      }
      goto L_08B60740;
    }
L_08B60740:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08B60748;
L_08B60748:
    ctx.fpr[4] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23320)));
    ctx.set_fpu_condition((ctx.fpr[4] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[6] = (2233u << 16u);
      if (branch_taken) {
          goto L_08B60890;
      }
      goto L_08B6075C;
    }
L_08B6075C:
    ctx.fpr[12] = ctx.fpr[4] / ctx.fpr[12];
    ctx.gpr[5] = (2233u << 16u);
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-23316)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[1]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[9] = (2233u << 16u);
      if (branch_taken) {
          goto L_08B607D0;
      }
      goto L_08B60778;
    }
L_08B60778:
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[7] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[7] = fs * ft; }
    ctx.gpr[8] = (2233u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(-23312)));
    ctx.gpr[7] = (2233u << 16u);
    ctx.fpr[11] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-23308)));
    { const float fs = ctx.fpr[7]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[10] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[10] = fs * ft; }
    ctx.gpr[6] = (2233u << 16u);
    ctx.fpr[8] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-23304)));
    ctx.fpr[9] = ctx.fpr[10] + ctx.fpr[11];
    { const float fs = ctx.fpr[9]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    ctx.fpr[6] = ctx.fpr[2] + ctx.fpr[8];
    { const float fs = ctx.fpr[6]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[5] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[5] = fs * ft; }
    ctx.fpr[3] = ctx.fpr[5] + ctx.fpr[4];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[3]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    goto L_08B607B0;
L_08B607B0:
    ctx.gpr[5] = (2233u << 16u);
    ctx.fpr[4] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-23284)));
    ctx.fpr[12] = ctx.fpr[4] - ctx.fpr[2];
    goto L_08B607BC;
L_08B607BC:
    ctx.fpr[11] = std::bit_cast<float>(ctx.gpr[3]);
    ctx.fpr[4] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[11])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[4]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    goto L_08B607C8;
L_08B607C8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B607D0:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(-23300)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[2] = ctx.fpr[12] + ctx.fpr[4];
        goto L_08B60844;
    }
    goto L_08B607E4;
L_08B607E4:
    ctx.gpr[14] = (2233u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[14] + static_cast<std::uint32_t>(-23296)));
    ctx.gpr[13] = (2233u << 16u);
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(-23312)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[10] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[10] = fs * ft; }
    ctx.fpr[8] = ctx.fpr[12] - ctx.fpr[0];
    ctx.gpr[12] = (2233u << 16u);
    ctx.fpr[7] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(-23308)));
    ctx.fpr[9] = ctx.fpr[10] + ctx.fpr[4];
    ctx.gpr[11] = (2233u << 16u);
    ctx.fpr[3] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-23304)));
    ctx.gpr[10] = (2233u << 16u);
    ctx.fpr[12] = ctx.fpr[8] / ctx.fpr[9];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(-23292)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[1]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[6] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[6] = fs * ft; }
    ctx.fpr[5] = ctx.fpr[6] + ctx.fpr[7];
    { const float fs = ctx.fpr[5]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    ctx.fpr[17] = ctx.fpr[19] + ctx.fpr[3];
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[15] = ctx.fpr[16] + ctx.fpr[4];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    goto L_08B6083C;
L_08B6083C:
    ctx.fpr[2] = ctx.fpr[2] + ctx.fpr[0];
    goto L_08B607B0;
L_08B60844:
    ctx.fpr[6] = ctx.fpr[12] - ctx.fpr[4];
    ctx.gpr[4] = (2233u << 16u);
    ctx.fpr[5] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23312)));
    ctx.gpr[25] = (2233u << 16u);
    ctx.fpr[11] = ctx.fpr[6] / ctx.fpr[2];
    ctx.fpr[3] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(-23308)));
    ctx.gpr[24] = (2233u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[24] + static_cast<std::uint32_t>(-23304)));
    ctx.gpr[15] = (2233u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(-23288)));
    { const float fs = ctx.fpr[11]; const float ft = ctx.fpr[11]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[5]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    ctx.fpr[18] = ctx.fpr[19] + ctx.fpr[3];
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[16] + ctx.fpr[17];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[4];
    { const float fs = ctx.fpr[11]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    goto L_08B6083C;
L_08B60890:
    ctx.fpr[7] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-23316)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[7]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[10] = (2233u << 16u);
      if (branch_taken) {
          goto L_08B608E0;
      }
      goto L_08B608A4;
    }
L_08B608A4:
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[10] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[10] = fs * ft; }
    ctx.gpr[9] = (2233u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(-23312)));
    ctx.gpr[8] = (2233u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(-23308)));
    { const float fs = ctx.fpr[10]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[7] = (2233u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-23304)));
    ctx.fpr[14] = ctx.fpr[15] + ctx.fpr[16];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[10]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[11] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[11] = fs * ft; }
    ctx.fpr[9] = ctx.fpr[11] + ctx.fpr[13];
    { const float fs = ctx.fpr[9]; const float ft = ctx.fpr[10]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[8] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[8] = fs * ft; }
    ctx.fpr[1] = ctx.fpr[8] + ctx.fpr[4];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[1]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    goto L_08B607BC;
L_08B608E0:
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(-23300)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[18]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[2] = ctx.fpr[12] + ctx.fpr[4];
        goto L_08B60954;
    }
    goto L_08B608F4;
L_08B608F4:
    ctx.gpr[15] = (2233u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(-23296)));
    ctx.gpr[14] = (2233u << 16u);
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[14] + static_cast<std::uint32_t>(-23312)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[0];
    ctx.gpr[13] = (2233u << 16u);
    ctx.fpr[11] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(-23308)));
    ctx.fpr[14] = ctx.fpr[15] + ctx.fpr[4];
    ctx.gpr[12] = (2233u << 16u);
    ctx.fpr[8] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(-23304)));
    ctx.gpr[11] = (2233u << 16u);
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[14];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-23292)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[7] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[7] = fs * ft; }
    { const float fs = ctx.fpr[7]; const float ft = ctx.fpr[1]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[10] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[10] = fs * ft; }
    ctx.fpr[9] = ctx.fpr[10] + ctx.fpr[11];
    { const float fs = ctx.fpr[9]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[3] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[3] = fs * ft; }
    ctx.fpr[6] = ctx.fpr[3] + ctx.fpr[8];
    { const float fs = ctx.fpr[6]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[5] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[5] = fs * ft; }
    ctx.fpr[19] = ctx.fpr[5] + ctx.fpr[4];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    goto L_08B6094C;
L_08B6094C:
    ctx.fpr[12] = ctx.fpr[2] + ctx.fpr[0];
    goto L_08B607BC;
L_08B60954:
    ctx.fpr[10] = ctx.fpr[12] - ctx.fpr[4];
    ctx.gpr[5] = (2233u << 16u);
    ctx.fpr[9] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-23312)));
    ctx.gpr[4] = (2233u << 16u);
    ctx.fpr[16] = ctx.fpr[10] / ctx.fpr[2];
    ctx.fpr[8] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23308)));
    ctx.gpr[25] = (2233u << 16u);
    ctx.fpr[6] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(-23304)));
    ctx.gpr[24] = (2233u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[24] + static_cast<std::uint32_t>(-23288)));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[9]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[3] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[3] = fs * ft; }
    ctx.fpr[7] = ctx.fpr[3] + ctx.fpr[8];
    { const float fs = ctx.fpr[7]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[5] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[5] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[5] + ctx.fpr[6];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.fpr[17] = ctx.fpr[18] + ctx.fpr[4];
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    goto L_08B6094C;
L_08B609A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[8];
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B609C8;
      }
      goto L_08B609BC;
    }
L_08B609BC:
    ctx.gpr[7] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B609E4;
      }
      goto L_08B609C8;
    }
L_08B609C8:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08B609D8u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 355u, 0x08B55544u>(ctx, &aot_mem) && ctx.pc == 0x08B609D8u) goto L_08B609D8;
    return;
L_08B609D8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B609E4:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[31] = (0x08B609FCu);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    goto L_08B60A28;
L_08B609FC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60A08:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60A10:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60A28:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[2] = (0u + 0u);
      if (branch_taken) {
          goto L_08B60A34;
      }
      goto L_08B60A30;
    }
L_08B60A30:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08B60A34;
L_08B60A34:
    // nop
    // nop
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60A44:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B60A54u);
    ctx.gpr[4] = (0u | 4u);
    goto L_08B60BB8;
L_08B60A54:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60A60:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (2236u << 16u);
      if (branch_taken) {
          goto L_08B60A8C;
      }
      goto L_08B60A80;
    }
L_08B60A80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(18028)));
    if (ctx.gpr[16] != ctx.gpr[4]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(18028)));
        goto L_08B60A98;
    }
    goto L_08B60A8C;
L_08B60A8C:
    ctx.gpr[31] = (0x08B60A94u);
    // nop
    goto L_08B60A44;
L_08B60A94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(18028)));
    goto L_08B60A98;
L_08B60A98:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(18028), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60AB4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(9) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B60B44;
      }
      goto L_08B60AC4;
    }
L_08B60AC4:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2233u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-24056)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60ADC:
    ctx.gpr[2] = (2233u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-24440));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60AE8:
    ctx.gpr[2] = (2233u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-24420));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60AF4:
    ctx.gpr[2] = (2233u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-24364));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60B00:
    ctx.gpr[2] = (2233u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-24312));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60B0C:
    ctx.gpr[2] = (2233u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-24244));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60B18:
    ctx.gpr[2] = (2233u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-24212));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60B24:
    ctx.gpr[2] = (2233u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-24176));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60B30:
    ctx.gpr[2] = (2233u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-24152));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60B3C:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-24124));
    goto L_08B60B44;
L_08B60B44:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60B4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2233u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B60B80u);
    ctx.gpr[18] = (ctx.gpr[5] + static_cast<std::uint32_t>(-24068));
    goto L_08B60AB4;
L_08B60B80:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B60B8Cu);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_08B60AB4;
L_08B60B8C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B60BA0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 475u, 0x08B55D00u>(ctx, &aot_mem) && ctx.pc == 0x08B60BA0u) goto L_08B60BA0;
    return;
L_08B60BA0:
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
L_08B60BB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B60BC8u);
    // nop
    goto L_08B60B4C;
L_08B60BC8:
    ctx.gpr[31] = (0x08B60BD0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B60BD0u) goto L_08B60BD0;
    return;
L_08B60BD0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60BDC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B60BECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 969u, 0x08B57AA0u>(ctx, &aot_mem) && ctx.pc == 0x08B60BECu) goto L_08B60BEC;
    return;
L_08B60BEC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60BF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B60C0Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08B60C0Cu) goto L_08B60C0C;
    return;
L_08B60C0C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60C18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (2235u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-28768));
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B60C68;
      }
      goto L_08B60C40;
    }
L_08B60C40:
    ctx.gpr[4] = (1u << 16u);
    goto L_08B60C44;
L_08B60C44:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[7] = (0u | 1u);
        goto L_08B60C58;
    }
    goto L_08B60C50;
L_08B60C50:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B60C58;
      }
      goto L_08B60C58;
    }
L_08B60C58:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B60C44;
      }
      goto L_08B60C68;
    }
L_08B60C68:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B60D08;
      }
      goto L_08B60C74;
    }
L_08B60C74:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[5]) < 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08B60D0C;
    }
    goto L_08B60C80;
L_08B60C80:
    ctx.gpr[9] = (0u | 0u);
    goto L_08B60C84;
L_08B60C84:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B60CF8;
      }
      goto L_08B60C90;
    }
L_08B60C90:
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[8] + static_cast<std::uint32_t>(8));
    goto L_08B60C9C;
L_08B60C9C:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(12)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[11]) ? 1u : 0u);
    if (ctx.gpr[10] == 0u) {
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
        goto L_08B60CE4;
    }
    goto L_08B60CB0;
L_08B60CB0:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[11]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[11]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[11]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    goto L_08B60CE4;
L_08B60CE4:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B60C9C;
      }
      goto L_08B60CF8;
    }
L_08B60CF8:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.gpr[9] = (0u | 0u);
      if (branch_taken) {
          goto L_08B60C84;
      }
      goto L_08B60D08;
    }
L_08B60D08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08B60D0C;
L_08B60D0C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B60D2C;
      }
      goto L_08B60D14;
    }
L_08B60D14:
    jump_target = ctx.gpr[4];
    ctx.gpr[31] = (0x08B60D1Cu);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B60D1Cu) goto L_08B60D1C;
    return;
L_08B60D1C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B60D14;
      }
      goto L_08B60D2C;
    }
L_08B60D2C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60D3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B60DA0;
      }
      goto L_08B60D6C;
    }
L_08B60D6C:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[21] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08B60DA0;
      }
      goto L_08B60D80;
    }
L_08B60D80:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    jump_target = ctx.gpr[16];
    ctx.gpr[31] = (0x08B60D8Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B60D8Cu) goto L_08B60D8C;
    return;
L_08B60D8C:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[21] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B60D80;
      }
      goto L_08B60DA0;
    }
L_08B60DA0:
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
L_08B60DC4:
    ctx.gpr[7] = (2234u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(19372)));
    ctx.gpr[9] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(19372), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(28), 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(32), 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60E08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[8] = (2234u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(19352)));
    ctx.gpr[9] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[4] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08B60E40;
      }
      goto L_08B60E2C;
    }
L_08B60E2C:
    ctx.gpr[31] = (0x08B60E34u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08B60E34u) goto L_08B60E34;
    return;
L_08B60E34:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60E40:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B60E5C;
      }
      goto L_08B60E48;
    }
L_08B60E48:
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B60E50u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B60E50u) goto L_08B60E50;
    return;
L_08B60E50:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60E5C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08B60E68u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B60E68u) goto L_08B60E68;
    return;
L_08B60E68:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B60E74:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-256));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[22]);
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(256)));
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(260)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[30]);
    ctx.gpr[30] = (ctx.gpr[22] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[2] = (0u < ctx.gpr[9] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[20]);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    ctx.gpr[18] = (ctx.gpr[8] | 0u);
    ctx.gpr[20] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (ctx.gpr[10] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B60EE8;
      }
      goto L_08B60EE0;
    }
L_08B60EE0:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
        goto L_08B60F58;
    }
    goto L_08B60EE8;
L_08B60EE8:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[19])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[17])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[23] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[21] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B60F3C;
      }
      goto L_08B60EF8;
    }
L_08B60EF8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(19352)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[23]);
      if (branch_taken) {
          goto L_08B60F14;
      }
      goto L_08B60F04;
    }
L_08B60F04:
    ctx.gpr[31] = (0x08B60F0Cu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B60F0Cu) goto L_08B60F0C;
    return;
L_08B60F0C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B60F24;
      }
      goto L_08B60F14;
    }
L_08B60F14:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B60F20u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B60F20u) goto L_08B60F20;
    return;
L_08B60F20:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08B60F24;
L_08B60F24:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B60F34;
      }
      goto L_08B60F2C;
    }
L_08B60F2C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(19352)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_08B60F34;
L_08B60F34:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B61028;
      }
      goto L_08B60F3C;
    }
L_08B60F3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(19352)));
    ctx.gpr[5] = (~(ctx.gpr[19] | 0u));
    ctx.gpr[4] = (ctx.gpr[22] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    { const bool branch_taken = 0u != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B61028;
      }
      goto L_08B60F54;
    }
L_08B60F54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    goto L_08B60F58;
L_08B60F58:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08B60F90;
      }
      goto L_08B60F60;
    }
L_08B60F60:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    ctx.gpr[31] = (0x08B60F6Cu);
    ctx.gpr[6] = (0u | 1u);
    goto L_08B60DC4;
L_08B60F6C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[30]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[19]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[22]);
    goto L_08B60F90;
L_08B60F90:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08B61010;
      }
      goto L_08B60F98;
    }
L_08B60F98:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[23] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08B61010;
      }
      goto L_08B60FA4;
    }
L_08B60FA4:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
      if (branch_taken) {
          goto L_08B60FDC;
      }
      goto L_08B60FAC;
    }
L_08B60FAC:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    jump_target = ctx.gpr[18];
    ctx.gpr[31] = (0x08B60FD4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B60FD4u) goto L_08B60FD4;
    return;
L_08B60FD4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B60FE4;
      }
      goto L_08B60FDC;
    }
L_08B60FDC:
    jump_target = ctx.gpr[18];
    ctx.gpr[31] = (0x08B60FE4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B60FE4u) goto L_08B60FE4;
    return;
L_08B60FE4:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B60FF8;
      }
      goto L_08B60FEC;
    }
L_08B60FEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[4]);
    goto L_08B60FF8;
L_08B60FF8:
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[17]);
        goto L_08B61000;
    }
    goto L_08B61000;
L_08B61000:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[23] = (ctx.gpr[23] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B60FA4;
      }
      goto L_08B61010;
    }
L_08B61010:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B61028;
      }
      goto L_08B6101C;
    }
L_08B6101C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(19372)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(19372), ctx.gpr[5]);
    goto L_08B61028;
L_08B61028:
    ctx.gpr[2] = (ctx.gpr[22] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(236)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6105C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[8] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B61088u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    goto L_08B60E74;
L_08B61088:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B61094:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-208));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[23]);
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (ctx.gpr[6] | 0u);
    ctx.gpr[20] = (ctx.gpr[7] | 0u);
    ctx.gpr[23] = (ctx.gpr[8] | 0u);
    ctx.gpr[11] = (ctx.gpr[9] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08B611D0;
      }
      goto L_08B610E4;
    }
L_08B610E4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[11]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[31] = (0x08B610FCu);
    ctx.gpr[6] = (0u | 0u);
    goto L_08B60DC4;
L_08B610FC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[4]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[30]);
      if (branch_taken) {
          goto L_08B6115C;
      }
      goto L_08B61124;
    }
L_08B61124:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(19352)));
    ctx.gpr[4] = (ctx.gpr[21] - ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (~(ctx.gpr[5] | 0u));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[19])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[22] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B61154;
      }
      goto L_08B6114C;
    }
L_08B6114C:
    ctx.gpr[31] = (0x08B61154u);
    // nop
    goto L_08B61220;
L_08B61154:
    { const std::uint32_t dividend = ctx.gpr[22]; const std::uint32_t divisor = ctx.gpr[19]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[18] = (ctx.lo);
    goto L_08B6115C;
L_08B6115C:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08B611A8;
      }
      goto L_08B61164;
    }
L_08B61164:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[19])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    ctx.gpr[17] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[21] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B611A8;
      }
      goto L_08B61180;
    }
L_08B61180:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[5]);
    jump_target = ctx.gpr[20];
    ctx.gpr[31] = (0x08B61198u);
    ctx.gpr[5] = (0u | 2u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B61198u) goto L_08B61198;
    return;
L_08B61198:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[19]);
      if (branch_taken) {
          goto L_08B61180;
      }
      goto L_08B611A8;
    }
L_08B611A8:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(19372)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[23] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(19372), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B611D0;
      }
      goto L_08B611BC;
    }
L_08B611BC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B611D0u);
    ctx.gpr[7] = (ctx.gpr[30] | 0u);
    goto L_08B60E08;
L_08B611D0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(184)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B61200:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[9] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B61214u);
    ctx.gpr[10] = (0u | 0u);
    goto L_08B61094;
L_08B61214:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B61220:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B61230u);
    ctx.gpr[4] = (0u | 9u);
    goto L_08B60BB8;
L_08B61230:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6123C:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[10] = (ctx.lo);
    { const std::uint64_t product = static_cast<std::uint64_t>(ctx.gpr[4]) * static_cast<std::uint64_t>(ctx.gpr[6]); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    ctx.gpr[9] = (ctx.hi);
    ctx.gpr[2] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[10]);
    jump_target = ctx.gpr[31];
    ctx.gpr[3] = (ctx.gpr[4] + ctx.gpr[9]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B61264:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(32));
    ctx.gpr[7] = (ctx.gpr[2] - ctx.gpr[6]);
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
      if (branch_taken) {
          goto L_08B612A0;
      }
      goto L_08B61278;
    }
L_08B61278:
    ctx.gpr[10] = (0u - ctx.gpr[7]);
    ctx.gpr[3] = (ctx.gpr[5] << (ctx.gpr[6] & 31u));
    ctx.gpr[2] = (ctx.gpr[4] >> (ctx.gpr[7] & 31u));
    ctx.gpr[8] = (0u + 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    ctx.gpr[9] = (ctx.gpr[4] << (ctx.gpr[10] & 31u));
      if (branch_taken) {
          goto L_08B61298;
      }
      goto L_08B61290;
    }
L_08B61290:
    ctx.gpr[8] = (ctx.gpr[4] << (ctx.gpr[6] & 31u));
    ctx.gpr[9] = (ctx.gpr[3] | ctx.gpr[2]);
    goto L_08B61298;
L_08B61298:
    ctx.gpr[2] = (ctx.gpr[8] + 0u);
    ctx.gpr[3] = (ctx.gpr[9] + 0u);
    goto L_08B612A0;
L_08B612A0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B612A8:
    ctx.gpr[3] = (31u << 16u);
    ctx.gpr[3] = (ctx.gpr[3] | 65535u);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (ctx.gpr[4] + ctx.gpr[2]);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[8] < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[3]);
    ctx.gpr[7] = (63u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[6]);
    ctx.gpr[21] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[7] = (ctx.gpr[7] | 65535u);
    ctx.gpr[20] = (ctx.gpr[4] + 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(2047));
    ctx.gpr[4] = (ctx.gpr[20] & ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[21] & ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[7] < ctx.gpr[9] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B613DC;
      }
      goto L_08B61310;
    }
L_08B61310:
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[7];
    ctx.gpr[2] = (ctx.gpr[8] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B613D4;
      }
      goto L_08B61318;
    }
L_08B61318:
    ctx.gpr[31] = (0x08B61320u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[21]) >> 0u));
    goto L_08B629A8;
L_08B61320:
    ctx.gpr[16] = (2233u << 16u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-23272)));
    ctx.gpr[17] = (2233u << 16u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-23268)));
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    ctx.gpr[6] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08B61344u);
    ctx.gpr[7] = (ctx.gpr[17] + 0u);
    goto L_08B623B0;
L_08B61344:
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[6] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08B61358u);
    ctx.gpr[7] = (ctx.gpr[17] + 0u);
    goto L_08B623B0;
L_08B61358:
    ctx.gpr[4] = (ctx.gpr[20] + 0u);
    ctx.gpr[18] = (ctx.gpr[2] + 0u);
    ctx.gpr[31] = (0x08B61368u);
    ctx.gpr[19] = (ctx.gpr[3] + 0u);
    goto L_08B629A8;
L_08B61368:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) < 0;
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
      if (branch_taken) {
          goto L_08B613B8;
      }
      goto L_08B61374;
    }
L_08B61374:
    ctx.gpr[6] = (ctx.gpr[2] + 0u);
    goto L_08B61378;
L_08B61378:
    ctx.gpr[7] = (ctx.gpr[3] + 0u);
    ctx.gpr[4] = (ctx.gpr[18] + 0u);
    ctx.gpr[31] = (0x08B61388u);
    ctx.gpr[5] = (ctx.gpr[19] + 0u);
    goto L_08B622D4;
L_08B61388:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[31] = (0x08B61394u);
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    goto L_08B62BD0;
L_08B61394:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B613B8:
    ctx.gpr[6] = (2233u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-23264)));
    ctx.gpr[7] = (2233u << 16u);
    ctx.gpr[31] = (0x08B613CCu);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-23260)));
    goto L_08B622D4;
L_08B613CC:
    ctx.gpr[6] = (ctx.gpr[2] + 0u);
    goto L_08B61378;
L_08B613D4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B61318;
      }
      goto L_08B613DC;
    }
L_08B613DC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B61318;
      }
      goto L_08B613E4;
    }
L_08B613E4:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-2048));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(2048));
    ctx.gpr[20] = (ctx.gpr[20] & ctx.gpr[2]);
    ctx.gpr[21] = (ctx.gpr[21] & ctx.gpr[3]);
    ctx.gpr[20] = (ctx.gpr[20] | ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[21] | ctx.gpr[5]);
    goto L_08B61318;
L_08B61408:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[8] = (ctx.gpr[7] + 0u);
    ctx.gpr[10] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[9] = (ctx.gpr[6] + 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[14] = (ctx.gpr[4] + 0u);
      if (branch_taken) {
          goto L_08B617C8;
      }
      goto L_08B61428;
    }
L_08B61428:
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (0u | 65535u);
      if (branch_taken) {
          goto L_08B61588;
      }
      goto L_08B61434;
    }
L_08B61434:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[6] < static_cast<std::uint32_t>(256) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    if (ctx.gpr[4] != 0u) ctx.gpr[5] = (0u);
      if (branch_taken) {
          goto L_08B61468;
      }
      goto L_08B6144C;
    }
L_08B6144C:
    ctx.gpr[2] = (255u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(16));
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    if (ctx.gpr[2] != 0u) ctx.gpr[5] = (ctx.gpr[4]);
    goto L_08B61468;
L_08B61468:
    ctx.gpr[3] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[6] >> (ctx.gpr[5] & 31u));
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-23952));
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[3]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[2] - ctx.gpr[4]);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[7] = (ctx.gpr[9] >> 16u);
        goto L_08B614AC;
    }
    goto L_08B61490;
L_08B61490:
    ctx.gpr[2] = (ctx.gpr[2] - ctx.gpr[7]);
    ctx.gpr[2] = (ctx.gpr[14] >> (ctx.gpr[2] & 31u));
    ctx.gpr[3] = (ctx.gpr[10] << (ctx.gpr[7] & 31u));
    ctx.gpr[10] = (ctx.gpr[3] | ctx.gpr[2]);
    ctx.gpr[14] = (ctx.gpr[14] << (ctx.gpr[7] & 31u));
    ctx.gpr[9] = (ctx.gpr[9] << (ctx.gpr[7] & 31u));
    ctx.gpr[7] = (ctx.gpr[9] >> 16u);
    goto L_08B614AC;
L_08B614AC:
    { const std::uint32_t dividend = ctx.gpr[10]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[12] = (ctx.gpr[9] & 65535u);
    ctx.gpr[4] = (ctx.gpr[14] >> 16u);
    if (ctx.gpr[7] == 0u) {
    rt.unsupported(0x08B614BCu, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B614C0;
    }
    goto L_08B614C0;
L_08B614C0:
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[2] = (ctx.hi);
    ctx.gpr[11] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[12])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[2] << 16u);
    ctx.gpr[6] = (ctx.gpr[2] | ctx.gpr[4]);
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    { const std::uint32_t dividend = ctx.gpr[10]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B6150C;
      }
      goto L_08B614E8;
    }
L_08B614E8:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[9]);
    ctx.gpr[2] = (ctx.gpr[6] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B6150C;
      }
      goto L_08B614F8;
    }
L_08B614F8:
    ctx.gpr[2] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
        goto L_08B61510;
    }
    goto L_08B61504;
L_08B61504:
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[9]);
    goto L_08B6150C;
L_08B6150C:
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    goto L_08B61510;
L_08B61510:
    { const std::uint32_t dividend = ctx.gpr[6]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[14] & 65535u);
    if (ctx.gpr[7] == 0u) {
    rt.unsupported(0x08B6151Cu, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B61520;
    }
    goto L_08B61520;
L_08B61520:
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[2] = (ctx.hi);
    ctx.gpr[8] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[12])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[2] << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[4]);
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    { const std::uint32_t dividend = ctx.gpr[6]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B61564;
      }
      goto L_08B61548;
    }
L_08B61548:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B61564;
      }
      goto L_08B61558;
    }
L_08B61558:
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[2]);
    goto L_08B61564;
L_08B61564:
    ctx.gpr[2] = (ctx.gpr[11] << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[8]);
    goto L_08B6156C;
L_08B6156C:
    ctx.gpr[6] = (0u + 0u);
    goto L_08B61570;
L_08B61570:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (ctx.gpr[6] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B61588:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B615AC;
      }
      goto L_08B61590;
    }
L_08B61590:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    { const std::uint32_t dividend = ctx.gpr[2]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    if (ctx.gpr[6] == 0u) {
    rt.unsupported(0x08B6159Cu, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B615A0;
    }
    goto L_08B615A0;
L_08B615A0:
    ctx.gpr[9] = (ctx.lo);
    ctx.gpr[2] = (0u | 65535u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(8));
    goto L_08B615AC;
L_08B615AC:
    ctx.gpr[4] = (ctx.gpr[9] < static_cast<std::uint32_t>(256) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    if (ctx.gpr[4] != 0u) ctx.gpr[5] = (0u);
      if (branch_taken) {
          goto L_08B615DC;
      }
      goto L_08B615C0;
    }
L_08B615C0:
    ctx.gpr[2] = (255u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(16));
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    if (ctx.gpr[2] != 0u) ctx.gpr[5] = (ctx.gpr[4]);
    goto L_08B615DC;
L_08B615DC:
    ctx.gpr[3] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[9] >> (ctx.gpr[5] & 31u));
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-23952));
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[3]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[2] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[2] - ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B616D4;
      }
      goto L_08B61604;
    }
L_08B61604:
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[9]);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[9] >> 16u);
    ctx.gpr[16] = (ctx.gpr[9] & 65535u);
    goto L_08B61614;
L_08B61614:
    { const std::uint32_t dividend = ctx.gpr[10]; const std::uint32_t divisor = ctx.gpr[8]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[14] >> 16u);
    if (ctx.gpr[8] == 0u) {
    rt.unsupported(0x08B61620u, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B61624;
    }
    goto L_08B61624;
L_08B61624:
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[2] = (ctx.hi);
    ctx.gpr[11] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[16])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[2] << 16u);
    ctx.gpr[7] = (ctx.gpr[2] | ctx.gpr[4]);
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[7] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    { const std::uint32_t dividend = ctx.gpr[10]; const std::uint32_t divisor = ctx.gpr[8]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B61670;
      }
      goto L_08B6164C;
    }
L_08B6164C:
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[9]);
    ctx.gpr[2] = (ctx.gpr[7] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B61670;
      }
      goto L_08B6165C;
    }
L_08B6165C:
    ctx.gpr[2] = (ctx.gpr[7] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[5]);
        goto L_08B61674;
    }
    goto L_08B61668;
L_08B61668:
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[9]);
    goto L_08B61670;
L_08B61670:
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[5]);
    goto L_08B61674;
L_08B61674:
    { const std::uint32_t dividend = ctx.gpr[7]; const std::uint32_t divisor = ctx.gpr[8]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[14] & 65535u);
    if (ctx.gpr[8] == 0u) {
    rt.unsupported(0x08B61680u, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B61684;
    }
    goto L_08B61684;
L_08B61684:
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[2] = (ctx.hi);
    ctx.gpr[10] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[16])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[2] << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[4]);
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    { const std::uint32_t dividend = ctx.gpr[7]; const std::uint32_t divisor = ctx.gpr[8]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B616C8;
      }
      goto L_08B616AC;
    }
L_08B616AC:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B616C8;
      }
      goto L_08B616BC;
    }
L_08B616BC:
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[2]);
    goto L_08B616C8;
L_08B616C8:
    ctx.gpr[2] = (ctx.gpr[11] << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[10]);
    goto L_08B61570;
L_08B616D4:
    ctx.gpr[9] = (ctx.gpr[9] << (ctx.gpr[7] & 31u));
    ctx.gpr[8] = (ctx.gpr[9] >> 16u);
    ctx.gpr[12] = (ctx.gpr[10] >> (ctx.gpr[5] & 31u));
    { const std::uint32_t dividend = ctx.gpr[12]; const std::uint32_t divisor = ctx.gpr[8]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[16] = (ctx.gpr[9] & 65535u);
    ctx.gpr[3] = (ctx.gpr[14] >> (ctx.gpr[5] & 31u));
    ctx.gpr[2] = (ctx.gpr[10] << (ctx.gpr[7] & 31u));
    ctx.gpr[10] = (ctx.gpr[2] | ctx.gpr[3]);
    ctx.gpr[5] = (ctx.gpr[10] >> 16u);
    ctx.gpr[14] = (ctx.gpr[14] << (ctx.gpr[7] & 31u));
    if (ctx.gpr[8] == 0u) {
    rt.unsupported(0x08B61700u, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B61704;
    }
    goto L_08B61704;
L_08B61704:
    ctx.gpr[11] = (ctx.gpr[8] + 0u);
    ctx.gpr[17] = (ctx.gpr[16] + 0u);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[4] = (ctx.hi);
    ctx.gpr[15] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[16])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[7] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[13] = (ctx.lo);
    ctx.gpr[2] = (ctx.gpr[7] < ctx.gpr[13] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    { const std::uint32_t dividend = ctx.gpr[12]; const std::uint32_t divisor = ctx.gpr[8]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B61758;
      }
      goto L_08B61734;
    }
L_08B61734:
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[9]);
    ctx.gpr[2] = (ctx.gpr[7] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[15] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B61758;
      }
      goto L_08B61744;
    }
L_08B61744:
    ctx.gpr[2] = (ctx.gpr[7] < ctx.gpr[13] ? 1u : 0u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[13]);
        goto L_08B6175C;
    }
    goto L_08B61750;
L_08B61750:
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[9]);
    goto L_08B61758;
L_08B61758:
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[13]);
    goto L_08B6175C;
L_08B6175C:
    { const std::uint32_t dividend = ctx.gpr[7]; const std::uint32_t divisor = ctx.gpr[11]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[10] & 65535u);
    if (ctx.gpr[11] == 0u) {
    rt.unsupported(0x08B61768u, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B6176C;
    }
    goto L_08B6176C;
L_08B6176C:
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[2] = (ctx.hi);
    ctx.gpr[6] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[17])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[2] << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[4]);
    ctx.gpr[13] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[4] < ctx.gpr[13] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    { const std::uint32_t dividend = ctx.gpr[7]; const std::uint32_t divisor = ctx.gpr[11]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B617B8;
      }
      goto L_08B61794;
    }
L_08B61794:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B617B8;
      }
      goto L_08B617A4;
    }
L_08B617A4:
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[13] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (ctx.gpr[15] << 16u);
      if (branch_taken) {
          goto L_08B617BC;
      }
      goto L_08B617B0;
    }
L_08B617B0:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[9]);
    goto L_08B617B8;
L_08B617B8:
    ctx.gpr[2] = (ctx.gpr[15] << 16u);
    goto L_08B617BC;
L_08B617BC:
    ctx.gpr[6] = (ctx.gpr[2] | ctx.gpr[6]);
    ctx.gpr[10] = (ctx.gpr[4] - ctx.gpr[13]);
    goto L_08B61614;
L_08B617C8:
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[4] = (0u + 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[6] = (0u + 0u);
      if (branch_taken) {
          goto L_08B61570;
      }
      goto L_08B617D8;
    }
L_08B617D8:
    ctx.gpr[2] = (0u | 65535u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[7] < static_cast<std::uint32_t>(256) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    if (ctx.gpr[4] != 0u) ctx.gpr[5] = (0u);
      if (branch_taken) {
          goto L_08B61810;
      }
      goto L_08B617F4;
    }
L_08B617F4:
    ctx.gpr[2] = (255u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(16));
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    if (ctx.gpr[2] != 0u) ctx.gpr[5] = (ctx.gpr[4]);
    goto L_08B61810;
L_08B61810:
    ctx.gpr[3] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[8] >> (ctx.gpr[5] & 31u));
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-23952));
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[3]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[2] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[2] - ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B61850;
      }
      goto L_08B61838;
    }
L_08B61838:
    ctx.gpr[2] = (ctx.gpr[14] < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[8] < ctx.gpr[10] ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[2] ^ 1u);
    ctx.gpr[3] = (ctx.gpr[3] | ctx.gpr[2]);
    ctx.gpr[4] = (0u < ctx.gpr[3] ? 1u : 0u);
    goto L_08B6156C;
L_08B61850:
    ctx.gpr[2] = (ctx.gpr[9] >> (ctx.gpr[5] & 31u));
    ctx.gpr[3] = (ctx.gpr[8] << (ctx.gpr[7] & 31u));
    ctx.gpr[8] = (ctx.gpr[3] | ctx.gpr[2]);
    ctx.gpr[11] = (ctx.gpr[8] >> 16u);
    ctx.gpr[12] = (ctx.gpr[10] >> (ctx.gpr[5] & 31u));
    { const std::uint32_t dividend = ctx.gpr[12]; const std::uint32_t divisor = ctx.gpr[11]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[16] = (ctx.gpr[8] & 65535u);
    ctx.gpr[3] = (ctx.gpr[14] >> (ctx.gpr[5] & 31u));
    ctx.gpr[2] = (ctx.gpr[10] << (ctx.gpr[7] & 31u));
    ctx.gpr[10] = (ctx.gpr[2] | ctx.gpr[3]);
    ctx.gpr[5] = (ctx.gpr[10] >> 16u);
    ctx.gpr[14] = (ctx.gpr[14] << (ctx.gpr[7] & 31u));
    ctx.gpr[9] = (ctx.gpr[9] << (ctx.gpr[7] & 31u));
    if (ctx.gpr[11] == 0u) {
    rt.unsupported(0x08B61888u, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B6188C;
    }
    goto L_08B6188C;
L_08B6188C:
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[4] = (ctx.hi);
    ctx.gpr[15] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[16])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[7] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[13] = (ctx.lo);
    ctx.gpr[2] = (ctx.gpr[7] < ctx.gpr[13] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    { const std::uint32_t dividend = ctx.gpr[12]; const std::uint32_t divisor = ctx.gpr[11]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B618D8;
      }
      goto L_08B618B4;
    }
L_08B618B4:
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[2] = (ctx.gpr[7] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[15] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B618D8;
      }
      goto L_08B618C4;
    }
L_08B618C4:
    ctx.gpr[2] = (ctx.gpr[7] < ctx.gpr[13] ? 1u : 0u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[13]);
        goto L_08B618DC;
    }
    goto L_08B618D0;
L_08B618D0:
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    goto L_08B618D8;
L_08B618D8:
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[13]);
    goto L_08B618DC;
L_08B618DC:
    { const std::uint32_t dividend = ctx.gpr[7]; const std::uint32_t divisor = ctx.gpr[11]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[10] & 65535u);
    if (ctx.gpr[11] == 0u) {
    rt.unsupported(0x08B618E8u, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B618EC;
    }
    goto L_08B618EC;
L_08B618EC:
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[2] = (ctx.hi);
    ctx.gpr[6] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[16])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[2] << 16u);
    ctx.gpr[5] = (ctx.gpr[2] | ctx.gpr[4]);
    ctx.gpr[13] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[5] < ctx.gpr[13] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    { const std::uint32_t dividend = ctx.gpr[7]; const std::uint32_t divisor = ctx.gpr[11]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B61938;
      }
      goto L_08B61914;
    }
L_08B61914:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B61938;
      }
      goto L_08B61924;
    }
L_08B61924:
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[13] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (ctx.gpr[15] << 16u);
      if (branch_taken) {
          goto L_08B6193C;
      }
      goto L_08B61930;
    }
L_08B61930:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    goto L_08B61938;
L_08B61938:
    ctx.gpr[2] = (ctx.gpr[15] << 16u);
    goto L_08B6193C;
L_08B6193C:
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[13]);
    { const std::uint64_t product = static_cast<std::uint64_t>(ctx.gpr[4]) * static_cast<std::uint64_t>(ctx.gpr[9]); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    ctx.gpr[3] = (ctx.hi);
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[3] ? 1u : 0u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
        goto L_08B6156C;
    }
    goto L_08B61958;
L_08B61958:
    ctx.gpr[2] = (ctx.gpr[3] ^ ctx.gpr[5]);
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[14] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[2] & ctx.gpr[3]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[6] = (0u + 0u);
      if (branch_taken) {
          goto L_08B61570;
      }
      goto L_08B61974;
    }
L_08B61974:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    goto L_08B61570;
L_08B6197C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    ctx.gpr[8] = (ctx.gpr[7] + 0u);
    ctx.gpr[19] = (ctx.gpr[29] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[11] = (ctx.gpr[6] + 0u);
    ctx.gpr[15] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[9] = (ctx.gpr[5] + 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B61D30;
      }
      goto L_08B619A8;
    }
L_08B619A8:
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (0u | 65535u);
      if (branch_taken) {
          goto L_08B61B18;
      }
      goto L_08B619B4;
    }
L_08B619B4:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[6] < static_cast<std::uint32_t>(256) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    if (ctx.gpr[4] != 0u) ctx.gpr[5] = (0u);
      if (branch_taken) {
          goto L_08B619E8;
      }
      goto L_08B619CC;
    }
L_08B619CC:
    ctx.gpr[2] = (255u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(16));
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    if (ctx.gpr[2] != 0u) ctx.gpr[5] = (ctx.gpr[4]);
    goto L_08B619E8;
L_08B619E8:
    ctx.gpr[3] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[6] >> (ctx.gpr[5] & 31u));
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-23952));
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[3]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[2] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[11] >> 16u);
      if (branch_taken) {
          goto L_08B61A2C;
      }
      goto L_08B61A10;
    }
L_08B61A10:
    ctx.gpr[2] = (ctx.gpr[2] - ctx.gpr[7]);
    ctx.gpr[2] = (ctx.gpr[15] >> (ctx.gpr[2] & 31u));
    ctx.gpr[3] = (ctx.gpr[9] << (ctx.gpr[7] & 31u));
    ctx.gpr[9] = (ctx.gpr[3] | ctx.gpr[2]);
    ctx.gpr[11] = (ctx.gpr[11] << (ctx.gpr[7] & 31u));
    ctx.gpr[15] = (ctx.gpr[15] << (ctx.gpr[7] & 31u));
    ctx.gpr[6] = (ctx.gpr[11] >> 16u);
    goto L_08B61A2C;
L_08B61A2C:
    { const std::uint32_t dividend = ctx.gpr[9]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[10] = (ctx.gpr[11] & 65535u);
    ctx.gpr[4] = (ctx.gpr[15] >> 16u);
    if (ctx.gpr[6] == 0u) {
    rt.unsupported(0x08B61A3Cu, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B61A40;
    }
    goto L_08B61A40;
L_08B61A40:
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[2] = (ctx.hi);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[10])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[2] << 16u);
    ctx.gpr[5] = (ctx.gpr[2] | ctx.gpr[4]);
    ctx.gpr[8] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[5] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    { const std::uint32_t dividend = ctx.gpr[9]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B61A84;
      }
      goto L_08B61A64;
    }
L_08B61A64:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[11]);
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[11] ? 1u : 0u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[8]);
        goto L_08B61A88;
    }
    goto L_08B61A74;
L_08B61A74:
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[8] ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[2] ^ 0u);
    ctx.gpr[3] = (ctx.gpr[5] + ctx.gpr[11]);
    if (ctx.gpr[2] != 0u) ctx.gpr[5] = (ctx.gpr[3]);
    goto L_08B61A84;
L_08B61A84:
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[8]);
    goto L_08B61A88;
L_08B61A88:
    { const std::uint32_t dividend = ctx.gpr[5]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[15] & 65535u);
    if (ctx.gpr[6] == 0u) {
    rt.unsupported(0x08B61A94u, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B61A98;
    }
    goto L_08B61A98;
L_08B61A98:
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[2] = (ctx.hi);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[10])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[2] << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[4]);
    ctx.gpr[8] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[4] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    { const std::uint32_t dividend = ctx.gpr[5]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B61ADC;
      }
      goto L_08B61ABC;
    }
L_08B61ABC:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[11]);
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[11] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[15] = (ctx.gpr[4] - ctx.gpr[8]);
      if (branch_taken) {
          goto L_08B61AE0;
      }
      goto L_08B61ACC;
    }
L_08B61ACC:
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[8] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[4] + ctx.gpr[11]);
    ctx.gpr[2] = (ctx.gpr[2] ^ 0u);
    if (ctx.gpr[2] != 0u) ctx.gpr[4] = (ctx.gpr[3]);
    goto L_08B61ADC;
L_08B61ADC:
    ctx.gpr[15] = (ctx.gpr[4] - ctx.gpr[8]);
    goto L_08B61AE0;
L_08B61AE0:
    ctx.gpr[24] = (ctx.gpr[15] >> (ctx.gpr[7] & 31u));
    ctx.gpr[25] = (0u + 0u);
    goto L_08B61AE8;
L_08B61AE8:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B61AF8;
      }
      goto L_08B61AF0;
    }
L_08B61AF0:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[24]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[25]);
    goto L_08B61AF8;
L_08B61AF8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B61B18:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B61B3C;
      }
      goto L_08B61B20;
    }
L_08B61B20:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    { const std::uint32_t dividend = ctx.gpr[2]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    if (ctx.gpr[6] == 0u) {
    rt.unsupported(0x08B61B2Cu, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B61B30;
    }
    goto L_08B61B30;
L_08B61B30:
    ctx.gpr[11] = (ctx.lo);
    ctx.gpr[2] = (0u | 65535u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(8));
    goto L_08B61B3C;
L_08B61B3C:
    ctx.gpr[4] = (ctx.gpr[11] < static_cast<std::uint32_t>(256) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[11] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    if (ctx.gpr[4] != 0u) ctx.gpr[5] = (0u);
      if (branch_taken) {
          goto L_08B61B6C;
      }
      goto L_08B61B50;
    }
L_08B61B50:
    ctx.gpr[2] = (255u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(16));
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    if (ctx.gpr[2] != 0u) ctx.gpr[5] = (ctx.gpr[4]);
    goto L_08B61B6C;
L_08B61B6C:
    ctx.gpr[3] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[11] >> (ctx.gpr[5] & 31u));
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-23952));
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[3]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[2] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] - ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B61C54;
      }
      goto L_08B61B94;
    }
L_08B61B94:
    ctx.gpr[9] = (ctx.gpr[9] - ctx.gpr[11]);
    ctx.gpr[8] = (ctx.gpr[11] >> 16u);
    ctx.gpr[14] = (ctx.gpr[11] & 65535u);
    goto L_08B61BA0;
L_08B61BA0:
    { const std::uint32_t dividend = ctx.gpr[9]; const std::uint32_t divisor = ctx.gpr[8]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[15] >> 16u);
    if (ctx.gpr[8] == 0u) {
    rt.unsupported(0x08B61BACu, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B61BB0;
    }
    goto L_08B61BB0;
L_08B61BB0:
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[2] = (ctx.hi);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[2] << 16u);
    ctx.gpr[5] = (ctx.gpr[2] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    { const std::uint32_t dividend = ctx.gpr[9]; const std::uint32_t divisor = ctx.gpr[8]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B61BF4;
      }
      goto L_08B61BD4;
    }
L_08B61BD4:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[11]);
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[11] ? 1u : 0u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
        goto L_08B61BF8;
    }
    goto L_08B61BE4;
L_08B61BE4:
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[2] ^ 0u);
    ctx.gpr[3] = (ctx.gpr[5] + ctx.gpr[11]);
    if (ctx.gpr[2] != 0u) ctx.gpr[5] = (ctx.gpr[3]);
    goto L_08B61BF4;
L_08B61BF4:
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    goto L_08B61BF8;
L_08B61BF8:
    { const std::uint32_t dividend = ctx.gpr[5]; const std::uint32_t divisor = ctx.gpr[8]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[15] & 65535u);
    if (ctx.gpr[8] == 0u) {
    rt.unsupported(0x08B61C04u, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B61C08;
    }
    goto L_08B61C08;
L_08B61C08:
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[2] = (ctx.hi);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[2] << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    { const std::uint32_t dividend = ctx.gpr[5]; const std::uint32_t divisor = ctx.gpr[8]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B61C4C;
      }
      goto L_08B61C2C;
    }
L_08B61C2C:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[11]);
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[11] ? 1u : 0u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[15] = (ctx.gpr[4] - ctx.gpr[6]);
        goto L_08B61AE0;
    }
    goto L_08B61C3C;
L_08B61C3C:
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[4] + ctx.gpr[11]);
    ctx.gpr[2] = (ctx.gpr[2] ^ 0u);
    if (ctx.gpr[2] != 0u) ctx.gpr[4] = (ctx.gpr[3]);
    goto L_08B61C4C;
L_08B61C4C:
    ctx.gpr[15] = (ctx.gpr[4] - ctx.gpr[6]);
    goto L_08B61AE0;
L_08B61C54:
    ctx.gpr[11] = (ctx.gpr[11] << (ctx.gpr[7] & 31u));
    ctx.gpr[8] = (ctx.gpr[11] >> 16u);
    ctx.gpr[13] = (ctx.gpr[9] >> (ctx.gpr[16] & 31u));
    { const std::uint32_t dividend = ctx.gpr[13]; const std::uint32_t divisor = ctx.gpr[8]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[14] = (ctx.gpr[11] & 65535u);
    ctx.gpr[3] = (ctx.gpr[15] >> (ctx.gpr[16] & 31u));
    ctx.gpr[2] = (ctx.gpr[9] << (ctx.gpr[7] & 31u));
    ctx.gpr[9] = (ctx.gpr[2] | ctx.gpr[3]);
    ctx.gpr[5] = (ctx.gpr[9] >> 16u);
    if (ctx.gpr[8] == 0u) {
    rt.unsupported(0x08B61C7Cu, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B61C80;
    }
    goto L_08B61C80;
L_08B61C80:
    ctx.gpr[12] = (ctx.gpr[8] + 0u);
    ctx.gpr[15] = (ctx.gpr[15] << (ctx.gpr[7] & 31u));
    ctx.gpr[16] = (ctx.gpr[14] + 0u);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[4] = (ctx.hi);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[10] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[2] = (ctx.gpr[10] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    { const std::uint32_t dividend = ctx.gpr[13]; const std::uint32_t divisor = ctx.gpr[8]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B61CD0;
      }
      goto L_08B61CB0;
    }
L_08B61CB0:
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[11]);
    ctx.gpr[2] = (ctx.gpr[10] < ctx.gpr[11] ? 1u : 0u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[6]);
        goto L_08B61CD4;
    }
    goto L_08B61CC0;
L_08B61CC0:
    ctx.gpr[2] = (ctx.gpr[10] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[2] ^ 0u);
    ctx.gpr[3] = (ctx.gpr[10] + ctx.gpr[11]);
    if (ctx.gpr[2] != 0u) ctx.gpr[10] = (ctx.gpr[3]);
    goto L_08B61CD0;
L_08B61CD0:
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[6]);
    goto L_08B61CD4;
L_08B61CD4:
    { const std::uint32_t dividend = ctx.gpr[10]; const std::uint32_t divisor = ctx.gpr[12]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[9] & 65535u);
    if (ctx.gpr[12] == 0u) {
    rt.unsupported(0x08B61CE0u, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B61CE4;
    }
    goto L_08B61CE4;
L_08B61CE4:
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[2] = (ctx.hi);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[16])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[2] << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    { const std::uint32_t dividend = ctx.gpr[10]; const std::uint32_t divisor = ctx.gpr[12]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B61D28;
      }
      goto L_08B61D08;
    }
L_08B61D08:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[11]);
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[11] ? 1u : 0u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[9] = (ctx.gpr[4] - ctx.gpr[6]);
        goto L_08B61BA0;
    }
    goto L_08B61D18;
L_08B61D18:
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[2] ^ 0u);
    ctx.gpr[3] = (ctx.gpr[4] + ctx.gpr[11]);
    if (ctx.gpr[2] != 0u) ctx.gpr[4] = (ctx.gpr[3]);
    goto L_08B61D28;
L_08B61D28:
    ctx.gpr[9] = (ctx.gpr[4] - ctx.gpr[6]);
    goto L_08B61BA0;
L_08B61D30:
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (0u | 65535u);
      if (branch_taken) {
          goto L_08B61D50;
      }
      goto L_08B61D3C;
    }
L_08B61D3C:
    ctx.gpr[24] = (ctx.gpr[4] + 0u);
    ctx.gpr[25] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[24]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[25]);
    goto L_08B61AF8;
L_08B61D50:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[7] < static_cast<std::uint32_t>(256) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    if (ctx.gpr[4] != 0u) ctx.gpr[5] = (0u);
      if (branch_taken) {
          goto L_08B61D84;
      }
      goto L_08B61D68;
    }
L_08B61D68:
    ctx.gpr[2] = (255u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(16));
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    if (ctx.gpr[2] != 0u) ctx.gpr[5] = (ctx.gpr[4]);
    goto L_08B61D84;
L_08B61D84:
    ctx.gpr[3] = (2233u << 16u);
    ctx.gpr[2] = (ctx.gpr[8] >> (ctx.gpr[5] & 31u));
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-23952));
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[3]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[2] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] - ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B61DE4;
      }
      goto L_08B61DAC;
    }
L_08B61DAC:
    ctx.gpr[3] = (ctx.gpr[15] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[3] ^ 1u);
    ctx.gpr[2] = (ctx.gpr[8] < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[24] = (ctx.gpr[15] + 0u);
        goto L_08B61DDC;
    }
    goto L_08B61DC4;
L_08B61DC4:
    ctx.gpr[4] = (ctx.gpr[15] - ctx.gpr[11]);
    ctx.gpr[2] = (ctx.gpr[15] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[9] - ctx.gpr[8]);
    ctx.gpr[9] = (ctx.gpr[3] - ctx.gpr[2]);
    ctx.gpr[15] = (ctx.gpr[4] + 0u);
    ctx.gpr[24] = (ctx.gpr[15] + 0u);
    goto L_08B61DDC;
L_08B61DDC:
    ctx.gpr[25] = (ctx.gpr[9] + 0u);
    goto L_08B61AE8;
L_08B61DE4:
    ctx.gpr[2] = (ctx.gpr[11] >> (ctx.gpr[16] & 31u));
    ctx.gpr[3] = (ctx.gpr[8] << (ctx.gpr[7] & 31u));
    ctx.gpr[8] = (ctx.gpr[3] | ctx.gpr[2]);
    ctx.gpr[12] = (ctx.gpr[8] >> 16u);
    ctx.gpr[13] = (ctx.gpr[9] >> (ctx.gpr[16] & 31u));
    { const std::uint32_t dividend = ctx.gpr[13]; const std::uint32_t divisor = ctx.gpr[12]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[18] = (ctx.gpr[8] & 65535u);
    ctx.gpr[2] = (ctx.gpr[15] >> (ctx.gpr[16] & 31u));
    ctx.gpr[3] = (ctx.gpr[9] << (ctx.gpr[7] & 31u));
    ctx.gpr[9] = (ctx.gpr[3] | ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[9] >> 16u);
    if (ctx.gpr[12] == 0u) {
    rt.unsupported(0x08B61E14u, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B61E18;
    }
    goto L_08B61E18;
L_08B61E18:
    ctx.gpr[11] = (ctx.gpr[11] << (ctx.gpr[7] & 31u));
    ctx.gpr[15] = (ctx.gpr[15] << (ctx.gpr[7] & 31u));
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[4] = (ctx.hi);
    ctx.gpr[17] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[18])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[10] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[14] = (ctx.lo);
    ctx.gpr[2] = (ctx.gpr[10] < ctx.gpr[14] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    { const std::uint32_t dividend = ctx.gpr[13]; const std::uint32_t divisor = ctx.gpr[12]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B61E6C;
      }
      goto L_08B61E48;
    }
L_08B61E48:
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[8]);
    ctx.gpr[2] = (ctx.gpr[10] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[17] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B61E6C;
      }
      goto L_08B61E58;
    }
L_08B61E58:
    ctx.gpr[2] = (ctx.gpr[10] < ctx.gpr[14] ? 1u : 0u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[14]);
        goto L_08B61E70;
    }
    goto L_08B61E64;
L_08B61E64:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[8]);
    goto L_08B61E6C;
L_08B61E6C:
    ctx.gpr[10] = (ctx.gpr[10] - ctx.gpr[14]);
    goto L_08B61E70;
L_08B61E70:
    { const std::uint32_t dividend = ctx.gpr[10]; const std::uint32_t divisor = ctx.gpr[12]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[9] & 65535u);
    if (ctx.gpr[12] == 0u) {
    rt.unsupported(0x08B61E7Cu, 0x000001CDu, "special? not lowered yet"); return;
        goto L_08B61E80;
    }
    goto L_08B61E80;
L_08B61E80:
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[2] = (ctx.hi);
    ctx.gpr[6] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[18])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[2] << 16u);
    ctx.gpr[5] = (ctx.gpr[2] | ctx.gpr[4]);
    ctx.gpr[14] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[5] < ctx.gpr[14] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    { const std::uint32_t dividend = ctx.gpr[10]; const std::uint32_t divisor = ctx.gpr[12]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
      if (branch_taken) {
          goto L_08B61ECC;
      }
      goto L_08B61EA8;
    }
L_08B61EA8:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B61ECC;
      }
      goto L_08B61EB8;
    }
L_08B61EB8:
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[14] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (ctx.gpr[17] << 16u);
      if (branch_taken) {
          goto L_08B61ED0;
      }
      goto L_08B61EC4;
    }
L_08B61EC4:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
    goto L_08B61ECC;
L_08B61ECC:
    ctx.gpr[2] = (ctx.gpr[17] << 16u);
    goto L_08B61ED0;
L_08B61ED0:
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[14]);
    { const std::uint64_t product = static_cast<std::uint64_t>(ctx.gpr[2]) * static_cast<std::uint64_t>(ctx.gpr[11]); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    ctx.gpr[10] = (ctx.hi);
    ctx.gpr[3] = (ctx.gpr[5] < ctx.gpr[10] ? 1u : 0u);
    ctx.gpr[6] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[11]);
      if (branch_taken) {
          goto L_08B61F08;
      }
      goto L_08B61EF0;
    }
L_08B61EF0:
    ctx.gpr[2] = (ctx.gpr[10] ^ ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[15] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[2] & ctx.gpr[3]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B61F18;
      }
      goto L_08B61F08;
    }
L_08B61F08:
    ctx.gpr[2] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[10] - ctx.gpr[8]);
    ctx.gpr[10] = (ctx.gpr[3] - ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[4] + 0u);
    goto L_08B61F18;
L_08B61F18:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[3] = (ctx.gpr[15] - ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B61AF8;
      }
      goto L_08B61F20;
    }
L_08B61F20:
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[10]);
    ctx.gpr[2] = (ctx.gpr[15] < ctx.gpr[3] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[4] - ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[9] << (ctx.gpr[16] & 31u));
    ctx.gpr[3] = (ctx.gpr[3] >> (ctx.gpr[7] & 31u));
    ctx.gpr[24] = (ctx.gpr[5] | ctx.gpr[3]);
    ctx.gpr[25] = (ctx.gpr[9] >> (ctx.gpr[7] & 31u));
    goto L_08B61AF0;
L_08B61F40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B61F58u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B62C48;
L_08B61F58:
    ctx.gpr[9] = (0u + 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (ctx.gpr[8] >> 2u);
    ctx.gpr[9] = (ctx.gpr[9] << 30u);
    ctx.gpr[9] = (ctx.gpr[9] | ctx.gpr[2]);
    ctx.gpr[31] = (0x08B61F80u);
    ctx.gpr[8] = (ctx.gpr[8] << 30u);
    goto L_08B62B9C;
L_08B61F80:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B61F8C:
    ctx.gpr[7] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[6] + 0u);
    ctx.gpr[8] = (ctx.gpr[5] + 0u);
    ctx.gpr[2] = (ctx.gpr[4] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[6] = (ctx.gpr[7] + 0u);
      if (branch_taken) {
          goto L_08B61FE0;
      }
      goto L_08B61FA8;
    }
L_08B61FA8:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] + 0u);
      if (branch_taken) {
          goto L_08B61FE0;
      }
      goto L_08B61FB8;
    }
L_08B61FB8:
    ctx.gpr[2] = (ctx.gpr[4] ^ 4u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
      if (branch_taken) {
          goto L_08B61FF0;
      }
      goto L_08B61FC4;
    }
L_08B61FC4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[6] = (ctx.gpr[7] + 0u);
      if (branch_taken) {
          goto L_08B61FE0;
      }
      goto L_08B61FCC;
    }
L_08B61FCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (2233u << 16u);
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[4];
    ctx.gpr[6] = (ctx.gpr[2] + static_cast<std::uint32_t>(-23976));
      if (branch_taken) {
          goto L_08B61FE8;
      }
      goto L_08B61FE0;
    }
L_08B61FE0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[6] + 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B61FE8:
    ctx.gpr[6] = (ctx.gpr[7] + 0u);
    goto L_08B61FE0;
L_08B61FF0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] + 0u);
      if (branch_taken) {
          goto L_08B61FE0;
      }
      goto L_08B61FF8;
    }
L_08B61FF8:
    ctx.gpr[2] = (ctx.gpr[3] ^ 2u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[4] ^ 2u);
      if (branch_taken) {
          goto L_08B62050;
      }
      goto L_08B62004;
    }
L_08B62004:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[6] = (ctx.gpr[7] + 0u);
      if (branch_taken) {
          goto L_08B61FE0;
      }
      goto L_08B6200C;
    }
L_08B6200C:
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[10] + 0u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(8), ctx.gpr[3]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(16), ctx.gpr[3]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[2] & ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    goto L_08B61FE0;
L_08B62050:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] + 0u);
      if (branch_taken) {
          goto L_08B61FE0;
      }
      goto L_08B62058;
    }
L_08B62058:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[2] = (ctx.gpr[11] - ctx.gpr[9]);
    if (static_cast<std::int32_t>(ctx.gpr[2]) < 0) {
    ctx.gpr[2] = (0u - ctx.gpr[2]);
        goto L_08B6207C;
    }
    goto L_08B6207C;
L_08B6207C:
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[2]) < 64 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[11]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B622AC;
      }
      goto L_08B62088;
    }
L_08B62088:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[11]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B620CC;
      }
      goto L_08B62090;
    }
L_08B62090:
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[24] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[11] - ctx.gpr[9]);
    goto L_08B6209C;
L_08B6209C:
    ctx.gpr[4] = (ctx.gpr[14] >> 1u);
    ctx.gpr[6] = (ctx.gpr[15] << 31u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[15] >> 1u);
    ctx.gpr[2] = (ctx.gpr[14] & ctx.gpr[24]);
    ctx.gpr[3] = (ctx.gpr[15] & ctx.gpr[25]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
    ctx.gpr[14] = (ctx.gpr[2] | ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[15] = (ctx.gpr[3] | ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B6209C;
      }
      goto L_08B620C4;
    }
L_08B620C4:
    ctx.gpr[9] = (ctx.gpr[11] + 0u);
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[11]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    goto L_08B620CC;
L_08B620CC:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
        goto L_08B62110;
    }
    goto L_08B620D4;
L_08B620D4:
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[24] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (ctx.gpr[9] - ctx.gpr[11]);
    goto L_08B620E0;
L_08B620E0:
    ctx.gpr[4] = (ctx.gpr[12] >> 1u);
    ctx.gpr[6] = (ctx.gpr[13] << 31u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[13] >> 1u);
    ctx.gpr[2] = (ctx.gpr[12] & ctx.gpr[24]);
    ctx.gpr[3] = (ctx.gpr[13] & ctx.gpr[25]);
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(-1));
    ctx.gpr[12] = (ctx.gpr[2] | ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[13] = (ctx.gpr[3] | ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B620E0;
      }
      goto L_08B62108;
    }
L_08B62108:
    ctx.gpr[11] = (ctx.gpr[9] + 0u);
    goto L_08B6210C;
L_08B6210C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    goto L_08B62110;
L_08B62110:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[2];
    ctx.gpr[5] = (ctx.gpr[15] - ctx.gpr[13]);
      if (branch_taken) {
          goto L_08B62284;
      }
      goto L_08B6211C;
    }
L_08B6211C:
    ctx.gpr[2] = (ctx.gpr[14] < ctx.gpr[12] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[14] - ctx.gpr[12]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B6213C;
      }
      goto L_08B6212C;
    }
L_08B6212C:
    ctx.gpr[2] = (ctx.gpr[12] < ctx.gpr[14] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[13] - ctx.gpr[15]);
    ctx.gpr[4] = (ctx.gpr[12] - ctx.gpr[14]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[2]);
    goto L_08B6213C;
L_08B6213C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B62260;
      }
      goto L_08B62144;
    }
L_08B62144:
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(4), 0u);
    goto L_08B62154;
L_08B62154:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(16)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (4095u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 65535u);
    ctx.gpr[4] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (ctx.gpr[4] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(20)));
        goto L_08B621EC;
    }
    goto L_08B62180;
L_08B62180:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[2] = (ctx.gpr[4] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B62250;
      }
      goto L_08B62188;
    }
L_08B62188:
    ctx.gpr[3] = (ctx.gpr[8] >> 31u);
    goto L_08B6218C;
L_08B6218C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(8)));
    goto L_08B62190;
L_08B62190:
    ctx.gpr[7] = (ctx.gpr[9] << 1u);
    ctx.gpr[7] = (ctx.gpr[7] | ctx.gpr[3]);
    ctx.gpr[6] = (ctx.gpr[8] << 1u);
    ctx.gpr[11] = (4095u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (ctx.gpr[4] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[3]);
    ctx.gpr[11] = (ctx.gpr[11] | 65535u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (ctx.gpr[11] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[12] = (ctx.gpr[4] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[8] = (ctx.gpr[6] + 0u);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[9] = (ctx.gpr[7] + 0u);
      if (branch_taken) {
          goto L_08B621E8;
      }
      goto L_08B621D8;
    }
L_08B621D8:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[11];
    ctx.gpr[3] = (ctx.gpr[8] >> 31u);
      if (branch_taken) {
          goto L_08B6218C;
      }
      goto L_08B621E0;
    }
L_08B621E0:
    if (ctx.gpr[12] != 0u) {
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(8)));
        goto L_08B62190;
    }
    goto L_08B621E8;
L_08B621E8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(20)));
    goto L_08B621EC;
L_08B621EC:
    ctx.gpr[3] = (8191u << 16u);
    ctx.gpr[3] = (ctx.gpr[3] | 65535u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3));
    ctx.gpr[3] = (ctx.gpr[3] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B62248;
      }
      goto L_08B62204;
    }
L_08B62204:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(8)));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (ctx.gpr[4] & ctx.gpr[2]);
    ctx.gpr[7] = (ctx.gpr[5] << 31u);
    ctx.gpr[4] = (ctx.gpr[4] >> 1u);
    ctx.gpr[3] = (ctx.gpr[5] & ctx.gpr[3]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] >> 1u);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[4]);
    ctx.gpr[3] = (ctx.gpr[3] | ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(20), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    goto L_08B62248;
L_08B62248:
    ctx.gpr[6] = (ctx.gpr[10] + 0u);
    goto L_08B61FE0;
L_08B62250:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[3] = (ctx.gpr[8] >> 31u);
      if (branch_taken) {
          goto L_08B6218C;
      }
      goto L_08B62258;
    }
L_08B62258:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(20)));
    goto L_08B621EC;
L_08B62260:
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    ctx.gpr[3] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    goto L_08B62154;
L_08B62284:
    ctx.gpr[2] = (ctx.gpr[12] + ctx.gpr[14]);
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[14] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[13] + ctx.gpr[15]);
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(20), ctx.gpr[3]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(20)));
    goto L_08B621EC;
L_08B622AC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B622C4;
      }
      goto L_08B622B4;
    }
L_08B622B4:
    ctx.gpr[14] = (0u + 0u);
    ctx.gpr[15] = (0u + 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    goto L_08B62110;
L_08B622C4:
    ctx.gpr[12] = (0u + 0u);
    ctx.gpr[13] = (0u + 0u);
    ctx.gpr[11] = (ctx.gpr[9] + 0u);
    goto L_08B6210C;
L_08B622D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[3]);
    ctx.gpr[31] = (0x08B62308u);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    goto L_08B62FE4;
L_08B62308:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08B62314u);
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    goto L_08B62FE4;
L_08B62314:
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x08B62324u);
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    goto L_08B61F8C;
L_08B62324:
    ctx.gpr[31] = (0x08B6232Cu);
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    goto L_08B62D44;
L_08B6232C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6233C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[7]);
    ctx.gpr[31] = (0x08B62370u);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    goto L_08B62FE4;
L_08B62370:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08B6237Cu);
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    goto L_08B62FE4;
L_08B6237C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    ctx.gpr[2] = (ctx.gpr[2] ^ 1u);
    ctx.gpr[31] = (0x08B62398u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    goto L_08B61F8C;
L_08B62398:
    ctx.gpr[31] = (0x08B623A0u);
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    goto L_08B62D44;
L_08B623A0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B623B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[19]);
    ctx.gpr[31] = (0x08B623F4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[18]);
    goto L_08B62FE4;
L_08B623F4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08B62400u);
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    goto L_08B62FE4;
L_08B62400:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[13] = (ctx.gpr[29] + 0u);
    ctx.gpr[2] = (ctx.gpr[3] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[12] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
      if (branch_taken) {
          goto L_08B62440;
      }
      goto L_08B62414;
    }
L_08B62414:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[2] = (ctx.gpr[4] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
        goto L_08B6249C;
    }
    goto L_08B62424;
L_08B62424:
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[4] ^ 4u);
      if (branch_taken) {
          goto L_08B62480;
      }
      goto L_08B62430;
    }
L_08B62430:
    ctx.gpr[3] = (ctx.gpr[4] ^ 2u);
    ctx.gpr[2] = (2233u << 16u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-23976));
      if (branch_taken) {
          goto L_08B62458;
      }
      goto L_08B62440;
    }
L_08B62440:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08B62444;
L_08B62444:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    ctx.gpr[2] = (ctx.gpr[2] ^ ctx.gpr[3]);
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    goto L_08B62458;
L_08B62458:
    ctx.gpr[31] = (0x08B62460u);
    // nop
    goto L_08B62D44;
L_08B62460:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B62480:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[3] ^ 2u);
      if (branch_taken) {
          goto L_08B624B4;
      }
      goto L_08B62488;
    }
L_08B62488:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[3] = (ctx.gpr[3] ^ 2u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-23976));
      if (branch_taken) {
          goto L_08B62458;
      }
      goto L_08B62498;
    }
L_08B62498:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    goto L_08B6249C;
L_08B6249C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
    ctx.gpr[2] = (ctx.gpr[2] ^ ctx.gpr[3]);
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    goto L_08B62458;
L_08B624B4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B62444;
      }
      goto L_08B624BC;
    }
L_08B624BC:
    ctx.gpr[2] = (ctx.gpr[4] ^ 2u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08B6249C;
      }
      goto L_08B624C8;
    }
L_08B624C8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    { const std::uint64_t product = static_cast<std::uint64_t>(ctx.gpr[7]) * static_cast<std::uint64_t>(ctx.gpr[6]); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    ctx.gpr[18] = (0u + 0u);
    ctx.gpr[19] = (0u + 0u);
    ctx.gpr[3] = (ctx.hi);
    ctx.gpr[2] = (ctx.lo);
    { const std::uint64_t product = static_cast<std::uint64_t>(ctx.gpr[5]) * static_cast<std::uint64_t>(ctx.gpr[8]); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    ctx.gpr[11] = (ctx.hi);
    ctx.gpr[10] = (ctx.lo);
    { const std::uint64_t product = static_cast<std::uint64_t>(ctx.gpr[5]) * static_cast<std::uint64_t>(ctx.gpr[6]); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    ctx.gpr[14] = (ctx.gpr[10] + ctx.gpr[2]);
    ctx.gpr[9] = (ctx.gpr[14] < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[11] + ctx.gpr[3]);
    ctx.gpr[15] = (ctx.gpr[15] + ctx.gpr[9]);
    ctx.gpr[21] = (ctx.hi);
    ctx.gpr[20] = (ctx.lo);
    { const std::uint64_t product = static_cast<std::uint64_t>(ctx.gpr[7]) * static_cast<std::uint64_t>(ctx.gpr[8]); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
    ctx.gpr[4] = (ctx.gpr[15] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[7] = (ctx.hi);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.lo);
      if (branch_taken) {
          goto L_08B62718;
      }
      goto L_08B62528;
    }
L_08B62528:
    { const bool branch_taken = ctx.gpr[11] == ctx.gpr[15];
    ctx.gpr[2] = (ctx.gpr[14] < ctx.gpr[10] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B62710;
      }
      goto L_08B62530;
    }
L_08B62530:
    ctx.gpr[10] = (0u + 0u);
    goto L_08B62534;
L_08B62534:
    ctx.gpr[11] = (ctx.gpr[14] << 0u);
    ctx.gpr[24] = (ctx.gpr[6] + ctx.gpr[10]);
    ctx.gpr[5] = (ctx.gpr[24] < ctx.gpr[10] ? 1u : 0u);
    ctx.gpr[25] = (ctx.gpr[7] + ctx.gpr[11]);
    ctx.gpr[25] = (ctx.gpr[25] + ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[25] < ctx.gpr[7] ? 1u : 0u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
        goto L_08B62704;
    }
    goto L_08B62554;
L_08B62554:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[25];
    ctx.gpr[2] = (ctx.gpr[24] < ctx.gpr[6] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B626F8;
      }
      goto L_08B6255C;
    }
L_08B6255C:
    ctx.gpr[2] = (ctx.gpr[15] >> 0u);
    goto L_08B62560;
L_08B62560:
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[20]);
    ctx.gpr[3] = (0u + 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[9] = (ctx.gpr[2] < ctx.gpr[20] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[21]);
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[9]);
    ctx.gpr[10] = (ctx.gpr[18] + ctx.gpr[2]);
    ctx.gpr[9] = (ctx.gpr[10] < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[5] = (8191u << 16u);
    ctx.gpr[11] = (ctx.gpr[19] + ctx.gpr[3]);
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[9]);
    ctx.gpr[6] = (ctx.gpr[6] ^ ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] | 65535u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[11] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[8] = (ctx.gpr[24] + 0u);
    ctx.gpr[9] = (ctx.gpr[25] + 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B62624;
      }
      goto L_08B625C4;
    }
L_08B625C4:
    ctx.gpr[6] = (8191u << 16u);
    ctx.gpr[15] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[14] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[25] = (32768u << 16u);
    ctx.gpr[24] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[6] = (ctx.gpr[6] | 65535u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(8)));
    goto L_08B625E0;
L_08B625E0:
    ctx.gpr[3] = (ctx.gpr[11] << 31u);
    ctx.gpr[4] = (ctx.gpr[10] & ctx.gpr[14]);
    ctx.gpr[11] = (ctx.gpr[11] >> 1u);
    ctx.gpr[10] = (ctx.gpr[10] >> 1u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (ctx.gpr[10] | ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[3] = (ctx.gpr[6] < ctx.gpr[11] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6261C;
      }
      goto L_08B62604;
    }
L_08B62604:
    ctx.gpr[2] = (ctx.gpr[9] << 31u);
    ctx.gpr[8] = (ctx.gpr[8] >> 1u);
    ctx.gpr[8] = (ctx.gpr[8] | ctx.gpr[2]);
    ctx.gpr[9] = (ctx.gpr[9] >> 1u);
    ctx.gpr[8] = (ctx.gpr[8] | ctx.gpr[24]);
    ctx.gpr[9] = (ctx.gpr[9] | ctx.gpr[25]);
    goto L_08B6261C;
L_08B6261C:
    if (ctx.gpr[3] != 0u) {
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(8)));
        goto L_08B625E0;
    }
    goto L_08B62624;
L_08B62624:
    ctx.gpr[2] = (4095u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[11] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (4095u << 16u);
      if (branch_taken) {
          goto L_08B6267C;
      }
      goto L_08B62638;
    }
L_08B62638:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] | 65535u);
    goto L_08B62644;
L_08B62644:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(8)));
    ctx.gpr[3] = (ctx.gpr[10] >> 31u);
    ctx.gpr[11] = (ctx.gpr[11] << 1u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (ctx.gpr[11] | ctx.gpr[3]);
    ctx.gpr[10] = (ctx.gpr[10] << 1u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[9]) < 0;
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B626EC;
      }
      goto L_08B62664;
    }
L_08B62664:
    ctx.gpr[3] = (ctx.gpr[8] >> 31u);
    ctx.gpr[9] = (ctx.gpr[9] << 1u);
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] | ctx.gpr[3]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[8] = (ctx.gpr[8] << 1u);
      if (branch_taken) {
          goto L_08B62644;
      }
      goto L_08B6267C;
    }
L_08B6267C:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(255));
    ctx.gpr[2] = (ctx.gpr[10] & ctx.gpr[2]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(128));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    ctx.gpr[3] = (ctx.gpr[11] & ctx.gpr[3]);
      if (branch_taken) {
          goto L_08B626AC;
      }
      goto L_08B62694;
    }
L_08B62694:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(3));
    goto L_08B62698;
L_08B62698:
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(16), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(20), ctx.gpr[11]);
    ctx.gpr[4] = (ctx.gpr[12] + 0u);
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08B62458;
L_08B626AC:
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08B62698;
      }
      goto L_08B626B4;
    }
L_08B626B4:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[2] = (ctx.gpr[10] & ctx.gpr[2]);
    ctx.gpr[3] = (ctx.gpr[11] & ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(128));
        goto L_08B626E0;
    }
    goto L_08B626D0;
L_08B626D0:
    ctx.gpr[2] = (ctx.gpr[8] | ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08B62698;
      }
      goto L_08B626DC;
    }
L_08B626DC:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(128));
    goto L_08B626E0;
L_08B626E0:
    ctx.gpr[2] = (ctx.gpr[10] < static_cast<std::uint32_t>(128) ? 1u : 0u);
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[2]);
    goto L_08B62694;
L_08B626EC:
    ctx.gpr[10] = (ctx.gpr[10] | ctx.gpr[6]);
    ctx.gpr[11] = (ctx.gpr[11] | ctx.gpr[7]);
    goto L_08B62664;
L_08B626F8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (ctx.gpr[15] >> 0u);
      if (branch_taken) {
          goto L_08B62560;
      }
      goto L_08B62700;
    }
L_08B62700:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    goto L_08B62704;
L_08B62704:
    ctx.gpr[2] = (ctx.gpr[18] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[2]);
    goto L_08B6255C;
L_08B62710:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[10] = (0u + 0u);
        goto L_08B62534;
    }
    goto L_08B62718;
L_08B62718:
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[10] = (0u + 0u);
    goto L_08B62534;
L_08B62728:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[7]);
    ctx.gpr[31] = (0x08B6275Cu);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    goto L_08B62FE4;
L_08B6275C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08B62768u);
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    goto L_08B62FE4;
L_08B62768:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[13] = (ctx.gpr[29] + 0u);
    ctx.gpr[2] = (ctx.gpr[5] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
      if (branch_taken) {
          goto L_08B627C0;
      }
      goto L_08B6277C;
    }
L_08B6277C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[2] = (ctx.gpr[6] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
      if (branch_taken) {
          goto L_08B627C0;
      }
      goto L_08B6278C;
    }
L_08B6278C:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[2] = (ctx.gpr[5] ^ 4u);
    ctx.gpr[3] = (ctx.gpr[3] ^ ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
      if (branch_taken) {
          goto L_08B627B0;
      }
      goto L_08B627A4;
    }
L_08B627A4:
    ctx.gpr[2] = (ctx.gpr[5] ^ 2u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[6] ^ 4u);
      if (branch_taken) {
          goto L_08B627D8;
      }
      goto L_08B627B0;
    }
L_08B627B0:
    ctx.gpr[2] = (2233u << 16u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-23976));
      if (branch_taken) {
          goto L_08B627C0;
      }
      goto L_08B627BC;
    }
L_08B627BC:
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    goto L_08B627C0;
L_08B627C0:
    ctx.gpr[31] = (0x08B627C8u);
    // nop
    goto L_08B62D44;
L_08B627C8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B627D8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[6] ^ 2u);
      if (branch_taken) {
          goto L_08B627FC;
      }
      goto L_08B627E0;
    }
L_08B627E0:
    ctx.gpr[2] = (0u + 0u);
    ctx.gpr[3] = (0u + 0u);
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    goto L_08B627C0;
L_08B627FC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B62814;
      }
      goto L_08B62804;
    }
L_08B62804:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08B627C0;
L_08B62814:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[12] = (ctx.gpr[5] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[3] - ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[12] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[3]);
      if (branch_taken) {
          goto L_08B6292C;
      }
      goto L_08B62838;
    }
L_08B62838:
    { const bool branch_taken = ctx.gpr[11] == ctx.gpr[5];
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[10] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B62924;
      }
      goto L_08B62840;
    }
L_08B62840:
    ctx.gpr[9] = (4096u << 16u);
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[14] = (0u + 0u);
    ctx.gpr[15] = (0u + 0u);
    goto L_08B62850;
L_08B62850:
    { const bool branch_taken = ctx.gpr[12] != 0u;
    ctx.gpr[2] = (ctx.gpr[9] << 31u);
      if (branch_taken) {
          goto L_08B6287C;
      }
      goto L_08B62858;
    }
L_08B62858:
    { const bool branch_taken = ctx.gpr[11] == ctx.gpr[5];
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[10] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B62914;
      }
      goto L_08B62860;
    }
L_08B62860:
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[10] ? 1u : 0u);
    goto L_08B62864;
L_08B62864:
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[11]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[10]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[2]);
    ctx.gpr[14] = (ctx.gpr[14] | ctx.gpr[8]);
    ctx.gpr[15] = (ctx.gpr[15] | ctx.gpr[9]);
    ctx.gpr[2] = (ctx.gpr[9] << 31u);
    goto L_08B6287C;
L_08B6287C:
    ctx.gpr[8] = (ctx.gpr[8] >> 1u);
    ctx.gpr[7] = (ctx.gpr[5] << 1u);
    ctx.gpr[3] = (ctx.gpr[4] >> 31u);
    ctx.gpr[8] = (ctx.gpr[8] | ctx.gpr[2]);
    ctx.gpr[9] = (ctx.gpr[9] >> 1u);
    ctx.gpr[7] = (ctx.gpr[7] | ctx.gpr[3]);
    ctx.gpr[6] = (ctx.gpr[4] << 1u);
    ctx.gpr[2] = (ctx.gpr[8] | ctx.gpr[9]);
    ctx.gpr[4] = (ctx.gpr[6] + 0u);
    ctx.gpr[5] = (ctx.gpr[7] + 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[12] = (ctx.gpr[7] < ctx.gpr[11] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B62850;
      }
      goto L_08B628AC;
    }
L_08B628AC:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(255));
    ctx.gpr[2] = (ctx.gpr[14] & ctx.gpr[2]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(128));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    ctx.gpr[3] = (ctx.gpr[15] & ctx.gpr[3]);
      if (branch_taken) {
          goto L_08B628D4;
      }
      goto L_08B628C4;
    }
L_08B628C4:
    aot_mem.aot_store32(ctx.gpr[13] + static_cast<std::uint32_t>(16), ctx.gpr[14]);
    aot_mem.aot_store32(ctx.gpr[13] + static_cast<std::uint32_t>(20), ctx.gpr[15]);
    ctx.gpr[4] = (ctx.gpr[13] + 0u);
    goto L_08B627C0;
L_08B628D4:
    { const bool branch_taken = ctx.gpr[3] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B628C4;
      }
      goto L_08B628DC;
    }
L_08B628DC:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[2] = (ctx.gpr[14] & ctx.gpr[2]);
    ctx.gpr[3] = (ctx.gpr[15] & ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[14] = (ctx.gpr[14] + static_cast<std::uint32_t>(128));
        goto L_08B62908;
    }
    goto L_08B628F8;
L_08B628F8:
    ctx.gpr[2] = (ctx.gpr[6] | ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B628C4;
      }
      goto L_08B62904;
    }
L_08B62904:
    ctx.gpr[14] = (ctx.gpr[14] + static_cast<std::uint32_t>(128));
    goto L_08B62908;
L_08B62908:
    ctx.gpr[2] = (ctx.gpr[14] < static_cast<std::uint32_t>(128) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[15] + ctx.gpr[2]);
    goto L_08B628C4;
L_08B62914:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[2] = (ctx.gpr[9] << 31u);
        goto L_08B6287C;
    }
    goto L_08B6291C;
L_08B6291C:
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[10] ? 1u : 0u);
    goto L_08B62864;
L_08B62924:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B62840;
      }
      goto L_08B6292C;
    }
L_08B6292C:
    ctx.gpr[2] = (ctx.gpr[3] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] << 1u);
    ctx.gpr[3] = (ctx.gpr[4] >> 31u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[3]);
    ctx.gpr[4] = (ctx.gpr[4] << 1u);
    ctx.gpr[12] = (ctx.gpr[5] < ctx.gpr[11] ? 1u : 0u);
    goto L_08B62840;
L_08B6294C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[7]);
    ctx.gpr[31] = (0x08B62980u);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    goto L_08B62FE4;
L_08B62980:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08B6298Cu);
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    goto L_08B62FE4;
L_08B6298C:
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08B62998u);
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    goto L_08B63100;
L_08B62998:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B629A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[3] = (ctx.gpr[4] >> 31u);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(3));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
      if (branch_taken) {
          goto L_08B629E0;
      }
      goto L_08B629C4;
    }
L_08B629C4:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(2));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08B629CC;
L_08B629CC:
    ctx.gpr[31] = (0x08B629D4u);
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    goto L_08B62D44;
L_08B629D4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08B629D8;
L_08B629D8:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B629E0:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(60));
    { const bool branch_taken = ctx.gpr[3] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B62A78;
      }
      goto L_08B629EC;
    }
L_08B629EC:
    ctx.gpr[2] = (32768u << 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08B62A60;
      }
      goto L_08B629F8;
    }
L_08B629F8:
    ctx.gpr[2] = (0u - ctx.gpr[4]);
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 31u));
    goto L_08B62A00;
L_08B62A00:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[3]);
    ctx.gpr[2] = (4095u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[3] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B629CC;
      }
      goto L_08B62A20;
    }
L_08B62A20:
    ctx.gpr[6] = (4095u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 65535u);
    goto L_08B62A28;
L_08B62A28:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[3] = (ctx.gpr[3] << 1u);
    ctx.gpr[3] = (ctx.gpr[3] | ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[2] << 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[3]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B62A28;
      }
      goto L_08B62A58;
    }
L_08B62A58:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    goto L_08B629CC;
L_08B62A60:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(-23256)));
    ctx.gpr[3] = (2233u << 16u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-23252)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08B629D8;
L_08B62A78:
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 31u));
    goto L_08B62A00;
L_08B62A84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B62AA8u);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    goto L_08B62FE4;
L_08B62AA8:
    ctx.gpr[5] = (0u + 0u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] ^ 2u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[3] < static_cast<std::uint32_t>(2) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B62AF8;
      }
      goto L_08B62ABC;
    }
L_08B62ABC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
      if (branch_taken) {
          goto L_08B62AF8;
      }
      goto L_08B62AC4;
    }
L_08B62AC4:
    ctx.gpr[3] = (32767u << 16u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[5] = (32768u << 16u);
      if (branch_taken) {
          goto L_08B62AEC;
      }
      goto L_08B62AD0;
    }
L_08B62AD0:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u + 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 31 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B62AF8;
      }
      goto L_08B62AE0;
    }
L_08B62AE0:
    ctx.gpr[3] = (32767u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (32768u << 16u);
      if (branch_taken) {
          goto L_08B62B08;
      }
      goto L_08B62AEC;
    }
L_08B62AEC:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[3] = (ctx.gpr[3] | 65535u);
    if (ctx.gpr[2] == 0u) ctx.gpr[5] = (ctx.gpr[3]);
    goto L_08B62AF8;
L_08B62AF8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[2] = (ctx.gpr[5] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B62B08:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(60));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[2]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (ctx.gpr[4] << 26u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B62B30;
      }
      goto L_08B62B24;
    }
L_08B62B24:
    ctx.gpr[6] = (ctx.gpr[3] >> (ctx.gpr[4] & 31u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u + 0u);
      if (branch_taken) {
          goto L_08B62B48;
      }
      goto L_08B62B30;
    }
L_08B62B30:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[2] >> (ctx.gpr[4] & 31u));
      if (branch_taken) {
          goto L_08B62B44;
      }
      goto L_08B62B38;
    }
L_08B62B38:
    ctx.gpr[8] = (0u - ctx.gpr[4]);
    ctx.gpr[8] = (ctx.gpr[3] << (ctx.gpr[8] & 31u));
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[8]);
    goto L_08B62B44;
L_08B62B44:
    ctx.gpr[7] = (ctx.gpr[3] >> (ctx.gpr[4] & 31u));
    goto L_08B62B48;
L_08B62B48:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u - ctx.gpr[6]);
    if (ctx.gpr[2] == 0u) ctx.gpr[5] = (ctx.gpr[6]);
    goto L_08B62AF8;
L_08B62B58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[3]);
    ctx.gpr[31] = (0x08B62B7Cu);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    goto L_08B62FE4;
L_08B62B7C:
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[31] = (0x08B62B90u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    goto L_08B62D44;
L_08B62B90:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B62B9C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[9]);
    ctx.gpr[31] = (0x08B62BC4u);
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    goto L_08B62D44;
L_08B62BC4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B62BD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[3]);
    ctx.gpr[31] = (0x08B62BF4u);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    goto L_08B62FE4;
L_08B62BF4:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (16383u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[3] = (ctx.gpr[9] & ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[8] & ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[9] << 2u);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    ctx.gpr[8] = (ctx.gpr[8] >> 30u);
    ctx.gpr[8] = (ctx.gpr[8] | ctx.gpr[6]);
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[8]);
    ctx.gpr[31] = (0x08B62C3Cu);
    ctx.gpr[7] = (ctx.gpr[2] + 0u);
    goto L_08B62D14;
L_08B62C3C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B62C48:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (127u << 16u);
    ctx.gpr[3] = (ctx.gpr[3] | 65535u);
    ctx.gpr[6] = (ctx.gpr[2] >> 23u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (ctx.gpr[2] & ctx.gpr[3]);
      if (branch_taken) {
          goto L_08B62CC4;
      }
      goto L_08B62C6C;
    }
L_08B62C6C:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B62CBC;
      }
      goto L_08B62C74;
    }
L_08B62C74:
    ctx.gpr[2] = (16383u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] << 7u);
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-126));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3));
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[7] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[3]);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B62CB4;
      }
      goto L_08B62C98;
    }
L_08B62C98:
    ctx.gpr[4] = (16383u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 65535u);
    goto L_08B62CA0;
L_08B62CA0:
    ctx.gpr[7] = (ctx.gpr[7] << 1u);
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B62CA0;
      }
      goto L_08B62CB0;
    }
L_08B62CB0:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[3]);
    goto L_08B62CB4;
L_08B62CB4:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B62CBC:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B62CC4:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(255));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[2];
    ctx.gpr[2] = (ctx.gpr[7] << 7u);
      if (branch_taken) {
          goto L_08B62CEC;
      }
      goto L_08B62CD0;
    }
L_08B62CD0:
    ctx.gpr[3] = (16384u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-127));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(3));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08B62CBC;
L_08B62CEC:
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[2] = (16u << 16u);
        goto L_08B62CFC;
    }
    goto L_08B62CF4;
L_08B62CF4:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(4));
    goto L_08B62CBC;
L_08B62CFC:
    ctx.gpr[2] = (ctx.gpr[7] & ctx.gpr[2]);
    if (ctx.gpr[2] == 0u) {
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), 0u);
        goto L_08B62CB4;
    }
    goto L_08B62D08;
L_08B62D08:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08B62CB4;
L_08B62D14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[31] = (0x08B62D38u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    goto L_08B63264;
L_08B62D38:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B62D44:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[2] = (ctx.gpr[3] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[9] = (0u + 0u);
      if (branch_taken) {
          goto L_08B62DD8;
      }
      goto L_08B62D64;
    }
L_08B62D64:
    ctx.gpr[3] = (8u << 16u);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[10] = (ctx.gpr[10] | ctx.gpr[2]);
    ctx.gpr[11] = (ctx.gpr[11] | ctx.gpr[3]);
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(2047));
    goto L_08B62D78;
L_08B62D78:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08B62D7C;
L_08B62D7C:
    ctx.gpr[6] = (15u << 16u);
    ctx.gpr[3] = (65520u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 65535u);
    ctx.gpr[6] = (ctx.gpr[11] & ctx.gpr[6]);
    ctx.gpr[2] = (ctx.gpr[2] & ctx.gpr[3]);
    ctx.gpr[4] = (32783u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[9] & 2047u);
    ctx.gpr[4] = (ctx.gpr[4] | 65535u);
    ctx.gpr[2] = (ctx.gpr[2] & ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 20u);
    ctx.gpr[3] = (32767u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[5]);
    ctx.gpr[3] = (ctx.gpr[3] | 65535u);
    ctx.gpr[2] = (ctx.gpr[2] & ctx.gpr[3]);
    ctx.gpr[4] = (ctx.gpr[12] << 31u);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B62DD8:
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(2047));
        goto L_08B62F44;
    }
    goto L_08B62DE4;
L_08B62DE4:
    ctx.gpr[2] = (ctx.gpr[3] ^ 2u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B62F44;
      }
      goto L_08B62DF0;
    }
L_08B62DF0:
    ctx.gpr[2] = (ctx.gpr[10] | ctx.gpr[11]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B62D7C;
      }
      goto L_08B62DFC;
    }
L_08B62DFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[4]) < -1022 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[4]) < 1024 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B62F3C;
      }
      goto L_08B62E0C;
    }
L_08B62E0C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1022));
    ctx.gpr[13] = (ctx.gpr[2] - ctx.gpr[4]);
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[13]) < 57 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B62EA4;
      }
      goto L_08B62E20;
    }
L_08B62E20:
    ctx.gpr[10] = (0u + 0u);
    ctx.gpr[11] = (0u + 0u);
    goto L_08B62E28;
L_08B62E28:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(255));
    ctx.gpr[2] = (ctx.gpr[10] & ctx.gpr[2]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(128));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    ctx.gpr[3] = (ctx.gpr[11] & ctx.gpr[3]);
      if (branch_taken) {
          goto L_08B62E74;
      }
      goto L_08B62E40;
    }
L_08B62E40:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(127));
    goto L_08B62E44;
L_08B62E44:
    ctx.gpr[2] = (ctx.gpr[10] < static_cast<std::uint32_t>(127) ? 1u : 0u);
    goto L_08B62E48;
L_08B62E48:
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[2]);
    ctx.gpr[2] = (4095u << 16u);
    goto L_08B62E50;
L_08B62E50:
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (ctx.gpr[10] >> 8u);
    ctx.gpr[4] = (ctx.gpr[11] << 24u);
    if (ctx.gpr[2] != 0u) ctx.gpr[9] = (ctx.gpr[3]);
    ctx.gpr[10] = (ctx.gpr[10] | ctx.gpr[4]);
    goto L_08B62E6C;
L_08B62E6C:
    ctx.gpr[11] = (ctx.gpr[11] >> 8u);
    goto L_08B62D78;
L_08B62E74:
    if (ctx.gpr[3] != 0u) {
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(127));
        goto L_08B62E44;
    }
    goto L_08B62E7C;
L_08B62E7C:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[2] = (ctx.gpr[10] & ctx.gpr[2]);
    ctx.gpr[3] = (ctx.gpr[11] & ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[2] = (4095u << 16u);
        goto L_08B62E50;
    }
    goto L_08B62E98;
L_08B62E98:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(128));
    ctx.gpr[2] = (ctx.gpr[10] < static_cast<std::uint32_t>(128) ? 1u : 0u);
    goto L_08B62E48;
L_08B62EA4:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[13] << 26u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B62EC4;
      }
      goto L_08B62EB8;
    }
L_08B62EB8:
    ctx.gpr[3] = (ctx.gpr[4] << (ctx.gpr[13] & 31u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + 0u);
      if (branch_taken) {
          goto L_08B62EDC;
      }
      goto L_08B62EC4;
    }
L_08B62EC4:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[3] = (ctx.gpr[5] << (ctx.gpr[13] & 31u));
      if (branch_taken) {
          goto L_08B62ED8;
      }
      goto L_08B62ECC;
    }
L_08B62ECC:
    ctx.gpr[6] = (0u - ctx.gpr[13]);
    ctx.gpr[6] = (ctx.gpr[4] >> (ctx.gpr[6] & 31u));
    ctx.gpr[3] = (ctx.gpr[3] | ctx.gpr[6]);
    goto L_08B62ED8;
L_08B62ED8:
    ctx.gpr[2] = (ctx.gpr[4] << (ctx.gpr[13] & 31u));
    goto L_08B62EDC;
L_08B62EDC:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[2] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[7]);
    ctx.gpr[2] = (ctx.gpr[10] & ctx.gpr[2]);
    ctx.gpr[3] = (ctx.gpr[11] & ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    ctx.gpr[8] = (ctx.gpr[13] << 26u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B62F10;
      }
      goto L_08B62F04;
    }
L_08B62F04:
    ctx.gpr[6] = (ctx.gpr[11] >> (ctx.gpr[13] & 31u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u + 0u);
      if (branch_taken) {
          goto L_08B62F28;
      }
      goto L_08B62F10;
    }
L_08B62F10:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[10] >> (ctx.gpr[13] & 31u));
      if (branch_taken) {
          goto L_08B62F24;
      }
      goto L_08B62F18;
    }
L_08B62F18:
    ctx.gpr[8] = (0u - ctx.gpr[13]);
    ctx.gpr[8] = (ctx.gpr[11] << (ctx.gpr[8] & 31u));
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[8]);
    goto L_08B62F24;
L_08B62F24:
    ctx.gpr[7] = (ctx.gpr[11] >> (ctx.gpr[13] & 31u));
    goto L_08B62F28;
L_08B62F28:
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[5] = (0u + 0u);
    ctx.gpr[10] = (ctx.gpr[6] | ctx.gpr[2]);
    ctx.gpr[11] = (ctx.gpr[7] | ctx.gpr[5]);
    goto L_08B62E28;
L_08B62F3C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(2047));
      if (branch_taken) {
          goto L_08B62F54;
      }
      goto L_08B62F44;
    }
L_08B62F44:
    ctx.gpr[10] = (0u + 0u);
    ctx.gpr[11] = (0u + 0u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08B62D7C;
L_08B62F54:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(255));
    ctx.gpr[6] = (ctx.gpr[10] & ctx.gpr[2]);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(128));
    ctx.gpr[7] = (ctx.gpr[11] & ctx.gpr[3]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[2];
    ctx.gpr[9] = (ctx.gpr[4] + static_cast<std::uint32_t>(1023));
      if (branch_taken) {
          goto L_08B62FB4;
      }
      goto L_08B62F70;
    }
L_08B62F70:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(127));
    goto L_08B62F74;
L_08B62F74:
    ctx.gpr[2] = (ctx.gpr[10] < static_cast<std::uint32_t>(127) ? 1u : 0u);
    goto L_08B62F78;
L_08B62F78:
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[2]);
    ctx.gpr[2] = (8191u << 16u);
    goto L_08B62F80;
L_08B62F80:
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[11] ? 1u : 0u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[10] = (ctx.gpr[10] >> 8u);
        goto L_08B62FA8;
    }
    goto L_08B62F90;
L_08B62F90:
    ctx.gpr[2] = (ctx.gpr[11] << 31u);
    ctx.gpr[10] = (ctx.gpr[10] >> 1u);
    ctx.gpr[10] = (ctx.gpr[10] | ctx.gpr[2]);
    ctx.gpr[11] = (ctx.gpr[11] >> 1u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (ctx.gpr[10] >> 8u);
    goto L_08B62FA8;
L_08B62FA8:
    ctx.gpr[2] = (ctx.gpr[11] << 24u);
    ctx.gpr[10] = (ctx.gpr[10] | ctx.gpr[2]);
    goto L_08B62E6C;
L_08B62FB4:
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(127));
        goto L_08B62F74;
    }
    goto L_08B62FBC;
L_08B62FBC:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[2] = (ctx.gpr[10] & ctx.gpr[2]);
    ctx.gpr[3] = (ctx.gpr[11] & ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[2] = (8191u << 16u);
        goto L_08B62F80;
    }
    goto L_08B62FD8;
L_08B62FD8:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(128));
    ctx.gpr[2] = (ctx.gpr[10] < static_cast<std::uint32_t>(128) ? 1u : 0u);
    goto L_08B62F78;
L_08B62FE4:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[3] = (15u << 16u);
    ctx.gpr[10] = (ctx.gpr[5] + 0u);
    ctx.gpr[7] = (ctx.gpr[2] >> 20u);
    ctx.gpr[5] = (ctx.gpr[2] >> 31u);
    ctx.gpr[3] = (ctx.gpr[3] | 65535u);
    ctx.gpr[7] = (ctx.gpr[7] & 2047u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[2] & ctx.gpr[3]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B6308C;
      }
      goto L_08B63010;
    }
L_08B63010:
    ctx.gpr[2] = (ctx.gpr[8] | ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[8] >> 24u);
      if (branch_taken) {
          goto L_08B63028;
      }
      goto L_08B6301C;
    }
L_08B6301C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(2));
    goto L_08B63020;
L_08B63020:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B63028:
    ctx.gpr[4] = (4095u << 16u);
    ctx.gpr[9] = (ctx.gpr[9] << 8u);
    ctx.gpr[9] = (ctx.gpr[9] | ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[4] | 65535u);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1022));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(3));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] << 8u);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[3]);
      if (branch_taken) {
          goto L_08B63080;
      }
      goto L_08B63054;
    }
L_08B63054:
    ctx.gpr[5] = (4095u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 65535u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1022));
    goto L_08B63060;
L_08B63060:
    ctx.gpr[3] = (ctx.gpr[8] >> 31u);
    ctx.gpr[9] = (ctx.gpr[9] << 1u);
    ctx.gpr[9] = (ctx.gpr[9] | ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] << 1u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B63060;
      }
      goto L_08B6307C;
    }
L_08B6307C:
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08B63080;
L_08B63080:
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(20), ctx.gpr[9]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6308C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(2047));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[2];
    ctx.gpr[6] = (ctx.gpr[8] >> 24u);
      if (branch_taken) {
          goto L_08B630CC;
      }
      goto L_08B63098;
    }
L_08B63098:
    ctx.gpr[3] = (ctx.gpr[9] << 8u);
    ctx.gpr[3] = (ctx.gpr[3] | ctx.gpr[6]);
    ctx.gpr[5] = (4096u << 16u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (ctx.gpr[8] << 8u);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[4]);
    ctx.gpr[3] = (ctx.gpr[3] | ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1023));
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(20), ctx.gpr[3]);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(3));
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    goto L_08B63020;
L_08B630CC:
    ctx.gpr[2] = (ctx.gpr[8] | ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B63020;
      }
      goto L_08B630D8;
    }
L_08B630D8:
    ctx.gpr[3] = (8u << 16u);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (ctx.gpr[8] & ctx.gpr[2]);
    ctx.gpr[3] = (ctx.gpr[9] & ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    if (ctx.gpr[2] == 0u) {
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), 0u);
        goto L_08B63080;
    }
    goto L_08B630F4;
L_08B630F4:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08B63080;
L_08B63100:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[7] = (ctx.gpr[4] + 0u);
      if (branch_taken) {
          goto L_08B63120;
      }
      goto L_08B63110;
    }
L_08B63110:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[6] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
        goto L_08B6312C;
    }
    goto L_08B63120;
L_08B63120:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    goto L_08B63124;
L_08B63124:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B6312C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
      if (branch_taken) {
          goto L_08B63150;
      }
      goto L_08B63134;
    }
L_08B63134:
    ctx.gpr[2] = (ctx.gpr[6] ^ 4u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
        goto L_08B63150;
    }
    goto L_08B63140;
L_08B63140:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[3] - ctx.gpr[2]);
    goto L_08B63124;
L_08B63150:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
        goto L_08B631A4;
    }
    goto L_08B63158;
L_08B63158:
    ctx.gpr[2] = (ctx.gpr[6] ^ 4u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08B63188;
    }
    goto L_08B63164;
L_08B63164:
    ctx.gpr[2] = (ctx.gpr[3] ^ 2u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[6] ^ 2u);
      if (branch_taken) {
          goto L_08B63198;
      }
      goto L_08B63170;
    }
L_08B63170:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (0u + 0u);
      if (branch_taken) {
          goto L_08B63124;
      }
      goto L_08B63178;
    }
L_08B63178:
    ctx.gpr[2] = (ctx.gpr[3] ^ 2u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[2] = (ctx.gpr[6] ^ 2u);
        goto L_08B63198;
    }
    goto L_08B63184;
L_08B63184:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    goto L_08B63188;
L_08B63188:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08B63190;
L_08B63190:
    if (ctx.gpr[3] == 0u) ctx.gpr[4] = (ctx.gpr[2]);
    goto L_08B63124;
L_08B63198:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
        goto L_08B631B0;
    }
    goto L_08B631A0;
L_08B631A0:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    goto L_08B631A4;
L_08B631A4:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    goto L_08B63190;
L_08B631B0:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[3];
    if (ctx.gpr[6] == 0u) ctx.gpr[4] = (ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B63124;
      }
      goto L_08B631C4;
    }
L_08B631C4:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    if (ctx.gpr[6] == 0u) ctx.gpr[4] = (ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B63124;
      }
      goto L_08B631DC;
    }
L_08B631DC:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    if (ctx.gpr[6] == 0u) ctx.gpr[4] = (ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B63124;
      }
      goto L_08B631F0;
    }
L_08B631F0:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[8] ? 1u : 0u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08B6325C;
    }
    goto L_08B63204;
L_08B63204:
    if (ctx.gpr[8] == ctx.gpr[4]) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
        goto L_08B63248;
    }
    goto L_08B6320C;
L_08B6320C:
    ctx.gpr[2] = (ctx.gpr[8] < ctx.gpr[4] ? 1u : 0u);
    goto L_08B63210;
L_08B63210:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
        goto L_08B6323C;
    }
    goto L_08B63218;
L_08B63218:
    if (ctx.gpr[4] == ctx.gpr[8]) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
        goto L_08B63228;
    }
    goto L_08B63220;
L_08B63220:
    ctx.gpr[4] = (0u + 0u);
    goto L_08B63124;
L_08B63228:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[3] ? 1u : 0u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (0u + 0u);
        goto L_08B63124;
    }
    goto L_08B63238;
L_08B63238:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    goto L_08B6323C;
L_08B6323C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08B63240;
L_08B63240:
    if (ctx.gpr[6] == 0u) ctx.gpr[4] = (ctx.gpr[2]);
    goto L_08B63124;
L_08B63248:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[3] ? 1u : 0u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[2] = (ctx.gpr[8] < ctx.gpr[4] ? 1u : 0u);
        goto L_08B63210;
    }
    goto L_08B63258;
L_08B63258:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08B6325C;
L_08B6325C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    goto L_08B63240;
L_08B63264:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[3] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[7] = (0u + 0u);
      if (branch_taken) {
          goto L_08B632D8;
      }
      goto L_08B6327C;
    }
L_08B6327C:
    ctx.gpr[2] = (16u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[2]);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(255));
    goto L_08B63288;
L_08B63288:
    ctx.gpr[3] = (127u << 16u);
    goto L_08B6328C;
L_08B6328C:
    ctx.gpr[2] = (65408u << 16u);
    ctx.gpr[3] = (ctx.gpr[3] | 65535u);
    ctx.gpr[3] = (ctx.gpr[5] & ctx.gpr[3]);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[2]);
    ctx.gpr[5] = (32895u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[3]);
    ctx.gpr[4] = (ctx.gpr[7] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] | 65535u);
    ctx.gpr[4] = (ctx.gpr[4] << 23u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[5]);
    ctx.gpr[2] = (32767u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[3] = (ctx.gpr[8] << 31u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[3]);
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B632D8:
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(255));
        goto L_08B63388;
    }
    goto L_08B632E4;
L_08B632E4:
    ctx.gpr[2] = (ctx.gpr[3] ^ 2u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[5] = (0u + 0u);
        goto L_08B63288;
    }
    goto L_08B632F0;
L_08B632F0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[3] = (127u << 16u);
      if (branch_taken) {
          goto L_08B6328C;
      }
      goto L_08B632F8;
    }
L_08B632F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[4]) < -126 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[4]) < 128 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B6337C;
      }
      goto L_08B63308;
    }
L_08B63308:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-126));
    ctx.gpr[4] = (ctx.gpr[2] - ctx.gpr[4]);
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[4]) < 26 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63360;
      }
      goto L_08B6331C;
    }
L_08B6331C:
    ctx.gpr[5] = (0u + 0u);
    goto L_08B63320;
L_08B63320:
    ctx.gpr[3] = (ctx.gpr[5] & 127u);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(64));
    if (ctx.gpr[3] == ctx.gpr[2]) {
    ctx.gpr[2] = (ctx.gpr[5] & 128u);
        goto L_08B63350;
    }
    goto L_08B63330;
L_08B63330:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(63));
    goto L_08B63334;
L_08B63334:
    ctx.gpr[2] = (16383u << 16u);
    goto L_08B63338;
L_08B63338:
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(1));
    if (ctx.gpr[2] != 0u) ctx.gpr[7] = (ctx.gpr[3]);
    goto L_08B63348;
L_08B63348:
    ctx.gpr[5] = (ctx.gpr[5] >> 7u);
    goto L_08B63288;
L_08B63350:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(64));
        goto L_08B63334;
    }
    goto L_08B63358;
L_08B63358:
    ctx.gpr[2] = (16383u << 16u);
    goto L_08B63338;
L_08B63360:
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[4] & 31u));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    ctx.gpr[2] = (ctx.gpr[5] & ctx.gpr[2]);
    ctx.gpr[3] = (ctx.gpr[5] >> (ctx.gpr[4] & 31u));
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[3] | ctx.gpr[2]);
    goto L_08B63320;
L_08B6337C:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[3] = (ctx.gpr[5] & 127u);
        goto L_08B63390;
    }
    goto L_08B63384;
L_08B63384:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(255));
    goto L_08B63388;
L_08B63388:
    ctx.gpr[5] = (0u + 0u);
    goto L_08B63288;
L_08B63390:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(64));
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[2];
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(127));
      if (branch_taken) {
          goto L_08B633B4;
      }
      goto L_08B6339C;
    }
L_08B6339C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(63));
    goto L_08B633A0;
L_08B633A0:
    if (static_cast<std::int32_t>(ctx.gpr[5]) >= 0) {
    ctx.gpr[5] = (ctx.gpr[5] >> 7u);
        goto L_08B63288;
    }
    goto L_08B633A8;
L_08B633A8:
    ctx.gpr[5] = (ctx.gpr[5] >> 1u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    goto L_08B63348;
L_08B633B4:
    ctx.gpr[2] = (ctx.gpr[5] & 128u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(64));
        goto L_08B633A0;
    }
    goto L_08B633C0;
L_08B633C0:
    // nop
    goto L_08B633A0;
L_08B633C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[2] = (32836u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(18040)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[3] = (ctx.gpr[2] | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B634D8;
      }
      goto L_08B633F4;
    }
L_08B633F4:
    ctx.gpr[9] = (2236u << 16u);
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[3] = (ctx.gpr[6] + static_cast<std::uint32_t>(18160));
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(18048));
    ctx.gpr[7] = (2236u << 16u);
    ctx.gpr[5] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(22992), ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(21760));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(22988), ctx.gpr[3]);
    ctx.gpr[3] = (0u + 0u);
    goto L_08B63420;
L_08B63420:
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (ctx.gpr[3] < static_cast<std::uint32_t>(608) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63420;
      }
      goto L_08B63434;
    }
L_08B63434:
    ctx.gpr[11] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[11] + static_cast<std::uint32_t>(22368));
    ctx.gpr[3] = (0u + 0u);
    goto L_08B63440;
L_08B63440:
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.gpr[3] < static_cast<std::uint32_t>(608) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[12] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63440;
      }
      goto L_08B63454;
    }
L_08B63454:
    ctx.gpr[14] = (2236u << 16u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(448));
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[31] = (0x08B6346Cu);
    ctx.gpr[17] = (ctx.gpr[14] + static_cast<std::uint32_t>(22976));
    ctx.pc = 0x08B73784u;
    return;
L_08B6346C:
    ctx.gpr[13] = (32836u << 16u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[3] = (ctx.gpr[13] | 1u);
      if (branch_taken) {
          goto L_08B634D8;
      }
      goto L_08B6347C;
    }
L_08B6347C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[31] = (0x08B63490u);
    ctx.gpr[16] = (2236u << 16u);
    ctx.pc = 0x08B73784u;
    return;
L_08B63490:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(22996), ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(22996));
      if (branch_taken) {
          goto L_08B63530;
      }
      goto L_08B6349C;
    }
L_08B6349C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[31] = (0x08B634ACu);
    ctx.gpr[6] = (0u + 0u);
    ctx.pc = 0x08B73784u;
    return;
L_08B634AC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B63520;
      }
      goto L_08B634B4;
    }
L_08B634B4:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[31] = (0x08B634C4u);
    ctx.gpr[6] = (0u + 0u);
    ctx.pc = 0x08B73784u;
    return;
L_08B634C4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B634F8;
      }
      goto L_08B634CC;
    }
L_08B634CC:
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(18040), ctx.gpr[16]);
    ctx.gpr[3] = (0u + 0u);
    goto L_08B634D8;
L_08B634D8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B634F8:
    ctx.gpr[31] = (0x08B63500u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.pc = 0x08B7378Cu;
    return;
L_08B63500:
    ctx.gpr[31] = (0x08B63508u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(22996)));
    ctx.pc = 0x08B7378Cu;
    return;
L_08B63508:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08B6350C;
L_08B6350C:
    ctx.gpr[31] = (0x08B63514u);
    // nop
    ctx.pc = 0x08B7378Cu;
    return;
L_08B63514:
    ctx.gpr[15] = (32836u << 16u);
    ctx.gpr[3] = (ctx.gpr[15] | 1u);
    goto L_08B634D8;
L_08B63520:
    ctx.gpr[31] = (0x08B63528u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.pc = 0x08B7378Cu;
    return;
L_08B63528:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(22996)));
    goto L_08B6350C;
L_08B63530:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08B6350C;
L_08B63538:
    ctx.gpr[6] = (0u | 65408u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[8] = (ctx.gpr[4] + 0u);
    ctx.gpr[9] = (ctx.gpr[4] < static_cast<std::uint32_t>(4) ? 1u : 0u);
    ctx.gpr[10] = (ctx.gpr[5] + static_cast<std::uint32_t>(-64));
    ctx.gpr[4] = (32836u << 16u);
    ctx.gpr[2] = (ctx.gpr[6] < ctx.gpr[10] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 16u);
      if (branch_taken) {
          goto L_08B63598;
      }
      goto L_08B63560;
    }
L_08B63560:
    ctx.gpr[3] = (32836u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] & 63u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[6] = (ctx.gpr[3] | 17u);
      if (branch_taken) {
          goto L_08B63598;
      }
      goto L_08B63570;
    }
L_08B63570:
    ctx.gpr[9] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[8] << 2u);
    ctx.gpr[2] = (32836u << 16u);
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(22996));
    ctx.gpr[3] = (ctx.gpr[7] + ctx.gpr[8]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.gpr[2] | 17u);
      if (branch_taken) {
          goto L_08B63598;
      }
      goto L_08B6358C;
    }
L_08B6358C:
    ctx.gpr[31] = (0x08B63594u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    ctx.pc = 0x08B737ACu;
    return;
L_08B63594:
    ctx.gpr[6] = (ctx.gpr[2] + 0u);
    goto L_08B63598;
L_08B63598:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[6] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B635A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[10] = (0u | 32768u);
    ctx.gpr[2] = (32836u << 16u);
    ctx.gpr[11] = (ctx.gpr[4] < static_cast<std::uint32_t>(4) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[8] = (ctx.gpr[2] | 16u);
    { const bool branch_taken = ctx.gpr[11] == 0u;
    ctx.gpr[9] = (ctx.gpr[10] < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B63600;
      }
      goto L_08B635C8;
    }
L_08B635C8:
    ctx.gpr[11] = (32836u << 16u);
    ctx.gpr[10] = (ctx.gpr[10] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[8] = (ctx.gpr[11] | 10u);
      if (branch_taken) {
          goto L_08B63600;
      }
      goto L_08B635D8;
    }
L_08B635D8:
    ctx.gpr[12] = (2236u << 16u);
    ctx.gpr[8] = (ctx.gpr[4] << 2u);
    ctx.gpr[9] = (ctx.gpr[12] + static_cast<std::uint32_t>(22996));
    ctx.gpr[4] = (32836u << 16u);
    ctx.gpr[3] = (ctx.gpr[8] + ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[8] = (ctx.gpr[4] | 10u);
      if (branch_taken) {
          goto L_08B63600;
      }
      goto L_08B635F4;
    }
L_08B635F4:
    ctx.gpr[31] = (0x08B635FCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    ctx.pc = 0x08B7377Cu;
    return;
L_08B635FC:
    ctx.gpr[8] = (ctx.gpr[2] + 0u);
    goto L_08B63600;
L_08B63600:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[8] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B63610:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[3] = (32836u << 16u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(18040)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[3] | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[5];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B6367C;
      }
      goto L_08B63638;
    }
L_08B63638:
    ctx.gpr[7] = (2236u << 16u);
    ctx.gpr[31] = (0x08B63644u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(22980)));
    ctx.pc = 0x08B7378Cu;
    return;
L_08B63644:
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(22996)));
    ctx.gpr[31] = (0x08B63654u);
    ctx.gpr[16] = (ctx.gpr[6] + static_cast<std::uint32_t>(22996));
    ctx.pc = 0x08B7378Cu;
    return;
L_08B63654:
    ctx.gpr[31] = (0x08B6365Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.pc = 0x08B7378Cu;
    return;
L_08B6365C:
    ctx.gpr[31] = (0x08B63664u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.pc = 0x08B7378Cu;
    return;
L_08B63664:
    ctx.gpr[5] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(22992), 0u);
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(18040), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(22988), 0u);
    ctx.gpr[4] = (0u + 0u);
    goto L_08B6367C;
L_08B6367C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B63738:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    ctx.gpr[23] = (2236u << 16u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(18044)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (0u + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B637F4;
      }
      goto L_08B63778;
    }
L_08B63778:
    ctx.gpr[3] = (2236u << 16u);
    ctx.gpr[30] = (ctx.gpr[3] + 0u);
    ctx.gpr[22] = (ctx.gpr[3] + static_cast<std::uint32_t>(18176));
    ctx.gpr[5] = (ctx.gpr[19] << 3u);
    goto L_08B63788;
L_08B63788:
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[4] << 8u);
    ctx.gpr[31] = (0x08B63798u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[22]);
    goto L_08B63850;
L_08B63798:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[20] = (ctx.gpr[30] + static_cast<std::uint32_t>(18176));
      if (branch_taken) {
          goto L_08B63840;
      }
      goto L_08B637A0;
    }
L_08B637A0:
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[20]);
    ctx.gpr[18] = (ctx.gpr[16] + 0u);
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(14));
    ctx.gpr[16] = (ctx.gpr[6] + static_cast<std::uint32_t>(112));
    goto L_08B637B0;
L_08B637B0:
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08B637BCu);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    goto L_08B63850;
L_08B637BC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) >= 0;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(112));
      if (branch_taken) {
          goto L_08B637B0;
      }
      goto L_08B637C4;
    }
L_08B637C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[18] + ctx.gpr[20]);
    ctx.gpr[31] = (0x08B637D4u);
    ctx.gpr[5] = (0u | 32768u);
    ctx.pc = 0x08B73774u;
    return;
L_08B637D4:
    ctx.gpr[8] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[8] >> 31u);
    ctx.gpr[7] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[7] = ((ctx.gpr[7] & ~0x00000001u) | ((0u & 0x00000001u) << 0u));
    ctx.gpr[19] = (ctx.gpr[8] - ctx.gpr[7]);
    goto L_08B637E8;
L_08B637E8:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(18044)));
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] << 3u);
      if (branch_taken) {
          goto L_08B63788;
      }
      goto L_08B637F4;
    }
L_08B637F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u + 0u);
    ctx.gpr[31] = (0x08B63804u);
    ctx.gpr[6] = (0u + 0u);
    ctx.pc = 0x08B73774u;
    return;
L_08B63804:
    ctx.gpr[31] = (0x08B6380Cu);
    ctx.gpr[4] = (0u + 0u);
    ctx.pc = 0x08B73904u;
    return;
L_08B6380C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B63840:
    ctx.gpr[31] = (0x08B63848u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(10000));
    ctx.pc = 0x08B737ECu;
    return;
L_08B63848:
    // nop
    goto L_08B637E8;
L_08B63850:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[3] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (0u + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (0u + 0u);
    goto L_08B6388C;
L_08B6388C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(112) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B6388C;
      }
      goto L_08B638A0;
    }
L_08B638A0:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[3] = (ctx.gpr[4] + static_cast<std::uint32_t>(21760));
    ctx.gpr[16] = (ctx.gpr[3] + 0u);
    ctx.gpr[17] = (0u + 0u);
    ctx.gpr[30] = (ctx.gpr[3] + static_cast<std::uint32_t>(48));
    ctx.gpr[19] = (0u + 0u);
    ctx.gpr[23] = (ctx.gpr[3] + 0u);
    goto L_08B638BC;
L_08B638BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_08B63910;
    }
    goto L_08B638C8;
L_08B638C8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08B638CC;
L_08B638CC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 8 ? 1u : 0u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(76));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(76));
      if (branch_taken) {
          goto L_08B638BC;
      }
      goto L_08B638DC;
    }
L_08B638DC:
    ctx.gpr[2] = (ctx.gpr[20] + 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B63910:
    ctx.gpr[6] = (ctx.gpr[3] & 1024u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63984;
      }
      goto L_08B6391C;
    }
L_08B6391C:
    ctx.gpr[7] = (ctx.gpr[3] & 256u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08B63964;
    }
    goto L_08B63928;
L_08B63928:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[9] = (2236u << 16u);
      if (branch_taken) {
          goto L_08B63950;
      }
      goto L_08B63934;
    }
L_08B63934:
    ctx.gpr[3] = (2236u << 16u);
    goto L_08B63938;
L_08B63938:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(22992)));
    ctx.gpr[4] = (ctx.gpr[17] + 0u);
    ctx.gpr[31] = (0x08B63948u);
    ctx.gpr[5] = (ctx.gpr[21] + 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 44u, 0x08B6438Cu>(ctx, &aot_mem) && ctx.pc == 0x08B63948u) goto L_08B63948;
    return;
L_08B63948:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08B638CC;
L_08B63950:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(22992)));
    ctx.gpr[31] = (0x08B6395Cu);
    ctx.gpr[4] = (ctx.gpr[17] + 0u);
    goto L_08B63B70;
L_08B6395C:
    ctx.gpr[3] = (2236u << 16u);
    goto L_08B63938;
L_08B63964:
    if (ctx.gpr[10] == 0u) {
    ctx.gpr[3] = (2236u << 16u);
        goto L_08B63938;
    }
    goto L_08B6396C;
L_08B6396C:
    ctx.gpr[2] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(22992)));
    ctx.gpr[31] = (0x08B6397Cu);
    ctx.gpr[4] = (ctx.gpr[17] + 0u);
    goto L_08B63E1C;
L_08B6397C:
    ctx.gpr[3] = (2236u << 16u);
    goto L_08B63938;
L_08B63984:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    if (ctx.gpr[11] == 0u) {
    ctx.gpr[3] = (2236u << 16u);
        goto L_08B63938;
    }
    goto L_08B63990;
L_08B63990:
    ctx.gpr[12] = (2236u << 16u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(22992)));
    ctx.gpr[4] = (0u + 0u);
    goto L_08B6399C;
L_08B6399C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[13] = (ctx.gpr[4] < static_cast<std::uint32_t>(112) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[13] != 0u;
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B6399C;
      }
      goto L_08B639B0;
    }
L_08B639B0:
    ctx.gpr[18] = (ctx.gpr[19] + ctx.gpr[23]);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[14] = (ctx.gpr[15] & 256u);
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[25] = (2236u << 16u);
      if (branch_taken) {
          goto L_08B63A10;
      }
      goto L_08B639C4;
    }
L_08B639C4:
    ctx.gpr[22] = (2236u << 16u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(22988)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[17] + 0u);
    jump_target = ctx.gpr[2];
    ctx.gpr[31] = (0x08B639E0u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(16));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B639E0u) goto L_08B639E0;
    return;
L_08B639E0:
    if (ctx.gpr[2] != 0u) {
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(28), 0u);
        goto L_08B639E8;
    }
    goto L_08B639E8;
L_08B639E8:
    ctx.gpr[24] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(22988)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[24] + static_cast<std::uint32_t>(22992)));
    ctx.gpr[22] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[22] + static_cast<std::uint32_t>(21812));
    ctx.gpr[6] = (ctx.gpr[19] + ctx.gpr[30]);
    ctx.gpr[31] = (0x08B63A08u);
    ctx.gpr[7] = (ctx.gpr[19] + ctx.gpr[18]);
    goto L_08B63A38;
L_08B63A08:
    ctx.gpr[3] = (2236u << 16u);
    goto L_08B63938;
L_08B63A10:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(22992)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[17] + 0u);
    jump_target = ctx.gpr[22];
    ctx.gpr[31] = (0x08B63A28u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(112));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B63A28u) goto L_08B63A28;
    return;
L_08B63A28:
    if (ctx.gpr[2] != 0u) {
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(28), 0u);
        goto L_08B63934;
    }
    goto L_08B63A30;
L_08B63A30:
    ctx.gpr[3] = (2236u << 16u);
    goto L_08B63938;
L_08B63A38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[15] = (ctx.gpr[5] + 0u);
    ctx.gpr[10] = (2233u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[2] = (ctx.gpr[10] + static_cast<std::uint32_t>(-23672));
    ctx.gpr[18] = (ctx.gpr[6] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[19] = (ctx.gpr[7] + 0u);
    ctx.gpr[12] = (0u + static_cast<std::uint32_t>(2));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[15] + static_cast<std::uint32_t>(1)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 4u));
    ctx.gpr[8] = (ctx.gpr[9] + ctx.gpr[2]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(7));
    ctx.gpr[5] = (ctx.gpr[3] & 15u);
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(5))))));
    ctx.gpr[13] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[6];
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(7));
      if (branch_taken) {
          goto L_08B63B54;
      }
      goto L_08B63A94;
    }
L_08B63A94:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(14));
    ctx.gpr[16] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[4] + 0u);
    ctx.gpr[24] = (ctx.gpr[5] + static_cast<std::uint32_t>(10));
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(32767));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(13));
    goto L_08B63AAC;
L_08B63AAC:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[10])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[7] = (ctx.gpr[15] + ctx.gpr[12]);
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(32767));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-32768));
    ctx.gpr[5] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[9])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[13])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.gpr[3] << 28u);
    ctx.gpr[3] = ((ctx.gpr[3] & ~0x0000000Fu) | ((0u & 0x0000000Fu) << 0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> (ctx.gpr[24] & 31u)));
    ctx.gpr[4] = (ctx.gpr[3] << (ctx.gpr[16] & 31u));
    ctx.gpr[10] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[10] + ctx.gpr[5]);
    ctx.gpr[10] = (ctx.gpr[2] + ctx.gpr[3]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 6u));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[9])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[25]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[2] != 0u) ctx.gpr[5] = (ctx.gpr[6]);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[5]) < -32768 ? 1u : 0u);
    if (ctx.gpr[10] != 0u) ctx.gpr[5] = (ctx.gpr[7]);
    ctx.gpr[3] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[13])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2));
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.lo);
    ctx.gpr[2] = (ctx.gpr[9] + ctx.gpr[3]);
    ctx.gpr[9] = (ctx.gpr[4] + ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 6u));
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[25]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[3] != 0u) ctx.gpr[4] = (ctx.gpr[6]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[4]) < -32768 ? 1u : 0u);
    if (ctx.gpr[9] != 0u) ctx.gpr[4] = (ctx.gpr[7]);
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[10] = (ctx.gpr[5] + 0u);
    ctx.gpr[9] = (ctx.gpr[4] + 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[11]) >= 0;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B63AAC;
      }
      goto L_08B63B48;
    }
L_08B63B48:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[3] = (ctx.gpr[17] + 0u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08B63B54;
L_08B63B54:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B63B70:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[7] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[8] = (ctx.lo);
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(21760));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[2]);
    ctx.gpr[10] = (ctx.gpr[5] + 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (0u + 0u);
    goto L_08B63BA8;
L_08B63BA8:
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[3] < static_cast<std::uint32_t>(112) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63BA8;
      }
      goto L_08B63BBC;
    }
L_08B63BBC:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[11] = (ctx.gpr[4] + static_cast<std::uint32_t>(21760));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[12] + ctx.gpr[11]);
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[9];
    ctx.gpr[13] = (static_cast<std::int32_t>(ctx.gpr[3]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B63D78;
      }
      goto L_08B63BE0;
    }
L_08B63BE0:
    { const bool branch_taken = ctx.gpr[13] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B63CE8;
      }
      goto L_08B63BE8;
    }
L_08B63BE8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(2));
    if (ctx.gpr[3] == ctx.gpr[4]) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08B63C08;
    }
    goto L_08B63BF4;
L_08B63BF4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08B63BF8;
L_08B63BF8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B63C08:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[3]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B63BF8;
      }
      goto L_08B63C14;
    }
L_08B63C14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[11] != 0u) {
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(28), 0u);
        goto L_08B63CE0;
    }
    goto L_08B63C28;
L_08B63C28:
    ctx.gpr[11] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(22988)));
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[6] = (0u + 0u);
    goto L_08B63C38;
L_08B63C38:
    ctx.gpr[13] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.gpr[6] < static_cast<std::uint32_t>(16) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[13]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[12] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63C38;
      }
      goto L_08B63C54;
    }
L_08B63C54:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(76));
    goto L_08B63C58;
L_08B63C58:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[7] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[7] + static_cast<std::uint32_t>(21808));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(22988)));
    ctx.gpr[2] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[16] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[10] + 0u);
    ctx.gpr[7] = (ctx.gpr[16] + ctx.gpr[2]);
    ctx.gpr[31] = (0x08B63C80u);
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[17]);
    goto L_08B63A38;
L_08B63C80:
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(3));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[10];
    ctx.gpr[14] = (0u + static_cast<std::uint32_t>(6));
      if (branch_taken) {
          goto L_08B63CC4;
      }
      goto L_08B63C8C;
    }
L_08B63C8C:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[14];
    ctx.gpr[12] = (ctx.gpr[17] + static_cast<std::uint32_t>(-48));
      if (branch_taken) {
          goto L_08B63CA8;
      }
      goto L_08B63C94;
    }
L_08B63C94:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[12]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[11] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[11]);
    goto L_08B63BF4;
L_08B63CA8:
    ctx.gpr[24] = (ctx.gpr[17] + static_cast<std::uint32_t>(-48));
    ctx.gpr[15] = (ctx.gpr[16] + ctx.gpr[24]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[15] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[15] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    goto L_08B63BF4;
L_08B63CC4:
    ctx.gpr[3] = (ctx.gpr[17] + static_cast<std::uint32_t>(-48));
    ctx.gpr[25] = (ctx.gpr[16] + ctx.gpr[3]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(32)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[25] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[25] + static_cast<std::uint32_t>(32), ctx.gpr[9]);
    goto L_08B63BF4;
L_08B63CE0:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(32), 0u);
    goto L_08B63BF4;
L_08B63CE8:
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B63BF8;
      }
      goto L_08B63CF0;
    }
L_08B63CF0:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (ctx.gpr[9] + static_cast<std::uint32_t>(16));
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[15]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    if (ctx.gpr[14] != 0u) {
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(28), 0u);
        goto L_08B63CE0;
    }
    goto L_08B63D08;
L_08B63D08:
    ctx.gpr[11] = (2236u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(22988)));
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (0u + 0u);
    goto L_08B63D18;
L_08B63D18:
    ctx.gpr[24] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[8] < static_cast<std::uint32_t>(16) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[24]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63D18;
      }
      goto L_08B63D34;
    }
L_08B63D34:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[2])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(21760));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(22988)));
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(52));
    ctx.gpr[11] = (ctx.gpr[7] + static_cast<std::uint32_t>(48));
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[25] = (ctx.gpr[3] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(32)));
    ctx.gpr[7] = (ctx.gpr[3] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[10] + 0u);
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[25] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    ctx.gpr[31] = (0x08B63D70u);
    ctx.gpr[6] = (ctx.gpr[3] + ctx.gpr[11]);
    goto L_08B63A38;
L_08B63D70:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08B63BF8;
L_08B63D78:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[3]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[12] != 0u;
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B63BF8;
      }
      goto L_08B63D88;
    }
L_08B63D88:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    ctx.gpr[13] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[13]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(76));
      if (branch_taken) {
          goto L_08B63DD0;
      }
      goto L_08B63D9C;
    }
L_08B63D9C:
    ctx.gpr[11] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(22988)));
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (0u + 0u);
    goto L_08B63DAC;
L_08B63DAC:
    ctx.gpr[15] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (ctx.gpr[6] < static_cast<std::uint32_t>(16) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[15]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63DAC;
      }
      goto L_08B63DC8;
    }
L_08B63DC8:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(76));
    goto L_08B63C58;
L_08B63DD0:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[9])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[25] = (ctx.gpr[4] + static_cast<std::uint32_t>(21760));
    ctx.gpr[11] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(22988)));
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[24] = (ctx.lo);
    ctx.gpr[17] = (ctx.gpr[24] + ctx.gpr[25]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[16]);
    goto L_08B63DF8;
L_08B63DF8:
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[6] < static_cast<std::uint32_t>(16) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63DF8;
      }
      goto L_08B63E14;
    }
L_08B63E14:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(76));
    goto L_08B63C58;
L_08B63E1C:
    ctx.gpr[8] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[10] = (2236u << 16u);
    ctx.gpr[6] = (ctx.gpr[10] + static_cast<std::uint32_t>(21760));
    ctx.gpr[11] = (ctx.gpr[5] + 0u);
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[3] + ctx.gpr[6]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (ctx.gpr[3] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B63FFC;
      }
      goto L_08B63E4C;
    }
L_08B63E4C:
    ctx.gpr[5] = (ctx.gpr[3] & 512u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08B63F38;
      }
      goto L_08B63E58;
    }
L_08B63E58:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[13] = (ctx.gpr[5] + static_cast<std::uint32_t>(56));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[13]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[11] + 0u);
      if (branch_taken) {
          goto L_08B63EB8;
      }
      goto L_08B63E70;
    }
L_08B63E70:
    ctx.gpr[4] = (ctx.gpr[12] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[11] + 0u);
    goto L_08B63E78;
L_08B63E78:
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (ctx.gpr[6] < static_cast<std::uint32_t>(56) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63E78;
      }
      goto L_08B63E94;
    }
L_08B63E94:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(76));
    goto L_08B63E98;
L_08B63E98:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[14] = (ctx.gpr[10] + static_cast<std::uint32_t>(21760));
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[2] = (ctx.gpr[6] + ctx.gpr[14]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(32)));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(56));
    goto L_08B63EB0;
L_08B63EB0:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(32), ctx.gpr[3]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B63EB8:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (ctx.gpr[6] < static_cast<std::uint32_t>(112) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63EB8;
      }
      goto L_08B63ECC;
    }
L_08B63ECC:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[10] + static_cast<std::uint32_t>(21760));
    ctx.gpr[5] = (ctx.gpr[11] + 0u);
    ctx.gpr[7] = (0u + 0u);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[25] = (ctx.gpr[6] + ctx.gpr[2]);
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(32)));
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[15] - ctx.gpr[24]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (ctx.gpr[12] + ctx.gpr[24]);
      if (branch_taken) {
          goto L_08B63F18;
      }
      goto L_08B63EFC;
    }
L_08B63EFC:
    ctx.gpr[13] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[7] < ctx.gpr[4] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[13]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63EFC;
      }
      goto L_08B63F18;
    }
L_08B63F18:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(76));
    goto L_08B63F1C;
L_08B63F1C:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[12] = (ctx.gpr[10] + static_cast<std::uint32_t>(21760));
    ctx.gpr[11] = (ctx.lo);
    ctx.gpr[10] = (ctx.gpr[11] + ctx.gpr[12]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(28), 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(32), 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B63F38:
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[15] = (ctx.gpr[5] + static_cast<std::uint32_t>(112));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[14]) < static_cast<std::int32_t>(ctx.gpr[15]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[11] + 0u);
      if (branch_taken) {
          goto L_08B63F94;
      }
      goto L_08B63F50;
    }
L_08B63F50:
    ctx.gpr[4] = (ctx.gpr[12] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[11] + 0u);
    goto L_08B63F58;
L_08B63F58:
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (ctx.gpr[6] < static_cast<std::uint32_t>(112) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63F58;
      }
      goto L_08B63F74;
    }
L_08B63F74:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(76));
    goto L_08B63F78;
L_08B63F78:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[24] = (ctx.gpr[10] + static_cast<std::uint32_t>(21760));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[2] = (ctx.gpr[5] + ctx.gpr[24]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(32)));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(112));
    goto L_08B63EB0;
L_08B63F94:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[25] = (ctx.gpr[6] < static_cast<std::uint32_t>(112) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[25] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63F94;
      }
      goto L_08B63FA8;
    }
L_08B63FA8:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[10] + static_cast<std::uint32_t>(21760));
    ctx.gpr[5] = (ctx.gpr[11] + 0u);
    ctx.gpr[7] = (0u + 0u);
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[3] + ctx.gpr[2]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(32)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[9] - ctx.gpr[13]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (ctx.gpr[12] + ctx.gpr[13]);
      if (branch_taken) {
          goto L_08B63F18;
      }
      goto L_08B63FD8;
    }
L_08B63FD8:
    ctx.gpr[15] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (ctx.gpr[7] < ctx.gpr[4] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[15]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B63FD8;
      }
      goto L_08B63FF4;
    }
L_08B63FF4:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(76));
    goto L_08B63F1C;
L_08B63FFC:
    ctx.gpr[24] = (ctx.gpr[3] & 512u);
    ctx.pc = 0x08B64000u; return;
}

void recomp_unit_0215(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0215_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_215(Runtime &runtime) {
    runtime.register_generated_unit(215u, 0x08B60000u, 16384u, &recomp_unit_0215, &recomp_unit_0215_entry);
    runtime.register_function(0x08B60000u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60004u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60014u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60034u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60058u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6006Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60084u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60090u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B600B8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B600C0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B600C8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B600E0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B600F8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60104u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60118u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60138u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60140u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60154u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6016Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60174u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6017Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60184u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6018Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B601ACu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B601B8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B601C4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B601DCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B601E4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60204u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60210u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60230u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60268u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B602C0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B602CCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6030Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60310u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6031Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6032Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6033Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60364u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6037Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6038Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B603ACu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B603BCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B603CCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B603E0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60410u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60430u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6044Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60454u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6047Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60488u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60494u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B604A0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B604C4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B604CCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B604F0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6050Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6052Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60564u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6056Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60578u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60584u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60594u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B605B0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B605B4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B605C8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B605D0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B605D8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B605F0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B605F8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6061Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60630u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6064Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60664u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6067Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B606A4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B606CCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B606F4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60710u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6071Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6072Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60740u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60748u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6075Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60778u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B607B0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B607BCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B607C8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B607D0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B607E4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6083Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60844u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60890u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B608A4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B608E0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B608F4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6094Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60954u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B609A0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B609BCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B609C8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B609D8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B609E4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B609FCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60A08u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60A10u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60A28u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60A30u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60A34u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60A44u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60A54u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60A60u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60A80u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60A8Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60A94u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60A98u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60AB4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60AC4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60ADCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60AE8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60AF4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60B00u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60B0Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60B18u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60B24u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60B30u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60B3Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60B44u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60B4Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60B80u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60B8Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60BA0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60BB8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60BC8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60BD0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60BDCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60BECu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60BF8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60C0Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60C18u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60C40u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60C44u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60C50u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60C58u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60C68u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60C74u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60C80u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60C84u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60C90u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60C9Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60CB0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60CE4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60CF8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60D08u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60D0Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60D14u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60D1Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60D2Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60D3Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60D6Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60D80u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60D8Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60DA0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60DC4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60E08u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60E2Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60E34u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60E40u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60E48u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60E50u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60E5Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60E68u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60E74u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60EE0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60EE8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60EF8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60F04u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60F0Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60F14u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60F20u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60F24u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60F2Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60F34u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60F3Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60F54u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60F58u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60F60u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60F6Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60F90u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60F98u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60FA4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60FACu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60FD4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60FDCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60FE4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60FECu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B60FF8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61000u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61010u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6101Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61028u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6105Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61088u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61094u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B610E4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B610FCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61124u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6114Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61154u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6115Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61164u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61180u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61198u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B611A8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B611BCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B611D0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61200u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61214u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61220u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61230u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6123Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61264u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61278u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61290u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61298u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B612A0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B612A8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61310u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61318u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61320u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61344u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61358u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61368u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61374u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61378u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61388u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61394u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B613B8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B613CCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B613D4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B613DCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B613E4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61408u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61428u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61434u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6144Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61468u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61490u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B614ACu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B614C0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B614E8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B614F8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61504u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6150Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61510u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61520u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61548u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61558u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61564u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6156Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61570u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61588u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61590u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B615A0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B615ACu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B615C0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B615DCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61604u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61614u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61624u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6164Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6165Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61668u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61670u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61674u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61684u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B616ACu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B616BCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B616C8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B616D4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61704u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61734u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61744u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61750u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61758u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6175Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6176Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61794u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B617A4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B617B0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B617B8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B617BCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B617C8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B617D8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B617F4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61810u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61838u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61850u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6188Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B618B4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B618C4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B618D0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B618D8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B618DCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B618ECu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61914u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61924u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61930u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61938u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6193Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61958u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61974u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6197Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B619A8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B619B4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B619CCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B619E8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61A10u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61A2Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61A40u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61A64u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61A74u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61A84u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61A88u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61A98u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61ABCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61ACCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61ADCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61AE0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61AE8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61AF0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61AF8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61B18u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61B20u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61B30u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61B3Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61B50u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61B6Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61B94u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61BA0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61BB0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61BD4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61BE4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61BF4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61BF8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61C08u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61C2Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61C3Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61C4Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61C54u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61C80u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61CB0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61CC0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61CD0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61CD4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61CE4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61D08u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61D18u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61D28u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61D30u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61D3Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61D50u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61D68u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61D84u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61DACu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61DC4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61DDCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61DE4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61E18u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61E48u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61E58u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61E64u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61E6Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61E70u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61E80u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61EA8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61EB8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61EC4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61ECCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61ED0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61EF0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61F08u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61F18u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61F20u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61F40u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61F58u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61F80u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61F8Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61FA8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61FB8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61FC4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61FCCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61FE0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61FE8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61FF0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B61FF8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62004u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6200Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62050u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62058u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6207Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62088u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62090u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6209Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B620C4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B620CCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B620D4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B620E0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62108u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6210Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62110u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6211Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6212Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6213Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62144u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62154u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62180u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62188u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6218Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62190u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B621D8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B621E0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B621E8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B621ECu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62204u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62248u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62250u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62258u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62260u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62284u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B622ACu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B622B4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B622C4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B622D4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62308u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62314u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62324u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6232Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6233Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62370u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6237Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62398u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B623A0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B623B0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B623F4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62400u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62414u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62424u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62430u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62440u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62444u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62458u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62460u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62480u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62488u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62498u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6249Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B624B4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B624BCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B624C8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62528u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62530u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62534u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62554u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6255Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62560u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B625C4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B625E0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62604u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6261Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62624u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62638u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62644u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62664u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6267Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62694u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62698u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B626ACu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B626B4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B626D0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B626DCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B626E0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B626ECu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B626F8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62700u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62704u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62710u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62718u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62728u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6275Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62768u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6277Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6278Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B627A4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B627B0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B627BCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B627C0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B627C8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B627D8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B627E0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B627FCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62804u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62814u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62838u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62840u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62850u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62858u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62860u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62864u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6287Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B628ACu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B628C4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B628D4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B628DCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B628F8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62904u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62908u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62914u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6291Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62924u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6292Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6294Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62980u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6298Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62998u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B629A8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B629C4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B629CCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B629D4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B629D8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B629E0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B629ECu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B629F8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62A00u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62A20u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62A28u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62A58u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62A60u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62A78u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62A84u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62AA8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62ABCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62AC4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62AD0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62AE0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62AECu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62AF8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62B08u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62B24u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62B30u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62B38u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62B44u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62B48u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62B58u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62B7Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62B90u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62B9Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62BC4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62BD0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62BF4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62C3Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62C48u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62C6Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62C74u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62C98u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62CA0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62CB0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62CB4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62CBCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62CC4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62CD0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62CECu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62CF4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62CFCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62D08u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62D14u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62D38u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62D44u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62D64u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62D78u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62D7Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62DD8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62DE4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62DF0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62DFCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62E0Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62E20u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62E28u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62E40u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62E44u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62E48u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62E50u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62E6Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62E74u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62E7Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62E98u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62EA4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62EB8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62EC4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62ECCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62ED8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62EDCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62F04u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62F10u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62F18u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62F24u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62F28u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62F3Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62F44u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62F54u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62F70u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62F74u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62F78u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62F80u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62F90u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62FA8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62FB4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62FBCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62FD8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B62FE4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63010u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6301Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63020u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63028u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63054u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63060u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6307Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63080u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6308Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63098u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B630CCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B630D8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B630F4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63100u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63110u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63120u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63124u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6312Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63134u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63140u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63150u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63158u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63164u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63170u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63178u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63184u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63188u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63190u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63198u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B631A0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B631A4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B631B0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B631C4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B631DCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B631F0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63204u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6320Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63210u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63218u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63220u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63228u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63238u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6323Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63240u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63248u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63258u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6325Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63264u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6327Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63288u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6328Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B632D8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B632E4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B632F0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B632F8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63308u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6331Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63320u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63330u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63334u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63338u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63348u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63350u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63358u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63360u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6337Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63384u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63388u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63390u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6339Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B633A0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B633A8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B633B4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B633C0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B633C8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B633F4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63420u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63434u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63440u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63454u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6346Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6347Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63490u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6349Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B634ACu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B634B4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B634C4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B634CCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B634D8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B634F8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63500u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63508u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6350Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63514u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63520u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63528u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63530u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63538u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63560u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63570u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6358Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63594u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63598u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B635A8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B635C8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B635D8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B635F4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B635FCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63600u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63610u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63638u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63644u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63654u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6365Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63664u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6367Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63738u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63778u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63788u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63798u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B637A0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B637B0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B637BCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B637C4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B637D4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B637E8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B637F4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63804u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6380Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63840u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63848u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63850u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6388Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B638A0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B638BCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B638C8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B638CCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B638DCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63910u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6391Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63928u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63934u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63938u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63948u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63950u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6395Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63964u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6396Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6397Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63984u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63990u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B6399Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B639B0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B639C4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B639E0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B639E8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63A08u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63A10u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63A28u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63A30u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63A38u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63A94u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63AACu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63B48u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63B54u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63B70u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63BA8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63BBCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63BE0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63BE8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63BF4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63BF8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63C08u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63C14u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63C28u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63C38u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63C54u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63C58u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63C80u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63C8Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63C94u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63CA8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63CC4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63CE0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63CE8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63CF0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63D08u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63D18u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63D34u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63D70u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63D78u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63D88u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63D9Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63DACu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63DC8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63DD0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63DF8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63E14u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63E1Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63E4Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63E58u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63E70u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63E78u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63E94u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63E98u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63EB0u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63EB8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63ECCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63EFCu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63F18u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63F1Cu, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63F38u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63F50u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63F58u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63F74u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63F78u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63F94u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63FA8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63FD8u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63FF4u, &recomp_unit_0215, "recomp_unit_0215");
    runtime.register_function(0x08B63FFCu, &recomp_unit_0215, "recomp_unit_0215");
}
} // namespace psprecomp
