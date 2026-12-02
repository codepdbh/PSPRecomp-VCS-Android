#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0084[4090] = {
    1, 0, 0, 0, 2, 0, 3, 0, 0, 0, 4, 0, 0, 5, 0, 0, 0, 0, 6, 0, 0, 7, 0, 0, 8, 0, 9, 0, 0, 10, 0, 0,
    0, 0, 11, 0, 0, 0, 12, 0, 13, 14, 0, 15, 0, 0, 0, 16, 0, 0, 17, 0, 0, 0, 0, 18, 0, 0, 0, 19, 0, 20, 21, 0,
    0, 0, 22, 0, 23, 0, 24, 0, 0, 25, 0, 0, 0, 26, 0, 27, 28, 0, 29, 30, 0, 31, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 33, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 0, 0, 35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    36, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 0, 0, 0, 38, 0, 39, 0, 0, 40, 0, 0, 0, 0, 0, 41, 0, 42, 0, 0, 0,
    43, 44, 0, 0, 45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 47, 0,
    0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49,
    0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 51, 0, 0, 52, 0, 53, 0, 0, 0, 0, 0, 54, 0, 55, 0, 0, 0, 0, 0, 56, 0, 57,
    0, 58, 0, 0, 0, 59, 0, 60, 0, 61, 0, 0, 62, 0, 63, 0, 64, 0, 0, 65, 0, 0, 66, 0, 67, 0, 68, 0, 69, 0, 0, 0,
    70, 0, 0, 71, 72, 73, 0, 74, 0, 0, 75, 0, 76, 0, 77, 0, 78, 0, 79, 0, 0, 0, 0, 0, 80, 0, 0, 0, 81, 0, 0, 82,
    83, 84, 0, 85, 0, 0, 86, 0, 87, 0, 0, 0, 88, 0, 0, 89, 90, 91, 0, 92, 0, 0, 93, 0, 0, 94, 0, 95, 0, 96, 0, 0,
    97, 98, 0, 0, 99, 0, 100, 101, 0, 0, 102, 0, 103, 0, 104, 0, 105, 0, 106, 0, 107, 0, 0, 108, 0, 109, 0, 0, 0, 110, 0, 0,
    111, 112, 113, 0, 114, 0, 0, 115, 0, 116, 0, 0, 0, 0, 0, 0, 0, 117, 0, 0, 0, 0, 0, 0, 0, 0, 118, 0, 0, 0, 0, 119,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 0, 121, 0, 122, 123, 0, 0, 0, 0, 0, 124, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 125, 0, 0, 0, 0, 0, 126, 127, 0, 0, 0, 0, 128, 0, 0, 129, 0, 130, 0, 0, 0, 131, 0, 0, 0, 0, 0, 132, 0, 0,
    0, 133, 0, 0, 134, 0, 0, 0, 135, 0, 0, 0, 0, 0, 136, 0, 0, 0, 137, 0, 138, 0, 0, 0, 139, 0, 140, 0, 141, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 0, 0, 0, 144, 0, 0, 0, 0, 0, 145, 0, 0,
    0, 0, 0, 146, 0, 0, 0, 0, 0, 147, 0, 0, 0, 0, 0, 0, 0, 0, 148, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 149, 0, 150, 0, 0, 0, 0, 0, 0, 151, 0, 0, 0, 0, 0, 0, 152, 0, 0,
    0, 0, 0, 153, 0, 0, 0, 0, 0, 0, 0, 0, 154, 0, 0, 0, 0, 0, 0, 0, 0, 155, 0, 0, 0, 0, 0, 156, 0, 157, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 158, 0, 159, 0, 0, 0, 0, 160, 0, 0, 0, 0, 0, 161, 0, 0, 162, 0, 163, 0, 0, 0, 164, 0, 0,
    0, 0, 0, 165, 0, 166, 167, 0, 0, 0, 0, 168, 0, 0, 0, 0, 0, 0, 0, 0, 169, 0, 170, 0, 0, 171, 172, 0, 0, 0, 0, 173,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 174, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 175, 0, 0, 0, 0, 176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 177, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 178, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 179, 0, 0, 180, 0, 181, 0, 0, 0, 0, 0, 0, 0, 0, 182, 0, 0, 0, 183, 0, 184, 0, 0, 0, 185, 0, 186, 0, 0, 0, 187,
    0, 188, 0, 0, 0, 189, 0, 190, 0, 0, 0, 191, 0, 192, 0, 0, 0, 193, 0, 194, 0, 195, 0, 0, 0, 0, 0, 0, 196, 197, 0, 198,
    0, 199, 0, 0, 0, 200, 0, 0, 0, 0, 201, 0, 0, 0, 0, 0, 0, 0, 0, 202, 0, 0, 0, 203, 0, 204, 0, 205, 0, 0, 0, 0,
    206, 0, 0, 0, 0, 207, 0, 208, 0, 0, 209, 0, 210, 0, 0, 0, 211, 0, 212, 213, 0, 0, 0, 214, 215, 0, 0, 216, 0, 217, 0, 0,
    0, 218, 219, 0, 0, 0, 0, 220, 0, 0, 0, 0, 0, 0, 221, 0, 0, 0, 222, 223, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224, 0, 0,
    0, 225, 226, 0, 227, 0, 0, 0, 228, 229, 0, 230, 0, 0, 231, 0, 0, 232, 233, 0, 234, 0, 0, 0, 235, 236, 0, 0, 237, 0, 238, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 239, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 241, 0, 242, 0, 243, 0, 0, 0, 0, 0,
    0, 0, 0, 244, 0, 0, 245, 0, 0, 0, 246, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 247, 0, 0, 0, 0, 0, 248, 0, 0, 0, 0, 0, 249, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 250, 0, 251, 0, 252, 0, 0, 0,
    253, 0, 0, 0, 0, 0, 254, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 0, 256, 0, 257, 0, 258, 0, 0, 0,
    0, 259, 0, 0, 0, 0, 0, 0, 0, 0, 260, 0, 261, 0, 0, 0, 0, 0, 262, 0, 263, 0, 0, 0, 0, 264, 0, 0, 265, 0, 266, 0,
    0, 0, 0, 0, 0, 0, 267, 0, 0, 0, 0, 0, 0, 268, 0, 0, 0, 0, 0, 0, 0, 0, 269, 0, 0, 270, 0, 271, 0, 272, 0, 0,
    0, 0, 273, 0, 0, 0, 0, 274, 0, 275, 276, 0, 0, 0, 0, 277, 0, 0, 0, 0, 0, 278, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 279, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 280, 0, 0, 0, 0, 0, 0, 281, 0, 0, 0, 0, 0, 0, 0, 282, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 283, 0, 0, 0, 0, 0, 0, 284, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 285, 0, 0, 0, 0, 0, 0, 0, 0, 286, 287, 0, 0, 288, 0, 0, 289, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 290, 0, 0, 291, 0, 0, 292, 293, 0, 294, 0, 0, 295, 0, 0, 0, 296, 0, 297, 0, 298, 0, 0, 299,
    0, 300, 0, 0, 0, 301, 0, 0, 0, 0, 0, 0, 0, 302, 0, 303, 0, 304, 0, 0, 0, 0, 0, 0, 305, 306, 0, 307, 0, 0, 0, 308,
    0, 309, 0, 310, 0, 0, 0, 0, 0, 0, 0, 0, 0, 311, 0, 0, 0, 0, 0, 312, 313, 0, 0, 0, 0, 314, 0, 0, 0, 315, 0, 316,
    0, 0, 0, 0, 317, 0, 318, 0, 0, 0, 319, 0, 0, 0, 0, 0, 0, 320, 0, 321, 0, 0, 322, 0, 323, 0, 0, 0, 0, 0, 0, 0,
    324, 0, 0, 0, 0, 0, 0, 325, 0, 0, 326, 0, 327, 0, 328, 0, 0, 0, 329, 330, 0, 0, 0, 0, 0, 0, 0, 0, 331, 0, 332, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 333, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 334, 0, 335, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 336, 0, 0, 337, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 338, 0, 0, 0, 0, 0, 0, 339, 0, 340, 0, 341, 0,
    342, 0, 0, 0, 0, 0, 0, 0, 0, 343, 0, 0, 344, 0, 0, 345, 0, 0, 346, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 347, 0, 348, 0, 349, 350, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 351, 0, 0, 0, 352, 0, 353, 0, 0, 0, 354, 0, 0, 0, 0, 0, 355, 0, 0, 0, 0, 0,
    0, 356, 357, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 358, 0, 0, 359, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 360, 0,
    0, 0, 0, 361, 0, 0, 362, 0, 363, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 364, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 365, 0, 0, 366, 0, 0, 0, 0, 0, 367, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 368, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 369, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 370, 0, 371, 0, 372, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 373, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 374, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 375, 0,
    376, 0, 0, 377, 0, 0, 0, 0, 0, 378, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 379, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 380, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    381, 0, 382, 0, 383, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 384, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 385, 0, 0, 0, 0, 0, 0, 386,
    0, 387, 0, 0, 0, 0, 0, 388, 0, 0, 0, 389, 0, 390, 0, 0, 0, 391, 0, 392, 0, 393, 0, 394, 0, 0, 0, 395, 0, 396, 0, 0,
    397, 0, 0, 0, 0, 0, 0, 398, 0, 0, 399, 0, 400, 0, 0, 401, 0, 402, 0, 403, 0, 404, 0, 0, 405, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 406, 0, 0, 0, 0, 0, 0, 0, 0, 407, 0, 0, 0, 408, 0, 0, 409, 0, 0, 410, 0, 411, 0, 0, 0, 0, 412, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 413, 0, 414, 0, 0, 0, 415, 0, 416, 0, 417, 0, 0, 0, 418, 0, 419, 420, 0, 421, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 422, 0, 423, 0, 424, 0, 0, 0, 425, 0, 426, 0, 427, 0, 0, 428, 0, 429, 0, 430, 0, 0, 0, 431, 0,
    0, 432, 0, 433, 0, 0, 0, 434, 0, 0, 0, 435, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 436, 0, 437, 0, 0,
    438, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 439, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 440, 0, 441, 0, 442,
    0, 0, 0, 0, 443, 0, 0, 444, 0, 445, 0, 0, 0, 0, 0, 446, 0, 447, 0, 0, 0, 0, 0, 448, 0, 449, 0, 0, 450, 451, 0, 0,
    0, 0, 0, 0, 0, 452, 0, 0, 0, 0, 0, 0, 453, 0, 0, 454, 0, 0, 455, 0, 456, 0, 457, 0, 0, 0, 0, 0, 458, 0, 0, 459,
    0, 460, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 461, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 462, 0, 0, 0, 463, 0, 0, 464, 0, 0, 465, 0, 466, 0, 0, 0, 0, 467, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 468,
    0, 0, 0, 0, 0, 0, 0, 0, 469, 0, 470, 0, 0, 0, 471, 0, 472, 0, 0, 473, 0, 0, 0, 474, 0, 0, 475, 0, 0, 0, 0, 476,
    477, 0, 478, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 479, 0, 0, 0, 480, 0, 481, 0, 0, 0, 0, 0, 0, 0, 0, 482, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 483, 0, 0, 484, 0, 485, 0, 486, 0, 0, 0, 0, 0, 487, 0, 488, 0, 489, 0, 0, 0, 0, 490, 491,
    0, 0, 0, 492, 0, 493, 0, 494, 0, 495, 0, 496, 0, 0, 0, 497, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 498, 0, 0, 0,
    0, 499, 0, 0, 0, 500, 0, 501, 0, 502, 0, 503, 0, 504, 0, 505, 0, 506, 0, 0, 507, 0, 0, 0, 508, 0, 0, 0, 0, 509, 0, 0,
    0, 0, 0, 0, 510, 0, 0, 511, 0, 512, 0, 513, 0, 514, 0, 0, 0, 0, 515, 0, 0, 0, 0, 0, 516, 0, 0, 0, 517, 0, 0, 0,
    518, 0, 519, 0, 0, 520, 0, 521, 0, 522, 0, 523, 0, 524, 0, 0, 0, 525, 0, 526, 0, 527, 0, 528, 0, 529, 0, 530, 0, 0, 531, 532,
    0, 0, 0, 0, 0, 0, 0, 533, 0, 0, 0, 0, 0, 534, 0, 0, 0, 535, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 536, 0, 0, 0,
    0, 537, 0, 538, 0, 539, 0, 0, 0, 0, 0, 540, 0, 0, 541, 0, 542, 0, 0, 0, 0, 0, 543, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 544, 0, 0, 0, 545, 0, 546, 547, 0, 0, 548, 0, 0, 549, 550, 551, 0, 552, 0, 0, 0, 0, 0, 0, 0, 0, 553, 0, 554, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 555, 0, 0, 0, 0, 556, 0, 0, 557, 0, 0, 558, 0, 0, 0, 559, 0, 560, 0, 561, 0, 0, 562, 0, 563,
    0, 564, 0, 0, 0, 0, 0, 565, 0, 0, 0, 0, 0, 566, 0, 0, 0, 0, 0, 567, 0, 0, 0, 0, 0, 568, 0, 0, 569, 570, 0, 0,
    0, 0, 571, 0, 0, 572, 0, 573, 0, 574, 0, 575, 0, 0, 576, 0, 577, 0, 0, 0, 0, 0, 578, 0, 0, 0, 0, 0, 0, 579, 0, 0,
    0, 0, 0, 580, 0, 0, 581, 0, 0, 582, 0, 0, 583, 0, 0, 0, 0, 0, 584, 0, 0, 585, 0, 0, 0, 0, 586, 0, 0, 587, 0, 0,
    0, 0, 588, 0, 0, 589, 0, 0, 0, 0, 590, 0, 0, 591, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 592, 0, 0, 0, 593, 0,
    594, 0, 0, 595, 0, 0, 0, 596, 0, 597, 0, 0, 0, 598, 0, 599, 0, 600, 0, 0, 0, 601, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 602, 0, 603, 0, 0, 604, 0, 605, 0, 606, 0, 607, 0, 608, 0, 609, 0, 0, 0, 0, 610, 0, 0, 611, 0, 0, 612, 0,
    0, 613, 0, 614, 0, 0, 0, 615, 616, 0, 617, 0, 0, 618, 0, 0, 0, 0, 0, 619, 620, 0, 0, 0, 0, 0, 0, 621, 0, 0, 0, 0,
    0, 0, 0, 622, 0, 0, 623, 0, 0, 0, 624, 0, 0, 0, 625, 0, 0, 0, 626, 0, 0, 0, 0, 0, 0, 0, 0, 0, 627, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 628, 0, 0, 0, 0, 0, 0, 0, 629, 0, 0, 630, 0, 0, 0, 631, 0, 0, 0, 632, 0, 0, 0, 633,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 634, 0, 0, 0, 0, 0, 635, 0, 0, 636, 0, 0, 637, 0, 0, 0, 0, 638, 0, 0, 639, 0, 640,
    0, 0, 0, 0, 0, 641, 0, 642, 0, 0, 0, 0, 0, 0, 0, 643, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 644,
    645, 0, 0, 646, 0, 0, 0, 647, 0, 648, 649, 0, 0, 0, 0, 0, 650, 0, 0, 0, 0, 0, 651, 0, 0, 0, 0, 0, 0, 0, 0, 652,
    0, 0, 0, 0, 0, 0, 0, 0, 653, 0, 0, 0, 654, 0, 0, 0, 0, 0, 0, 0, 655, 0, 0, 0, 0, 0, 656, 0, 0, 0, 0, 657,
    0, 0, 0, 658, 0, 0, 0, 0, 0, 659, 660, 0, 0, 0, 0, 661, 0, 0, 0, 0, 0, 662, 0, 0, 0, 0, 0, 0, 0, 663, 0, 664,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 665, 0, 0, 666, 667, 668, 0, 669, 0, 0, 670, 0, 0, 0, 0, 0, 0, 0, 0, 671, 0,
    672, 0, 0, 0, 673, 0, 674, 0, 675, 0, 676, 0, 0, 677, 0, 678, 0, 679, 0, 0, 680, 0, 681, 0, 682, 0, 0, 0, 683, 0, 684, 0,
    685, 0, 686, 0, 0, 687, 0, 688, 0, 689, 0, 0, 690, 691, 0, 0, 0, 0, 0, 692, 0, 0, 0, 0, 0, 0, 0, 0, 0, 693, 0, 0,
    694, 0, 695, 0, 696, 0, 697, 0, 0, 0, 0, 698, 0, 0, 699, 0, 0, 700, 0, 0, 701, 0, 702, 0, 0, 0, 703, 704, 0, 705, 0, 0,
    0, 706, 0, 707, 0, 708, 0, 0, 709, 0, 710, 0, 711, 0, 0, 0, 712, 0, 713, 0, 714, 0, 0, 715, 0, 716, 0, 717, 0, 718, 0, 719,
    0, 0, 0, 720, 0, 721, 0, 722, 0, 723, 0, 0, 724, 0, 725, 0, 726, 727, 0, 0, 0, 0, 0, 728, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 729, 0, 0, 0, 0, 0, 730, 0, 0, 0, 0, 0, 0, 731, 732, 0, 0, 0, 0, 0, 0, 0, 0, 733, 0,
    0, 734, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 735, 0, 0, 0, 0, 736, 0, 0, 737, 0, 738, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 739, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 740, 0, 741, 0, 0, 0, 742, 0,
    0, 0, 0, 743, 0, 744, 0, 0, 745, 0, 746, 0, 0, 747, 0, 0, 0, 0, 0, 0, 748, 0, 0, 0, 749, 0, 750, 0, 751, 0, 752, 753,
    0, 754, 0, 755, 0, 0, 0, 0, 756, 0, 0, 0, 0, 757, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 758, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 759, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 760, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 761, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 762, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 763, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 764, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 765, 0, 0, 766, 0, 0, 767, 0, 0, 0, 0, 768, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 769, 0, 0, 0,
    770, 0, 771, 0, 0, 0, 0, 0, 772, 0, 0, 0, 0, 773, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 774, 0, 0, 775, 0,
    0, 0, 0, 0, 776, 0, 0, 0, 777, 0, 0, 0, 0, 778, 779, 0, 0, 0, 0, 780, 0, 781, 0, 0, 0, 0, 0, 782, 0, 0, 0, 783,
    0, 0, 0, 784, 0, 0, 0, 0, 0, 785, 0, 0, 0, 0, 786, 0, 0, 787, 0, 788, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 789, 0, 0, 790, 0, 0, 0, 0, 791, 0, 792, 0, 0, 0, 0, 793, 0, 794, 0, 0, 0, 0, 0, 795, 0, 0, 0, 796, 0,
    0, 0, 0, 797, 0, 0, 0, 0, 0, 798, 0, 0, 0, 0, 0, 0, 0, 0, 799, 0, 0, 0, 0, 0, 0, 0, 800, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 801, 0, 0, 802, 0, 0, 0, 0, 0, 803, 0, 804, 0, 0, 0, 0, 0, 805, 0, 0, 806, 0, 807,
    0, 0, 0, 0, 0, 808, 0, 0, 0, 0, 0, 809, 0, 810, 0, 0, 811, 0, 0, 0, 0, 0, 812, 0, 813, 0, 0, 0, 0, 814, 0, 0,
    815, 816, 0, 0, 0, 0, 0, 0, 0, 0, 817, 0, 0, 818, 0, 819, 0, 0, 0, 0, 0, 820, 0, 0, 0, 0, 0, 821, 0, 822, 0, 0,
    0, 823, 0, 824, 0, 0, 0, 0, 825, 0, 0, 0, 0, 0, 0, 0, 826, 0, 0, 0, 0, 0, 0, 0, 827, 0, 0, 828, 0, 0, 0, 0,
    0, 0, 829, 830, 0, 831, 0, 0, 832, 0, 0, 0, 0, 833, 0, 0, 0, 0, 834, 835, 836, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 837, 0, 838, 0, 0, 0, 0, 0, 0, 839, 0, 0, 840,
};
void recomp_unit_0084_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08954004u;
        entry_id = (entry_delta < 16360u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0084[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08954004;
    case 2u: goto L_08954014;
    case 3u: goto L_0895401C;
    case 4u: goto L_0895402C;
    case 5u: goto L_08954038;
    case 6u: goto L_0895404C;
    case 7u: goto L_08954058;
    case 8u: goto L_08954064;
    case 9u: goto L_0895406C;
    case 10u: goto L_08954078;
    case 11u: goto L_0895408C;
    case 12u: goto L_0895409C;
    case 13u: goto L_089540A4;
    case 14u: goto L_089540A8;
    case 15u: goto L_089540B0;
    case 16u: goto L_089540C0;
    case 17u: goto L_089540CC;
    case 18u: goto L_089540E0;
    case 19u: goto L_089540F0;
    case 20u: goto L_089540F8;
    case 21u: goto L_089540FC;
    case 22u: goto L_0895410C;
    case 23u: goto L_08954114;
    case 24u: goto L_0895411C;
    case 25u: goto L_08954128;
    case 26u: goto L_08954138;
    case 27u: goto L_08954140;
    case 28u: goto L_08954144;
    case 29u: goto L_0895414C;
    case 30u: goto L_08954150;
    case 31u: goto L_08954158;
    case 32u: goto L_08954160;
    case 33u: goto L_08954198;
    case 34u: goto L_089541AC;
    case 35u: goto L_089541D0;
    case 36u: goto L_08954204;
    case 37u: goto L_08954224;
    case 38u: goto L_08954240;
    case 39u: goto L_08954248;
    case 40u: goto L_08954254;
    case 41u: goto L_0895426C;
    case 42u: goto L_08954274;
    case 43u: goto L_08954284;
    case 44u: goto L_08954288;
    case 45u: goto L_08954294;
    case 46u: goto L_089542CC;
    case 47u: goto L_089542FC;
    case 48u: goto L_0895430C;
    case 49u: goto L_08954380;
    case 50u: goto L_08954388;
    case 51u: goto L_089543AC;
    case 52u: goto L_089543B8;
    case 53u: goto L_089543C0;
    case 54u: goto L_089543D8;
    case 55u: goto L_089543E0;
    case 56u: goto L_089543F8;
    case 57u: goto L_08954400;
    case 58u: goto L_08954408;
    case 59u: goto L_08954418;
    case 60u: goto L_08954420;
    case 61u: goto L_08954428;
    case 62u: goto L_08954434;
    case 63u: goto L_0895443C;
    case 64u: goto L_08954444;
    case 65u: goto L_08954450;
    case 66u: goto L_0895445C;
    case 67u: goto L_08954464;
    case 68u: goto L_0895446C;
    case 69u: goto L_08954474;
    case 70u: goto L_08954484;
    case 71u: goto L_08954490;
    case 72u: goto L_08954494;
    case 73u: goto L_08954498;
    case 74u: goto L_089544A0;
    case 75u: goto L_089544AC;
    case 76u: goto L_089544B4;
    case 77u: goto L_089544BC;
    case 78u: goto L_089544C4;
    case 79u: goto L_089544CC;
    case 80u: goto L_089544E4;
    case 81u: goto L_089544F4;
    case 82u: goto L_08954500;
    case 83u: goto L_08954504;
    case 84u: goto L_08954508;
    case 85u: goto L_08954510;
    case 86u: goto L_0895451C;
    case 87u: goto L_08954524;
    case 88u: goto L_08954534;
    case 89u: goto L_08954540;
    case 90u: goto L_08954544;
    case 91u: goto L_08954548;
    case 92u: goto L_08954550;
    case 93u: goto L_0895455C;
    case 94u: goto L_08954568;
    case 95u: goto L_08954570;
    case 96u: goto L_08954578;
    case 97u: goto L_08954584;
    case 98u: goto L_08954588;
    case 99u: goto L_08954594;
    case 100u: goto L_0895459C;
    case 101u: goto L_089545A0;
    case 102u: goto L_089545AC;
    case 103u: goto L_089545B4;
    case 104u: goto L_089545BC;
    case 105u: goto L_089545C4;
    case 106u: goto L_089545CC;
    case 107u: goto L_089545D4;
    case 108u: goto L_089545E0;
    case 109u: goto L_089545E8;
    case 110u: goto L_089545F8;
    case 111u: goto L_08954604;
    case 112u: goto L_08954608;
    case 113u: goto L_0895460C;
    case 114u: goto L_08954614;
    case 115u: goto L_08954620;
    case 116u: goto L_08954628;
    case 117u: goto L_08954648;
    case 118u: goto L_0895466C;
    case 119u: goto L_08954680;
    case 120u: goto L_089546A8;
    case 121u: goto L_089546B0;
    case 122u: goto L_089546B8;
    case 123u: goto L_089546BC;
    case 124u: goto L_089546D4;
    case 125u: goto L_0895470C;
    case 126u: goto L_08954724;
    case 127u: goto L_08954728;
    case 128u: goto L_0895473C;
    case 129u: goto L_08954748;
    case 130u: goto L_08954750;
    case 131u: goto L_08954760;
    case 132u: goto L_08954778;
    case 133u: goto L_08954788;
    case 134u: goto L_08954794;
    case 135u: goto L_089547A4;
    case 136u: goto L_089547BC;
    case 137u: goto L_089547CC;
    case 138u: goto L_089547D4;
    case 139u: goto L_089547E4;
    case 140u: goto L_089547EC;
    case 141u: goto L_089547F4;
    case 142u: goto L_0895481C;
    case 143u: goto L_08954848;
    case 144u: goto L_08954860;
    case 145u: goto L_08954878;
    case 146u: goto L_08954890;
    case 147u: goto L_089548A8;
    case 148u: goto L_089548CC;
    case 149u: goto L_08954938;
    case 150u: goto L_08954940;
    case 151u: goto L_0895495C;
    case 152u: goto L_08954978;
    case 153u: goto L_08954990;
    case 154u: goto L_089549B4;
    case 155u: goto L_089549D8;
    case 156u: goto L_089549F0;
    case 157u: goto L_089549F8;
    case 158u: goto L_08954A20;
    case 159u: goto L_08954A28;
    case 160u: goto L_08954A3C;
    case 161u: goto L_08954A54;
    case 162u: goto L_08954A60;
    case 163u: goto L_08954A68;
    case 164u: goto L_08954A78;
    case 165u: goto L_08954A90;
    case 166u: goto L_08954A98;
    case 167u: goto L_08954A9C;
    case 168u: goto L_08954AB0;
    case 169u: goto L_08954AD4;
    case 170u: goto L_08954ADC;
    case 171u: goto L_08954AE8;
    case 172u: goto L_08954AEC;
    case 173u: goto L_08954B00;
    case 174u: goto L_08954B48;
    case 175u: goto L_08954B94;
    case 176u: goto L_08954BA8;
    case 177u: goto L_08954BE4;
    case 178u: goto L_08954C0C;
    case 179u: goto L_08954C88;
    case 180u: goto L_08954C94;
    case 181u: goto L_08954C9C;
    case 182u: goto L_08954CC0;
    case 183u: goto L_08954CD0;
    case 184u: goto L_08954CD8;
    case 185u: goto L_08954CE8;
    case 186u: goto L_08954CF0;
    case 187u: goto L_08954D00;
    case 188u: goto L_08954D08;
    case 189u: goto L_08954D18;
    case 190u: goto L_08954D20;
    case 191u: goto L_08954D30;
    case 192u: goto L_08954D38;
    case 193u: goto L_08954D48;
    case 194u: goto L_08954D50;
    case 195u: goto L_08954D58;
    case 196u: goto L_08954D74;
    case 197u: goto L_08954D78;
    case 198u: goto L_08954D80;
    case 199u: goto L_08954D88;
    case 200u: goto L_08954D98;
    case 201u: goto L_08954DAC;
    case 202u: goto L_08954DD0;
    case 203u: goto L_08954DE0;
    case 204u: goto L_08954DE8;
    case 205u: goto L_08954DF0;
    case 206u: goto L_08954E04;
    case 207u: goto L_08954E18;
    case 208u: goto L_08954E20;
    case 209u: goto L_08954E2C;
    case 210u: goto L_08954E34;
    case 211u: goto L_08954E44;
    case 212u: goto L_08954E4C;
    case 213u: goto L_08954E50;
    case 214u: goto L_08954E60;
    case 215u: goto L_08954E64;
    case 216u: goto L_08954E70;
    case 217u: goto L_08954E78;
    case 218u: goto L_08954E88;
    case 219u: goto L_08954E8C;
    case 220u: goto L_08954EA0;
    case 221u: goto L_08954EBC;
    case 222u: goto L_08954ECC;
    case 223u: goto L_08954ED0;
    case 224u: goto L_08954EF8;
    case 225u: goto L_08954F08;
    case 226u: goto L_08954F0C;
    case 227u: goto L_08954F14;
    case 228u: goto L_08954F24;
    case 229u: goto L_08954F28;
    case 230u: goto L_08954F30;
    case 231u: goto L_08954F3C;
    case 232u: goto L_08954F48;
    case 233u: goto L_08954F4C;
    case 234u: goto L_08954F54;
    case 235u: goto L_08954F64;
    case 236u: goto L_08954F68;
    case 237u: goto L_08954F74;
    case 238u: goto L_08954F7C;
    case 239u: goto L_08954FA8;
    case 240u: goto L_0895500C;
    case 241u: goto L_0895505C;
    case 242u: goto L_08955064;
    case 243u: goto L_0895506C;
    case 244u: goto L_08955090;
    case 245u: goto L_0895509C;
    case 246u: goto L_089550AC;
    case 247u: goto L_08955108;
    case 248u: goto L_08955120;
    case 249u: goto L_08955138;
    case 250u: goto L_08955164;
    case 251u: goto L_0895516C;
    case 252u: goto L_08955174;
    case 253u: goto L_08955184;
    case 254u: goto L_0895519C;
    case 255u: goto L_089551DC;
    case 256u: goto L_089551E4;
    case 257u: goto L_089551EC;
    case 258u: goto L_089551F4;
    case 259u: goto L_08955208;
    case 260u: goto L_0895522C;
    case 261u: goto L_08955234;
    case 262u: goto L_0895524C;
    case 263u: goto L_08955254;
    case 264u: goto L_08955268;
    case 265u: goto L_08955274;
    case 266u: goto L_0895527C;
    case 267u: goto L_0895529C;
    case 268u: goto L_089552B8;
    case 269u: goto L_089552DC;
    case 270u: goto L_089552E8;
    case 271u: goto L_089552F0;
    case 272u: goto L_089552F8;
    case 273u: goto L_0895530C;
    case 274u: goto L_08955320;
    case 275u: goto L_08955328;
    case 276u: goto L_0895532C;
    case 277u: goto L_08955340;
    case 278u: goto L_08955358;
    case 279u: goto L_08955388;
    case 280u: goto L_089553BC;
    case 281u: goto L_089553D8;
    case 282u: goto L_089553F8;
    case 283u: goto L_08955450;
    case 284u: goto L_0895546C;
    case 285u: goto L_08955498;
    case 286u: goto L_089554BC;
    case 287u: goto L_089554C0;
    case 288u: goto L_089554CC;
    case 289u: goto L_089554D8;
    case 290u: goto L_08955524;
    case 291u: goto L_08955530;
    case 292u: goto L_0895553C;
    case 293u: goto L_08955540;
    case 294u: goto L_08955548;
    case 295u: goto L_08955554;
    case 296u: goto L_08955564;
    case 297u: goto L_0895556C;
    case 298u: goto L_08955574;
    case 299u: goto L_08955580;
    case 300u: goto L_08955588;
    case 301u: goto L_08955598;
    case 302u: goto L_089555B8;
    case 303u: goto L_089555C0;
    case 304u: goto L_089555C8;
    case 305u: goto L_089555E4;
    case 306u: goto L_089555E8;
    case 307u: goto L_089555F0;
    case 308u: goto L_08955600;
    case 309u: goto L_08955608;
    case 310u: goto L_08955610;
    case 311u: goto L_08955638;
    case 312u: goto L_08955650;
    case 313u: goto L_08955654;
    case 314u: goto L_08955668;
    case 315u: goto L_08955678;
    case 316u: goto L_08955680;
    case 317u: goto L_08955694;
    case 318u: goto L_0895569C;
    case 319u: goto L_089556AC;
    case 320u: goto L_089556C8;
    case 321u: goto L_089556D0;
    case 322u: goto L_089556DC;
    case 323u: goto L_089556E4;
    case 324u: goto L_08955704;
    case 325u: goto L_08955720;
    case 326u: goto L_0895572C;
    case 327u: goto L_08955734;
    case 328u: goto L_0895573C;
    case 329u: goto L_0895574C;
    case 330u: goto L_08955750;
    case 331u: goto L_08955774;
    case 332u: goto L_0895577C;
    case 333u: goto L_089557AC;
    case 334u: goto L_089557D8;
    case 335u: goto L_089557E0;
    case 336u: goto L_08955818;
    case 337u: goto L_08955824;
    case 338u: goto L_08955850;
    case 339u: goto L_0895586C;
    case 340u: goto L_08955874;
    case 341u: goto L_0895587C;
    case 342u: goto L_08955884;
    case 343u: goto L_089558A8;
    case 344u: goto L_089558B4;
    case 345u: goto L_089558C0;
    case 346u: goto L_089558CC;
    case 347u: goto L_0895592C;
    case 348u: goto L_08955934;
    case 349u: goto L_0895593C;
    case 350u: goto L_08955940;
    case 351u: goto L_089559AC;
    case 352u: goto L_089559BC;
    case 353u: goto L_089559C4;
    case 354u: goto L_089559D4;
    case 355u: goto L_089559EC;
    case 356u: goto L_08955A08;
    case 357u: goto L_08955A0C;
    case 358u: goto L_08955A38;
    case 359u: goto L_08955A44;
    case 360u: goto L_08955A7C;
    case 361u: goto L_08955A90;
    case 362u: goto L_08955A9C;
    case 363u: goto L_08955AA4;
    case 364u: goto L_08955AEC;
    case 365u: goto L_08955B20;
    case 366u: goto L_08955B2C;
    case 367u: goto L_08955B44;
    case 368u: goto L_08955BA8;
    case 369u: goto L_08955BE8;
    case 370u: goto L_08955C28;
    case 371u: goto L_08955C30;
    case 372u: goto L_08955C38;
    case 373u: goto L_08955CB8;
    case 374u: goto L_08955D90;
    case 375u: goto L_08955DFC;
    case 376u: goto L_08955E04;
    case 377u: goto L_08955E10;
    case 378u: goto L_08955E28;
    case 379u: goto L_08955E8C;
    case 380u: goto L_08955EC8;
    case 381u: goto L_08955F04;
    case 382u: goto L_08955F0C;
    case 383u: goto L_08955F14;
    case 384u: goto L_08955F90;
    case 385u: goto L_08956064;
    case 386u: goto L_08956080;
    case 387u: goto L_08956088;
    case 388u: goto L_089560A0;
    case 389u: goto L_089560B0;
    case 390u: goto L_089560B8;
    case 391u: goto L_089560C8;
    case 392u: goto L_089560D0;
    case 393u: goto L_089560D8;
    case 394u: goto L_089560E0;
    case 395u: goto L_089560F0;
    case 396u: goto L_089560F8;
    case 397u: goto L_08956104;
    case 398u: goto L_08956120;
    case 399u: goto L_0895612C;
    case 400u: goto L_08956134;
    case 401u: goto L_08956140;
    case 402u: goto L_08956148;
    case 403u: goto L_08956150;
    case 404u: goto L_08956158;
    case 405u: goto L_08956164;
    case 406u: goto L_08956190;
    case 407u: goto L_089561B4;
    case 408u: goto L_089561C4;
    case 409u: goto L_089561D0;
    case 410u: goto L_089561DC;
    case 411u: goto L_089561E4;
    case 412u: goto L_089561F8;
    case 413u: goto L_08956228;
    case 414u: goto L_08956230;
    case 415u: goto L_08956240;
    case 416u: goto L_08956248;
    case 417u: goto L_08956250;
    case 418u: goto L_08956260;
    case 419u: goto L_08956268;
    case 420u: goto L_0895626C;
    case 421u: goto L_08956274;
    case 422u: goto L_089562A0;
    case 423u: goto L_089562A8;
    case 424u: goto L_089562B0;
    case 425u: goto L_089562C0;
    case 426u: goto L_089562C8;
    case 427u: goto L_089562D0;
    case 428u: goto L_089562DC;
    case 429u: goto L_089562E4;
    case 430u: goto L_089562EC;
    case 431u: goto L_089562FC;
    case 432u: goto L_08956308;
    case 433u: goto L_08956310;
    case 434u: goto L_08956320;
    case 435u: goto L_08956330;
    case 436u: goto L_08956370;
    case 437u: goto L_08956378;
    case 438u: goto L_08956384;
    case 439u: goto L_089563B8;
    case 440u: goto L_089563F0;
    case 441u: goto L_089563F8;
    case 442u: goto L_08956400;
    case 443u: goto L_08956414;
    case 444u: goto L_08956420;
    case 445u: goto L_08956428;
    case 446u: goto L_08956440;
    case 447u: goto L_08956448;
    case 448u: goto L_08956460;
    case 449u: goto L_08956468;
    case 450u: goto L_08956474;
    case 451u: goto L_08956478;
    case 452u: goto L_08956498;
    case 453u: goto L_089564B4;
    case 454u: goto L_089564C0;
    case 455u: goto L_089564CC;
    case 456u: goto L_089564D4;
    case 457u: goto L_089564DC;
    case 458u: goto L_089564F4;
    case 459u: goto L_08956500;
    case 460u: goto L_08956508;
    case 461u: goto L_08956534;
    case 462u: goto L_08956590;
    case 463u: goto L_089565A0;
    case 464u: goto L_089565AC;
    case 465u: goto L_089565B8;
    case 466u: goto L_089565C0;
    case 467u: goto L_089565D4;
    case 468u: goto L_08956600;
    case 469u: goto L_08956624;
    case 470u: goto L_0895662C;
    case 471u: goto L_0895663C;
    case 472u: goto L_08956644;
    case 473u: goto L_08956650;
    case 474u: goto L_08956660;
    case 475u: goto L_0895666C;
    case 476u: goto L_08956680;
    case 477u: goto L_08956684;
    case 478u: goto L_0895668C;
    case 479u: goto L_089566BC;
    case 480u: goto L_089566CC;
    case 481u: goto L_089566D4;
    case 482u: goto L_089566F8;
    case 483u: goto L_08956724;
    case 484u: goto L_08956730;
    case 485u: goto L_08956738;
    case 486u: goto L_08956740;
    case 487u: goto L_08956758;
    case 488u: goto L_08956760;
    case 489u: goto L_08956768;
    case 490u: goto L_0895677C;
    case 491u: goto L_08956780;
    case 492u: goto L_08956790;
    case 493u: goto L_08956798;
    case 494u: goto L_089567A0;
    case 495u: goto L_089567A8;
    case 496u: goto L_089567B0;
    case 497u: goto L_089567C0;
    case 498u: goto L_089567F4;
    case 499u: goto L_08956808;
    case 500u: goto L_08956818;
    case 501u: goto L_08956820;
    case 502u: goto L_08956828;
    case 503u: goto L_08956830;
    case 504u: goto L_08956838;
    case 505u: goto L_08956840;
    case 506u: goto L_08956848;
    case 507u: goto L_08956854;
    case 508u: goto L_08956864;
    case 509u: goto L_08956878;
    case 510u: goto L_08956894;
    case 511u: goto L_089568A0;
    case 512u: goto L_089568A8;
    case 513u: goto L_089568B0;
    case 514u: goto L_089568B8;
    case 515u: goto L_089568CC;
    case 516u: goto L_089568E4;
    case 517u: goto L_089568F4;
    case 518u: goto L_08956904;
    case 519u: goto L_0895690C;
    case 520u: goto L_08956918;
    case 521u: goto L_08956920;
    case 522u: goto L_08956928;
    case 523u: goto L_08956930;
    case 524u: goto L_08956938;
    case 525u: goto L_08956948;
    case 526u: goto L_08956950;
    case 527u: goto L_08956958;
    case 528u: goto L_08956960;
    case 529u: goto L_08956968;
    case 530u: goto L_08956970;
    case 531u: goto L_0895697C;
    case 532u: goto L_08956980;
    case 533u: goto L_089569A0;
    case 534u: goto L_089569B8;
    case 535u: goto L_089569C8;
    case 536u: goto L_089569F4;
    case 537u: goto L_08956A08;
    case 538u: goto L_08956A10;
    case 539u: goto L_08956A18;
    case 540u: goto L_08956A30;
    case 541u: goto L_08956A3C;
    case 542u: goto L_08956A44;
    case 543u: goto L_08956A5C;
    case 544u: goto L_08956A88;
    case 545u: goto L_08956A98;
    case 546u: goto L_08956AA0;
    case 547u: goto L_08956AA4;
    case 548u: goto L_08956AB0;
    case 549u: goto L_08956ABC;
    case 550u: goto L_08956AC0;
    case 551u: goto L_08956AC4;
    case 552u: goto L_08956ACC;
    case 553u: goto L_08956AF0;
    case 554u: goto L_08956AF8;
    case 555u: goto L_08956B20;
    case 556u: goto L_08956B34;
    case 557u: goto L_08956B40;
    case 558u: goto L_08956B4C;
    case 559u: goto L_08956B5C;
    case 560u: goto L_08956B64;
    case 561u: goto L_08956B6C;
    case 562u: goto L_08956B78;
    case 563u: goto L_08956B80;
    case 564u: goto L_08956B88;
    case 565u: goto L_08956BA0;
    case 566u: goto L_08956BB8;
    case 567u: goto L_08956BD0;
    case 568u: goto L_08956BE8;
    case 569u: goto L_08956BF4;
    case 570u: goto L_08956BF8;
    case 571u: goto L_08956C0C;
    case 572u: goto L_08956C18;
    case 573u: goto L_08956C20;
    case 574u: goto L_08956C28;
    case 575u: goto L_08956C30;
    case 576u: goto L_08956C3C;
    case 577u: goto L_08956C44;
    case 578u: goto L_08956C5C;
    case 579u: goto L_08956C78;
    case 580u: goto L_08956C90;
    case 581u: goto L_08956C9C;
    case 582u: goto L_08956CA8;
    case 583u: goto L_08956CB4;
    case 584u: goto L_08956CCC;
    case 585u: goto L_08956CD8;
    case 586u: goto L_08956CEC;
    case 587u: goto L_08956CF8;
    case 588u: goto L_08956D0C;
    case 589u: goto L_08956D18;
    case 590u: goto L_08956D2C;
    case 591u: goto L_08956D38;
    case 592u: goto L_08956D6C;
    case 593u: goto L_08956D7C;
    case 594u: goto L_08956D84;
    case 595u: goto L_08956D90;
    case 596u: goto L_08956DA0;
    case 597u: goto L_08956DA8;
    case 598u: goto L_08956DB8;
    case 599u: goto L_08956DC0;
    case 600u: goto L_08956DC8;
    case 601u: goto L_08956DD8;
    case 602u: goto L_08956E14;
    case 603u: goto L_08956E1C;
    case 604u: goto L_08956E28;
    case 605u: goto L_08956E30;
    case 606u: goto L_08956E38;
    case 607u: goto L_08956E40;
    case 608u: goto L_08956E48;
    case 609u: goto L_08956E50;
    case 610u: goto L_08956E64;
    case 611u: goto L_08956E70;
    case 612u: goto L_08956E7C;
    case 613u: goto L_08956E88;
    case 614u: goto L_08956E90;
    case 615u: goto L_08956EA0;
    case 616u: goto L_08956EA4;
    case 617u: goto L_08956EAC;
    case 618u: goto L_08956EB8;
    case 619u: goto L_08956ED0;
    case 620u: goto L_08956ED4;
    case 621u: goto L_08956EF0;
    case 622u: goto L_08956F10;
    case 623u: goto L_08956F1C;
    case 624u: goto L_08956F2C;
    case 625u: goto L_08956F3C;
    case 626u: goto L_08956F4C;
    case 627u: goto L_08956F74;
    case 628u: goto L_08956FA4;
    case 629u: goto L_08956FC4;
    case 630u: goto L_08956FD0;
    case 631u: goto L_08956FE0;
    case 632u: goto L_08956FF0;
    case 633u: goto L_08957000;
    case 634u: goto L_08957028;
    case 635u: goto L_08957040;
    case 636u: goto L_0895704C;
    case 637u: goto L_08957058;
    case 638u: goto L_0895706C;
    case 639u: goto L_08957078;
    case 640u: goto L_08957080;
    case 641u: goto L_08957098;
    case 642u: goto L_089570A0;
    case 643u: goto L_089570C0;
    case 644u: goto L_08957100;
    case 645u: goto L_08957104;
    case 646u: goto L_08957110;
    case 647u: goto L_08957120;
    case 648u: goto L_08957128;
    case 649u: goto L_0895712C;
    case 650u: goto L_08957144;
    case 651u: goto L_0895715C;
    case 652u: goto L_08957180;
    case 653u: goto L_089571A4;
    case 654u: goto L_089571B4;
    case 655u: goto L_089571D4;
    case 656u: goto L_089571EC;
    case 657u: goto L_08957200;
    case 658u: goto L_08957210;
    case 659u: goto L_08957228;
    case 660u: goto L_0895722C;
    case 661u: goto L_08957240;
    case 662u: goto L_08957258;
    case 663u: goto L_08957278;
    case 664u: goto L_08957280;
    case 665u: goto L_089572B0;
    case 666u: goto L_089572BC;
    case 667u: goto L_089572C0;
    case 668u: goto L_089572C4;
    case 669u: goto L_089572CC;
    case 670u: goto L_089572D8;
    case 671u: goto L_089572FC;
    case 672u: goto L_08957304;
    case 673u: goto L_08957314;
    case 674u: goto L_0895731C;
    case 675u: goto L_08957324;
    case 676u: goto L_0895732C;
    case 677u: goto L_08957338;
    case 678u: goto L_08957340;
    case 679u: goto L_08957348;
    case 680u: goto L_08957354;
    case 681u: goto L_0895735C;
    case 682u: goto L_08957364;
    case 683u: goto L_08957374;
    case 684u: goto L_0895737C;
    case 685u: goto L_08957384;
    case 686u: goto L_0895738C;
    case 687u: goto L_08957398;
    case 688u: goto L_089573A0;
    case 689u: goto L_089573A8;
    case 690u: goto L_089573B4;
    case 691u: goto L_089573B8;
    case 692u: goto L_089573D0;
    case 693u: goto L_089573F8;
    case 694u: goto L_08957404;
    case 695u: goto L_0895740C;
    case 696u: goto L_08957414;
    case 697u: goto L_0895741C;
    case 698u: goto L_08957430;
    case 699u: goto L_0895743C;
    case 700u: goto L_08957448;
    case 701u: goto L_08957454;
    case 702u: goto L_0895745C;
    case 703u: goto L_0895746C;
    case 704u: goto L_08957470;
    case 705u: goto L_08957478;
    case 706u: goto L_08957488;
    case 707u: goto L_08957490;
    case 708u: goto L_08957498;
    case 709u: goto L_089574A4;
    case 710u: goto L_089574AC;
    case 711u: goto L_089574B4;
    case 712u: goto L_089574C4;
    case 713u: goto L_089574CC;
    case 714u: goto L_089574D4;
    case 715u: goto L_089574E0;
    case 716u: goto L_089574E8;
    case 717u: goto L_089574F0;
    case 718u: goto L_089574F8;
    case 719u: goto L_08957500;
    case 720u: goto L_08957510;
    case 721u: goto L_08957518;
    case 722u: goto L_08957520;
    case 723u: goto L_08957528;
    case 724u: goto L_08957534;
    case 725u: goto L_0895753C;
    case 726u: goto L_08957544;
    case 727u: goto L_08957548;
    case 728u: goto L_08957560;
    case 729u: goto L_08957620;
    case 730u: goto L_08957638;
    case 731u: goto L_08957654;
    case 732u: goto L_08957658;
    case 733u: goto L_0895767C;
    case 734u: goto L_08957688;
    case 735u: goto L_089576C0;
    case 736u: goto L_089576D4;
    case 737u: goto L_089576E0;
    case 738u: goto L_089576E8;
    case 739u: goto L_08957730;
    case 740u: goto L_08957764;
    case 741u: goto L_0895776C;
    case 742u: goto L_0895777C;
    case 743u: goto L_08957790;
    case 744u: goto L_08957798;
    case 745u: goto L_089577A4;
    case 746u: goto L_089577AC;
    case 747u: goto L_089577B8;
    case 748u: goto L_089577D4;
    case 749u: goto L_089577E4;
    case 750u: goto L_089577EC;
    case 751u: goto L_089577F4;
    case 752u: goto L_089577FC;
    case 753u: goto L_08957800;
    case 754u: goto L_08957808;
    case 755u: goto L_08957810;
    case 756u: goto L_08957824;
    case 757u: goto L_08957838;
    case 758u: goto L_089578E8;
    case 759u: goto L_08957914;
    case 760u: goto L_08957940;
    case 761u: goto L_0895796C;
    case 762u: goto L_08957998;
    case 763u: goto L_089579C4;
    case 764u: goto L_089579F0;
    case 765u: goto L_08957A1C;
    case 766u: goto L_08957A28;
    case 767u: goto L_08957A34;
    case 768u: goto L_08957A48;
    case 769u: goto L_08957A74;
    case 770u: goto L_08957A84;
    case 771u: goto L_08957A8C;
    case 772u: goto L_08957AA4;
    case 773u: goto L_08957AB8;
    case 774u: goto L_08957AF0;
    case 775u: goto L_08957AFC;
    case 776u: goto L_08957B14;
    case 777u: goto L_08957B24;
    case 778u: goto L_08957B38;
    case 779u: goto L_08957B3C;
    case 780u: goto L_08957B50;
    case 781u: goto L_08957B58;
    case 782u: goto L_08957B70;
    case 783u: goto L_08957B80;
    case 784u: goto L_08957B90;
    case 785u: goto L_08957BA8;
    case 786u: goto L_08957BBC;
    case 787u: goto L_08957BC8;
    case 788u: goto L_08957BD0;
    case 789u: goto L_08957C10;
    case 790u: goto L_08957C1C;
    case 791u: goto L_08957C30;
    case 792u: goto L_08957C38;
    case 793u: goto L_08957C4C;
    case 794u: goto L_08957C54;
    case 795u: goto L_08957C6C;
    case 796u: goto L_08957C7C;
    case 797u: goto L_08957C90;
    case 798u: goto L_08957CA8;
    case 799u: goto L_08957CCC;
    case 800u: goto L_08957CEC;
    case 801u: goto L_08957D28;
    case 802u: goto L_08957D34;
    case 803u: goto L_08957D4C;
    case 804u: goto L_08957D54;
    case 805u: goto L_08957D6C;
    case 806u: goto L_08957D78;
    case 807u: goto L_08957D80;
    case 808u: goto L_08957D98;
    case 809u: goto L_08957DB0;
    case 810u: goto L_08957DB8;
    case 811u: goto L_08957DC4;
    case 812u: goto L_08957DDC;
    case 813u: goto L_08957DE4;
    case 814u: goto L_08957DF8;
    case 815u: goto L_08957E04;
    case 816u: goto L_08957E08;
    case 817u: goto L_08957E2C;
    case 818u: goto L_08957E38;
    case 819u: goto L_08957E40;
    case 820u: goto L_08957E58;
    case 821u: goto L_08957E70;
    case 822u: goto L_08957E78;
    case 823u: goto L_08957E88;
    case 824u: goto L_08957E90;
    case 825u: goto L_08957EA4;
    case 826u: goto L_08957EC4;
    case 827u: goto L_08957EE4;
    case 828u: goto L_08957EF0;
    case 829u: goto L_08957F0C;
    case 830u: goto L_08957F10;
    case 831u: goto L_08957F18;
    case 832u: goto L_08957F24;
    case 833u: goto L_08957F38;
    case 834u: goto L_08957F4C;
    case 835u: goto L_08957F50;
    case 836u: goto L_08957F54;
    case 837u: goto L_08957FB8;
    case 838u: goto L_08957FC0;
    case 839u: goto L_08957FDC;
    case 840u: goto L_08957FE8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08954004:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    goto L_08954014;
L_08954014:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 866u, 0x08953FE4u>(ctx, &aot_mem); return;
      }
      goto L_0895401C;
    }
L_0895401C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08954064;
      }
      goto L_0895402C;
    }
L_0895402C:
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954058;
      }
      goto L_08954038;
    }
L_08954038:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954058;
      }
      goto L_0895404C;
    }
L_0895404C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08954058;
L_08954058:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_089540A8;
      }
      goto L_08954064;
    }
L_08954064:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_089540A4;
      }
      goto L_0895406C;
    }
L_0895406C:
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
        goto L_0895409C;
    }
    goto L_08954078;
L_08954078:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
        goto L_0895409C;
    }
    goto L_0895408C;
L_0895408C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    goto L_0895409C;
L_0895409C:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_0895406C;
      }
      goto L_089540A4;
    }
L_089540A4:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_089540A8;
L_089540A8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089540FC;
      }
      goto L_089540B0;
    }
L_089540B0:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_089540FC;
      }
      goto L_089540C0;
    }
L_089540C0:
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_089540F0;
    }
    goto L_089540CC;
L_089540CC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        goto L_089540F0;
    }
    goto L_089540E0;
L_089540E0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    goto L_089540F0;
L_089540F0:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089540C0;
      }
      goto L_089540F8;
    }
L_089540F8:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_089540FC;
L_089540FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[20];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08954150;
      }
      goto L_0895410C;
    }
L_0895410C:
    if (ctx.gpr[21] == 0u) {
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
        goto L_08954144;
    }
    goto L_08954114;
L_08954114:
    if (ctx.gpr[21] == 0u) {
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
        goto L_08954144;
    }
    goto L_0895411C;
L_0895411C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
        goto L_08954144;
    }
    goto L_08954128;
L_08954128:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08954140;
      }
      goto L_08954138;
    }
L_08954138:
    ctx.gpr[31] = (0x08954140u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08954140u) goto L_08954140;
    return;
L_08954140:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
    goto L_08954144;
L_08954144:
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_0895410C;
      }
      goto L_0895414C;
    }
L_0895414C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08954150;
L_08954150:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954160;
      }
      goto L_08954158;
    }
L_08954158:
    ctx.gpr[31] = (0x08954160u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08954160u) goto L_08954160;
    return;
L_08954160:
    ctx.gpr[4] = (ctx.gpr[17] << 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08954198:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08954248;
      }
      goto L_089541AC;
    }
L_089541AC:
    ctx.gpr[5] = (71u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12144));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (71u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    ctx.gpr[31] = (0x089541D0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12144));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x089541D0u) goto L_089541D0;
    return;
L_089541D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (59u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24576));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(536), ctx.gpr[5]);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[5] = (0u | 512u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08954204u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-8080));
    ctx.pc = 0x08B738A4u;
    return;
L_08954204:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-17776));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(616), ctx.gpr[2]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08954224u);
    ctx.gpr[8] = (0u | 0u);
    ctx.pc = 0x08B737FCu;
    return;
L_08954224:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(620), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(30192));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(301)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08954248;
      }
      goto L_08954240;
    }
L_08954240:
    ctx.gpr[31] = (0x08954248u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 343u, 0x089B9DF4u>(ctx, &aot_mem) && ctx.pc == 0x08954248u) goto L_08954248;
    return;
L_08954248:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08954254:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0895426Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_089568CC;
L_0895426C:
    ctx.gpr[31] = (0x08954274u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089571B4;
L_08954274:
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(1040));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1440));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08954294;
      }
      goto L_08954284;
    }
L_08954284:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08954288;
L_08954288:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[6] != ctx.gpr[4]) {
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
        goto L_08954288;
    }
    goto L_08954294;
L_08954294:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(580)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(588)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(604), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1476), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1480), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089542CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7684)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_0895430C;
      }
      goto L_089542FC;
    }
L_089542FC:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0895430Cu);
    ctx.gpr[6] = (0u | 0u);
    goto L_08957CEC;
L_0895430C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (50426u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[4] = (15383u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 23157u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (50454u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[15] - ctx.fpr[13];
    ctx.gpr[4] = (15363u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4719u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(604)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08954388;
      }
      goto L_08954380;
    }
L_08954380:
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    goto L_08954388;
L_08954388:
    ctx.gpr[5] = (0u | 3u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[17]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[19] = (ctx.lo);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[18]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[20] = (ctx.lo);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_089543B8;
      }
      goto L_089543AC;
    }
L_089543AC:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < 36 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[17] << 3u);
      if (branch_taken) {
          goto L_089543C0;
      }
      goto L_089543B8;
    }
L_089543B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08954400;
      }
      goto L_089543C0;
    }
L_089543C0:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[18] - ctx.gpr[5]);
    if (static_cast<std::int32_t>(ctx.gpr[5]) >= 0) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_089543E0;
    }
    goto L_089543D8;
L_089543D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08954400;
      }
      goto L_089543E0;
    }
L_089543E0:
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08954400;
      }
      goto L_089543F8;
    }
L_089543F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08954400;
      }
      goto L_08954400;
    }
L_08954400:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954420;
      }
      goto L_08954408;
    }
L_08954408:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(588)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[18];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08954428;
      }
      goto L_08954418;
    }
L_08954418:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0895443C;
      }
      goto L_08954420;
    }
L_08954420:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08954628;
      }
      goto L_08954428;
    }
L_08954428:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0895443C;
      }
      goto L_08954434;
    }
L_08954434:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_0895443C;
L_0895443C:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895446C;
      }
      goto L_08954444;
    }
L_08954444:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_0895446C;
      }
      goto L_08954450;
    }
L_08954450:
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0895445Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_089573D0;
L_0895445C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895446C;
      }
      goto L_08954464;
    }
L_08954464:
    ctx.gpr[31] = (0x0895446Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 8u, 0x089580ACu>(ctx, &aot_mem) && ctx.pc == 0x0895446Cu) goto L_0895446C;
    return;
L_0895446C:
    ctx.gpr[31] = (0x08954474u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089569C8;
L_08954474:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(580)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[18];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08954494;
      }
      goto L_08954484;
    }
L_08954484:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08954498;
      }
      goto L_08954490;
    }
L_08954490:
    ctx.gpr[5] = (0u | 1u);
    goto L_08954494;
L_08954494:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08954498;
L_08954498:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089544AC;
      }
      goto L_089544A0;
    }
L_089544A0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089544C4;
      }
      goto L_089544AC;
    }
L_089544AC:
    ctx.gpr[31] = (0x089544B4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954AB0;
L_089544B4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089544CC;
      }
      goto L_089544BC;
    }
L_089544BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08954584;
      }
      goto L_089544C4;
    }
L_089544C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08954628;
      }
      goto L_089544CC;
    }
L_089544CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954524;
      }
      goto L_089544E4;
    }
L_089544E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[20];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08954504;
      }
      goto L_089544F4;
    }
L_089544F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08954508;
      }
      goto L_08954500;
    }
L_08954500:
    ctx.gpr[5] = (0u | 1u);
    goto L_08954504;
L_08954504:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08954508;
L_08954508:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08954568;
      }
      goto L_08954510;
    }
L_08954510:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0895451Cu);
    ctx.gpr[5] = (0u | 0u);
    goto L_089568CC;
L_0895451C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08954568;
      }
      goto L_08954524;
    }
L_08954524:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[18];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08954544;
      }
      goto L_08954534;
    }
L_08954534:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08954548;
      }
      goto L_08954540;
    }
L_08954540:
    ctx.gpr[5] = (0u | 1u);
    goto L_08954544;
L_08954544:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08954548;
L_08954548:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895455C;
      }
      goto L_08954550;
    }
L_08954550:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08954568;
      }
      goto L_0895455C;
    }
L_0895455C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08954568u);
    ctx.gpr[5] = (0u | 0u);
    goto L_089568CC;
L_08954568:
    ctx.gpr[31] = (0x08954570u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954AB0;
L_08954570:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08954584;
      }
      goto L_08954578;
    }
L_08954578:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08954584u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08956AF8;
L_08954584:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954588;
L_08954588:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08954594u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08957280;
L_08954594:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089545E8;
      }
      goto L_0895459C;
    }
L_0895459C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089545A0;
L_089545A0:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089545ACu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_089561F8;
L_089545AC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089545C4;
      }
      goto L_089545B4;
    }
L_089545B4:
    ctx.gpr[31] = (0x089545BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954D58;
L_089545BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089545A0;
      }
      goto L_089545C4;
    }
L_089545C4:
    ctx.gpr[31] = (0x089545CCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954AB0;
L_089545CC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089545E0;
      }
      goto L_089545D4;
    }
L_089545D4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089545E0u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08956AF8;
L_089545E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08954588;
      }
      goto L_089545E8;
    }
L_089545E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[18];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08954608;
      }
      goto L_089545F8;
    }
L_089545F8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0895460C;
      }
      goto L_08954604;
    }
L_08954604:
    ctx.gpr[5] = (0u | 1u);
    goto L_08954608;
L_08954608:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_0895460C;
L_0895460C:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954620;
      }
      goto L_08954614;
    }
L_08954614:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(588)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(588), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(596), ctx.gpr[5]);
    goto L_08954620;
L_08954620:
    ctx.gpr[31] = (0x08954628u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 8u, 0x089580ACu>(ctx, &aot_mem) && ctx.pc == 0x08954628u) goto L_08954628;
    return;
L_08954628:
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
L_08954648:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x0895466Cu);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    goto L_08957764;
L_0895466C:
    ctx.gpr[4] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1040)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089546B8;
      }
      goto L_08954680;
    }
L_08954680:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1040), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(596)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(588)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(580)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x089546A8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_089556D0;
L_089546A8:
    ctx.gpr[31] = (0x089546B0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08957764;
L_089546B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089546BC;
      }
      goto L_089546B8;
    }
L_089546B8:
    ctx.gpr[2] = (0u | 0u);
    goto L_089546BC;
L_089546BC:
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
L_089546D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x0895470Cu);
    ctx.gpr[19] = (0u | 0u);
    goto L_08957764;
L_0895470C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(688)));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[22] = (0u | 1u);
      if (branch_taken) {
          goto L_089547E4;
      }
      goto L_08954724;
    }
L_08954724:
    ctx.gpr[21] = (0u | 0u);
    goto L_08954728;
L_08954728:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(692)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[21]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_089547D4;
      }
      goto L_0895473C;
    }
L_0895473C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_089547CC;
      }
      goto L_08954748;
    }
L_08954748:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08954788;
      }
      goto L_08954750;
    }
L_08954750:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08954760u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08954648;
L_08954760:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(692)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08954778u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 216u, 0x08A3CFC0u>(ctx, &aot_mem) && ctx.pc == 0x08954778u) goto L_08954778;
    return;
L_08954778:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (ctx.gpr[22] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(688)));
      if (branch_taken) {
          goto L_089547D4;
      }
      goto L_08954788;
    }
L_08954788:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089547D4;
      }
      goto L_08954794;
    }
L_08954794:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089547A4u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_08954648;
L_089547A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(692)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x089547BCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 216u, 0x08A3CFC0u>(ctx, &aot_mem) && ctx.pc == 0x089547BCu) goto L_089547BC;
    return;
L_089547BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (ctx.gpr[22] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(688)));
      if (branch_taken) {
          goto L_089547D4;
      }
      goto L_089547CC;
    }
L_089547CC:
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_089547EC;
      }
      goto L_089547D4;
    }
L_089547D4:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08954728;
      }
      goto L_089547E4;
    }
L_089547E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089547F4;
      }
      goto L_089547EC;
    }
L_089547EC:
    ctx.gpr[31] = (0x089547F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08957764;
L_089547F4:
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
L_0895481C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08954848u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    goto L_08957764;
L_08954848:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(688)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089548A8;
      }
      goto L_08954860;
    }
L_08954860:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(692)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954890;
      }
      goto L_08954878;
    }
L_08954878:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(692)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089548CC;
      }
      goto L_08954890;
    }
L_08954890:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08954860;
      }
      goto L_089548A8;
    }
L_089548A8:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08954940;
      }
      goto L_089548CC;
    }
L_089548CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(692)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08954938u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 839u, 0x08953C8Cu>(ctx, &aot_mem) && ctx.pc == 0x08954938u) goto L_08954938;
    return;
L_08954938:
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    goto L_08954940;
L_08954940:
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
L_0895495C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08954978u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    goto L_08957764;
L_08954978:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(688)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089549F0;
      }
      goto L_08954990;
    }
L_08954990:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(692)));
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089549D8;
      }
      goto L_089549B4;
    }
L_089549B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(692)));
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089549F8;
      }
      goto L_089549D8;
    }
L_089549D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08954990;
      }
      goto L_089549F0;
    }
L_089549F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08954A28;
      }
      goto L_089549F8;
    }
L_089549F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(692)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15968)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08954A20u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 9u, 0x08B6C064u>(ctx, &aot_mem) && ctx.pc == 0x08954A20u) goto L_08954A20;
    return;
L_08954A20:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08954A28;
      }
      goto L_08954A28;
    }
L_08954A28:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08954A3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08954A54u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08957764;
L_08954A54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(608)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954A68;
      }
      goto L_08954A60;
    }
L_08954A60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08954A9C;
      }
      goto L_08954A68;
    }
L_08954A68:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08954A78u);
    ctx.gpr[5] = (0u | 1u);
    goto L_089568CC;
L_08954A78:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(612), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(580)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08954A90u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    goto L_089561F8;
L_08954A90:
    ctx.gpr[31] = (0x08954A98u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08957764;
L_08954A98:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08954A9C;
L_08954A9C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08954AB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(616)));
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08954AD4u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B73864u;
    return;
L_08954AD4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08954AEC;
      }
      goto L_08954ADC;
    }
L_08954ADC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(628)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08954AEC;
      }
      goto L_08954AE8;
    }
L_08954AE8:
    ctx.gpr[4] = (0u | 1u);
    goto L_08954AEC;
L_08954AEC:
    ctx.gpr[2] = (ctx.gpr[4] & 255u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08954B00:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-240));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(580)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[31] = (0x08954B48u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 849u, 0x08953D40u>(ctx, &aot_mem) && ctx.pc == 0x08954B48u) goto L_08954B48;
    return;
L_08954B48:
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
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
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7776));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(30512));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-56));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4));
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1464), ctx.gpr[5]);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08954B94u);
    ctx.gpr[6] = (0u | 56u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 498u, 0x088DF9D0u>(ctx, &aot_mem) && ctx.pc == 0x08954B94u) goto L_08954B94;
    return;
L_08954B94:
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2368));
    ctx.gpr[31] = (0x08954BA8u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 912u, 0x0885F828u>(ctx, &aot_mem) && ctx.pc == 0x08954BA8u) goto L_08954BA8;
    return;
L_08954BA8:
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08954BE4u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08954BE4u) goto L_08954BE4;
    return;
L_08954BE4:
    ctx.gpr[4] = (15360u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 61u);
    ctx.gpr[31] = (0x08954C0Cu);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 856u, 0x08953E68u>(ctx, &aot_mem) && ctx.pc == 0x08954C0Cu) goto L_08954C0C;
    return;
L_08954C0C:
    ctx.gpr[4] = (2816u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1464)));
    ctx.gpr[5] = (ctx.gpr[4] >> 8u);
    ctx.gpr[6] = (15u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[6] = (4096u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30512)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    ctx.gpr[6] = (256u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[6] = (2560u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954C9C;
      }
      goto L_08954C88;
    }
L_08954C88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954C9C;
      }
      goto L_08954C94;
    }
L_08954C94:
    ctx.gpr[31] = (0x08954C9Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08954C9Cu) goto L_08954C9C;
    return;
L_08954C9C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08954CC0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(580)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954CD8;
      }
      goto L_08954CD0;
    }
L_08954CD0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    goto L_08954CD8;
L_08954CD8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(588)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954CF0;
      }
      goto L_08954CE8;
    }
L_08954CE8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    goto L_08954CF0;
L_08954CF0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(596)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954D08;
      }
      goto L_08954D00;
    }
L_08954D00:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    goto L_08954D08;
L_08954D08:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(584)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954D20;
      }
      goto L_08954D18;
    }
L_08954D18:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    goto L_08954D20;
L_08954D20:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(592)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954D38;
      }
      goto L_08954D30;
    }
L_08954D30:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    goto L_08954D38;
L_08954D38:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(600)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954D50;
      }
      goto L_08954D48;
    }
L_08954D48:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08954D50;
L_08954D50:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08954D58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08954D74u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 855u, 0x08A0789Cu>(ctx, &aot_mem) && ctx.pc == 0x08954D74u) goto L_08954D74;
    return;
L_08954D74:
    ctx.gpr[17] = (0u | 0u);
    goto L_08954D78;
L_08954D78:
    ctx.gpr[31] = (0x08954D80u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954CC0;
L_08954D80:
    ctx.gpr[31] = (0x08954D88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954DAC;
L_08954D88:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08954D78;
      }
      goto L_08954D98;
    }
L_08954D98:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08954DAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(608)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08954DE8;
      }
      goto L_08954DD0;
    }
L_08954DD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1444)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1448)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08954DF0;
      }
      goto L_08954DE0;
    }
L_08954DE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08954E8C;
      }
      goto L_08954DE8;
    }
L_08954DE8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08954EA0;
      }
      goto L_08954DF0;
    }
L_08954DF0:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1440)));
    ctx.gpr[17] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (ctx.gpr[19] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08954E50;
      }
      goto L_08954E04;
    }
L_08954E04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1460)));
    ctx.gpr[18] = (ctx.gpr[5] << 2u);
    ctx.gpr[18] = (ctx.gpr[19] + ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08954E4C;
      }
      goto L_08954E18;
    }
L_08954E18:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(30192));
    goto L_08954E20;
L_08954E20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08954E34;
      }
      goto L_08954E2C;
    }
L_08954E2C:
    ctx.gpr[31] = (0x08954E34u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08954E34u) goto L_08954E34;
    return;
L_08954E34:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08954E20;
      }
      goto L_08954E44;
    }
L_08954E44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1448)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1440)));
    goto L_08954E4C;
L_08954E4C:
    ctx.gpr[17] = (ctx.gpr[19] | 0u);
    goto L_08954E50;
L_08954E50:
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[19];
    ctx.gpr[18] = (2236u << 16u);
      if (branch_taken) {
          goto L_08954E8C;
      }
      goto L_08954E60;
    }
L_08954E60:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(30192));
    goto L_08954E64;
L_08954E64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08954E78;
      }
      goto L_08954E70;
    }
L_08954E70:
    ctx.gpr[31] = (0x08954E78u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08954E78u) goto L_08954E78;
    return;
L_08954E78:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08954E64;
      }
      goto L_08954E88;
    }
L_08954E88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1448)));
    goto L_08954E8C;
L_08954E8C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1452)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1444), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1456)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1448), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1452), ctx.gpr[4]);
    goto L_08954EA0;
L_08954EA0:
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
L_08954EBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(712)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(716)));
      if (branch_taken) {
          goto L_08954F30;
      }
      goto L_08954ECC;
    }
L_08954ECC:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 1u));
    goto L_08954ED0;
L_08954ED0:
    ctx.gpr[8] = (ctx.gpr[8] >> 31u);
    ctx.gpr[10] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 1u));
    ctx.gpr[8] = (ctx.gpr[10] << 4u);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(12)));
    if (ctx.gpr[8] != ctx.gpr[5]) {
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
        goto L_08954F0C;
    }
    goto L_08954EF8;
L_08954EF8:
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(28)));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[11]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] != 0u;
    // nop
      if (branch_taken) {
          goto L_08954F14;
      }
      goto L_08954F08;
    }
L_08954F08:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    goto L_08954F0C;
L_08954F0C:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08954F24;
      }
      goto L_08954F14;
    }
L_08954F14:
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[10]);
    ctx.gpr[4] = (ctx.gpr[9] + static_cast<std::uint32_t>(48));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08954F28;
      }
      goto L_08954F24;
    }
L_08954F24:
    ctx.gpr[7] = (ctx.gpr[10] | 0u);
    goto L_08954F28;
L_08954F28:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) > 0;
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 1u));
      if (branch_taken) {
          goto L_08954ED0;
      }
      goto L_08954F30;
    }
L_08954F30:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08954F4C;
      }
      goto L_08954F3C;
    }
L_08954F3C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08954F4C;
      }
      goto L_08954F48;
    }
L_08954F48:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    goto L_08954F4C;
L_08954F4C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08954F54:
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(11748));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(11764));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08954F74;
      }
      goto L_08954F64;
    }
L_08954F64:
    aot_mem.aot_store16(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    goto L_08954F68;
L_08954F68:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(2));
    if (ctx.gpr[7] != ctx.gpr[5]) {
    aot_mem.aot_store16(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
        goto L_08954F68;
    }
    goto L_08954F74;
L_08954F74:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8144), 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08954F7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8144)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < 300 ? 1u : 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08955064;
      }
      goto L_08954FA8;
    }
L_08954FA8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8144)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[18] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(8148));
    ctx.gpr[6] = (2236u << 16u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(30512));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-4));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-56));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[4] = (14848u << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(7776));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0895500Cu);
    ctx.gpr[8] = (0u | 59u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 578u, 0x0895BDDCu>(ctx, &aot_mem) && ctx.pc == 0x0895500Cu) goto L_0895500C;
    return;
L_0895500C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (2816u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(29)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(11748))))));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(8144));
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(29)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[17] + ctx.gpr[6]);
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(11748), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(29)));
    ctx.gpr[6] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0895506C;
      }
      goto L_0895505C;
    }
L_0895505C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955090;
      }
      goto L_08955064;
    }
L_08955064:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955108;
      }
      goto L_0895506C;
    }
L_0895506C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<27u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<27u, 3u>(vfpu_d); }
    ctx.execute_vfpu_vdot_ct<0u, 27u, 27u, 3u>();
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.vfpu_scalar_bits_ct<0u>());
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955108;
      }
      goto L_08955090;
    }
L_08955090:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(30)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08955108;
      }
      goto L_0895509C;
    }
L_0895509C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8144)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 300 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08955108;
      }
      goto L_089550AC;
    }
L_089550AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8144)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8148));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(30)));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(11762))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<27u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<27u, 3u>(vfpu_d); }
    ctx.execute_vfpu_vdot_ct<0u, 27u, 27u, 3u>();
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.vfpu_scalar_bits_ct<0u>());
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(11762), static_cast<std::uint16_t>(ctx.gpr[5]));
    goto L_08955108;
L_08955108:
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
L_08955120:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08955138u);
    ctx.gpr[5] = (0u | 1u);
    goto L_089568CC;
L_08955138:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895516C;
      }
      goto L_08955164;
    }
L_08955164:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955174;
      }
      goto L_0895516C;
    }
L_0895516C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08955174;
L_08955174:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08955184:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0895519Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_089568CC;
L_0895519C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(580)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(584)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(588)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(592)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089551F4;
      }
      goto L_089551DC;
    }
L_089551DC:
    ctx.gpr[31] = (0x089551E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956F4C;
L_089551E4:
    ctx.gpr[31] = (0x089551ECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089569C8;
L_089551EC:
    ctx.gpr[31] = (0x089551F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956FA4;
L_089551F4:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08955208:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x0895522Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089569C8;
L_0895522C:
    ctx.gpr[31] = (0x08955234u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954D58;
L_08955234:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(300)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (2236u << 16u);
      if (branch_taken) {
          goto L_0895529C;
      }
      goto L_0895524C;
    }
L_0895524C:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30192));
    goto L_08955254;
L_08955254:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
        goto L_0895527C;
    }
    goto L_08955268;
L_08955268:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08955274u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08955274u) goto L_08955274;
    return;
L_08955274:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_0895527C;
L_0895527C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(300)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08955254;
      }
      goto L_0895529C;
    }
L_0895529C:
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
L_089552B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089552F0;
      }
      goto L_089552DC;
    }
L_089552DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(692)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089552F8;
      }
      goto L_089552E8;
    }
L_089552E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955340;
      }
      goto L_089552F0;
    }
L_089552F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955340;
      }
      goto L_089552F8;
    }
L_089552F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(688)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08955340;
      }
      goto L_0895530C;
    }
L_0895530C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(692)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895532C;
      }
      goto L_08955320;
    }
L_08955320:
    ctx.gpr[31] = (0x08955328u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 219u, 0x08A3D014u>(ctx, &aot_mem) && ctx.pc == 0x08955328u) goto L_08955328;
    return;
L_08955328:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    goto L_0895532C;
L_0895532C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(688)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_0895530C;
      }
      goto L_08955340;
    }
L_08955340:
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
L_08955358:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1456)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1440)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1456)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1460)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1456), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08955388:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), 0u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(184)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(176), 0u);
    ctx.gpr[5] = (ctx.gpr[7] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(184), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(192), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(193), static_cast<std::uint8_t>(0u));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089553BC:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089553D8:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089553F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26324));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(40));
    ctx.gpr[7] = (2197u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (0u | 160u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08955450u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(21464));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08955450u) goto L_08955450;
    return;
L_08955450:
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(520));
    ctx.gpr[7] = (2197u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (0u | 20u);
    ctx.gpr[31] = (0x0895546Cu);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(21436));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x0895546Cu) goto L_0895546C;
    return;
L_0895546C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(604), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(608), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(612), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (2197u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(628), 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1488));
    ctx.gpr[5] = (0u | 32u);
    ctx.gpr[6] = (0u | 208u);
    ctx.gpr[31] = (0x08955498u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(21384));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08955498u) goto L_08955498;
    return;
L_08955498:
    ctx.gpr[4] = (0u | 8192u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1460), ctx.gpr[4]);
    ctx.gpr[20] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1040));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(1440));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(30192));
      if (branch_taken) {
          goto L_089554CC;
      }
      goto L_089554BC;
    }
L_089554BC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_089554C0;
L_089554C0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[4] != ctx.gpr[6]) {
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
        goto L_089554C0;
    }
    goto L_089554CC;
L_089554CC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1036), 0u);
    ctx.gpr[31] = (0x089554D8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954F54;
L_089554D8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(580), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(200));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(588), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(360));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(596), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(584), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(540));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(592), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(560));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(600), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17824)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17820)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08955524u);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08955524u) goto L_08955524;
    return;
L_08955524:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08955540;
      }
      goto L_08955530;
    }
L_08955530:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0895553Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 10u, 0x08B6C080u>(ctx, &aot_mem) && ctx.pc == 0x0895553Cu) goto L_0895553C;
    return;
L_0895553C:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08955540;
L_08955540:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08955554;
      }
      goto L_08955548;
    }
L_08955548:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08955554;
L_08955554:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(308)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(312)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08955598;
      }
      goto L_08955564;
    }
L_08955564:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08955588;
      }
      goto L_0895556C;
    }
L_0895556C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08955580;
      }
      goto L_08955574;
    }
L_08955574:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08955580;
L_08955580:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(308)));
    goto L_08955588;
L_08955588:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(308), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(301)));
      if (branch_taken) {
          goto L_089555C0;
      }
      goto L_08955598;
    }
L_08955598:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(304));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x089555B8u);
    ctx.gpr[9] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 857u, 0x08953F0Cu>(ctx, &aot_mem) && ctx.pc == 0x089555B8u) goto L_089555B8;
    return;
L_089555B8:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[20] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(301)));
    goto L_089555C0;
L_089555C0:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_089555E8;
      }
      goto L_089555C8;
    }
L_089555C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x089555E4u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089555E4u) goto L_089555E4;
    return;
L_089555E4:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_089555E8;
L_089555E8:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08955608;
      }
      goto L_089555F0;
    }
L_089555F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08955608;
      }
      goto L_08955600;
    }
L_08955600:
    ctx.gpr[31] = (0x08955608u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08955608u) goto L_08955608;
    return;
L_08955608:
    ctx.gpr[31] = (0x08955610u);
    ctx.gpr[4] = (0u | 12288u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08955610u) goto L_08955610;
    return;
L_08955610:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(11764), ctx.gpr[2]);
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
L_08955638:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(688)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15968)));
      if (branch_taken) {
          goto L_089556C8;
      }
      goto L_08955650;
    }
L_08955650:
    ctx.gpr[7] = (0u | 0u);
    goto L_08955654;
L_08955654:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(692)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    // nop
      if (branch_taken) {
          goto L_08955678;
      }
      goto L_08955668;
    }
L_08955668:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    if (ctx.gpr[10] != 0u) {
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
        goto L_08955680;
    }
    goto L_08955678;
L_08955678:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089556AC;
      }
      goto L_08955680;
    }
L_08955680:
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[5]);
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] & 128u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
      if (branch_taken) {
          goto L_0895569C;
      }
      goto L_08955694;
    }
L_08955694:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089556AC;
      }
      goto L_0895569C;
    }
L_0895569C:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[11]);
    ctx.gpr[5] = (ctx.gpr[10] + ctx.gpr[5]);
    goto L_089556AC;
L_089556AC:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08955654;
      }
      goto L_089556C8;
    }
L_089556C8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089556D0:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    if (ctx.gpr[9] != 0u) {
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(604), 0u);
        goto L_089556E4;
    }
    goto L_089556DC;
L_089556DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955774;
      }
      goto L_089556E4;
    }
L_089556E4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(708)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(704)));
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08955774;
      }
      goto L_08955704;
    }
L_08955704:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(3)));
    ctx.gpr[10] = (ctx.gpr[6] << 2u);
    ctx.gpr[10] = (ctx.gpr[4] + ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(1040)));
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08955750;
      }
      goto L_08955720;
    }
L_08955720:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(604)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08955734;
      }
      goto L_0895572C;
    }
L_0895572C:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08955750;
      }
      goto L_08955734;
    }
L_08955734:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895574C;
      }
      goto L_0895573C;
    }
L_0895573C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(2)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(1040), 0u);
    goto L_0895574C;
L_0895574C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(604), ctx.gpr[7]);
    goto L_08955750;
L_08955750:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(704)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(708)));
    ctx.gpr[10] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[10]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(6));
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08955704;
      }
      goto L_08955774;
    }
L_08955774:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0895577C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11768)));
    ctx.set_vfpu_scalar_bits_ct<12u>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.set_vfpu_scalar_bits_ct<44u>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (ctx.gpr[28] + static_cast<std::uint32_t>(-17792));
    ctx.set_vfpu_scalar_bits_ct<76u>(aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.execute_vfpu_vh2f(21u, 12u, 2u);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<117u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<76u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<117u, 1u>(vfpu_d); }
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 4u);
      ctx.read_vfpu_vector_ct<21u, 4u>(vfpu_target_raw);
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
    ctx.vfpu_ctrl[1u] = 0x000000FFu;
    ctx.execute_vfpu_vcmp_ct<14u, 21u, 4u, 3u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 5u) & 1u) == 0u;
    // nop
      if (branch_taken) {
          goto L_089557D8;
      }
      goto L_089557AC;
    }
L_089557AC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<13u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<27u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<13u, 3u>(vfpu_d); }
    ctx.execute_vfpu_vdot_ct<12u, 13u, 13u, 3u>();
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.vfpu_scalar_bits_ct<12u>());
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[8]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11768)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(11768), ctx.gpr[5]);
    goto L_089557D8;
L_089557D8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089557E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0895587C;
      }
      goto L_08955818;
    }
L_08955818:
    ctx.gpr[20] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895587C;
      }
      goto L_08955824;
    }
L_08955824:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[20] + ctx.gpr[20]);
    ctx.gpr[6] = (ctx.gpr[20] + ctx.gpr[6]);
    ctx.gpr[20] = (ctx.gpr[6] << 2u);
    ctx.gpr[20] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(30512));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08955874;
      }
      goto L_08955850;
    }
L_08955850:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8440)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[21] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08955884;
      }
      goto L_0895586C;
    }
L_0895586C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08955940;
      }
      goto L_08955874;
    }
L_08955874:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955AEC;
      }
      goto L_0895587C;
    }
L_0895587C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955AEC;
      }
      goto L_08955884;
    }
L_08955884:
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 40u, 4u);
      ctx.read_vfpu_vector_ct<21u, 4u>(vfpu_target_raw);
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
    ctx.vfpu_ctrl[0u] = 0x00000FE4u;
    ctx.vfpu_ctrl[1u] = 0x000000FFu;
    ctx.execute_vfpu_vcmp_ct<14u, 21u, 4u, 3u>();
    // vflush: architectural no-op that retains VFPU prefixes
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<131u>());
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895593C;
      }
      goto L_089558A8;
    }
L_089558A8:
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x089558B4u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(7776));
    goto L_08957838;
L_089558B4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08955934;
      }
      goto L_089558C0;
    }
L_089558C0:
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0895593C;
      }
      goto L_089558CC;
    }
L_089558CC:
    ctx.gpr[4] = (ctx.gpr[21] >> 8u);
    ctx.gpr[5] = (15u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[5] = (4096u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (256u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[21] & ctx.gpr[5]);
    ctx.gpr[6] = (2560u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0895592Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 413u, 0x0895AA98u>(ctx, &aot_mem) && ctx.pc == 0x0895592Cu) goto L_0895592C;
    return;
L_0895592C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955AEC;
      }
      goto L_08955934;
    }
L_08955934:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955AEC;
      }
      goto L_0895593C;
    }
L_0895593C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08955940;
L_08955940:
    ctx.gpr[4] = (ctx.gpr[21] >> 8u);
    ctx.gpr[30] = (15u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[23] = (4096u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[23]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[22] = (256u << 16u);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[21] & ctx.gpr[22]);
    ctx.gpr[21] = (2560u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16976)));
    ctx.gpr[4] = (17008u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089559C4;
      }
      goto L_089559AC;
    }
L_089559AC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089559BCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 413u, 0x0895AA98u>(ctx, &aot_mem) && ctx.pc == 0x089559BCu) goto L_089559BC;
    return;
L_089559BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955AEC;
      }
      goto L_089559C4;
    }
L_089559C4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08955A9C;
      }
      goto L_089559D4;
    }
L_089559D4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] >> 4u);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08955A0C;
      }
      goto L_089559EC;
    }
L_089559EC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[4] >> 4u);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089559EC;
      }
      goto L_08955A08;
    }
L_08955A08:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08955A0C;
L_08955A0C:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8444)));
    ctx.gpr[4] = (14929u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 46871u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8444), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08955A38u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 413u, 0x0895AA98u>(ctx, &aot_mem) && ctx.pc == 0x08955A38u) goto L_08955A38;
    return;
L_08955A38:
    ctx.gpr[4] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8444), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08955A9C;
      }
      goto L_08955A44;
    }
L_08955A44:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[19]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (2816u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] - ctx.gpr[17]);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30192));
    ctx.gpr[31] = (0x08955A7Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08955A7Cu) goto L_08955A7C;
    return;
L_08955A7C:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08955A90u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08955A90u) goto L_08955A90;
    return;
L_08955A90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08955A9C;
L_08955A9C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08955AEC;
      }
      goto L_08955AA4;
    }
L_08955AA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[4] >> 8u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[23]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    goto L_08955AEC;
L_08955AEC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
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
L_08955B20:
    ctx.gpr[7] = (ctx.gpr[6] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08955DFC;
      }
      goto L_08955B2C;
    }
L_08955B2C:
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[6]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7800)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08955B44:
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1472), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (7424u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (49280u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1468), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] >> 8u);
    ctx.gpr[6] = (18176u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955DFC;
      }
      goto L_08955BA8;
    }
L_08955BA8:
    ctx.gpr[6] = (49280u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1468), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] >> 8u);
    ctx.gpr[6] = (18176u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955DFC;
      }
      goto L_08955BE8;
    }
L_08955BE8:
    ctx.gpr[6] = (49152u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1468), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] >> 8u);
    ctx.gpr[6] = (18176u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955DFC;
      }
      goto L_08955C28;
    }
L_08955C28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955DFC;
      }
      goto L_08955C30;
    }
L_08955C30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955DFC;
      }
      goto L_08955C38;
    }
L_08955C38:
    ctx.gpr[6] = (59136u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1468), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[6] >> 8u);
    ctx.gpr[7] = (18176u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1472), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (7424u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955DFC;
      }
      goto L_08955CB8;
    }
L_08955CB8:
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1472), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (7424u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[7] = (56319u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(7));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[7] = (57088u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(162));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[7] = (57344u << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[7] = (57856u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1468), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] >> 8u);
    ctx.gpr[6] = (18176u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (59136u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08955DFC;
      }
      goto L_08955D90;
    }
L_08955D90:
    ctx.gpr[6] = (57088u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(50));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[7] = (57344u << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[7] = (57600u << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1472), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[6] = (7424u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08955DFC;
L_08955DFC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08955E04:
    ctx.gpr[7] = (ctx.gpr[6] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956080;
      }
      goto L_08955E10;
    }
L_08955E10:
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[6]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7768)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08955E28:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1472), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (0u & 255u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[7] = (7424u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1468), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] >> 8u);
    ctx.gpr[6] = (18176u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956080;
      }
      goto L_08955E8C;
    }
L_08955E8C:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1468), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] >> 8u);
    ctx.gpr[6] = (18176u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956080;
      }
      goto L_08955EC8;
    }
L_08955EC8:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1468), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] >> 8u);
    ctx.gpr[6] = (18176u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956080;
      }
      goto L_08955F04;
    }
L_08955F04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956080;
      }
      goto L_08955F0C;
    }
L_08955F0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956080;
      }
      goto L_08955F14;
    }
L_08955F14:
    ctx.gpr[6] = (59136u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1468), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[6] >> 8u);
    ctx.gpr[7] = (18176u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1472), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[6] = (7424u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956080;
      }
      goto L_08955F90;
    }
L_08955F90:
    ctx.gpr[6] = (56319u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4103));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[7] = (57088u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(50));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[7] = (57344u << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[7] = (57600u << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(1472), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (0u & 255u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[7] = (7424u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1468), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] >> 8u);
    ctx.gpr[6] = (18176u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (59136u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956080;
      }
      goto L_08956064;
    }
L_08956064:
    ctx.gpr[4] = (56319u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4103));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08956080;
L_08956080:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08956088:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_089560D0;
      }
      goto L_089560A0;
    }
L_089560A0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 2 ? 1u : 0u);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 3 ? 1u : 0u);
        goto L_089560D8;
    }
    goto L_089560B0;
L_089560B0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089560F8;
      }
      goto L_089560B8;
    }
L_089560B8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x089560C8u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08956498;
L_089560C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089560F8;
      }
      goto L_089560D0;
    }
L_089560D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089560F8;
      }
      goto L_089560D8;
    }
L_089560D8:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089560F8;
      }
      goto L_089560E0;
    }
L_089560E0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x089560F0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08956104;
L_089560F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089560F8;
      }
      goto L_089560F8;
    }
L_089560F8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08956104:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08956150;
      }
      goto L_08956120;
    }
L_08956120:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(613)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956148;
      }
      goto L_0895612C;
    }
L_0895612C:
    ctx.gpr[31] = (0x08956134u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08956CB4;
L_08956134:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(628)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956158;
      }
      goto L_08956140;
    }
L_08956140:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956164;
      }
      goto L_08956148;
    }
L_08956148:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089561E4;
      }
      goto L_08956150;
    }
L_08956150:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089561E4;
      }
      goto L_08956158;
    }
L_08956158:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08956164u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08956AF8;
L_08956164:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(636), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(640), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(644), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(648), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(624)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(644)));
    ctx.gpr[31] = (0x08956190u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08956190u) goto L_08956190;
    return;
L_08956190:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(624)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(600)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(648)));
    ctx.gpr[8] = (2197u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(15560));
    ctx.gpr[7] = (0u | 500u);
    ctx.gpr[31] = (0x089561B4u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 333u, 0x089393E4u>(ctx, &aot_mem) && ctx.pc == 0x089561B4u) goto L_089561B4;
    return;
L_089561B4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(628), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-17760));
    ctx.gpr[31] = (0x089561C4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 373u, 0x08939660u>(ctx, &aot_mem) && ctx.pc == 0x089561C4u) goto L_089561C4;
    return;
L_089561C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(616)));
    ctx.gpr[31] = (0x089561D0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B738DCu;
    return;
L_089561D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(616)));
    ctx.gpr[31] = (0x089561DCu);
    ctx.gpr[5] = (0u | 4u);
    ctx.pc = 0x08B73804u;
    return;
L_089561DC:
    ctx.gpr[31] = (0x089561E4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08956CD8;
L_089561E4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089561F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08956228u);
    // nop
    goto L_08957280;
L_08956228:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956248;
      }
      goto L_08956230;
    }
L_08956230:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[19] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08956250;
      }
      goto L_08956240;
    }
L_08956240:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_0895626C;
      }
      goto L_08956248;
    }
L_08956248:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08956478;
      }
      goto L_08956250;
    }
L_08956250:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08956260u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08956260u) goto L_08956260;
    return;
L_08956260:
    ctx.gpr[31] = (0x08956268u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-17788));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08956268u) goto L_08956268;
    return;
L_08956268:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_0895626C;
L_0895626C:
    ctx.gpr[31] = (0x08956274u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 424u, 0x0882DFD0u>(ctx, &aot_mem) && ctx.pc == 0x08956274u) goto L_08956274;
    return;
L_08956274:
    ctx.gpr[4] = (0u | 3u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[17]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[19] = (ctx.lo);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[18]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[20] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089562A0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08956D38;
L_089562A0:
    ctx.gpr[31] = (0x089562A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954AB0;
L_089562A8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089562C8;
      }
      goto L_089562B0;
    }
L_089562B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[19];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089562D0;
      }
      goto L_089562C0;
    }
L_089562C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_089562E4;
      }
      goto L_089562C8;
    }
L_089562C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08956478;
      }
      goto L_089562D0;
    }
L_089562D0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[20];
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_089562E4;
      }
      goto L_089562DC;
    }
L_089562DC:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_089562E4;
L_089562E4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956310;
      }
      goto L_089562EC;
    }
L_089562EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(592)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956308;
      }
      goto L_089562FC;
    }
L_089562FC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(592), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(600), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08956310;
      }
      goto L_08956308;
    }
L_08956308:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08956478;
      }
      goto L_08956310;
    }
L_08956310:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956378;
      }
      goto L_08956320;
    }
L_08956320:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956370;
      }
      goto L_08956330;
    }
L_08956330:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
      if (branch_taken) {
          goto L_08956378;
      }
      goto L_08956370;
    }
L_08956370:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08956478;
      }
      goto L_08956378;
    }
L_08956378:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089563F8;
      }
      goto L_08956384;
    }
L_08956384:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(632), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1036), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), 0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[19]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(604)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
      if (branch_taken) {
          goto L_08956400;
      }
      goto L_089563B8;
    }
L_089563B8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(604)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(604)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[31] = (0x089563F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956498;
L_089563F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956474;
      }
      goto L_089563F8;
    }
L_089563F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08956478;
      }
      goto L_08956400;
    }
L_08956400:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08956420;
      }
      goto L_08956414;
    }
L_08956414:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < 36 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[18] << 3u);
      if (branch_taken) {
          goto L_08956428;
      }
      goto L_08956420;
    }
L_08956420:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08956468;
      }
      goto L_08956428;
    }
L_08956428:
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[4]);
    if (static_cast<std::int32_t>(ctx.gpr[4]) >= 0) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08956448;
    }
    goto L_08956440;
L_08956440:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08956468;
      }
      goto L_08956448;
    }
L_08956448:
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956468;
      }
      goto L_08956460;
    }
L_08956460:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08956468;
      }
      goto L_08956468;
    }
L_08956468:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08956474u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956498;
L_08956474:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    goto L_08956478;
L_08956478:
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
L_08956498:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089564DC;
      }
      goto L_089564B4;
    }
L_089564B4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(613)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089564D4;
      }
      goto L_089564C0;
    }
L_089564C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(628)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089564F4;
      }
      goto L_089564CC;
    }
L_089564CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956500;
      }
      goto L_089564D4;
    }
L_089564D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089565C0;
      }
      goto L_089564DC;
    }
L_089564DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(596)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089565C0;
      }
      goto L_089564F4;
    }
L_089564F4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08956500u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08956AF8;
L_08956500:
    ctx.gpr[31] = (0x08956508u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08956CB4;
L_08956508:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(636), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(640), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(644), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(648), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(624)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(644)));
    ctx.gpr[31] = (0x08956534u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08956534u) goto L_08956534;
    return;
L_08956534:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(632)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(596)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(28));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(632)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(15));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(632), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(624)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(648)));
    ctx.gpr[8] = (2197u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(15620));
    ctx.gpr[7] = (0u | 500u);
    ctx.gpr[31] = (0x08956590u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 333u, 0x089393E4u>(ctx, &aot_mem) && ctx.pc == 0x08956590u) goto L_08956590;
    return;
L_08956590:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(628), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-17748));
    ctx.gpr[31] = (0x089565A0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 373u, 0x08939660u>(ctx, &aot_mem) && ctx.pc == 0x089565A0u) goto L_089565A0;
    return;
L_089565A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(616)));
    ctx.gpr[31] = (0x089565ACu);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B738DCu;
    return;
L_089565AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(616)));
    ctx.gpr[31] = (0x089565B8u);
    ctx.gpr[5] = (0u | 4u);
    ctx.pc = 0x08B73804u;
    return;
L_089565B8:
    ctx.gpr[31] = (0x089565C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08956CD8;
L_089565C0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089565D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08956600u);
    // nop
    goto L_08957764;
L_08956600:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[21];
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_089566CC;
      }
      goto L_08956624;
    }
L_08956624:
    ctx.gpr[18] = (0u | 255u);
    ctx.gpr[17] = (0u | 1u);
    goto L_0895662C;
L_0895662C:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08956644;
      }
      goto L_0895663C;
    }
L_0895663C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08956684;
      }
      goto L_08956644;
    }
L_08956644:
    ctx.gpr[7] = (ctx.gpr[5] & 128u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(1)));
      if (branch_taken) {
          goto L_0895666C;
      }
      goto L_08956650;
    }
L_08956650:
    ctx.gpr[5] = (ctx.gpr[5] & 127u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[31] = (0x08956660u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 269u, 0x08941E70u>(ctx, &aot_mem) && ctx.pc == 0x08956660u) goto L_08956660;
    return;
L_08956660:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956684;
      }
      goto L_0895666C;
    }
L_0895666C:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1040)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08956684;
      }
      goto L_08956680;
    }
L_08956680:
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08956684;
L_08956684:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089566BC;
      }
      goto L_0895668C;
    }
L_0895668C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1036)));
    ctx.gpr[6] = (ctx.gpr[5] << 3u);
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (ctx.gpr[7] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(656), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1036), ctx.gpr[4]);
    goto L_089566BC;
L_089566BC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (ctx.gpr[20] + static_cast<std::uint32_t>(-4));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_0895662C;
      }
      goto L_089566CC;
    }
L_089566CC:
    ctx.gpr[31] = (0x089566D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08957764;
L_089566D4:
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
L_089566F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08956724u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 341u, 0x089394ACu>(ctx, &aot_mem) && ctx.pc == 0x08956724u) goto L_08956724;
    return;
L_08956724:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(628)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08956760;
      }
      goto L_08956730;
    }
L_08956730:
    ctx.gpr[31] = (0x08956738u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954AB0;
L_08956738:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956760;
      }
      goto L_08956740;
    }
L_08956740:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(628), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(648)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(636)));
    ctx.gpr[17] = (0u | 1u);
    if (ctx.gpr[4] == ctx.gpr[17]) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(640)));
        goto L_08956768;
    }
    goto L_08956758;
L_08956758:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956780;
      }
      goto L_08956760;
    }
L_08956760:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089568B8;
      }
      goto L_08956768;
    }
L_08956768:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (116u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(25976));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08956780;
      }
      goto L_0895677C;
    }
L_0895677C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32));
    goto L_08956780;
L_08956780:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089567A0;
      }
      goto L_08956790;
    }
L_08956790:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089567B0;
      }
      goto L_08956798;
    }
L_08956798:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956848;
      }
      goto L_089567A0;
    }
L_089567A0:
    ctx.gpr[31] = (0x089567A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956CF8;
L_089567A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089568B8;
      }
      goto L_089567B0;
    }
L_089567B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956830;
      }
      goto L_089567C0;
    }
L_089567C0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(640)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x089567F4u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 321u, 0x08A31780u>(ctx, &aot_mem) && ctx.pc == 0x089567F4u) goto L_089567F4;
    return;
L_089567F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956820;
      }
      goto L_08956808;
    }
L_08956808:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08956838;
      }
      goto L_08956818;
    }
L_08956818:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956840;
      }
      goto L_08956820;
    }
L_08956820:
    ctx.gpr[31] = (0x08956828u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956CF8;
L_08956828:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089568B8;
      }
      goto L_08956830;
    }
L_08956830:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089568B8;
      }
      goto L_08956838;
    }
L_08956838:
    ctx.gpr[31] = (0x08956840u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089565D4;
L_08956840:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956864;
      }
      goto L_08956848;
    }
L_08956848:
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08956864;
      }
      goto L_08956854;
    }
L_08956854:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08956864u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08957180;
L_08956864:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(636), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(640), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1036)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089568B0;
      }
      goto L_08956878;
    }
L_08956878:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1036), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(652));
    ctx.gpr[31] = (0x08956894u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956088;
L_08956894:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(628)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089568A8;
      }
      goto L_089568A0;
    }
L_089568A0:
    ctx.gpr[31] = (0x089568A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956CF8;
L_089568A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089568B8;
      }
      goto L_089568B0;
    }
L_089568B0:
    ctx.gpr[31] = (0x089568B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956D18;
L_089568B8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089568CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08956920;
      }
      goto L_089568E4;
    }
L_089568E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(588)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956904;
      }
      goto L_089568F4;
    }
L_089568F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(580)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895690C;
      }
      goto L_08956904;
    }
L_08956904:
    ctx.gpr[31] = (0x0895690Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954D58;
L_0895690C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(608)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956920;
      }
      goto L_08956918;
    }
L_08956918:
    ctx.gpr[31] = (0x08956920u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089569C8;
L_08956920:
    ctx.gpr[31] = (0x08956928u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954AB0;
L_08956928:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089569A0;
      }
      goto L_08956930;
    }
L_08956930:
    ctx.gpr[31] = (0x08956938u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956CB4;
L_08956938:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08956948u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(628)));
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 337u, 0x08939470u>(ctx, &aot_mem) && ctx.pc == 0x08956948u) goto L_08956948;
    return;
L_08956948:
    ctx.gpr[31] = (0x08956950u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956CD8;
L_08956950:
    ctx.gpr[31] = (0x08956958u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 787u, 0x08B3AEC8u>(ctx, &aot_mem) && ctx.pc == 0x08956958u) goto L_08956958;
    return;
L_08956958:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956970;
      }
      goto L_08956960;
    }
L_08956960:
    ctx.gpr[31] = (0x08956968u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 369u, 0x08939630u>(ctx, &aot_mem) && ctx.pc == 0x08956968u) goto L_08956968;
    return;
L_08956968:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
      if (branch_taken) {
          goto L_08956980;
      }
      goto L_08956970;
    }
L_08956970:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0895697Cu);
    ctx.gpr[5] = (0u | 1u);
    goto L_08956AF8;
L_0895697C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    goto L_08956980;
L_08956980:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(636), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    goto L_089569A0;
L_089569A0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(636), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(640), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1036), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(616)));
    ctx.gpr[31] = (0x089569B8u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B738DCu;
    return;
L_089569B8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089569C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08956A10;
      }
      goto L_089569F4;
    }
L_089569F4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(608), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(588)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956A18;
      }
      goto L_08956A08;
    }
L_08956A08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956AC4;
      }
      goto L_08956A10;
    }
L_08956A10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956ACC;
      }
      goto L_08956A18;
    }
L_08956A18:
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (ctx.gpr[5] << 2u);
    ctx.gpr[17] = (ctx.gpr[18] + ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08956AC0;
      }
      goto L_08956A30;
    }
L_08956A30:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956A44;
      }
      goto L_08956A3C;
    }
L_08956A3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956AB0;
      }
      goto L_08956A44;
    }
L_08956A44:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (ctx.gpr[4] << 3u);
    ctx.gpr[19] = (ctx.gpr[20] + ctx.gpr[19]);
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08956AB0;
      }
      goto L_08956A5C;
    }
L_08956A5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08956AA4;
      }
      goto L_08956A88;
    }
L_08956A88:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08956AA4;
      }
      goto L_08956A98;
    }
L_08956A98:
    ctx.gpr[31] = (0x08956AA0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08955358;
L_08956AA0:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(4), 0u);
    goto L_08956AA4;
L_08956AA4:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08956A5C;
      }
      goto L_08956AB0;
    }
L_08956AB0:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08956A30;
      }
      goto L_08956ABC;
    }
L_08956ABC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(588)));
    goto L_08956AC0;
L_08956AC0:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    goto L_08956AC4;
L_08956AC4:
    ctx.gpr[31] = (0x08956ACCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956EF0;
L_08956ACC:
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
L_08956AF0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08956AF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[17] = (32770u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(431));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08956B6C;
      }
      goto L_08956B20;
    }
L_08956B20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(616)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (0u | 17u);
    ctx.gpr[31] = (0x08956B34u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B73864u;
    return;
L_08956B34:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08956B64;
      }
      goto L_08956B40;
    }
L_08956B40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(616)));
    ctx.gpr[31] = (0x08956B4Cu);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B738DCu;
    return;
L_08956B4C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956C3C;
      }
      goto L_08956B5C;
    }
L_08956B5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08956C30;
      }
      goto L_08956B64;
    }
L_08956B64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956C44;
      }
      goto L_08956B6C;
    }
L_08956B6C:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8707), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08956B78u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08956B78u) goto L_08956B78;
    return;
L_08956B78:
    ctx.gpr[31] = (0x08956B80u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08956B80u) goto L_08956B80;
    return;
L_08956B80:
    ctx.gpr[31] = (0x08956B88u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 187u, 0x08934CDCu>(ctx, &aot_mem) && ctx.pc == 0x08956B88u) goto L_08956B88;
    return;
L_08956B88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(616)));
      if (branch_taken) {
          goto L_08956BB8;
      }
      goto L_08956BA0;
    }
L_08956BA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956BE8;
      }
      goto L_08956BB8;
    }
L_08956BB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956BF8;
      }
      goto L_08956BD0;
    }
L_08956BD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956BF8;
      }
      goto L_08956BE8;
    }
L_08956BE8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08956BF4u);
    ctx.gpr[5] = (0u | 2u);
    ctx.pc = 0x08B73804u;
    return;
L_08956BF4:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(616)));
    goto L_08956BF8;
L_08956BF8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (0u | 17u);
    ctx.gpr[31] = (0x08956C0Cu);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B73864u;
    return;
L_08956C0C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08956C20;
      }
      goto L_08956C18;
    }
L_08956C18:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956B40;
      }
      goto L_08956C20;
    }
L_08956C20:
    ctx.gpr[31] = (0x08956C28u);
    ctx.gpr[4] = (0u | 1000u);
    ctx.pc = 0x08B737ECu;
    return;
L_08956C28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956B78;
      }
      goto L_08956C30;
    }
L_08956C30:
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956C44;
      }
      goto L_08956C3C;
    }
L_08956C3C:
    ctx.gpr[31] = (0x08956C44u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956C5C;
L_08956C44:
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
L_08956C5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1036), 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(596)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08956C90;
      }
      goto L_08956C78;
    }
L_08956C78:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(596)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(632), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08956C9C;
      }
      goto L_08956C90;
    }
L_08956C90:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(600)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    goto L_08956C9C;
L_08956C9C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(636), 0u);
    ctx.gpr[31] = (0x08956CA8u);
    // nop
    goto L_08956AF0;
L_08956CA8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08956CB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(620)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08956CCCu);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = 0x08B7389Cu;
    return;
L_08956CCC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08956CD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(620)));
    ctx.gpr[31] = (0x08956CECu);
    ctx.gpr[5] = (0u | 1u);
    ctx.pc = 0x08B73884u;
    return;
L_08956CEC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08956CF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(616)));
    ctx.gpr[31] = (0x08956D0Cu);
    ctx.gpr[5] = (0u | 2u);
    ctx.pc = 0x08B73804u;
    return;
L_08956D0C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08956D18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(616)));
    ctx.gpr[31] = (0x08956D2Cu);
    ctx.gpr[5] = (0u | 1u);
    ctx.pc = 0x08B73804u;
    return;
L_08956D2C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08956D38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[19] = (2237u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-27456));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08956D84;
      }
      goto L_08956D6C;
    }
L_08956D6C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08956D7Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08956D7Cu) goto L_08956D7C;
    return;
L_08956D7C:
    ctx.gpr[31] = (0x08956D84u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-17788));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08956D84u) goto L_08956D84;
    return;
L_08956D84:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08956D90u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 424u, 0x0882DFD0u>(ctx, &aot_mem) && ctx.pc == 0x08956D90u) goto L_08956D90;
    return;
L_08956D90:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08956DA0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_089573D0;
L_08956DA0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956DC0;
      }
      goto L_08956DA8;
    }
L_08956DA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956DC8;
      }
      goto L_08956DB8;
    }
L_08956DB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08956E1C;
      }
      goto L_08956DC0;
    }
L_08956DC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08956ED4;
      }
      goto L_08956DC8;
    }
L_08956DC8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956E14;
      }
      goto L_08956DD8;
    }
L_08956DD8:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08956E1C;
      }
      goto L_08956E14;
    }
L_08956E14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08956ED4;
      }
      goto L_08956E1C;
    }
L_08956E1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956ED0;
      }
      goto L_08956E28;
    }
L_08956E28:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < 11 ? 1u : 0u);
      if (branch_taken) {
          goto L_08956E48;
      }
      goto L_08956E30;
    }
L_08956E30:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956E48;
      }
      goto L_08956E38;
    }
L_08956E38:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < 13 ? 1u : 0u);
      if (branch_taken) {
          goto L_08956E48;
      }
      goto L_08956E40;
    }
L_08956E40:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08956E50;
      }
      goto L_08956E48;
    }
L_08956E48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08956EA4;
      }
      goto L_08956E50;
    }
L_08956E50:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(720)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956EA0;
      }
      goto L_08956E64;
    }
L_08956E64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(724)));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    goto L_08956E70;
L_08956E70:
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[17]) {
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
        goto L_08956E90;
    }
    goto L_08956E7C;
L_08956E7C:
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(2)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[18];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08956E90;
      }
      goto L_08956E88;
    }
L_08956E88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08956EA4;
      }
      goto L_08956E90;
    }
L_08956E90:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(16));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08956E70;
      }
      goto L_08956EA0;
    }
L_08956EA0:
    ctx.gpr[4] = (0u | 0u);
    goto L_08956EA4;
L_08956EA4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956ED0;
      }
      goto L_08956EAC;
    }
L_08956EAC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08956ED0;
      }
      goto L_08956EB8;
    }
L_08956EB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[31] = (0x08956ED0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956104;
L_08956ED0:
    ctx.gpr[2] = (0u | 1u);
    goto L_08956ED4;
L_08956ED4:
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
L_08956EF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(592)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956F3C;
      }
      goto L_08956F10;
    }
L_08956F10:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956F3C;
      }
      goto L_08956F1C;
    }
L_08956F1C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08956F2Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08957000;
L_08956F2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(592)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08956F3Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08957764;
L_08956F3C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08956F4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(580)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(588)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(580), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(588), ctx.gpr[4]);
    ctx.gpr[31] = (0x08956F74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089569C8;
L_08956F74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(588)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(580)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(588)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(580), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(588), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08956FA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(584)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956FF0;
      }
      goto L_08956FC4;
    }
L_08956FC4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08956FF0;
      }
      goto L_08956FD0;
    }
L_08956FD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08956FE0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08957000;
L_08956FE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(584)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08956FF0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08957764;
L_08956FF0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08957000:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08957098;
      }
      goto L_08957028;
    }
L_08957028:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957098;
      }
      goto L_08957040;
    }
L_08957040:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x0895704Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08957258;
L_0895704C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08957058u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08957278;
L_08957058:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08957080;
      }
      goto L_0895706C;
    }
L_0895706C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08957078u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08955358;
L_08957078:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), 0u);
    goto L_08957080;
L_08957080:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(8));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08957040;
      }
      goto L_08957098;
    }
L_08957098:
    ctx.gpr[31] = (0x089570A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08957764;
L_089570A0:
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
L_089570C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (32768u << 16u);
      if (branch_taken) {
          goto L_0895715C;
      }
      goto L_08957100;
    }
L_08957100:
    ctx.gpr[18] = (ctx.gpr[6] | ctx.gpr[18]);
    goto L_08957104;
L_08957104:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08957110u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08957258;
L_08957110:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0895712C;
      }
      goto L_08957120;
    }
L_08957120:
    ctx.gpr[31] = (0x08957128u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08955358;
L_08957128:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), 0u);
    goto L_0895712C;
L_0895712C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08957144u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08957278;
L_08957144:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(8));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08957104;
      }
      goto L_0895715C;
    }
L_0895715C:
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
L_08957180:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (16722u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(17729));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[31] = (0x089571A4u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 315u, 0x08A31710u>(ctx, &aot_mem) && ctx.pc == 0x089571A4u) goto L_089571A4;
    return;
L_089571A4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089571B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x089571D4u);
    // nop
    goto L_08957764;
L_089571D4:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08957240;
      }
      goto L_089571EC;
    }
L_089571EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(692)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895722C;
      }
      goto L_08957200;
    }
L_08957200:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08957210u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08954648;
L_08957210:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(692)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08957228u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 216u, 0x08A3CFC0u>(ctx, &aot_mem) && ctx.pc == 0x08957228u) goto L_08957228;
    return;
L_08957228:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    goto L_0895722C;
L_0895722C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_089571EC;
      }
      goto L_08957240;
    }
L_08957240:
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
L_08957258:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08957278:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08957280:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(580)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[17];
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_089572C0;
      }
      goto L_089572B0;
    }
L_089572B0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[16];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_089572C4;
      }
      goto L_089572BC;
    }
L_089572BC:
    ctx.gpr[4] = (0u | 1u);
    goto L_089572C0;
L_089572C0:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_089572C4;
L_089572C4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089572D8;
      }
      goto L_089572CC;
    }
L_089572CC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08957324;
      }
      goto L_089572D8;
    }
L_089572D8:
    ctx.gpr[4] = (0u | 3u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[17]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    // nop
    // nop
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[16]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[31] = (0x089572FCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_089573D0;
L_089572FC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895731C;
      }
      goto L_08957304;
    }
L_08957304:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(588)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[17];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0895732C;
      }
      goto L_08957314;
    }
L_08957314:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08957340;
      }
      goto L_0895731C;
    }
L_0895731C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089573B8;
      }
      goto L_08957324;
    }
L_08957324:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089573B8;
      }
      goto L_0895732C;
    }
L_0895732C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[16];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08957340;
      }
      goto L_08957338;
    }
L_08957338:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08957340;
L_08957340:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957354;
      }
      goto L_08957348;
    }
L_08957348:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08957384;
      }
      goto L_08957354;
    }
L_08957354:
    ctx.gpr[31] = (0x0895735Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08954AB0;
L_0895735C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895737C;
      }
      goto L_08957364;
    }
L_08957364:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(596)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[17];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_0895738C;
      }
      goto L_08957374;
    }
L_08957374:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_089573A0;
      }
      goto L_0895737C;
    }
L_0895737C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089573B8;
      }
      goto L_08957384;
    }
L_08957384:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089573B8;
      }
      goto L_0895738C;
    }
L_0895738C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[16];
    ctx.gpr[5] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_089573A0;
      }
      goto L_08957398;
    }
L_08957398:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[18] & 255u);
    goto L_089573A0;
L_089573A0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895737C;
      }
      goto L_089573A8;
    }
L_089573A8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895737C;
      }
      goto L_089573B4;
    }
L_089573B4:
    ctx.gpr[2] = (0u | 1u);
    goto L_089573B8;
L_089573B8:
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
L_089573D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08957414;
      }
      goto L_089573F8;
    }
L_089573F8:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < 11 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957414;
      }
      goto L_08957404;
    }
L_08957404:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < 13 ? 1u : 0u);
      if (branch_taken) {
          goto L_08957414;
      }
      goto L_0895740C;
    }
L_0895740C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0895741C;
      }
      goto L_08957414;
    }
L_08957414:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08957470;
      }
      goto L_0895741C;
    }
L_0895741C:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(720)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_0895746C;
      }
      goto L_08957430;
    }
L_08957430:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(724)));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    goto L_0895743C;
L_0895743C:
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[9] != ctx.gpr[17]) {
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
        goto L_0895745C;
    }
    goto L_08957448;
L_08957448:
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(2)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[18];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0895745C;
      }
      goto L_08957454;
    }
L_08957454:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08957470;
      }
      goto L_0895745C;
    }
L_0895745C:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(16));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_0895743C;
      }
      goto L_0895746C;
    }
L_0895746C:
    ctx.gpr[4] = (0u | 0u);
    goto L_08957470;
L_08957470:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957490;
      }
      goto L_08957478;
    }
L_08957478:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(584)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[17];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08957498;
      }
      goto L_08957488;
    }
L_08957488:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_089574AC;
      }
      goto L_08957490;
    }
L_08957490:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08957548;
      }
      goto L_08957498;
    }
L_08957498:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_089574AC;
      }
      goto L_089574A4;
    }
L_089574A4:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_089574AC;
L_089574AC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089574CC;
      }
      goto L_089574B4;
    }
L_089574B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(592)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[17];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089574D4;
      }
      goto L_089574C4;
    }
L_089574C4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_089574E8;
      }
      goto L_089574CC;
    }
L_089574CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08957548;
      }
      goto L_089574D4;
    }
L_089574D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_089574E8;
      }
      goto L_089574E0;
    }
L_089574E0:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_089574E8;
L_089574E8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08957520;
      }
      goto L_089574F0;
    }
L_089574F0:
    ctx.gpr[31] = (0x089574F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954AB0;
L_089574F8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957518;
      }
      goto L_08957500;
    }
L_08957500:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[17];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08957528;
      }
      goto L_08957510;
    }
L_08957510:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0895753C;
      }
      goto L_08957518;
    }
L_08957518:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08957548;
      }
      goto L_08957520;
    }
L_08957520:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08957548;
      }
      goto L_08957528;
    }
L_08957528:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[18];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0895753C;
      }
      goto L_08957534;
    }
L_08957534:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0895753C;
L_0895753C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957518;
      }
      goto L_08957544;
    }
L_08957544:
    ctx.gpr[2] = (0u | 1u);
    goto L_08957548;
L_08957548:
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
L_08957560:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(6)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[6]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30512));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[5] >> 8u);
    ctx.gpr[7] = (15u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[30] = (4096u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[30]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[23] = (256u << 16u);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[23]);
    ctx.gpr[22] = (2560u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[20] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_089576E0;
      }
      goto L_08957620;
    }
L_08957620:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] >> 4u);
    ctx.gpr[6] = (ctx.gpr[6] << 4u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[21] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08957658;
      }
      goto L_08957638;
    }
L_08957638:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[5] >> 4u);
    ctx.gpr[6] = (ctx.gpr[6] << 4u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08957638;
      }
      goto L_08957654;
    }
L_08957654:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08957658;
L_08957658:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8444)));
    ctx.gpr[5] = (14929u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 46871u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8444), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x0895767Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 413u, 0x0895AA98u>(ctx, &aot_mem) && ctx.pc == 0x0895767Cu) goto L_0895767C;
    return;
L_0895767C:
    ctx.gpr[5] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8444), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_089576E0;
      }
      goto L_08957688;
    }
L_08957688:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (2816u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[21] = (ctx.gpr[4] - ctx.gpr[18]);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30192));
    ctx.gpr[31] = (0x089576C0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x089576C0u) goto L_089576C0;
    return;
L_089576C0:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089576D4u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089576D4u) goto L_089576D4;
    return;
L_089576D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_089576E0;
L_089576E0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957730;
      }
      goto L_089576E8;
    }
L_089576E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (15u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] & ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[4] >> 8u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[30]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    goto L_08957730;
L_08957730:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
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
L_08957764:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0895776C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2235u << 16u);
      if (branch_taken) {
          goto L_089577AC;
      }
      goto L_0895777C;
    }
L_0895777C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-26340));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5896), 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2235u << 16u);
      if (branch_taken) {
          goto L_08957798;
      }
      goto L_08957790;
    }
L_08957790:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08957798;
L_08957798:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089577AC;
      }
      goto L_089577A4;
    }
L_089577A4:
    ctx.gpr[31] = (0x089577ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x089577ACu) goto L_089577AC;
    return;
L_089577AC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089577B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08957810;
      }
      goto L_089577D4;
    }
L_089577D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    if (ctx.gpr[17] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08957800;
    }
    goto L_089577E4;
L_089577E4:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08957800;
    }
    goto L_089577EC;
L_089577EC:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08957800;
    }
    goto L_089577F4;
L_089577F4:
    ctx.gpr[31] = (0x089577FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x089577FCu) goto L_089577FC;
    return;
L_089577FC:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08957800;
L_08957800:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957810;
      }
      goto L_08957808;
    }
L_08957808:
    ctx.gpr[31] = (0x08957810u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08957810u) goto L_08957810;
    return;
L_08957810:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08957824:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08957838:
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<15u, 4u>(vfpu_value); }
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(2), ctx.gpr[8]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(6), ctx.gpr[9]));
    ctx.gpr[10] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(10), ctx.gpr[10]));
    ctx.gpr[11] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(14), ctx.gpr[11]));
    ctx.gpr[12] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(18), ctx.gpr[12]));
    ctx.gpr[13] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(22), ctx.gpr[13]));
    ctx.gpr[14] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(26), ctx.gpr[14]));
    ctx.gpr[15] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(30), ctx.gpr[15]));
    ctx.gpr[24] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(34), ctx.gpr[24]));
    ctx.gpr[25] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(38), ctx.gpr[25]));
    ctx.gpr[2] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(42), ctx.gpr[2]));
    ctx.gpr[3] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(46), ctx.gpr[3]));
    ctx.set_vfpu_scalar_bits_ct<24u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<56u>(ctx.gpr[9]);
    ctx.set_vfpu_scalar_bits_ct<88u>(ctx.gpr[10]);
    ctx.set_vfpu_scalar_bits_ct<25u>(ctx.gpr[11]);
    ctx.set_vfpu_scalar_bits_ct<57u>(ctx.gpr[12]);
    ctx.set_vfpu_scalar_bits_ct<89u>(ctx.gpr[13]);
    ctx.set_vfpu_scalar_bits_ct<26u>(ctx.gpr[14]);
    ctx.set_vfpu_scalar_bits_ct<58u>(ctx.gpr[15]);
    ctx.set_vfpu_scalar_bits_ct<90u>(ctx.gpr[24]);
    ctx.set_vfpu_scalar_bits_ct<27u>(ctx.gpr[25]);
    ctx.set_vfpu_scalar_bits_ct<59u>(ctx.gpr[2]);
    ctx.set_vfpu_scalar_bits_ct<91u>(ctx.gpr[3]);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<27u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<15u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<27u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; vfpu_value[3u] = 1.0f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<59u, 4u>(vfpu_value); }
    { float vfpu_value[4]{};
      ctx.write_vfpu_vector_with_destination_prefix_ct<31u, 4u>(vfpu_value); }
    { float vfpu_value[4]{1.0f, 1.0f, 1.0f, 1.0f};
      ctx.write_vfpu_vector_with_destination_prefix_ct<12u, 4u>(vfpu_value); }
    { float vfpu_value[4]{1.0f, 1.0f, 1.0f, 1.0f};
      ctx.write_vfpu_vector_with_destination_prefix_ct<13u, 2u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<12u, 3u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<12u, 3u>(vfpu_d); }
    { float vfpu_s[16]{}, vfpu_t[16]{}, vfpu_d[16]{};
      ctx.read_vfpu_matrix(vfpu_s, 36u, 4u);
      ctx.read_vfpu_matrix(vfpu_t, 24u, 4u);
      for (std::uint32_t a = 0; a < 4u; ++a) {
        for (std::uint32_t b = 0; b < 4u; ++b) {
          float sum = 0.0f;
          for (std::uint32_t c = 0; c < 4u; ++c) sum += vfpu_s[b * 4u + c] * vfpu_t[a * 4u + c];
          vfpu_d[a * 4u + b] = sum;
        }
      }
      ctx.write_vfpu_matrix(vfpu_d, 20u, 4u);
      ctx.eat_vfpu_prefixes(); }
    { float vfpu_s[16]{}, vfpu_t[16]{}, vfpu_d[16]{};
      ctx.read_vfpu_matrix(vfpu_s, 40u, 4u);
      ctx.read_vfpu_matrix(vfpu_t, 24u, 4u);
      for (std::uint32_t a = 0; a < 4u; ++a) {
        for (std::uint32_t b = 0; b < 4u; ++b) {
          float sum = 0.0f;
          for (std::uint32_t c = 0; c < 4u; ++c) sum += vfpu_s[b * 4u + c] * vfpu_t[a * 4u + c];
          vfpu_d[a * 4u + b] = sum;
        }
      }
      ctx.write_vfpu_matrix(vfpu_d, 16u, 4u);
      ctx.eat_vfpu_prefixes(); }
    ctx.execute_vfpu_vcmp_ct<52u, 31u, 3u, 6u>();
    ctx.execute_vfpu_vcmov_ct<1u, 108u, 1u, 0u, true>();
    ctx.execute_vfpu_vcmov_ct<1u, 12u, 1u, 0u, false>();
    ctx.execute_vfpu_vcmov_ct<33u, 13u, 1u, 1u, true>();
    ctx.execute_vfpu_vcmov_ct<33u, 44u, 1u, 1u, false>();
    ctx.execute_vfpu_vcmov_ct<65u, 45u, 1u, 2u, true>();
    ctx.execute_vfpu_vcmov_ct<65u, 76u, 1u, 2u, false>();
    ctx.execute_vfpu_vhdp(34u, 1u, 52u, 4u);
    ctx.execute_vfpu_vcmp_ct<34u, 31u, 1u, 7u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) != 0u;
    // nop
      if (branch_taken) {
          goto L_08957A28;
      }
      goto L_089578E8;
    }
L_089578E8:
    ctx.execute_vfpu_vcmp_ct<53u, 31u, 3u, 6u>();
    ctx.execute_vfpu_vcmov_ct<1u, 108u, 1u, 0u, true>();
    ctx.execute_vfpu_vcmov_ct<1u, 12u, 1u, 0u, false>();
    ctx.execute_vfpu_vcmov_ct<33u, 13u, 1u, 1u, true>();
    ctx.execute_vfpu_vcmov_ct<33u, 44u, 1u, 1u, false>();
    ctx.execute_vfpu_vcmov_ct<65u, 45u, 1u, 2u, true>();
    ctx.execute_vfpu_vcmov_ct<65u, 76u, 1u, 2u, false>();
    ctx.execute_vfpu_vhdp(34u, 1u, 53u, 4u);
    ctx.execute_vfpu_vcmp_ct<34u, 31u, 1u, 7u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) != 0u;
    // nop
      if (branch_taken) {
          goto L_08957A28;
      }
      goto L_08957914;
    }
L_08957914:
    ctx.execute_vfpu_vcmp_ct<54u, 31u, 3u, 6u>();
    ctx.execute_vfpu_vcmov_ct<1u, 108u, 1u, 0u, true>();
    ctx.execute_vfpu_vcmov_ct<1u, 12u, 1u, 0u, false>();
    ctx.execute_vfpu_vcmov_ct<33u, 13u, 1u, 1u, true>();
    ctx.execute_vfpu_vcmov_ct<33u, 44u, 1u, 1u, false>();
    ctx.execute_vfpu_vcmov_ct<65u, 45u, 1u, 2u, true>();
    ctx.execute_vfpu_vcmov_ct<65u, 76u, 1u, 2u, false>();
    ctx.execute_vfpu_vhdp(34u, 1u, 54u, 4u);
    ctx.execute_vfpu_vcmp_ct<34u, 31u, 1u, 7u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) != 0u;
    // nop
      if (branch_taken) {
          goto L_08957A28;
      }
      goto L_08957940;
    }
L_08957940:
    ctx.execute_vfpu_vcmp_ct<55u, 31u, 3u, 6u>();
    ctx.execute_vfpu_vcmov_ct<1u, 108u, 1u, 0u, true>();
    ctx.execute_vfpu_vcmov_ct<1u, 12u, 1u, 0u, false>();
    ctx.execute_vfpu_vcmov_ct<33u, 13u, 1u, 1u, true>();
    ctx.execute_vfpu_vcmov_ct<33u, 44u, 1u, 1u, false>();
    ctx.execute_vfpu_vcmov_ct<65u, 45u, 1u, 2u, true>();
    ctx.execute_vfpu_vcmov_ct<65u, 76u, 1u, 2u, false>();
    ctx.execute_vfpu_vhdp(34u, 1u, 55u, 4u);
    ctx.execute_vfpu_vcmp_ct<34u, 31u, 1u, 7u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) != 0u;
    // nop
      if (branch_taken) {
          goto L_08957A28;
      }
      goto L_0895796C;
    }
L_0895796C:
    ctx.execute_vfpu_vcmp_ct<48u, 31u, 3u, 6u>();
    ctx.execute_vfpu_vcmov_ct<0u, 12u, 1u, 0u, true>();
    ctx.execute_vfpu_vcmov_ct<0u, 108u, 1u, 0u, false>();
    ctx.execute_vfpu_vcmov_ct<32u, 44u, 1u, 1u, true>();
    ctx.execute_vfpu_vcmov_ct<32u, 13u, 1u, 1u, false>();
    ctx.execute_vfpu_vcmov_ct<64u, 76u, 1u, 2u, true>();
    ctx.execute_vfpu_vcmov_ct<64u, 45u, 1u, 2u, false>();
    ctx.execute_vfpu_vhdp(2u, 0u, 48u, 4u);
    ctx.execute_vfpu_vcmp_ct<2u, 31u, 1u, 2u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) == 0u;
    // nop
      if (branch_taken) {
          goto L_08957A34;
      }
      goto L_08957998;
    }
L_08957998:
    ctx.execute_vfpu_vcmp_ct<49u, 31u, 3u, 6u>();
    ctx.execute_vfpu_vcmov_ct<0u, 12u, 1u, 0u, true>();
    ctx.execute_vfpu_vcmov_ct<0u, 108u, 1u, 0u, false>();
    ctx.execute_vfpu_vcmov_ct<32u, 44u, 1u, 1u, true>();
    ctx.execute_vfpu_vcmov_ct<32u, 13u, 1u, 1u, false>();
    ctx.execute_vfpu_vcmov_ct<64u, 76u, 1u, 2u, true>();
    ctx.execute_vfpu_vcmov_ct<64u, 45u, 1u, 2u, false>();
    ctx.execute_vfpu_vhdp(2u, 0u, 49u, 4u);
    ctx.execute_vfpu_vcmp_ct<2u, 31u, 1u, 2u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) == 0u;
    // nop
      if (branch_taken) {
          goto L_08957A34;
      }
      goto L_089579C4;
    }
L_089579C4:
    ctx.execute_vfpu_vcmp_ct<50u, 31u, 3u, 6u>();
    ctx.execute_vfpu_vcmov_ct<0u, 12u, 1u, 0u, true>();
    ctx.execute_vfpu_vcmov_ct<0u, 108u, 1u, 0u, false>();
    ctx.execute_vfpu_vcmov_ct<32u, 44u, 1u, 1u, true>();
    ctx.execute_vfpu_vcmov_ct<32u, 13u, 1u, 1u, false>();
    ctx.execute_vfpu_vcmov_ct<64u, 76u, 1u, 2u, true>();
    ctx.execute_vfpu_vcmov_ct<64u, 45u, 1u, 2u, false>();
    ctx.execute_vfpu_vhdp(2u, 0u, 50u, 4u);
    ctx.execute_vfpu_vcmp_ct<2u, 31u, 1u, 2u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) == 0u;
    // nop
      if (branch_taken) {
          goto L_08957A34;
      }
      goto L_089579F0;
    }
L_089579F0:
    ctx.execute_vfpu_vcmp_ct<51u, 31u, 3u, 6u>();
    ctx.execute_vfpu_vcmov_ct<0u, 12u, 1u, 0u, true>();
    ctx.execute_vfpu_vcmov_ct<0u, 108u, 1u, 0u, false>();
    ctx.execute_vfpu_vcmov_ct<32u, 44u, 1u, 1u, true>();
    ctx.execute_vfpu_vcmov_ct<32u, 13u, 1u, 1u, false>();
    ctx.execute_vfpu_vcmov_ct<64u, 76u, 1u, 2u, true>();
    ctx.execute_vfpu_vcmov_ct<64u, 45u, 1u, 2u, false>();
    ctx.execute_vfpu_vhdp(2u, 0u, 51u, 4u);
    ctx.execute_vfpu_vcmp_ct<2u, 31u, 1u, 2u>();
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 0u) & 1u) == 0u;
    // nop
      if (branch_taken) {
          goto L_08957A34;
      }
      goto L_08957A1C;
    }
L_08957A1C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(2));
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08957A28:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(0));
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08957A34:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08957A48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08957A74u);
    // nop
    ctx.pc = 0x08B7364Cu;
    return;
L_08957A74:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[19] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08957A8C;
      }
      goto L_08957A84;
    }
L_08957A84:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08957BBC;
      }
      goto L_08957A8C;
    }
L_08957A8C:
    ctx.gpr[20] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(30192));
    ctx.gpr[5] = (47u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(15808));
    ctx.gpr[31] = (0x08957AA4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08957AA4u) goto L_08957AA4;
    return;
L_08957AA4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(580)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08957AF0;
      }
      goto L_08957AB8;
    }
L_08957AB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    ctx.gpr[5] = (12u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-12432));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(216), ctx.gpr[5]);
    ctx.gpr[5] = (24u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-24864));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(376), ctx.gpr[5]);
    ctx.gpr[5] = (35u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(28240));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(556), ctx.gpr[4]);
    goto L_08957AF0;
L_08957AF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957B80;
      }
      goto L_08957AFC;
    }
L_08957AFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(584)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957B3C;
      }
      goto L_08957B14;
    }
L_08957B14:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08957B3C;
      }
      goto L_08957B24;
    }
L_08957B24:
    ctx.gpr[6] = (12u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-12432));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08957B38u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08957B38u) goto L_08957B38;
    return;
L_08957B38:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(580)));
    goto L_08957B3C;
L_08957B3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957B80;
      }
      goto L_08957B50;
    }
L_08957B50:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08957B80;
      }
      goto L_08957B58;
    }
L_08957B58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (12u << 16u);
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(-12432));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08957B70u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08957B70u) goto L_08957B70;
    return;
L_08957B70:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08957B80u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08957B80u) goto L_08957B80;
    return;
L_08957B80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1460)));
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[31] = (0x08957B90u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08957B90u) goto L_08957B90;
    return;
L_08957B90:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1440), ctx.gpr[2]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1460)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08957BA8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08957BA8u) goto L_08957BA8;
    return;
L_08957BA8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1444), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1448), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1452), 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1456), 0u);
      if (branch_taken) {
          goto L_08957CCC;
      }
      goto L_08957BBC;
    }
L_08957BBC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08957BC8u);
    ctx.gpr[5] = (0u | 1u);
    goto L_089568CC;
L_08957BC8:
    ctx.gpr[31] = (0x08957BD0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089569C8;
L_08957BD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(588)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(592)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957CCC;
      }
      goto L_08957C10;
    }
L_08957C10:
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(580)));
      if (branch_taken) {
          goto L_08957C38;
      }
      goto L_08957C1C;
    }
L_08957C1C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (12u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-12432));
    ctx.gpr[31] = (0x08957C30u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08957C30u) goto L_08957C30;
    return;
L_08957C30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08957C54;
      }
      goto L_08957C38;
    }
L_08957C38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957C54;
      }
      goto L_08957C4C;
    }
L_08957C4C:
    ctx.gpr[31] = (0x08957C54u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08956F4C;
L_08957C54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(584)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957C90;
      }
      goto L_08957C6C;
    }
L_08957C6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08957C90;
      }
      goto L_08957C7C;
    }
L_08957C7C:
    ctx.gpr[6] = (12u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-12432));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08957C90u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08957C90u) goto L_08957C90;
    return;
L_08957C90:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(300)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08957CCC;
      }
      goto L_08957CA8;
    }
L_08957CA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(300)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08957CA8;
      }
      goto L_08957CCC;
    }
L_08957CCC:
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
L_08957CEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] & 255u);
    ctx.gpr[31] = (0x08957D28u);
    ctx.gpr[5] = (0u | 1u);
    goto L_089568CC;
L_08957D28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 7u, 0x08958080u>(ctx, &aot_mem); return;
      }
      goto L_08957D34;
    }
L_08957D34:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08957D6C;
      }
      goto L_08957D4C;
    }
L_08957D4C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08957DB0;
      }
      goto L_08957D54;
    }
L_08957D54:
    ctx.gpr[19] = (2232u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-8056));
    ctx.gpr[20] = (2232u << 16u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-8012));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08957DB0;
      }
      goto L_08957D6C;
    }
L_08957D6C:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08957D98;
      }
      goto L_08957D78;
    }
L_08957D78:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957DB0;
      }
      goto L_08957D80;
    }
L_08957D80:
    ctx.gpr[19] = (2232u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-7880));
    ctx.gpr[20] = (2232u << 16u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-7840));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08957DB0;
      }
      goto L_08957D98;
    }
L_08957D98:
    ctx.gpr[19] = (2232u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-7968));
    ctx.gpr[20] = (2232u << 16u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-7924));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08957DB0;
      }
      goto L_08957DB0;
    }
L_08957DB0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957E38;
      }
      goto L_08957DB8;
    }
L_08957DB8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(608), 0u);
    ctx.gpr[31] = (0x08957DC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08954D58;
L_08957DC4:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(300)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[23] = (2236u << 16u);
      if (branch_taken) {
          goto L_08957E2C;
      }
      goto L_08957DDC;
    }
L_08957DDC:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(30192));
    ctx.gpr[22] = (0u | 0u);
    goto L_08957DE4;
L_08957DE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[22]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957E08;
      }
      goto L_08957DF8;
    }
L_08957DF8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08957E04u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08957E04u) goto L_08957E04;
    return;
L_08957E04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    goto L_08957E08;
L_08957E08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(300)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08957DE4;
      }
      goto L_08957E2C;
    }
L_08957E2C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[31] = (0x08957E38u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(624)));
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08957E38u) goto L_08957E38;
    return;
L_08957E38:
    ctx.gpr[31] = (0x08957E40u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08957E40u) goto L_08957E40;
    return;
L_08957E40:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08957E58u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 321u, 0x08939310u>(ctx, &aot_mem) && ctx.pc == 0x08957E58u) goto L_08957E58;
    return;
L_08957E58:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(15));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[21] = (ctx.gpr[21] - ctx.gpr[4]);
    ctx.gpr[31] = (0x08957E70u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 321u, 0x08939310u>(ctx, &aot_mem) && ctx.pc == 0x08957E70u) goto L_08957E70;
    return;
L_08957E70:
    ctx.gpr[31] = (0x08957E78u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 321u, 0x08939310u>(ctx, &aot_mem) && ctx.pc == 0x08957E78u) goto L_08957E78;
    return;
L_08957E78:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08957E88u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 329u, 0x08939388u>(ctx, &aot_mem) && ctx.pc == 0x08957E88u) goto L_08957E88;
    return;
L_08957E88:
    ctx.gpr[31] = (0x08957E90u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08957E90u) goto L_08957E90;
    return;
L_08957E90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08957EA4u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 675u, 0x08936748u>(ctx, &aot_mem) && ctx.pc == 0x08957EA4u) goto L_08957EA4;
    return;
L_08957EA4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (22354u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(19524));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[31] = (0x08957EC4u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 315u, 0x08A31710u>(ctx, &aot_mem) && ctx.pc == 0x08957EC4u) goto L_08957EC4;
    return;
L_08957EC4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(300)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
        goto L_08957F10;
    }
    goto L_08957EE4;
L_08957EE4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08957EF0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08957278;
L_08957EF0:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(12));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(300)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08957EE4;
      }
      goto L_08957F0C;
    }
L_08957F0C:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_08957F10;
L_08957F10:
    ctx.gpr[31] = (0x08957F18u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08957F18u) goto L_08957F18;
    return;
L_08957F18:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(624), ctx.gpr[2]);
    ctx.gpr[31] = (0x08957F24u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08955638;
L_08957F24:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(580)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08957F50;
      }
      goto L_08957F38;
    }
L_08957F38:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08957F54;
      }
      goto L_08957F4C;
    }
L_08957F4C:
    ctx.gpr[20] = (0u | 1u);
    goto L_08957F50;
L_08957F50:
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08957F54;
L_08957F54:
    ctx.gpr[19] = (ctx.gpr[20] & 255u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(608), 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(584)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(588)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(592)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(600)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08957FB8u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    goto L_089556D0;
L_08957FB8:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08957FE8;
      }
      goto L_08957FC0;
    }
L_08957FC0:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[31] = (0x08957FDCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 849u, 0x08953D40u>(ctx, &aot_mem) && ctx.pc == 0x08957FDCu) goto L_08957FDC;
    return;
L_08957FDC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08957FE8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_089542CC;
L_08957FE8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(300)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[8] = (0u | 1u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 7u, 0x08958080u>(ctx, &aot_mem); return;
      }
      (void)rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 1u, 0x08958004u>(ctx, &aot_mem); return;
    }
}

void recomp_unit_0084(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0084_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_84(Runtime &runtime) {
    runtime.register_generated_unit(84u, 0x08954000u, 16384u, &recomp_unit_0084, &recomp_unit_0084_entry);
    runtime.register_function(0x08954004u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954014u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895401Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895402Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954038u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895404Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954058u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954064u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895406Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954078u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895408Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895409Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089540A4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089540A8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089540B0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089540C0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089540CCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089540E0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089540F0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089540F8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089540FCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895410Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954114u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895411Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954128u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954138u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954140u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954144u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895414Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954150u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954158u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954160u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954198u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089541ACu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089541D0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954204u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954224u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954240u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954248u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954254u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895426Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954274u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954284u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954288u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954294u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089542CCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089542FCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895430Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954380u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954388u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089543ACu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089543B8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089543C0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089543D8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089543E0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089543F8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954400u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954408u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954418u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954420u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954428u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954434u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895443Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954444u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954450u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895445Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954464u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895446Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954474u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954484u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954490u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954494u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954498u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089544A0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089544ACu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089544B4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089544BCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089544C4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089544CCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089544E4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089544F4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954500u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954504u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954508u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954510u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895451Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954524u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954534u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954540u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954544u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954548u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954550u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895455Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954568u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954570u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954578u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954584u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954588u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954594u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895459Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089545A0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089545ACu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089545B4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089545BCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089545C4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089545CCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089545D4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089545E0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089545E8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089545F8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954604u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954608u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895460Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954614u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954620u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954628u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954648u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895466Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954680u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089546A8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089546B0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089546B8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089546BCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089546D4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895470Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954724u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954728u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895473Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954748u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954750u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954760u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954778u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954788u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954794u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089547A4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089547BCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089547CCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089547D4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089547E4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089547ECu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089547F4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895481Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954848u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954860u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954878u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954890u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089548A8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089548CCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954938u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954940u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895495Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954978u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954990u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089549B4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089549D8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089549F0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089549F8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954A20u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954A28u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954A3Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954A54u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954A60u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954A68u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954A78u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954A90u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954A98u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954A9Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954AB0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954AD4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954ADCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954AE8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954AECu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954B00u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954B48u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954B94u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954BA8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954BE4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954C0Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954C88u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954C94u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954C9Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954CC0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954CD0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954CD8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954CE8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954CF0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954D00u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954D08u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954D18u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954D20u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954D30u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954D38u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954D48u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954D50u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954D58u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954D74u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954D78u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954D80u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954D88u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954D98u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954DACu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954DD0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954DE0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954DE8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954DF0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954E04u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954E18u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954E20u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954E2Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954E34u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954E44u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954E4Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954E50u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954E60u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954E64u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954E70u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954E78u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954E88u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954E8Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954EA0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954EBCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954ECCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954ED0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954EF8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954F08u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954F0Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954F14u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954F24u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954F28u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954F30u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954F3Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954F48u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954F4Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954F54u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954F64u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954F68u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954F74u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954F7Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08954FA8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895500Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895505Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955064u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895506Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955090u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895509Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089550ACu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955108u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955120u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955138u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955164u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895516Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955174u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955184u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895519Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089551DCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089551E4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089551ECu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089551F4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955208u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895522Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955234u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895524Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955254u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955268u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955274u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895527Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895529Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089552B8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089552DCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089552E8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089552F0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089552F8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895530Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955320u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955328u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895532Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955340u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955358u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955388u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089553BCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089553D8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089553F8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955450u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895546Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955498u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089554BCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089554C0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089554CCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089554D8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955524u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955530u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895553Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955540u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955548u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955554u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955564u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895556Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955574u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955580u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955588u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955598u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089555B8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089555C0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089555C8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089555E4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089555E8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089555F0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955600u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955608u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955610u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955638u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955650u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955654u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955668u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955678u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955680u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955694u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895569Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089556ACu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089556C8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089556D0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089556DCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089556E4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955704u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955720u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895572Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955734u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895573Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895574Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955750u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955774u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895577Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089557ACu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089557D8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089557E0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955818u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955824u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955850u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895586Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955874u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895587Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955884u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089558A8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089558B4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089558C0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089558CCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895592Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955934u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895593Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955940u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089559ACu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089559BCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089559C4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089559D4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089559ECu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955A08u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955A0Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955A38u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955A44u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955A7Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955A90u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955A9Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955AA4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955AECu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955B20u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955B2Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955B44u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955BA8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955BE8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955C28u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955C30u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955C38u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955CB8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955D90u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955DFCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955E04u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955E10u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955E28u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955E8Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955EC8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955F04u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955F0Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955F14u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08955F90u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956064u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956080u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956088u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089560A0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089560B0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089560B8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089560C8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089560D0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089560D8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089560E0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089560F0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089560F8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956104u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956120u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895612Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956134u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956140u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956148u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956150u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956158u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956164u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956190u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089561B4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089561C4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089561D0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089561DCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089561E4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089561F8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956228u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956230u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956240u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956248u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956250u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956260u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956268u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895626Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956274u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089562A0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089562A8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089562B0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089562C0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089562C8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089562D0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089562DCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089562E4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089562ECu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089562FCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956308u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956310u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956320u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956330u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956370u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956378u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956384u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089563B8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089563F0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089563F8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956400u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956414u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956420u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956428u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956440u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956448u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956460u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956468u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956474u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956478u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956498u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089564B4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089564C0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089564CCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089564D4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089564DCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089564F4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956500u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956508u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956534u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956590u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089565A0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089565ACu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089565B8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089565C0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089565D4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956600u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956624u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895662Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895663Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956644u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956650u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956660u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895666Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956680u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956684u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895668Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089566BCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089566CCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089566D4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089566F8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956724u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956730u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956738u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956740u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956758u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956760u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956768u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895677Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956780u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956790u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956798u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089567A0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089567A8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089567B0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089567C0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089567F4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956808u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956818u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956820u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956828u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956830u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956838u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956840u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956848u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956854u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956864u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956878u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956894u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089568A0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089568A8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089568B0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089568B8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089568CCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089568E4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089568F4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956904u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895690Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956918u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956920u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956928u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956930u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956938u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956948u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956950u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956958u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956960u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956968u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956970u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895697Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956980u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089569A0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089569B8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089569C8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089569F4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956A08u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956A10u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956A18u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956A30u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956A3Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956A44u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956A5Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956A88u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956A98u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956AA0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956AA4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956AB0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956ABCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956AC0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956AC4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956ACCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956AF0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956AF8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956B20u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956B34u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956B40u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956B4Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956B5Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956B64u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956B6Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956B78u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956B80u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956B88u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956BA0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956BB8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956BD0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956BE8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956BF4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956BF8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956C0Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956C18u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956C20u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956C28u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956C30u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956C3Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956C44u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956C5Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956C78u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956C90u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956C9Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956CA8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956CB4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956CCCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956CD8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956CECu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956CF8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956D0Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956D18u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956D2Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956D38u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956D6Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956D7Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956D84u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956D90u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956DA0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956DA8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956DB8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956DC0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956DC8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956DD8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956E14u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956E1Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956E28u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956E30u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956E38u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956E40u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956E48u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956E50u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956E64u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956E70u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956E7Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956E88u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956E90u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956EA0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956EA4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956EACu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956EB8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956ED0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956ED4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956EF0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956F10u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956F1Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956F2Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956F3Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956F4Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956F74u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956FA4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956FC4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956FD0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956FE0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08956FF0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957000u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957028u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957040u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895704Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957058u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895706Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957078u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957080u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957098u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089570A0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089570C0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957100u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957104u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957110u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957120u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957128u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895712Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957144u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895715Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957180u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089571A4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089571B4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089571D4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089571ECu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957200u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957210u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957228u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895722Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957240u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957258u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957278u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957280u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089572B0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089572BCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089572C0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089572C4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089572CCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089572D8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089572FCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957304u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957314u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895731Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957324u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895732Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957338u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957340u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957348u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957354u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895735Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957364u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957374u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895737Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957384u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895738Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957398u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089573A0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089573A8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089573B4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089573B8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089573D0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089573F8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957404u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895740Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957414u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895741Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957430u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895743Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957448u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957454u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895745Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895746Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957470u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957478u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957488u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957490u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957498u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089574A4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089574ACu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089574B4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089574C4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089574CCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089574D4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089574E0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089574E8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089574F0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089574F8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957500u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957510u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957518u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957520u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957528u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957534u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895753Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957544u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957548u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957560u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957620u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957638u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957654u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957658u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895767Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957688u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089576C0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089576D4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089576E0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089576E8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957730u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957764u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895776Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895777Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957790u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957798u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089577A4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089577ACu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089577B8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089577D4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089577E4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089577ECu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089577F4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089577FCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957800u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957808u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957810u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957824u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957838u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089578E8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957914u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957940u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x0895796Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957998u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089579C4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x089579F0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957A1Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957A28u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957A34u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957A48u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957A74u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957A84u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957A8Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957AA4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957AB8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957AF0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957AFCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957B14u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957B24u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957B38u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957B3Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957B50u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957B58u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957B70u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957B80u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957B90u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957BA8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957BBCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957BC8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957BD0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957C10u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957C1Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957C30u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957C38u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957C4Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957C54u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957C6Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957C7Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957C90u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957CA8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957CCCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957CECu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957D28u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957D34u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957D4Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957D54u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957D6Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957D78u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957D80u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957D98u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957DB0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957DB8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957DC4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957DDCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957DE4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957DF8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957E04u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957E08u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957E2Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957E38u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957E40u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957E58u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957E70u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957E78u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957E88u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957E90u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957EA4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957EC4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957EE4u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957EF0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957F0Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957F10u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957F18u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957F24u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957F38u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957F4Cu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957F50u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957F54u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957FB8u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957FC0u, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957FDCu, &recomp_unit_0084, "recomp_unit_0084");
    runtime.register_function(0x08957FE8u, &recomp_unit_0084, "recomp_unit_0084");
}
} // namespace psprecomp
