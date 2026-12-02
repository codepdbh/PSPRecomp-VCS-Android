#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0111[4096] = {
    1, 0, 0, 0, 0, 0, 2, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0, 5, 0, 0, 0, 6, 0, 0, 7, 0, 0, 0, 0, 0, 0, 8,
    9, 0, 10, 0, 0, 11, 0, 0, 12, 0, 13, 14, 0, 15, 0, 16, 0, 17, 0, 0, 18, 0, 0, 19, 0, 0, 20, 0, 0, 21, 0, 22,
    23, 0, 24, 0, 25, 0, 26, 0, 0, 27, 0, 0, 28, 0, 0, 29, 0, 0, 30, 0, 31, 32, 0, 33, 0, 34, 0, 35, 0, 0, 36, 0,
    0, 0, 37, 0, 0, 38, 0, 39, 0, 40, 0, 0, 41, 0, 42, 0, 43, 0, 0, 44, 0, 45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46,
    0, 0, 47, 0, 0, 48, 0, 0, 49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 50, 0, 0, 51, 0, 0, 52, 0, 53, 0, 0, 0, 0, 0,
    54, 0, 55, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 0, 60, 0, 0, 0,
    61, 0, 0, 62, 0, 0, 63, 0, 0, 64, 0, 65, 0, 0, 66, 0, 67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 68, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 0, 0, 0, 0, 70, 0, 71, 0, 0, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0,
    0, 73, 0, 0, 0, 0, 0, 74, 0, 75, 0, 0, 0, 0, 76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 77, 0, 0, 0, 0, 0, 0, 78, 0, 0, 0, 79, 0, 0, 0, 0, 0, 0, 80,
    0, 0, 0, 0, 0, 0, 81, 0, 0, 0, 82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 83, 0, 0, 0, 0, 0, 0, 84,
    0, 0, 0, 85, 0, 0, 0, 86, 0, 87, 0, 0, 0, 88, 0, 0, 89, 0, 0, 90, 0, 91, 92, 0, 93, 0, 94, 0, 0, 95, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 0, 0, 0,
    0, 98, 0, 0, 0, 0, 0, 99, 0, 100, 0, 0, 0, 101, 102, 0, 0, 103, 0, 0, 0, 0, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 107, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 109, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 111, 0, 0, 112, 0, 113, 0, 0, 0, 0, 0, 0, 114, 0, 115, 116,
    0, 117, 118, 0, 119, 0, 0, 120, 0, 0, 0, 0, 121, 0, 122, 0, 123, 124, 0, 0, 125, 0, 0, 126, 0, 0, 127, 0, 0, 0, 0, 0,
    128, 0, 0, 0, 0, 0, 129, 0, 0, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 132, 133, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 134, 0, 0, 0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 0, 137, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 138, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 0, 0, 140, 0, 141, 142, 0, 0, 143, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 0, 0, 0, 0, 145, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 146, 0, 147,
    0, 0, 148, 0, 0, 149, 0, 0, 150, 0, 0, 151, 0, 0, 0, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 153, 0, 0, 154, 0, 0, 155, 0, 156, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 157, 0, 0, 158, 0, 159, 160, 0, 0, 161, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    162, 0, 0, 0, 0, 0, 0, 163, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 164, 0, 165, 0, 166, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 167, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 0, 0, 169, 0, 0, 170, 0, 0, 171, 0, 0, 172, 0,
    0, 0, 173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 174, 0, 0, 175, 0, 0, 176, 0, 177, 0, 0, 0, 0, 0, 0, 0, 0, 178, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 179, 0, 180, 0, 181, 0, 0, 0, 0, 0, 0, 0, 0, 0, 182, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 183, 0, 184, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 185, 0, 0, 186, 187, 0, 0, 0, 0, 0, 0, 0, 0, 0, 188, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 189, 0, 0, 0, 0, 0, 0, 0, 190, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 191, 0, 0, 0, 0, 0,
    0, 192, 0, 0, 0, 0, 0, 0, 193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 194, 0, 0, 0, 0, 0, 0, 0, 195,
    0, 0, 0, 0, 0, 0, 196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 197, 0, 0, 0, 0, 0, 198, 0, 0, 0, 0, 0, 0, 199,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200, 0, 0, 201, 0, 202, 203, 0, 0, 204, 0, 205, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    206, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 207, 0, 0, 0, 0, 0, 0, 0, 0, 208, 0, 0, 209, 0, 0, 210, 0, 0, 211, 0,
    0, 212, 0, 0, 213, 0, 0, 0, 214, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    215, 0, 0, 0, 0, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 217, 0, 0, 0, 0, 0, 0, 218, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 219, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 220, 0, 0, 221,
    0, 222, 0, 223, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224, 0, 0, 225, 226, 0, 0, 0, 0, 0, 0, 0, 0, 227, 0, 0, 0, 0, 0,
    0, 228, 0, 0, 0, 229, 0, 0, 0, 230, 231, 0, 0, 0, 232, 0, 0, 233, 0, 0, 234, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 235, 0, 0, 0, 0, 0, 0, 236, 0, 0, 0, 237, 0, 238, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 239, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 241, 0, 0, 0, 242, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 243, 0, 0, 0, 0, 0, 244, 245, 0, 0, 0, 0, 0, 0, 0, 0, 246, 0, 0, 247, 0, 0, 0, 0, 0, 248, 0, 0, 0, 0, 249,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 250, 0, 0, 0, 0, 0, 0, 251, 0, 0, 0, 252, 0, 0,
    0, 0, 0, 253, 0, 0, 0, 0, 254, 0, 0, 255, 0, 256, 257, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 258,
    0, 259, 0, 0, 0, 260, 0, 0, 261, 0, 0, 262, 0, 0, 263, 0, 264, 265, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 266,
    0, 0, 0, 0, 0, 0, 0, 267, 0, 0, 0, 268, 0, 269, 0, 0, 0, 0, 0, 0, 270, 0, 0, 271, 0, 272, 0, 273, 0, 274, 0, 0,
    0, 0, 0, 0, 0, 0, 275, 0, 276, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 277, 0, 0, 0, 278, 0, 279,
    0, 0, 280, 0, 0, 281, 0, 0, 282, 0, 283, 0, 0, 0, 284, 0, 0, 285, 0, 0, 0, 286, 0, 287, 0, 288, 0, 289, 0, 290, 0, 291,
    0, 292, 0, 0, 0, 0, 293, 0, 0, 294, 295, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 296, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    297, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 298, 0, 0, 0, 0, 0, 0, 0, 0, 299, 0, 0, 300, 0, 301, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 302, 0, 0, 0, 0, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 304, 0, 0, 0, 0, 0, 0, 0, 0, 305, 0, 0, 0, 0, 306, 0, 0, 307, 0, 0, 308, 0, 309, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 310, 0, 0, 0, 0, 0, 0, 0, 0, 0, 311, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 312, 0, 0, 0, 0,
    0, 0, 0, 0, 313, 0, 0, 0, 0, 0, 0, 314, 0, 315, 0, 0, 0, 0, 316, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 317, 0, 0,
    318, 0, 0, 0, 0, 0, 0, 0, 0, 0, 319, 0, 0, 0, 320, 0, 0, 0, 0, 321, 0, 0, 322, 323, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 324, 0, 0, 0, 0, 0, 0, 0, 0, 0, 325, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 326, 0, 0, 0, 0,
    327, 0, 0, 0, 328, 0, 329, 0, 330, 0, 331, 0, 0, 0, 332, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 333, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 334, 0, 0, 0, 0, 0, 0, 0, 335, 0, 336, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 337, 0, 338, 339, 0, 0, 0, 0, 0, 340, 0, 0, 0, 0, 0, 0, 0, 341, 0, 342, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 343, 0, 0, 344, 0, 0, 345, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 346, 0, 0, 347, 0, 0,
    348, 0, 0, 349, 0, 0, 350, 0, 0, 351, 0, 0, 352, 0, 0, 0, 353, 0, 0, 0, 0, 354, 0, 0, 355, 0, 356, 0, 357, 0, 0, 358,
    0, 359, 0, 360, 0, 0, 0, 0, 361, 0, 0, 0, 0, 362, 0, 0, 0, 363, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 364, 0, 0, 365, 0, 366, 0, 0, 367, 0, 0, 368, 0, 0, 369, 0, 0, 370, 0, 0, 371, 0, 0, 372, 0, 0, 0, 373, 0,
    0, 374, 0, 375, 0, 376, 0, 377, 0, 0, 0, 378, 0, 0, 0, 379, 0, 0, 0, 380, 0, 381, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 382, 0, 0, 0, 383, 0, 384, 0, 0, 385, 0, 386, 387, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 388, 0, 0, 0, 0, 389,
    0, 0, 0, 390, 0, 0, 391, 0, 392, 393, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 394, 0, 0, 0, 0, 395, 0, 0, 0, 396, 0, 0,
    397, 0, 398, 0, 399, 0, 400, 0, 401, 0, 402, 0, 403, 0, 404, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 405, 0,
    0, 406, 0, 0, 0, 0, 0, 407, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 408, 0, 409, 0, 410,
    0, 0, 0, 411, 0, 0, 0, 0, 0, 0, 0, 0, 412, 0, 0, 0, 0, 0, 413, 414, 0, 0, 0, 415, 0, 0, 0, 416, 0, 417, 0, 0,
    0, 418, 0, 419, 0, 420, 0, 0, 0, 421, 0, 422, 0, 0, 423, 0, 0, 0, 0, 424, 0, 0, 0, 425, 426, 0, 427, 0, 0, 0, 428, 0,
    0, 0, 0, 0, 429, 0, 0, 0, 0, 0, 430, 0, 431, 432, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 433, 0, 0, 434, 0, 0, 435, 0,
    0, 436, 0, 437, 438, 0, 439, 0, 440, 0, 0, 0, 441, 0, 0, 0, 0, 0, 442, 0, 0, 443, 0, 0, 444, 0, 0, 445, 0, 446, 447, 448,
    0, 0, 449, 0, 0, 0, 450, 0, 0, 0, 0, 0, 451, 0, 0, 452, 0, 0, 453, 0, 0, 454, 0, 455, 456, 457, 0, 0, 458, 0, 0, 0,
    459, 0, 0, 0, 0, 0, 0, 0, 0, 460, 0, 0, 461, 0, 0, 462, 0, 0, 463, 0, 464, 465, 0, 466, 0, 467, 0, 0, 0, 468, 0, 469,
    0, 0, 470, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 471, 0, 0, 0, 472, 0, 0, 0, 473, 0, 474, 475, 0, 0, 0, 0, 0, 0, 0,
    0, 476, 0, 0, 477, 0, 0, 478, 0, 0, 479, 0, 480, 481, 0, 482, 0, 483, 0, 0, 0, 484, 0, 485, 0, 0, 0, 0, 486, 0, 487, 488,
    0, 0, 489, 0, 0, 0, 490, 0, 491, 492, 0, 0, 0, 0, 0, 0, 0, 0, 493, 0, 0, 494, 0, 0, 495, 0, 0, 496, 0, 497, 498, 0,
    499, 0, 500, 0, 0, 0, 501, 0, 0, 0, 502, 0, 0, 503, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 504, 0, 505, 506, 0, 0,
    0, 0, 0, 0, 0, 0, 507, 0, 0, 508, 0, 0, 509, 0, 0, 510, 0, 511, 512, 0, 513, 0, 514, 0, 0, 0, 515, 0, 516, 0, 0, 517,
    0, 518, 519, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 520, 0, 0, 521, 0, 0, 522, 0, 0, 523, 0, 524, 525, 0, 526, 0, 527, 0,
    0, 0, 528, 0, 0, 0, 0, 529, 0, 530, 531, 0, 0, 0, 0, 0, 0, 0, 0, 532, 0, 0, 533, 0, 0, 534, 0, 0, 535, 0, 536, 537,
    0, 538, 0, 539, 0, 0, 0, 540, 0, 0, 0, 0, 541, 0, 542, 543, 0, 0, 0, 0, 0, 0, 0, 0, 544, 0, 0, 545, 0, 0, 546, 0,
    0, 547, 0, 548, 549, 0, 550, 0, 551, 0, 0, 0, 552, 0, 0, 0, 0, 0, 553, 0, 0, 554, 0, 0, 555, 0, 0, 556, 0, 557, 558, 0,
    559, 0, 560, 0, 0, 0, 561, 0, 562, 0, 0, 563, 0, 0, 0, 564, 0, 0, 0, 0, 0, 0, 565, 0, 566, 567, 0, 0, 0, 0, 0, 0,
    0, 0, 568, 0, 0, 569, 0, 0, 570, 0, 0, 571, 0, 572, 573, 0, 574, 0, 575, 0, 0, 0, 576, 0, 577, 0, 0, 0, 0, 0, 578, 0,
    579, 580, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 581, 0, 0, 582, 0, 0, 583, 0, 0, 584, 0, 585, 586, 0, 587, 0, 588, 0, 0,
    0, 589, 0, 0, 0, 0, 0, 590, 0, 0, 591, 0, 0, 592, 0, 0, 593, 0, 594, 595, 596, 0, 0, 597, 0, 0, 0, 598, 0, 0, 0, 0,
    0, 599, 0, 0, 600, 0, 0, 601, 0, 0, 602, 0, 603, 604, 605, 0, 0, 606, 0, 0, 0, 607, 0, 0, 0, 0, 0, 0, 0, 0, 608, 0,
    0, 609, 0, 0, 610, 0, 0, 611, 0, 612, 613, 614, 0, 0, 615, 0, 0, 0, 616, 0, 617, 0, 0, 618, 0, 0, 0, 0, 619, 0, 0, 0,
    620, 621, 0, 0, 622, 0, 0, 0, 623, 0, 624, 625, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 626, 0, 0, 627, 0, 0, 628, 0, 0, 629,
    0, 630, 631, 0, 632, 0, 633, 0, 0, 0, 634, 0, 635, 0, 0, 0, 636, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 637, 0, 638,
    639, 0, 0, 0, 0, 0, 0, 0, 640, 0, 0, 641, 0, 0, 642, 0, 0, 643, 0, 644, 645, 0, 646, 0, 647, 0, 0, 0, 648, 0, 0, 0,
    649, 0, 0, 650, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 651, 0, 652, 653, 0, 0, 0, 0, 0, 0, 0, 0, 654, 0, 0, 655,
    0, 0, 656, 0, 0, 657, 0, 658, 659, 0, 660, 0, 661, 0, 0, 0, 662, 0, 663, 0, 0, 0, 0, 0, 664, 0, 665, 666, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 667, 0, 0, 668, 0, 0, 669, 0, 0, 670, 0, 671, 672, 0, 673, 0, 674, 0, 0, 0, 675, 0, 0, 0, 0,
    0, 676, 0, 0, 677, 0, 0, 678, 0, 0, 679, 0, 680, 681, 682, 0, 0, 683, 0, 0, 0, 684, 0, 0, 0, 0, 0, 685, 0, 0, 686, 0,
    0, 687, 0, 0, 688, 0, 689, 690, 691, 0, 0, 692, 0, 0, 0, 693, 0, 0, 0, 0, 0, 0, 0, 0, 694, 0, 0, 695, 0, 0, 696, 0,
    0, 697, 0, 698, 699, 700, 0, 0, 701, 0, 0, 0, 702, 0, 703, 0, 0, 704, 0, 0, 0, 0, 705, 0, 0, 0, 0, 706, 707, 0, 0, 708,
    0, 0, 0, 709, 0, 710, 711, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 712, 0, 0, 713, 0, 0, 714, 0, 0, 715, 0, 716, 717, 0, 718,
    0, 719, 0, 0, 0, 720, 0, 0, 0, 721, 0, 0, 722, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 723, 0, 724, 725, 0, 0, 0,
    0, 0, 0, 0, 726, 0, 0, 727, 0, 0, 728, 0, 0, 729, 0, 730, 731, 0, 732, 0, 733, 0, 0, 0, 734, 0, 0, 0, 735, 0, 0, 736,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 737, 0, 738, 739, 0, 0, 0, 0, 0, 0, 0, 0, 740, 0, 0, 741, 0, 0, 742, 0,
    0, 743, 0, 744, 745, 0, 746, 0, 747, 0, 0, 0, 748, 0, 0, 0, 749, 0, 0, 0, 750, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 751, 0, 752, 753, 0, 0, 0, 0, 0, 0, 0, 0, 754, 0, 0, 755, 0, 0, 756, 0, 0, 757, 0, 758, 759, 0, 760, 0, 761, 0, 0,
    0, 762, 0, 763, 0, 0, 0, 0, 0, 0, 0, 764, 0, 765, 766, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 767, 0, 0, 768, 0, 0, 769,
    0, 0, 770, 0, 771, 772, 0, 773, 0, 774, 0, 0, 0, 775, 0, 0, 0, 0, 0, 776, 0, 0, 777, 0, 0, 778, 0, 0, 779, 0, 780, 781,
    782, 0, 0, 783, 0, 0, 0, 784, 0, 0, 0, 0, 0, 785, 0, 0, 786, 0, 0, 787, 0, 0, 788, 0, 789, 790, 791, 0, 0, 792, 0, 0,
    0, 793, 0, 0, 0, 0, 0, 0, 0, 0, 794, 0, 0, 795, 0, 0, 796, 0, 0, 797, 0, 798, 799, 0, 800, 0, 801, 0, 0, 0, 802, 0,
    803, 0, 0, 0, 0, 804, 0, 0, 0, 805, 0, 0, 0, 0, 806, 0, 807, 808, 0, 0, 0, 0, 0, 0, 0, 0, 809, 0, 0, 810, 0, 0,
    811, 0, 0, 812, 0, 813, 814, 0, 815, 0, 816, 0, 0, 0, 817, 0, 0, 818, 0, 819, 0, 0, 820, 0, 821, 0, 822, 0, 823, 0, 0, 0,
    0, 0, 0, 0, 824, 0, 0, 825, 0, 0, 826, 0, 0, 827, 0, 828, 829, 0, 830, 0, 831, 0, 0, 0, 832, 0, 833, 0, 834, 0, 835, 0,
    836, 0, 0, 0, 0, 0, 0, 0, 837, 0, 0, 838, 0, 0, 839, 0, 0, 840, 0, 841, 842, 0, 843, 0, 844, 0, 0, 0, 845, 0, 846, 0,
    0, 0, 0, 0, 847, 0, 848, 849, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 850, 0, 0, 851, 0, 0, 852, 0, 0, 853, 0, 854, 855, 0,
    856, 0, 857, 0, 0, 0, 858, 0, 0, 0, 0, 0, 859, 0, 0, 860, 0, 0, 861, 0, 0, 862, 0, 863, 864, 865, 0, 0, 866, 0, 0, 0,
    867, 0, 0, 0, 0, 0, 868, 0, 0, 869, 0, 0, 870, 0, 0, 871, 0, 872, 873, 874, 0, 0, 875, 0, 0, 0, 876, 0, 0, 0, 0, 0,
    0, 0, 0, 877, 0, 0, 878, 0, 0, 879, 0, 0, 880, 0, 881, 882, 0, 883, 0, 884, 0, 0, 0, 885, 0, 886, 0, 0, 0, 887, 0, 888,
    0, 0, 889, 0, 0, 0, 0, 0, 0, 890, 0, 891, 892, 0, 0, 0, 0, 0, 0, 0, 0, 0, 893, 0, 0, 894, 0, 0, 895, 0, 0, 896,
    0, 897, 898, 0, 899, 0, 900, 0, 0, 0, 901, 0, 0, 0, 0, 902, 0, 903, 904, 0, 0, 0, 0, 0, 0, 0, 0, 905, 0, 0, 906, 0,
    0, 907, 0, 0, 908, 0, 909, 910, 0, 911, 0, 912, 0, 0, 0, 913, 0, 914, 0, 0, 0, 0, 0, 0, 0, 915, 0, 916, 917, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 918, 0, 0, 919, 0, 0, 920, 0, 0, 921, 0, 922, 923, 0, 924, 0, 925, 0, 0, 0, 926, 0, 0, 0,
    0, 0, 927, 0, 0, 928, 0, 0, 929, 0, 0, 930, 0, 931, 932, 933, 0, 0, 934, 0, 0, 0, 935, 0, 0, 0, 0, 0, 936, 0, 0, 937,
    0, 0, 938, 0, 0, 939, 0, 940, 941, 942, 0, 0, 943, 0, 0, 0, 944, 0, 0, 0, 0, 0, 0, 0, 0, 945, 0, 0, 946, 0, 0, 947,
    0, 0, 948, 0, 949, 950, 951, 0, 0, 952, 0, 0, 0, 953, 0, 0, 954, 0, 0, 955, 0, 0, 0, 956, 0, 0, 0, 0, 957, 0, 958, 959,
};
void recomp_unit_0111_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x089C0000u;
        entry_id = (entry_delta < 16384u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0111[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_089C0000;
    case 2u: goto L_089C0018;
    case 3u: goto L_089C0020;
    case 4u: goto L_089C0030;
    case 5u: goto L_089C0044;
    case 6u: goto L_089C0054;
    case 7u: goto L_089C0060;
    case 8u: goto L_089C007C;
    case 9u: goto L_089C0080;
    case 10u: goto L_089C0088;
    case 11u: goto L_089C0094;
    case 12u: goto L_089C00A0;
    case 13u: goto L_089C00A8;
    case 14u: goto L_089C00AC;
    case 15u: goto L_089C00B4;
    case 16u: goto L_089C00BC;
    case 17u: goto L_089C00C4;
    case 18u: goto L_089C00D0;
    case 19u: goto L_089C00DC;
    case 20u: goto L_089C00E8;
    case 21u: goto L_089C00F4;
    case 22u: goto L_089C00FC;
    case 23u: goto L_089C0100;
    case 24u: goto L_089C0108;
    case 25u: goto L_089C0110;
    case 26u: goto L_089C0118;
    case 27u: goto L_089C0124;
    case 28u: goto L_089C0130;
    case 29u: goto L_089C013C;
    case 30u: goto L_089C0148;
    case 31u: goto L_089C0150;
    case 32u: goto L_089C0154;
    case 33u: goto L_089C015C;
    case 34u: goto L_089C0164;
    case 35u: goto L_089C016C;
    case 36u: goto L_089C0178;
    case 37u: goto L_089C0188;
    case 38u: goto L_089C0194;
    case 39u: goto L_089C019C;
    case 40u: goto L_089C01A4;
    case 41u: goto L_089C01B0;
    case 42u: goto L_089C01B8;
    case 43u: goto L_089C01C0;
    case 44u: goto L_089C01CC;
    case 45u: goto L_089C01D4;
    case 46u: goto L_089C01FC;
    case 47u: goto L_089C0208;
    case 48u: goto L_089C0214;
    case 49u: goto L_089C0220;
    case 50u: goto L_089C0248;
    case 51u: goto L_089C0254;
    case 52u: goto L_089C0260;
    case 53u: goto L_089C0268;
    case 54u: goto L_089C0280;
    case 55u: goto L_089C0288;
    case 56u: goto L_089C028C;
    case 57u: goto L_089C02B8;
    case 58u: goto L_089C0314;
    case 59u: goto L_089C035C;
    case 60u: goto L_089C0370;
    case 61u: goto L_089C0380;
    case 62u: goto L_089C038C;
    case 63u: goto L_089C0398;
    case 64u: goto L_089C03A4;
    case 65u: goto L_089C03AC;
    case 66u: goto L_089C03B8;
    case 67u: goto L_089C03C0;
    case 68u: goto L_089C03F8;
    case 69u: goto L_089C0428;
    case 70u: goto L_089C0444;
    case 71u: goto L_089C044C;
    case 72u: goto L_089C046C;
    case 73u: goto L_089C0484;
    case 74u: goto L_089C049C;
    case 75u: goto L_089C04A4;
    case 76u: goto L_089C04B8;
    case 77u: goto L_089C0534;
    case 78u: goto L_089C0550;
    case 79u: goto L_089C0560;
    case 80u: goto L_089C057C;
    case 81u: goto L_089C0598;
    case 82u: goto L_089C05A8;
    case 83u: goto L_089C05E0;
    case 84u: goto L_089C05FC;
    case 85u: goto L_089C060C;
    case 86u: goto L_089C061C;
    case 87u: goto L_089C0624;
    case 88u: goto L_089C0634;
    case 89u: goto L_089C0640;
    case 90u: goto L_089C064C;
    case 91u: goto L_089C0654;
    case 92u: goto L_089C0658;
    case 93u: goto L_089C0660;
    case 94u: goto L_089C0668;
    case 95u: goto L_089C0674;
    case 96u: goto L_089C06AC;
    case 97u: goto L_089C06EC;
    case 98u: goto L_089C0704;
    case 99u: goto L_089C071C;
    case 100u: goto L_089C0724;
    case 101u: goto L_089C0734;
    case 102u: goto L_089C0738;
    case 103u: goto L_089C0744;
    case 104u: goto L_089C0758;
    case 105u: goto L_089C07A0;
    case 106u: goto L_089C0838;
    case 107u: goto L_089C0870;
    case 108u: goto L_089C08A4;
    case 109u: goto L_089C08D8;
    case 110u: goto L_089C090C;
    case 111u: goto L_089C0940;
    case 112u: goto L_089C094C;
    case 113u: goto L_089C0954;
    case 114u: goto L_089C0970;
    case 115u: goto L_089C0978;
    case 116u: goto L_089C097C;
    case 117u: goto L_089C0984;
    case 118u: goto L_089C0988;
    case 119u: goto L_089C0990;
    case 120u: goto L_089C099C;
    case 121u: goto L_089C09B0;
    case 122u: goto L_089C09B8;
    case 123u: goto L_089C09C0;
    case 124u: goto L_089C09C4;
    case 125u: goto L_089C09D0;
    case 126u: goto L_089C09DC;
    case 127u: goto L_089C09E8;
    case 128u: goto L_089C0A00;
    case 129u: goto L_089C0A18;
    case 130u: goto L_089C0A24;
    case 131u: goto L_089C0ABC;
    case 132u: goto L_089C0AF4;
    case 133u: goto L_089C0AF8;
    case 134u: goto L_089C0B20;
    case 135u: goto L_089C0B3C;
    case 136u: goto L_089C0B70;
    case 137u: goto L_089C0B78;
    case 138u: goto L_089C0BAC;
    case 139u: goto L_089C0BD4;
    case 140u: goto L_089C0BE0;
    case 141u: goto L_089C0BE8;
    case 142u: goto L_089C0BEC;
    case 143u: goto L_089C0BF8;
    case 144u: goto L_089C0C24;
    case 145u: goto L_089C0C40;
    case 146u: goto L_089C0C74;
    case 147u: goto L_089C0C7C;
    case 148u: goto L_089C0C88;
    case 149u: goto L_089C0C94;
    case 150u: goto L_089C0CA0;
    case 151u: goto L_089C0CAC;
    case 152u: goto L_089C0CBC;
    case 153u: goto L_089C0D4C;
    case 154u: goto L_089C0D58;
    case 155u: goto L_089C0D64;
    case 156u: goto L_089C0D6C;
    case 157u: goto L_089C0DA0;
    case 158u: goto L_089C0DAC;
    case 159u: goto L_089C0DB4;
    case 160u: goto L_089C0DB8;
    case 161u: goto L_089C0DC4;
    case 162u: goto L_089C0E00;
    case 163u: goto L_089C0E1C;
    case 164u: goto L_089C0E50;
    case 165u: goto L_089C0E58;
    case 166u: goto L_089C0E60;
    case 167u: goto L_089C0E94;
    case 168u: goto L_089C0EC8;
    case 169u: goto L_089C0ED4;
    case 170u: goto L_089C0EE0;
    case 171u: goto L_089C0EEC;
    case 172u: goto L_089C0EF8;
    case 173u: goto L_089C0F08;
    case 174u: goto L_089C0F98;
    case 175u: goto L_089C0FA4;
    case 176u: goto L_089C0FB0;
    case 177u: goto L_089C0FB8;
    case 178u: goto L_089C0FDC;
    case 179u: goto L_089C1004;
    case 180u: goto L_089C100C;
    case 181u: goto L_089C1014;
    case 182u: goto L_089C103C;
    case 183u: goto L_089C1068;
    case 184u: goto L_089C1070;
    case 185u: goto L_089C1098;
    case 186u: goto L_089C10A4;
    case 187u: goto L_089C10A8;
    case 188u: goto L_089C10D0;
    case 189u: goto L_089C1104;
    case 190u: goto L_089C1124;
    case 191u: goto L_089C1168;
    case 192u: goto L_089C1184;
    case 193u: goto L_089C11A0;
    case 194u: goto L_089C11DC;
    case 195u: goto L_089C11FC;
    case 196u: goto L_089C1218;
    case 197u: goto L_089C1248;
    case 198u: goto L_089C1260;
    case 199u: goto L_089C127C;
    case 200u: goto L_089C12AC;
    case 201u: goto L_089C12B8;
    case 202u: goto L_089C12C0;
    case 203u: goto L_089C12C4;
    case 204u: goto L_089C12D0;
    case 205u: goto L_089C12D8;
    case 206u: goto L_089C1300;
    case 207u: goto L_089C1330;
    case 208u: goto L_089C1354;
    case 209u: goto L_089C1360;
    case 210u: goto L_089C136C;
    case 211u: goto L_089C1378;
    case 212u: goto L_089C1384;
    case 213u: goto L_089C1390;
    case 214u: goto L_089C13A0;
    case 215u: goto L_089C1400;
    case 216u: goto L_089C1414;
    case 217u: goto L_089C1458;
    case 218u: goto L_089C1474;
    case 219u: goto L_089C14B4;
    case 220u: goto L_089C14F0;
    case 221u: goto L_089C14FC;
    case 222u: goto L_089C1504;
    case 223u: goto L_089C150C;
    case 224u: goto L_089C1534;
    case 225u: goto L_089C1540;
    case 226u: goto L_089C1544;
    case 227u: goto L_089C1568;
    case 228u: goto L_089C1584;
    case 229u: goto L_089C1594;
    case 230u: goto L_089C15A4;
    case 231u: goto L_089C15A8;
    case 232u: goto L_089C15B8;
    case 233u: goto L_089C15C4;
    case 234u: goto L_089C15D0;
    case 235u: goto L_089C1620;
    case 236u: goto L_089C163C;
    case 237u: goto L_089C164C;
    case 238u: goto L_089C1654;
    case 239u: goto L_089C16A0;
    case 240u: goto L_089C16BC;
    case 241u: goto L_089C16CC;
    case 242u: goto L_089C16DC;
    case 243u: goto L_089C1704;
    case 244u: goto L_089C171C;
    case 245u: goto L_089C1720;
    case 246u: goto L_089C1744;
    case 247u: goto L_089C1750;
    case 248u: goto L_089C1768;
    case 249u: goto L_089C177C;
    case 250u: goto L_089C17C8;
    case 251u: goto L_089C17E4;
    case 252u: goto L_089C17F4;
    case 253u: goto L_089C180C;
    case 254u: goto L_089C1820;
    case 255u: goto L_089C182C;
    case 256u: goto L_089C1834;
    case 257u: goto L_089C1838;
    case 258u: goto L_089C187C;
    case 259u: goto L_089C1884;
    case 260u: goto L_089C1894;
    case 261u: goto L_089C18A0;
    case 262u: goto L_089C18AC;
    case 263u: goto L_089C18B8;
    case 264u: goto L_089C18C0;
    case 265u: goto L_089C18C4;
    case 266u: goto L_089C18FC;
    case 267u: goto L_089C191C;
    case 268u: goto L_089C192C;
    case 269u: goto L_089C1934;
    case 270u: goto L_089C1950;
    case 271u: goto L_089C195C;
    case 272u: goto L_089C1964;
    case 273u: goto L_089C196C;
    case 274u: goto L_089C1974;
    case 275u: goto L_089C1998;
    case 276u: goto L_089C19A0;
    case 277u: goto L_089C19E4;
    case 278u: goto L_089C19F4;
    case 279u: goto L_089C19FC;
    case 280u: goto L_089C1A08;
    case 281u: goto L_089C1A14;
    case 282u: goto L_089C1A20;
    case 283u: goto L_089C1A28;
    case 284u: goto L_089C1A38;
    case 285u: goto L_089C1A44;
    case 286u: goto L_089C1A54;
    case 287u: goto L_089C1A5C;
    case 288u: goto L_089C1A64;
    case 289u: goto L_089C1A6C;
    case 290u: goto L_089C1A74;
    case 291u: goto L_089C1A7C;
    case 292u: goto L_089C1A84;
    case 293u: goto L_089C1A98;
    case 294u: goto L_089C1AA4;
    case 295u: goto L_089C1AA8;
    case 296u: goto L_089C1AD8;
    case 297u: goto L_089C1B00;
    case 298u: goto L_089C1B38;
    case 299u: goto L_089C1B5C;
    case 300u: goto L_089C1B68;
    case 301u: goto L_089C1B70;
    case 302u: goto L_089C1BA4;
    case 303u: goto L_089C1BCC;
    case 304u: goto L_089C1C04;
    case 305u: goto L_089C1C28;
    case 306u: goto L_089C1C3C;
    case 307u: goto L_089C1C48;
    case 308u: goto L_089C1C54;
    case 309u: goto L_089C1C5C;
    case 310u: goto L_089C1C8C;
    case 311u: goto L_089C1CB4;
    case 312u: goto L_089C1CEC;
    case 313u: goto L_089C1D10;
    case 314u: goto L_089C1D2C;
    case 315u: goto L_089C1D34;
    case 316u: goto L_089C1D48;
    case 317u: goto L_089C1D74;
    case 318u: goto L_089C1D80;
    case 319u: goto L_089C1DA8;
    case 320u: goto L_089C1DB8;
    case 321u: goto L_089C1DCC;
    case 322u: goto L_089C1DD8;
    case 323u: goto L_089C1DDC;
    case 324u: goto L_089C1E0C;
    case 325u: goto L_089C1E34;
    case 326u: goto L_089C1E6C;
    case 327u: goto L_089C1E80;
    case 328u: goto L_089C1E90;
    case 329u: goto L_089C1E98;
    case 330u: goto L_089C1EA0;
    case 331u: goto L_089C1EA8;
    case 332u: goto L_089C1EB8;
    case 333u: goto L_089C1EE4;
    case 334u: goto L_089C1F10;
    case 335u: goto L_089C1F30;
    case 336u: goto L_089C1F38;
    case 337u: goto L_089C1F8C;
    case 338u: goto L_089C1F94;
    case 339u: goto L_089C1F98;
    case 340u: goto L_089C1FB0;
    case 341u: goto L_089C1FD0;
    case 342u: goto L_089C1FD8;
    case 343u: goto L_089C2010;
    case 344u: goto L_089C201C;
    case 345u: goto L_089C2028;
    case 346u: goto L_089C2068;
    case 347u: goto L_089C2074;
    case 348u: goto L_089C2080;
    case 349u: goto L_089C208C;
    case 350u: goto L_089C2098;
    case 351u: goto L_089C20A4;
    case 352u: goto L_089C20B0;
    case 353u: goto L_089C20C0;
    case 354u: goto L_089C20D4;
    case 355u: goto L_089C20E0;
    case 356u: goto L_089C20E8;
    case 357u: goto L_089C20F0;
    case 358u: goto L_089C20FC;
    case 359u: goto L_089C2104;
    case 360u: goto L_089C210C;
    case 361u: goto L_089C2120;
    case 362u: goto L_089C2134;
    case 363u: goto L_089C2144;
    case 364u: goto L_089C218C;
    case 365u: goto L_089C2198;
    case 366u: goto L_089C21A0;
    case 367u: goto L_089C21AC;
    case 368u: goto L_089C21B8;
    case 369u: goto L_089C21C4;
    case 370u: goto L_089C21D0;
    case 371u: goto L_089C21DC;
    case 372u: goto L_089C21E8;
    case 373u: goto L_089C21F8;
    case 374u: goto L_089C2204;
    case 375u: goto L_089C220C;
    case 376u: goto L_089C2214;
    case 377u: goto L_089C221C;
    case 378u: goto L_089C222C;
    case 379u: goto L_089C223C;
    case 380u: goto L_089C224C;
    case 381u: goto L_089C2254;
    case 382u: goto L_089C228C;
    case 383u: goto L_089C229C;
    case 384u: goto L_089C22A4;
    case 385u: goto L_089C22B0;
    case 386u: goto L_089C22B8;
    case 387u: goto L_089C22BC;
    case 388u: goto L_089C22E8;
    case 389u: goto L_089C22FC;
    case 390u: goto L_089C230C;
    case 391u: goto L_089C2318;
    case 392u: goto L_089C2320;
    case 393u: goto L_089C2324;
    case 394u: goto L_089C2350;
    case 395u: goto L_089C2364;
    case 396u: goto L_089C2374;
    case 397u: goto L_089C2380;
    case 398u: goto L_089C2388;
    case 399u: goto L_089C2390;
    case 400u: goto L_089C2398;
    case 401u: goto L_089C23A0;
    case 402u: goto L_089C23A8;
    case 403u: goto L_089C23B0;
    case 404u: goto L_089C23B8;
    case 405u: goto L_089C23F8;
    case 406u: goto L_089C2404;
    case 407u: goto L_089C241C;
    case 408u: goto L_089C246C;
    case 409u: goto L_089C2474;
    case 410u: goto L_089C247C;
    case 411u: goto L_089C248C;
    case 412u: goto L_089C24B0;
    case 413u: goto L_089C24C8;
    case 414u: goto L_089C24CC;
    case 415u: goto L_089C24DC;
    case 416u: goto L_089C24EC;
    case 417u: goto L_089C24F4;
    case 418u: goto L_089C2504;
    case 419u: goto L_089C250C;
    case 420u: goto L_089C2514;
    case 421u: goto L_089C2524;
    case 422u: goto L_089C252C;
    case 423u: goto L_089C2538;
    case 424u: goto L_089C254C;
    case 425u: goto L_089C255C;
    case 426u: goto L_089C2560;
    case 427u: goto L_089C2568;
    case 428u: goto L_089C2578;
    case 429u: goto L_089C2590;
    case 430u: goto L_089C25A8;
    case 431u: goto L_089C25B0;
    case 432u: goto L_089C25B4;
    case 433u: goto L_089C25E0;
    case 434u: goto L_089C25EC;
    case 435u: goto L_089C25F8;
    case 436u: goto L_089C2604;
    case 437u: goto L_089C260C;
    case 438u: goto L_089C2610;
    case 439u: goto L_089C2618;
    case 440u: goto L_089C2620;
    case 441u: goto L_089C2630;
    case 442u: goto L_089C2648;
    case 443u: goto L_089C2654;
    case 444u: goto L_089C2660;
    case 445u: goto L_089C266C;
    case 446u: goto L_089C2674;
    case 447u: goto L_089C2678;
    case 448u: goto L_089C267C;
    case 449u: goto L_089C2688;
    case 450u: goto L_089C2698;
    case 451u: goto L_089C26B0;
    case 452u: goto L_089C26BC;
    case 453u: goto L_089C26C8;
    case 454u: goto L_089C26D4;
    case 455u: goto L_089C26DC;
    case 456u: goto L_089C26E0;
    case 457u: goto L_089C26E4;
    case 458u: goto L_089C26F0;
    case 459u: goto L_089C2700;
    case 460u: goto L_089C2724;
    case 461u: goto L_089C2730;
    case 462u: goto L_089C273C;
    case 463u: goto L_089C2748;
    case 464u: goto L_089C2750;
    case 465u: goto L_089C2754;
    case 466u: goto L_089C275C;
    case 467u: goto L_089C2764;
    case 468u: goto L_089C2774;
    case 469u: goto L_089C277C;
    case 470u: goto L_089C2788;
    case 471u: goto L_089C27B4;
    case 472u: goto L_089C27C4;
    case 473u: goto L_089C27D4;
    case 474u: goto L_089C27DC;
    case 475u: goto L_089C27E0;
    case 476u: goto L_089C2804;
    case 477u: goto L_089C2810;
    case 478u: goto L_089C281C;
    case 479u: goto L_089C2828;
    case 480u: goto L_089C2830;
    case 481u: goto L_089C2834;
    case 482u: goto L_089C283C;
    case 483u: goto L_089C2844;
    case 484u: goto L_089C2854;
    case 485u: goto L_089C285C;
    case 486u: goto L_089C2870;
    case 487u: goto L_089C2878;
    case 488u: goto L_089C287C;
    case 489u: goto L_089C2888;
    case 490u: goto L_089C2898;
    case 491u: goto L_089C28A0;
    case 492u: goto L_089C28A4;
    case 493u: goto L_089C28C8;
    case 494u: goto L_089C28D4;
    case 495u: goto L_089C28E0;
    case 496u: goto L_089C28EC;
    case 497u: goto L_089C28F4;
    case 498u: goto L_089C28F8;
    case 499u: goto L_089C2900;
    case 500u: goto L_089C2908;
    case 501u: goto L_089C2918;
    case 502u: goto L_089C2928;
    case 503u: goto L_089C2934;
    case 504u: goto L_089C2968;
    case 505u: goto L_089C2970;
    case 506u: goto L_089C2974;
    case 507u: goto L_089C2998;
    case 508u: goto L_089C29A4;
    case 509u: goto L_089C29B0;
    case 510u: goto L_089C29BC;
    case 511u: goto L_089C29C4;
    case 512u: goto L_089C29C8;
    case 513u: goto L_089C29D0;
    case 514u: goto L_089C29D8;
    case 515u: goto L_089C29E8;
    case 516u: goto L_089C29F0;
    case 517u: goto L_089C29FC;
    case 518u: goto L_089C2A04;
    case 519u: goto L_089C2A08;
    case 520u: goto L_089C2A38;
    case 521u: goto L_089C2A44;
    case 522u: goto L_089C2A50;
    case 523u: goto L_089C2A5C;
    case 524u: goto L_089C2A64;
    case 525u: goto L_089C2A68;
    case 526u: goto L_089C2A70;
    case 527u: goto L_089C2A78;
    case 528u: goto L_089C2A88;
    case 529u: goto L_089C2A9C;
    case 530u: goto L_089C2AA4;
    case 531u: goto L_089C2AA8;
    case 532u: goto L_089C2ACC;
    case 533u: goto L_089C2AD8;
    case 534u: goto L_089C2AE4;
    case 535u: goto L_089C2AF0;
    case 536u: goto L_089C2AF8;
    case 537u: goto L_089C2AFC;
    case 538u: goto L_089C2B04;
    case 539u: goto L_089C2B0C;
    case 540u: goto L_089C2B1C;
    case 541u: goto L_089C2B30;
    case 542u: goto L_089C2B38;
    case 543u: goto L_089C2B3C;
    case 544u: goto L_089C2B60;
    case 545u: goto L_089C2B6C;
    case 546u: goto L_089C2B78;
    case 547u: goto L_089C2B84;
    case 548u: goto L_089C2B8C;
    case 549u: goto L_089C2B90;
    case 550u: goto L_089C2B98;
    case 551u: goto L_089C2BA0;
    case 552u: goto L_089C2BB0;
    case 553u: goto L_089C2BC8;
    case 554u: goto L_089C2BD4;
    case 555u: goto L_089C2BE0;
    case 556u: goto L_089C2BEC;
    case 557u: goto L_089C2BF4;
    case 558u: goto L_089C2BF8;
    case 559u: goto L_089C2C00;
    case 560u: goto L_089C2C08;
    case 561u: goto L_089C2C18;
    case 562u: goto L_089C2C20;
    case 563u: goto L_089C2C2C;
    case 564u: goto L_089C2C3C;
    case 565u: goto L_089C2C58;
    case 566u: goto L_089C2C60;
    case 567u: goto L_089C2C64;
    case 568u: goto L_089C2C88;
    case 569u: goto L_089C2C94;
    case 570u: goto L_089C2CA0;
    case 571u: goto L_089C2CAC;
    case 572u: goto L_089C2CB4;
    case 573u: goto L_089C2CB8;
    case 574u: goto L_089C2CC0;
    case 575u: goto L_089C2CC8;
    case 576u: goto L_089C2CD8;
    case 577u: goto L_089C2CE0;
    case 578u: goto L_089C2CF8;
    case 579u: goto L_089C2D00;
    case 580u: goto L_089C2D04;
    case 581u: goto L_089C2D34;
    case 582u: goto L_089C2D40;
    case 583u: goto L_089C2D4C;
    case 584u: goto L_089C2D58;
    case 585u: goto L_089C2D60;
    case 586u: goto L_089C2D64;
    case 587u: goto L_089C2D6C;
    case 588u: goto L_089C2D74;
    case 589u: goto L_089C2D84;
    case 590u: goto L_089C2D9C;
    case 591u: goto L_089C2DA8;
    case 592u: goto L_089C2DB4;
    case 593u: goto L_089C2DC0;
    case 594u: goto L_089C2DC8;
    case 595u: goto L_089C2DCC;
    case 596u: goto L_089C2DD0;
    case 597u: goto L_089C2DDC;
    case 598u: goto L_089C2DEC;
    case 599u: goto L_089C2E04;
    case 600u: goto L_089C2E10;
    case 601u: goto L_089C2E1C;
    case 602u: goto L_089C2E28;
    case 603u: goto L_089C2E30;
    case 604u: goto L_089C2E34;
    case 605u: goto L_089C2E38;
    case 606u: goto L_089C2E44;
    case 607u: goto L_089C2E54;
    case 608u: goto L_089C2E78;
    case 609u: goto L_089C2E84;
    case 610u: goto L_089C2E90;
    case 611u: goto L_089C2E9C;
    case 612u: goto L_089C2EA4;
    case 613u: goto L_089C2EA8;
    case 614u: goto L_089C2EAC;
    case 615u: goto L_089C2EB8;
    case 616u: goto L_089C2EC8;
    case 617u: goto L_089C2ED0;
    case 618u: goto L_089C2EDC;
    case 619u: goto L_089C2EF0;
    case 620u: goto L_089C2F00;
    case 621u: goto L_089C2F04;
    case 622u: goto L_089C2F10;
    case 623u: goto L_089C2F20;
    case 624u: goto L_089C2F28;
    case 625u: goto L_089C2F2C;
    case 626u: goto L_089C2F58;
    case 627u: goto L_089C2F64;
    case 628u: goto L_089C2F70;
    case 629u: goto L_089C2F7C;
    case 630u: goto L_089C2F84;
    case 631u: goto L_089C2F88;
    case 632u: goto L_089C2F90;
    case 633u: goto L_089C2F98;
    case 634u: goto L_089C2FA8;
    case 635u: goto L_089C2FB0;
    case 636u: goto L_089C2FC0;
    case 637u: goto L_089C2FF4;
    case 638u: goto L_089C2FFC;
    case 639u: goto L_089C3000;
    case 640u: goto L_089C3020;
    case 641u: goto L_089C302C;
    case 642u: goto L_089C3038;
    case 643u: goto L_089C3044;
    case 644u: goto L_089C304C;
    case 645u: goto L_089C3050;
    case 646u: goto L_089C3058;
    case 647u: goto L_089C3060;
    case 648u: goto L_089C3070;
    case 649u: goto L_089C3080;
    case 650u: goto L_089C308C;
    case 651u: goto L_089C30C0;
    case 652u: goto L_089C30C8;
    case 653u: goto L_089C30CC;
    case 654u: goto L_089C30F0;
    case 655u: goto L_089C30FC;
    case 656u: goto L_089C3108;
    case 657u: goto L_089C3114;
    case 658u: goto L_089C311C;
    case 659u: goto L_089C3120;
    case 660u: goto L_089C3128;
    case 661u: goto L_089C3130;
    case 662u: goto L_089C3140;
    case 663u: goto L_089C3148;
    case 664u: goto L_089C3160;
    case 665u: goto L_089C3168;
    case 666u: goto L_089C316C;
    case 667u: goto L_089C319C;
    case 668u: goto L_089C31A8;
    case 669u: goto L_089C31B4;
    case 670u: goto L_089C31C0;
    case 671u: goto L_089C31C8;
    case 672u: goto L_089C31CC;
    case 673u: goto L_089C31D4;
    case 674u: goto L_089C31DC;
    case 675u: goto L_089C31EC;
    case 676u: goto L_089C3204;
    case 677u: goto L_089C3210;
    case 678u: goto L_089C321C;
    case 679u: goto L_089C3228;
    case 680u: goto L_089C3230;
    case 681u: goto L_089C3234;
    case 682u: goto L_089C3238;
    case 683u: goto L_089C3244;
    case 684u: goto L_089C3254;
    case 685u: goto L_089C326C;
    case 686u: goto L_089C3278;
    case 687u: goto L_089C3284;
    case 688u: goto L_089C3290;
    case 689u: goto L_089C3298;
    case 690u: goto L_089C329C;
    case 691u: goto L_089C32A0;
    case 692u: goto L_089C32AC;
    case 693u: goto L_089C32BC;
    case 694u: goto L_089C32E0;
    case 695u: goto L_089C32EC;
    case 696u: goto L_089C32F8;
    case 697u: goto L_089C3304;
    case 698u: goto L_089C330C;
    case 699u: goto L_089C3310;
    case 700u: goto L_089C3314;
    case 701u: goto L_089C3320;
    case 702u: goto L_089C3330;
    case 703u: goto L_089C3338;
    case 704u: goto L_089C3344;
    case 705u: goto L_089C3358;
    case 706u: goto L_089C336C;
    case 707u: goto L_089C3370;
    case 708u: goto L_089C337C;
    case 709u: goto L_089C338C;
    case 710u: goto L_089C3394;
    case 711u: goto L_089C3398;
    case 712u: goto L_089C33C4;
    case 713u: goto L_089C33D0;
    case 714u: goto L_089C33DC;
    case 715u: goto L_089C33E8;
    case 716u: goto L_089C33F0;
    case 717u: goto L_089C33F4;
    case 718u: goto L_089C33FC;
    case 719u: goto L_089C3404;
    case 720u: goto L_089C3414;
    case 721u: goto L_089C3424;
    case 722u: goto L_089C3430;
    case 723u: goto L_089C3464;
    case 724u: goto L_089C346C;
    case 725u: goto L_089C3470;
    case 726u: goto L_089C3490;
    case 727u: goto L_089C349C;
    case 728u: goto L_089C34A8;
    case 729u: goto L_089C34B4;
    case 730u: goto L_089C34BC;
    case 731u: goto L_089C34C0;
    case 732u: goto L_089C34C8;
    case 733u: goto L_089C34D0;
    case 734u: goto L_089C34E0;
    case 735u: goto L_089C34F0;
    case 736u: goto L_089C34FC;
    case 737u: goto L_089C3530;
    case 738u: goto L_089C3538;
    case 739u: goto L_089C353C;
    case 740u: goto L_089C3560;
    case 741u: goto L_089C356C;
    case 742u: goto L_089C3578;
    case 743u: goto L_089C3584;
    case 744u: goto L_089C358C;
    case 745u: goto L_089C3590;
    case 746u: goto L_089C3598;
    case 747u: goto L_089C35A0;
    case 748u: goto L_089C35B0;
    case 749u: goto L_089C35C0;
    case 750u: goto L_089C35D0;
    case 751u: goto L_089C3604;
    case 752u: goto L_089C360C;
    case 753u: goto L_089C3610;
    case 754u: goto L_089C3634;
    case 755u: goto L_089C3640;
    case 756u: goto L_089C364C;
    case 757u: goto L_089C3658;
    case 758u: goto L_089C3660;
    case 759u: goto L_089C3664;
    case 760u: goto L_089C366C;
    case 761u: goto L_089C3674;
    case 762u: goto L_089C3684;
    case 763u: goto L_089C368C;
    case 764u: goto L_089C36AC;
    case 765u: goto L_089C36B4;
    case 766u: goto L_089C36B8;
    case 767u: goto L_089C36E4;
    case 768u: goto L_089C36F0;
    case 769u: goto L_089C36FC;
    case 770u: goto L_089C3708;
    case 771u: goto L_089C3710;
    case 772u: goto L_089C3714;
    case 773u: goto L_089C371C;
    case 774u: goto L_089C3724;
    case 775u: goto L_089C3734;
    case 776u: goto L_089C374C;
    case 777u: goto L_089C3758;
    case 778u: goto L_089C3764;
    case 779u: goto L_089C3770;
    case 780u: goto L_089C3778;
    case 781u: goto L_089C377C;
    case 782u: goto L_089C3780;
    case 783u: goto L_089C378C;
    case 784u: goto L_089C379C;
    case 785u: goto L_089C37B4;
    case 786u: goto L_089C37C0;
    case 787u: goto L_089C37CC;
    case 788u: goto L_089C37D8;
    case 789u: goto L_089C37E0;
    case 790u: goto L_089C37E4;
    case 791u: goto L_089C37E8;
    case 792u: goto L_089C37F4;
    case 793u: goto L_089C3804;
    case 794u: goto L_089C3828;
    case 795u: goto L_089C3834;
    case 796u: goto L_089C3840;
    case 797u: goto L_089C384C;
    case 798u: goto L_089C3854;
    case 799u: goto L_089C3858;
    case 800u: goto L_089C3860;
    case 801u: goto L_089C3868;
    case 802u: goto L_089C3878;
    case 803u: goto L_089C3880;
    case 804u: goto L_089C3894;
    case 805u: goto L_089C38A4;
    case 806u: goto L_089C38B8;
    case 807u: goto L_089C38C0;
    case 808u: goto L_089C38C4;
    case 809u: goto L_089C38E8;
    case 810u: goto L_089C38F4;
    case 811u: goto L_089C3900;
    case 812u: goto L_089C390C;
    case 813u: goto L_089C3914;
    case 814u: goto L_089C3918;
    case 815u: goto L_089C3920;
    case 816u: goto L_089C3928;
    case 817u: goto L_089C3938;
    case 818u: goto L_089C3944;
    case 819u: goto L_089C394C;
    case 820u: goto L_089C3958;
    case 821u: goto L_089C3960;
    case 822u: goto L_089C3968;
    case 823u: goto L_089C3970;
    case 824u: goto L_089C3990;
    case 825u: goto L_089C399C;
    case 826u: goto L_089C39A8;
    case 827u: goto L_089C39B4;
    case 828u: goto L_089C39BC;
    case 829u: goto L_089C39C0;
    case 830u: goto L_089C39C8;
    case 831u: goto L_089C39D0;
    case 832u: goto L_089C39E0;
    case 833u: goto L_089C39E8;
    case 834u: goto L_089C39F0;
    case 835u: goto L_089C39F8;
    case 836u: goto L_089C3A00;
    case 837u: goto L_089C3A20;
    case 838u: goto L_089C3A2C;
    case 839u: goto L_089C3A38;
    case 840u: goto L_089C3A44;
    case 841u: goto L_089C3A4C;
    case 842u: goto L_089C3A50;
    case 843u: goto L_089C3A58;
    case 844u: goto L_089C3A60;
    case 845u: goto L_089C3A70;
    case 846u: goto L_089C3A78;
    case 847u: goto L_089C3A90;
    case 848u: goto L_089C3A98;
    case 849u: goto L_089C3A9C;
    case 850u: goto L_089C3AC8;
    case 851u: goto L_089C3AD4;
    case 852u: goto L_089C3AE0;
    case 853u: goto L_089C3AEC;
    case 854u: goto L_089C3AF4;
    case 855u: goto L_089C3AF8;
    case 856u: goto L_089C3B00;
    case 857u: goto L_089C3B08;
    case 858u: goto L_089C3B18;
    case 859u: goto L_089C3B30;
    case 860u: goto L_089C3B3C;
    case 861u: goto L_089C3B48;
    case 862u: goto L_089C3B54;
    case 863u: goto L_089C3B5C;
    case 864u: goto L_089C3B60;
    case 865u: goto L_089C3B64;
    case 866u: goto L_089C3B70;
    case 867u: goto L_089C3B80;
    case 868u: goto L_089C3B98;
    case 869u: goto L_089C3BA4;
    case 870u: goto L_089C3BB0;
    case 871u: goto L_089C3BBC;
    case 872u: goto L_089C3BC4;
    case 873u: goto L_089C3BC8;
    case 874u: goto L_089C3BCC;
    case 875u: goto L_089C3BD8;
    case 876u: goto L_089C3BE8;
    case 877u: goto L_089C3C0C;
    case 878u: goto L_089C3C18;
    case 879u: goto L_089C3C24;
    case 880u: goto L_089C3C30;
    case 881u: goto L_089C3C38;
    case 882u: goto L_089C3C3C;
    case 883u: goto L_089C3C44;
    case 884u: goto L_089C3C4C;
    case 885u: goto L_089C3C5C;
    case 886u: goto L_089C3C64;
    case 887u: goto L_089C3C74;
    case 888u: goto L_089C3C7C;
    case 889u: goto L_089C3C88;
    case 890u: goto L_089C3CA4;
    case 891u: goto L_089C3CAC;
    case 892u: goto L_089C3CB0;
    case 893u: goto L_089C3CD8;
    case 894u: goto L_089C3CE4;
    case 895u: goto L_089C3CF0;
    case 896u: goto L_089C3CFC;
    case 897u: goto L_089C3D04;
    case 898u: goto L_089C3D08;
    case 899u: goto L_089C3D10;
    case 900u: goto L_089C3D18;
    case 901u: goto L_089C3D28;
    case 902u: goto L_089C3D3C;
    case 903u: goto L_089C3D44;
    case 904u: goto L_089C3D48;
    case 905u: goto L_089C3D6C;
    case 906u: goto L_089C3D78;
    case 907u: goto L_089C3D84;
    case 908u: goto L_089C3D90;
    case 909u: goto L_089C3D98;
    case 910u: goto L_089C3D9C;
    case 911u: goto L_089C3DA4;
    case 912u: goto L_089C3DAC;
    case 913u: goto L_089C3DBC;
    case 914u: goto L_089C3DC4;
    case 915u: goto L_089C3DE4;
    case 916u: goto L_089C3DEC;
    case 917u: goto L_089C3DF0;
    case 918u: goto L_089C3E20;
    case 919u: goto L_089C3E2C;
    case 920u: goto L_089C3E38;
    case 921u: goto L_089C3E44;
    case 922u: goto L_089C3E4C;
    case 923u: goto L_089C3E50;
    case 924u: goto L_089C3E58;
    case 925u: goto L_089C3E60;
    case 926u: goto L_089C3E70;
    case 927u: goto L_089C3E88;
    case 928u: goto L_089C3E94;
    case 929u: goto L_089C3EA0;
    case 930u: goto L_089C3EAC;
    case 931u: goto L_089C3EB4;
    case 932u: goto L_089C3EB8;
    case 933u: goto L_089C3EBC;
    case 934u: goto L_089C3EC8;
    case 935u: goto L_089C3ED8;
    case 936u: goto L_089C3EF0;
    case 937u: goto L_089C3EFC;
    case 938u: goto L_089C3F08;
    case 939u: goto L_089C3F14;
    case 940u: goto L_089C3F1C;
    case 941u: goto L_089C3F20;
    case 942u: goto L_089C3F24;
    case 943u: goto L_089C3F30;
    case 944u: goto L_089C3F40;
    case 945u: goto L_089C3F64;
    case 946u: goto L_089C3F70;
    case 947u: goto L_089C3F7C;
    case 948u: goto L_089C3F88;
    case 949u: goto L_089C3F90;
    case 950u: goto L_089C3F94;
    case 951u: goto L_089C3F98;
    case 952u: goto L_089C3FA4;
    case 953u: goto L_089C3FB4;
    case 954u: goto L_089C3FC0;
    case 955u: goto L_089C3FCC;
    case 956u: goto L_089C3FDC;
    case 957u: goto L_089C3FF0;
    case 958u: goto L_089C3FF8;
    case 959u: goto L_089C3FFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_089C0000:
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[18];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    goto L_089C0018;
L_089C0018:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[4] = (16076u << 16u);
      if (branch_taken) {
          goto L_089C0030;
      }
      goto L_089C0020;
    }
L_089C0020:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[12];
    ctx.gpr[4] = (16076u << 16u);
    goto L_089C0030;
L_089C0030:
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(18992), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_089C0044;
L_089C0044:
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C0060;
      }
      goto L_089C0054;
    }
L_089C0054:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(18992), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(538), static_cast<std::uint16_t>(0u));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(18992)));
    goto L_089C0060;
L_089C0060:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[17] = (ctx.gpr[17] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_089C0080;
      }
      goto L_089C007C;
    }
L_089C007C:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_089C0080;
L_089C0080:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12112));
      if (branch_taken) {
          goto L_089C00B4;
      }
      goto L_089C0088;
    }
L_089C0088:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x089C0094u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C0094u) goto L_089C0094;
    return;
L_089C0094:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C00AC;
      }
      goto L_089C00A0;
    }
L_089C00A0:
    ctx.gpr[31] = (0x089C00A8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C00A8u) goto L_089C00A8;
    return;
L_089C00A8:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_089C00AC;
L_089C00AC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12112));
    goto L_089C00B4;
L_089C00B4:
    ctx.gpr[31] = (0x089C00BCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C00BCu) goto L_089C00BC;
    return;
L_089C00BC:
    ctx.gpr[31] = (0x089C00C4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x089C00C4u) goto L_089C00C4;
    return;
L_089C00C4:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x089C00D0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x089C00D0u) goto L_089C00D0;
    return;
L_089C00D0:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12104));
      if (branch_taken) {
          goto L_089C0108;
      }
      goto L_089C00DC;
    }
L_089C00DC:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x089C00E8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C00E8u) goto L_089C00E8;
    return;
L_089C00E8:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C0100;
      }
      goto L_089C00F4;
    }
L_089C00F4:
    ctx.gpr[31] = (0x089C00FCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C00FCu) goto L_089C00FC;
    return;
L_089C00FC:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_089C0100;
L_089C0100:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12104));
    goto L_089C0108;
L_089C0108:
    ctx.gpr[31] = (0x089C0110u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C0110u) goto L_089C0110;
    return;
L_089C0110:
    ctx.gpr[31] = (0x089C0118u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x089C0118u) goto L_089C0118;
    return;
L_089C0118:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089C0124u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x089C0124u) goto L_089C0124;
    return;
L_089C0124:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12096));
      if (branch_taken) {
          goto L_089C015C;
      }
      goto L_089C0130;
    }
L_089C0130:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x089C013Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C013Cu) goto L_089C013C;
    return;
L_089C013C:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C0154;
      }
      goto L_089C0148;
    }
L_089C0148:
    ctx.gpr[31] = (0x089C0150u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C0150u) goto L_089C0150;
    return;
L_089C0150:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_089C0154;
L_089C0154:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12096));
    goto L_089C015C;
L_089C015C:
    ctx.gpr[31] = (0x089C0164u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C0164u) goto L_089C0164;
    return;
L_089C0164:
    ctx.gpr[31] = (0x089C016Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x089C016Cu) goto L_089C016C;
    return;
L_089C016C:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x089C0178u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x089C0178u) goto L_089C0178;
    return;
L_089C0178:
    ctx.gpr[5] = (17159u << 16u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C0188u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x089C0188u) goto L_089C0188;
    return;
L_089C0188:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x089C0194u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x089C0194u) goto L_089C0194;
    return;
L_089C0194:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C01D4;
      }
      goto L_089C019C;
    }
L_089C019C:
    ctx.gpr[31] = (0x089C01A4u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x089C01A4u) goto L_089C01A4;
    return;
L_089C01A4:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089C01B0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x089C01B0u) goto L_089C01B0;
    return;
L_089C01B0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C01D4;
      }
      goto L_089C01B8;
    }
L_089C01B8:
    ctx.gpr[31] = (0x089C01C0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x089C01C0u) goto L_089C01C0;
    return;
L_089C01C0:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x089C01CCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x089C01CCu) goto L_089C01CC;
    return;
L_089C01CC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C0220;
      }
      goto L_089C01D4;
    }
L_089C01D4:
    ctx.gpr[5] = (0u | 237u);
    ctx.gpr[6] = (0u | 130u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(768), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 180u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(769), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(770), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(771), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x089C01FCu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(768));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089C01FCu) goto L_089C01FC;
    return;
L_089C01FC:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(1562)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C0214;
      }
      goto L_089C0208;
    }
L_089C0208:
    ctx.gpr[4] = (16840u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    goto L_089C0214;
L_089C0214:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089C0268;
      }
      goto L_089C0220;
    }
L_089C0220:
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 227u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(772), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 79u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(773), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(774), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(775), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x089C0248u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(772));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089C0248u) goto L_089C0248;
    return;
L_089C0248:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(1562)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C0260;
      }
      goto L_089C0254;
    }
L_089C0254:
    ctx.gpr[4] = (16916u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    goto L_089C0260;
L_089C0260:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089C0268;
L_089C0268:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17152), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C0280u);
    ctx.gpr[5] = (0u | 240u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C0280u) goto L_089C0280;
    return;
L_089C0280:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17152), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_089C028C;
      }
      goto L_089C0288;
    }
L_089C0288:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(18928), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_089C028C;
L_089C028C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(776)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(780)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(784)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(788)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(792)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(796)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(800)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(804)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(808)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(816));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C02B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-544));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[30]);
    ctx.gpr[30] = (2240u << 16u);
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(-24928));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[30] + static_cast<std::uint32_t>(332)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(480), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(484), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(488), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(492), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(496), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(500), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(504), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(508), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(524), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(528), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(532), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C0758;
      }
      goto L_089C0314;
    }
L_089C0314:
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(68));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[30] = (ctx.gpr[4] + ctx.gpr[30]);
    ctx.gpr[4] = (17389u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (17363u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(420));
    ctx.gpr[4] = (17362u << 16u);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(436));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[23] = (ctx.gpr[28] | 0u);
    goto L_089C035C;
L_089C035C:
    ctx.gpr[17] = (ctx.gpr[30] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(74)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C0744;
      }
      goto L_089C0370;
    }
L_089C0370:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C0398;
      }
      goto L_089C0380;
    }
L_089C0380:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[23] + static_cast<std::uint32_t>(9572))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C0398;
      }
      goto L_089C038C;
    }
L_089C038C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C0738;
      }
      goto L_089C0398;
    }
L_089C0398:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(30)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_089C04A4;
      }
      goto L_089C03A4;
    }
L_089C03A4:
    ctx.gpr[31] = (0x089C03ACu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 709u, 0x089BB5D0u>(ctx, &aot_mem) && ctx.pc == 0x089C03ACu) goto L_089C03AC;
    return;
L_089C03AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C03B8u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x089C03B8u) goto L_089C03B8;
    return;
L_089C03B8:
    ctx.gpr[31] = (0x089C03C0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 109u, 0x08B0C9A8u>(ctx, &aot_mem) && ctx.pc == 0x089C03C0u) goto L_089C03C0;
    return;
L_089C03C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(77)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(78)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[31] = (0x089C03F8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089C03F8u) goto L_089C03F8;
    return;
L_089C03F8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11236)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11237)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(100));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x089C0428u);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x089C0428u) goto L_089C0428;
    return;
L_089C0428:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[15] = ctx.fpr[20] + ctx.fpr[0];
    ctx.gpr[31] = (0x089C0444u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089C0444u) goto L_089C0444;
    return;
L_089C0444:
    ctx.gpr[31] = (0x089C044Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089C044Cu) goto L_089C044C;
    return;
L_089C044C:
    ctx.gpr[5] = (17391u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (17287u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x089C046Cu);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089C046Cu) goto L_089C046C;
    return;
L_089C046C:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C0484u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 121u, 0x08B0CA40u>(ctx, &aot_mem) && ctx.pc == 0x089C0484u) goto L_089C0484;
    return;
L_089C0484:
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089C049Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C049Cu) goto L_089C049C;
    return;
L_089C049C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(8))))));
      if (branch_taken) {
          goto L_089C061C;
      }
      goto L_089C04A4;
    }
L_089C04A4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(468), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(476), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(472), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x089C04B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x089C04B8u) goto L_089C04B8;
    return;
L_089C04B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11236)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11237)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(100));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (17362u << 16u);
    ctx.fpr[26] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (16688u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.gpr[6] = (17386u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 32768u);
    ctx.fpr[30] = ctx.fpr[26] + ctx.fpr[14];
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (16968u << 16u);
    ctx.fpr[13] = ctx.fpr[26] - ctx.fpr[28];
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = ctx.fpr[30] + ctx.fpr[28];
    ctx.gpr[31] = (0x089C0534u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C0534u) goto L_089C0534;
    return;
L_089C0534:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x089C0550u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C0550u) goto L_089C0550;
    return;
L_089C0550:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C0560u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x089C0560u) goto L_089C0560;
    return;
L_089C0560:
    ctx.gpr[5] = (17386u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x089C057Cu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C057Cu) goto L_089C057C;
    return;
L_089C057C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(81)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(82)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[31] = (0x089C0598u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C0598u) goto L_089C0598;
    return;
L_089C0598:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C05A8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x089C05A8u) goto L_089C05A8;
    return;
L_089C05A8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[16]);
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[14] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (16952u << 16u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x089C05E0u);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[24];
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C05E0u) goto L_089C05E0;
    return;
L_089C05E0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(77)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(78)));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[31] = (0x089C05FCu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C05FCu) goto L_089C05FC;
    return;
L_089C05FC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C060Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x089C060Cu) goto L_089C060C;
    return;
L_089C060C:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(8))))));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(472)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(476)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(468)));
    goto L_089C061C;
L_089C061C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C0738;
      }
      goto L_089C0624;
    }
L_089C0624:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(468), ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_089C0660;
    }
    goto L_089C0634;
L_089C0634:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x089C0640u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C0640u) goto L_089C0640;
    return;
L_089C0640:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C0658;
      }
      goto L_089C064C;
    }
L_089C064C:
    ctx.gpr[31] = (0x089C0654u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C0654u) goto L_089C0654;
    return;
L_089C0654:
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
    goto L_089C0658;
L_089C0658:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_089C0660;
L_089C0660:
    ctx.gpr[31] = (0x089C0668u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C0668u) goto L_089C0668;
    return;
L_089C0668:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C0674u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 709u, 0x089BB5D0u>(ctx, &aot_mem) && ctx.pc == 0x089C0674u) goto L_089C0674;
    return;
L_089C0674:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(77)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(78)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(440), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(441), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(442), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(440));
    ctx.gpr[31] = (0x089C06ACu);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(443), static_cast<std::uint8_t>(ctx.gpr[7]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089C06ACu) goto L_089C06AC;
    return;
L_089C06AC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11236)));
    ctx.fpr[12] = ctx.fpr[30] - ctx.fpr[20];
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11237)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[26] < ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(100));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(468)));
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
        goto L_089C06EC;
    }
    goto L_089C06EC;
L_089C06EC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(476), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x089C0704u);
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x089C0704u) goto L_089C0704;
    return;
L_089C0704:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(444));
    ctx.fpr[15] = ctx.fpr[20] + ctx.fpr[0];
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089C071Cu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089C071Cu) goto L_089C071C;
    return;
L_089C071C:
    ctx.gpr[31] = (0x089C0724u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089C0724u) goto L_089C0724;
    return;
L_089C0724:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089C0734u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C0734u) goto L_089C0734;
    return;
L_089C0734:
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(476)));
    goto L_089C0738;
L_089C0738:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11236)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(11236), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089C0744;
L_089C0744:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(88));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_089C035C;
      }
      goto L_089C0758;
    }
L_089C0758:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(480)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(484)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(488)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(492)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(496)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(500)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(504)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(508)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(512)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(516)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(520)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(524)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(528)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(532)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(536)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(540)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(544));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C07A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[6] = (2238u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[7] = (2237u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(112))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), ctx.gpr[19]);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[6] = (0u | 7u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C094C;
      }
      goto L_089C0838;
    }
L_089C0838:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089C094C;
      }
      goto L_089C0870;
    }
L_089C0870:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 34u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089C094C;
      }
      goto L_089C08A4;
    }
L_089C08A4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089C094C;
      }
      goto L_089C08D8;
    }
L_089C08D8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 47u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089C094C;
      }
      goto L_089C090C;
    }
L_089C090C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 46u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C094C;
      }
      goto L_089C0940;
    }
L_089C0940:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11244)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C0988;
      }
      goto L_089C094C;
    }
L_089C094C:
    if (ctx.gpr[18] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11244)));
        goto L_089C097C;
    }
    goto L_089C0954;
L_089C0954:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[31] = (0x089C0970u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 191u, 0x08A410C8u>(ctx, &aot_mem) && ctx.pc == 0x089C0970u) goto L_089C0970;
    return;
L_089C0970:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C0984;
      }
      goto L_089C0978;
    }
L_089C0978:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11244)));
    goto L_089C097C;
L_089C097C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C0988;
      }
      goto L_089C0984;
    }
L_089C0984:
    ctx.gpr[19] = (0u | 1u);
    goto L_089C0988;
L_089C0988:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_089C09C4;
      }
      goto L_089C0990;
    }
L_089C0990:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C09C4;
      }
      goto L_089C099C;
    }
L_089C099C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 275u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089C09C4;
      }
      goto L_089C09B0;
    }
L_089C09B0:
    ctx.gpr[31] = (0x089C09B8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 111u, 0x08A1CA54u>(ctx, &aot_mem) && ctx.pc == 0x089C09B8u) goto L_089C09B8;
    return;
L_089C09B8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C09C4;
      }
      goto L_089C09C0;
    }
L_089C09C0:
    ctx.gpr[17] = (0u | 1u);
    goto L_089C09C4;
L_089C09C4:
    ctx.gpr[4] = (ctx.gpr[19] | ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C18C0;
      }
      goto L_089C09D0;
    }
L_089C09D0:
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[31] = (0x089C09DCu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C09DCu) goto L_089C09DC;
    return;
L_089C09DC:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x089C09E8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C09E8u) goto L_089C09E8;
    return;
L_089C09E8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(11218))))));
    ctx.gpr[5] = (0u | 30u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_089C0A00;
    }
    goto L_089C0A00;
L_089C0A00:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(11218), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] & 1023u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
      if (branch_taken) {
          goto L_089C0A24;
      }
      goto L_089C0A18;
    }
L_089C0A18:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[12];
    goto L_089C0A24;
L_089C0A24:
    ctx.gpr[4] = (15304u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 62915u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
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
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::sin(vfpu_s[i] * 1.57079632679489661923f);
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<1u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16000u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16192u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[12] + ctx.fpr[14];
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(11218))))));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[16];
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 34u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (17232u << 16u);
      if (branch_taken) {
          goto L_089C0AF8;
      }
      goto L_089C0ABC;
    }
L_089C0ABC:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 42u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089C0B78;
      }
      goto L_089C0AF4;
    }
L_089C0AF4:
    ctx.gpr[5] = (17232u << 16u);
    goto L_089C0AF8;
L_089C0AF8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(11180));
    ctx.gpr[5] = (17104u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (17288u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17192u << 16u);
    ctx.gpr[31] = (0x089C0B20u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C0B20u) goto L_089C0B20;
    return;
L_089C0B20:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x089C0B3Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C0B3Cu) goto L_089C0B3C;
    return;
L_089C0B3C:
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[31] = (0x089C0B70u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C0B70u) goto L_089C0B70;
    return;
L_089C0B70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1894;
      }
      goto L_089C0B78;
    }
L_089C0B78:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089C0D6C;
      }
      goto L_089C0BAC;
    }
L_089C0BAC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 32u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C0C7C;
      }
      goto L_089C0BD4;
    }
L_089C0BD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (16928u << 16u);
      if (branch_taken) {
          goto L_089C0BEC;
      }
      goto L_089C0BE0;
    }
L_089C0BE0:
    ctx.gpr[31] = (0x089C0BE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C0BE8u) goto L_089C0BE8;
    return;
L_089C0BE8:
    ctx.gpr[5] = (16928u << 16u);
    goto L_089C0BEC;
L_089C0BEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[31] = (0x089C0BF8u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0003_entry, 3u, 93u, 0x08810484u>(ctx, &aot_mem) && ctx.pc == 0x089C0BF8u) goto L_089C0BF8;
    return;
L_089C0BF8:
    ctx.gpr[5] = (17232u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(11180));
    ctx.gpr[5] = (17104u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[5] = (17288u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17192u << 16u);
    ctx.gpr[31] = (0x089C0C24u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C0C24u) goto L_089C0C24;
    return;
L_089C0C24:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x089C0C40u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C0C40u) goto L_089C0C40;
    return;
L_089C0C40:
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[31] = (0x089C0C74u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C0C74u) goto L_089C0C74;
    return;
L_089C0C74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1894;
      }
      goto L_089C0C7C;
    }
L_089C0C7C:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x089C0C88u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C0C88u) goto L_089C0C88;
    return;
L_089C0C88:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x089C0C94u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C0C94u) goto L_089C0C94;
    return;
L_089C0C94:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[31] = (0x089C0CA0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C0CA0u) goto L_089C0CA0;
    return;
L_089C0CA0:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x089C0CACu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C0CACu) goto L_089C0CAC;
    return;
L_089C0CAC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13160)));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x089C0CBCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C0CBCu) goto L_089C0CBC;
    return;
L_089C0CBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[7] = (17096u << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] >> 31u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (17224u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[8] = (0u | 255u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[15]));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (16928u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[31] = (0x089C0D4Cu);
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 99u, 0x08AA9020u>(ctx, &aot_mem) && ctx.pc == 0x089C0D4Cu) goto L_089C0D4C;
    return;
L_089C0D4C:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x089C0D58u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C0D58u) goto L_089C0D58;
    return;
L_089C0D58:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x089C0D64u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C0D64u) goto L_089C0D64;
    return;
L_089C0D64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1894;
      }
      goto L_089C0D6C;
    }
L_089C0D6C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 41u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C0E58;
      }
      goto L_089C0DA0;
    }
L_089C0DA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (17154u << 16u);
      if (branch_taken) {
          goto L_089C0DB8;
      }
      goto L_089C0DAC;
    }
L_089C0DAC:
    ctx.gpr[31] = (0x089C0DB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C0DB4u) goto L_089C0DB4;
    return;
L_089C0DB4:
    ctx.gpr[5] = (17154u << 16u);
    goto L_089C0DB8;
L_089C0DB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[31] = (0x089C0DC4u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0003_entry, 3u, 93u, 0x08810484u>(ctx, &aot_mem) && ctx.pc == 0x089C0DC4u) goto L_089C0DC4;
    return;
L_089C0DC4:
    ctx.gpr[5] = (17241u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 39322u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17123u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 13107u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(11180));
    ctx.gpr[5] = (17283u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 13107u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (17182u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 26214u);
    ctx.gpr[31] = (0x089C0E00u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C0E00u) goto L_089C0E00;
    return;
L_089C0E00:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x089C0E1Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C0E1Cu) goto L_089C0E1C;
    return;
L_089C0E1C:
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[31] = (0x089C0E50u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C0E50u) goto L_089C0E50;
    return;
L_089C0E50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1894;
      }
      goto L_089C0E58;
    }
L_089C0E58:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089C0EC8;
      }
      goto L_089C0E60;
    }
L_089C0E60:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089C0EC8;
      }
      goto L_089C0E94;
    }
L_089C0E94:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 40u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C0FB8;
      }
      goto L_089C0EC8;
    }
L_089C0EC8:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x089C0ED4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C0ED4u) goto L_089C0ED4;
    return;
L_089C0ED4:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x089C0EE0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C0EE0u) goto L_089C0EE0;
    return;
L_089C0EE0:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[31] = (0x089C0EECu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C0EECu) goto L_089C0EEC;
    return;
L_089C0EEC:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x089C0EF8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C0EF8u) goto L_089C0EF8;
    return;
L_089C0EF8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13160)));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x089C0F08u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C0F08u) goto L_089C0F08;
    return;
L_089C0F08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[7] = (17096u << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] >> 31u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (17224u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[8] = (0u | 255u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[15]));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (16928u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[31] = (0x089C0F98u);
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 99u, 0x08AA9020u>(ctx, &aot_mem) && ctx.pc == 0x089C0F98u) goto L_089C0F98;
    return;
L_089C0F98:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x089C0FA4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C0FA4u) goto L_089C0FA4;
    return;
L_089C0FA4:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x089C0FB0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C0FB0u) goto L_089C0FB0;
    return;
L_089C0FB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1894;
      }
      goto L_089C0FB8;
    }
L_089C0FB8:
    ctx.gpr[4] = (17234u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (0u | 63u);
    ctx.gpr[4] = (17264u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17160u << 16u);
    ctx.gpr[31] = (0x089C0FDCu);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089C0FDCu) goto L_089C0FDC;
    return;
L_089C0FDC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 31u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C100C;
      }
      goto L_089C1004;
    }
L_089C1004:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 65u);
      if (branch_taken) {
          goto L_089C10D0;
      }
      goto L_089C100C;
    }
L_089C100C:
    ctx.gpr[31] = (0x089C1014u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089C1014u) goto L_089C1014;
    return;
L_089C1014:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 38u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (0u | 5u);
      if (branch_taken) {
          goto L_089C1068;
      }
      goto L_089C103C;
    }
L_089C103C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(11232), ctx.gpr[4]);
    ctx.gpr[4] = (17264u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (0u | 67u);
    ctx.gpr[4] = (17160u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17262u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17158u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C10D0;
      }
      goto L_089C1068;
    }
L_089C1068:
    ctx.gpr[31] = (0x089C1070u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089C1070u) goto L_089C1070;
    return;
L_089C1070:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 39u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (0u | 5u);
      if (branch_taken) {
          goto L_089C10A8;
      }
      goto L_089C1098;
    }
L_089C1098:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11244)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C10D0;
      }
      goto L_089C10A4;
    }
L_089C10A4:
    ctx.gpr[4] = (0u | 5u);
    goto L_089C10A8;
L_089C10A8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(11232), ctx.gpr[4]);
    ctx.gpr[4] = (17264u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (0u | 71u);
    ctx.gpr[4] = (17160u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17265u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17161u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089C10D0;
L_089C10D0:
    ctx.fpr[12] = ctx.fpr[26] - ctx.fpr[22];
    ctx.gpr[4] = (ctx.gpr[17] << 2u);
    ctx.fpr[30] = ctx.fpr[24] - ctx.fpr[20];
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(10924));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[31] = (0x089C1104u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C1104u) goto L_089C1104;
    return;
L_089C1104:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x089C1124u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C1124u) goto L_089C1124;
    return;
L_089C1124:
    ctx.gpr[7] = (15395u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(0u);
    ctx.gpr[7] = (ctx.gpr[7] | 55050u);
    ctx.gpr[8] = (16256u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x089C1168u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C1168u) goto L_089C1168;
    return;
L_089C1168:
    ctx.fpr[14] = ctx.fpr[22] + ctx.fpr[26];
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x089C1184u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C1184u) goto L_089C1184;
    return;
L_089C1184:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x089C11A0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C11A0u) goto L_089C11A0;
    return;
L_089C11A0:
    ctx.gpr[7] = (16253u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[7] = (ctx.gpr[7] | 28836u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089C11DCu);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C11DCu) goto L_089C11DC;
    return;
L_089C11DC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[22] = ctx.fpr[12] + ctx.fpr[24];
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.gpr[31] = (0x089C11FCu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C11FCu) goto L_089C11FC;
    return;
L_089C11FC:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x089C1218u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C1218u) goto L_089C1218;
    return;
L_089C1218:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x089C1248u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C1248u) goto L_089C1248;
    return;
L_089C1248:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.gpr[31] = (0x089C1260u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C1260u) goto L_089C1260;
    return;
L_089C1260:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x089C127Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C127Cu) goto L_089C127C;
    return;
L_089C127C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089C12ACu);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C12ACu) goto L_089C12AC;
    return;
L_089C12AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (17154u << 16u);
      if (branch_taken) {
          goto L_089C12C4;
      }
      goto L_089C12B8;
    }
L_089C12B8:
    ctx.gpr[31] = (0x089C12C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C12C0u) goto L_089C12C0;
    return;
L_089C12C0:
    ctx.gpr[5] = (17154u << 16u);
    goto L_089C12C4;
L_089C12C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[31] = (0x089C12D0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0003_entry, 3u, 93u, 0x08810484u>(ctx, &aot_mem) && ctx.pc == 0x089C12D0u) goto L_089C12D0;
    return;
L_089C12D0:
    ctx.gpr[31] = (0x089C12D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089C12D8u) goto L_089C12D8;
    return;
L_089C12D8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 31u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (16448u << 16u);
      if (branch_taken) {
          goto L_089C1504;
      }
      goto L_089C1300;
    }
L_089C1300:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17280u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (17184u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17076u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x089C1330u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089C1330u) goto L_089C1330;
    return;
L_089C1330:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x089C1354u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 388u, 0x08A4211Cu>(ctx, &aot_mem) && ctx.pc == 0x089C1354u) goto L_089C1354;
    return;
L_089C1354:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x089C1360u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C1360u) goto L_089C1360;
    return;
L_089C1360:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x089C136Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C136Cu) goto L_089C136C;
    return;
L_089C136C:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x089C1378u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C1378u) goto L_089C1378;
    return;
L_089C1378:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x089C1384u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C1384u) goto L_089C1384;
    return;
L_089C1384:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[31] = (0x089C1390u);
    ctx.gpr[5] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C1390u) goto L_089C1390;
    return;
L_089C1390:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-13148)));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x089C13A0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C13A0u) goto L_089C13A0;
    return;
L_089C13A0:
    ctx.gpr[4] = (16382u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 47186u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[14] / ctx.fpr[12];
    ctx.gpr[4] = (16320u << 16u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[5] = (0u | 245u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[16] = (ctx.gpr[6] - ctx.gpr[4]);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[18] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[31] = (0x089C1400u);
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 31u));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089C1400u) goto L_089C1400;
    return;
L_089C1400:
    ctx.gpr[6] = (ctx.gpr[16] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089C1414u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x089C1414u) goto L_089C1414;
    return;
L_089C1414:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (17174u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_089C1474;
      }
      goto L_089C1458;
    }
L_089C1458:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (17327u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C14B4;
      }
      goto L_089C1474;
    }
L_089C1474:
    ctx.gpr[5] = (17280u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (17184u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (17076u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (16640u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089C14B4;
L_089C14B4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[7] = (ctx.gpr[4] << 16u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[9] = (16256u << 16u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[4] = (0u | 255u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x089C14F0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 99u, 0x08AA9020u>(ctx, &aot_mem) && ctx.pc == 0x089C14F0u) goto L_089C14F0;
    return;
L_089C14F0:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x089C14FCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C14FCu) goto L_089C14FC;
    return;
L_089C14FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1894;
      }
      goto L_089C1504;
    }
L_089C1504:
    ctx.gpr[31] = (0x089C150Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089C150Cu) goto L_089C150C;
    return;
L_089C150C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 39u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (17164u << 16u);
      if (branch_taken) {
          goto L_089C1544;
      }
      goto L_089C1534;
    }
L_089C1534:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11244)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1894;
      }
      goto L_089C1540;
    }
L_089C1540:
    ctx.gpr[5] = (17164u << 16u);
    goto L_089C1544;
L_089C1544:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[5] = (16792u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17322u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (16808u << 16u);
    ctx.gpr[31] = (0x089C1568u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C1568u) goto L_089C1568;
    return;
L_089C1568:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 220u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x089C1584u);
    ctx.gpr[8] = (0u | 100u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C1584u) goto L_089C1584;
    return;
L_089C1584:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C1594u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x089C1594u) goto L_089C1594;
    return;
L_089C1594:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 41 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C16DC;
      }
      goto L_089C15A4;
    }
L_089C15A4:
    ctx.gpr[4] = (0u | 5u);
    goto L_089C15A8;
L_089C15A8:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[16]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    if (static_cast<std::int32_t>(ctx.gpr[4]) >= 0) {
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
        goto L_089C15C4;
    }
    goto L_089C15B8;
L_089C15B8:
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C15C4;
      }
      goto L_089C15C4;
    }
L_089C15C4:
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[16] << 6u);
      if (branch_taken) {
          goto L_089C1654;
      }
      goto L_089C15D0;
    }
L_089C15D0:
    ctx.gpr[4] = (ctx.gpr[16] << 6u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (0u | 40u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (16752u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(148));
    ctx.gpr[5] = (16840u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(140));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(141));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x089C1620u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C1620u) goto L_089C1620;
    return;
L_089C1620:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(164));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 220u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x089C163Cu);
    ctx.gpr[8] = (0u | 100u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C163Cu) goto L_089C163C;
    return;
L_089C163C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C164Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x089C164Cu) goto L_089C164C;
    return;
L_089C164C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C16CC;
      }
      goto L_089C1654;
    }
L_089C1654:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (0u | 40u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (16672u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(168));
    ctx.gpr[5] = (16880u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(140));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(141));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x089C16A0u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C16A0u) goto L_089C16A0;
    return;
L_089C16A0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(184));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 220u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x089C16BCu);
    ctx.gpr[8] = (0u | 100u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C16BCu) goto L_089C16BC;
    return;
L_089C16BC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C16CCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x089C16CCu) goto L_089C16CC;
    return;
L_089C16CC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(5));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 41 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 5u);
      if (branch_taken) {
          goto L_089C15A8;
      }
      goto L_089C16DC;
    }
L_089C16DC:
    ctx.gpr[4] = (2237u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]) ^ 0x80000000u);
    ctx.gpr[31] = (0x089C1704u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]) ^ 0x80000000u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 597u, 0x08A8F2B0u>(ctx, &aot_mem) && ctx.pc == 0x089C1704u) goto L_089C1704;
    return;
L_089C1704:
    ctx.gpr[4] = (17204u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 360 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.fpr[22] = ctx.fpr[0] + ctx.fpr[22];
      if (branch_taken) {
          goto L_089C1894;
      }
      goto L_089C171C;
    }
L_089C171C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089C1720;
L_089C1720:
    ctx.gpr[5] = (17309u << 16u);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[20] = ctx.fpr[22] - ctx.fpr[20];
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C1750;
      }
      goto L_089C1744;
    }
L_089C1744:
    ctx.gpr[5] = (17332u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    goto L_089C1750;
L_089C1750:
    ctx.gpr[5] = (49568u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[5] = (16800u << 16u);
      if (branch_taken) {
          goto L_089C1884;
      }
      goto L_089C1768;
    }
L_089C1768:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C1884;
      }
      goto L_089C177C;
    }
L_089C177C:
    ctx.gpr[4] = (17224u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16928u << 16u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (17264u << 16u);
    ctx.gpr[6] = (16384u << 16u);
    ctx.gpr[7] = (16672u << 16u);
    ctx.gpr[8] = (16880u << 16u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(188));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.fpr[14] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[16];
    ctx.gpr[31] = (0x089C17C8u);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[16];
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C17C8u) goto L_089C17C8;
    return;
L_089C17C8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(204));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 220u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x089C17E4u);
    ctx.gpr[8] = (0u | 150u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C17E4u) goto L_089C17E4;
    return;
L_089C17E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C17F4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x089C17F4u) goto L_089C17F4;
    return;
L_089C17F4:
    ctx.gpr[4] = (17184u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (17224u << 16u);
      if (branch_taken) {
          goto L_089C187C;
      }
      goto L_089C180C;
    }
L_089C180C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[22] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C187C;
      }
      goto L_089C1820;
    }
L_089C1820:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (17224u << 16u);
      if (branch_taken) {
          goto L_089C1838;
      }
      goto L_089C182C;
    }
L_089C182C:
    ctx.gpr[31] = (0x089C1834u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C1834u) goto L_089C1834;
    return;
L_089C1834:
    ctx.gpr[4] = (17224u << 16u);
    goto L_089C1838;
L_089C1838:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16928u << 16u);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[10] = (17264u << 16u);
    ctx.gpr[11] = (16640u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (0u | 150u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[11]);
    ctx.gpr[31] = (0x089C187Cu);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C187Cu) goto L_089C187C;
    return;
L_089C187C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1894;
      }
      goto L_089C1884;
    }
L_089C1884:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(45));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 360 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
        goto L_089C1720;
    }
    goto L_089C1894;
L_089C1894:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x089C18A0u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C18A0u) goto L_089C18A0;
    return;
L_089C18A0:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[31] = (0x089C18ACu);
    ctx.gpr[5] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C18ACu) goto L_089C18AC;
    return;
L_089C18AC:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x089C18B8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C18B8u) goto L_089C18B8;
    return;
L_089C18B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C18C4;
      }
      goto L_089C18C0;
    }
L_089C18C0:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(11218), static_cast<std::uint16_t>(0u));
    goto L_089C18C4;
L_089C18C4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(236)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(248)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(252)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(256)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(260)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(264)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C18FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(9276)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C1F94;
      }
      goto L_089C191C;
    }
L_089C191C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(9276));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(9788));
    ctx.gpr[31] = (0x089C192Cu);
    ctx.gpr[6] = (0u | 256u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 204u, 0x08AB8E70u>(ctx, &aot_mem) && ctx.pc == 0x089C192Cu) goto L_089C192C;
    return;
L_089C192C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C1A38;
      }
      goto L_089C1934;
    }
L_089C1934:
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10820)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10812), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1A28;
      }
      goto L_089C1950;
    }
L_089C1950:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_089C19FC;
      }
      goto L_089C195C;
    }
L_089C195C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_089C1A08;
      }
      goto L_089C1964;
    }
L_089C1964:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089C1A14;
      }
      goto L_089C196C;
    }
L_089C196C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_089C1A20;
      }
      goto L_089C1974;
    }
L_089C1974:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10820), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10812), 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(9276));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10816), 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(10300));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089C1998u);
    ctx.gpr[6] = (0u | 256u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 196u, 0x08AB8DF0u>(ctx, &aot_mem) && ctx.pc == 0x089C1998u) goto L_089C1998;
    return;
L_089C1998:
    ctx.gpr[31] = (0x089C19A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 193u, 0x08AB8DC8u>(ctx, &aot_mem) && ctx.pc == 0x089C19A0u) goto L_089C19A0;
    return;
L_089C19A0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (16448u << 16u);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(0u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10828), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(2020)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[15])) && ctx.fpr[12] == ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C19F4;
      }
      goto L_089C19E4;
    }
L_089C19E4:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 180u);
    ctx.gpr[31] = (0x089C19F4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x089C19F4u) goto L_089C19F4;
    return;
L_089C19F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1A28;
      }
      goto L_089C19FC;
    }
L_089C19FC:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10820), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C1A28;
      }
      goto L_089C1A08;
    }
L_089C1A08:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10820), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C1A28;
      }
      goto L_089C1A14;
    }
L_089C1A14:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10820), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C1A28;
      }
      goto L_089C1A20;
    }
L_089C1A20:
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10820), ctx.gpr[4]);
    goto L_089C1A28;
L_089C1A28:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(9788));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(9276));
    ctx.gpr[31] = (0x089C1A38u);
    ctx.gpr[6] = (0u | 256u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 196u, 0x08AB8DF0u>(ctx, &aot_mem) && ctx.pc == 0x089C1A38u) goto L_089C1A38;
    return;
L_089C1A38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10820)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1F8C;
      }
      goto L_089C1A44;
    }
L_089C1A44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10820)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_089C1A6C;
      }
      goto L_089C1A54;
    }
L_089C1A54:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_089C1DB8;
      }
      goto L_089C1A5C;
    }
L_089C1A5C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C1D34;
      }
      goto L_089C1A64;
    }
L_089C1A64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1A84;
      }
      goto L_089C1A6C;
    }
L_089C1A6C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5 ? 1u : 0u);
      if (branch_taken) {
          goto L_089C1B70;
      }
      goto L_089C1A74;
    }
L_089C1A74:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089C1C5C;
      }
      goto L_089C1A7C;
    }
L_089C1A7C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1DB8;
      }
      goto L_089C1A84;
    }
L_089C1A84:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2052)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089C1AA8;
      }
      goto L_089C1A98;
    }
L_089C1A98:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(9257)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1B68;
      }
      goto L_089C1AA4;
    }
L_089C1AA4:
    ctx.gpr[4] = (16968u << 16u);
    goto L_089C1AA8;
L_089C1AA8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10816)));
      if (branch_taken) {
          goto L_089C1B00;
      }
      goto L_089C1AD8;
    }
L_089C1AD8:
    ctx.gpr[5] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (17530u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089C1B38;
      }
      goto L_089C1B00;
    }
L_089C1B00:
    ctx.gpr[5] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.gpr[7] = (32768u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[15];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    goto L_089C1B38;
L_089C1B38:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10816), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C1B68;
      }
      goto L_089C1B5C;
    }
L_089C1B5C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10816), 0u);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10820), ctx.gpr[4]);
    goto L_089C1B68;
L_089C1B68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1DB8;
      }
      goto L_089C1B70;
    }
L_089C1B70:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10816)));
      if (branch_taken) {
          goto L_089C1BCC;
      }
      goto L_089C1BA4;
    }
L_089C1BA4:
    ctx.gpr[5] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (17530u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089C1C04;
      }
      goto L_089C1BCC;
    }
L_089C1BCC:
    ctx.gpr[5] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.gpr[7] = (32768u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[15];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    goto L_089C1C04;
L_089C1C04:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10816), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C1C48;
      }
      goto L_089C1C28;
    }
L_089C1C28:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2052)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1C54;
      }
      goto L_089C1C3C;
    }
L_089C1C3C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(9257)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C1C54;
      }
      goto L_089C1C48;
    }
L_089C1C48:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10816), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10820), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(9257), static_cast<std::uint8_t>(0u));
    goto L_089C1C54;
L_089C1C54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1DB8;
      }
      goto L_089C1C5C;
    }
L_089C1C5C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10816)));
      if (branch_taken) {
          goto L_089C1CB4;
      }
      goto L_089C1C8C;
    }
L_089C1C8C:
    ctx.gpr[5] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (17530u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089C1CEC;
      }
      goto L_089C1CB4;
    }
L_089C1CB4:
    ctx.gpr[5] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.gpr[7] = (32768u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[15];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    goto L_089C1CEC;
L_089C1CEC:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10816), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C1D2C;
      }
      goto L_089C1D10;
    }
L_089C1D10:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10816), 0u);
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10820), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(10300));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(9788));
    ctx.gpr[31] = (0x089C1D2Cu);
    ctx.gpr[6] = (0u | 256u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 196u, 0x08AB8DF0u>(ctx, &aot_mem) && ctx.pc == 0x089C1D2Cu) goto L_089C1D2C;
    return;
L_089C1D2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1DB8;
      }
      goto L_089C1D34;
    }
L_089C1D34:
    ctx.gpr[4] = (0u | 600u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10816), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(10825)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C1DB8;
      }
      goto L_089C1D48;
    }
L_089C1D48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10812)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10828)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C1DA8;
      }
      goto L_089C1D74;
    }
L_089C1D74:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(10824)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1DB8;
      }
      goto L_089C1D80;
    }
L_089C1D80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10812)));
    ctx.gpr[5] = (17595u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[5] | 32768u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C1DB8;
      }
      goto L_089C1DA8;
    }
L_089C1DA8:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10820), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 600u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10816), ctx.gpr[4]);
    goto L_089C1DB8;
L_089C1DB8:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2052)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089C1DDC;
      }
      goto L_089C1DCC;
    }
L_089C1DCC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(9257)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1F8C;
      }
      goto L_089C1DD8;
    }
L_089C1DD8:
    ctx.gpr[4] = (16968u << 16u);
    goto L_089C1DDC;
L_089C1DDC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10812)));
      if (branch_taken) {
          goto L_089C1E34;
      }
      goto L_089C1E0C;
    }
L_089C1E0C:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089C1E6C;
      }
      goto L_089C1E34;
    }
L_089C1E34:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.gpr[7] = (32768u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[15];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    goto L_089C1E6C;
L_089C1E6C:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10812), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_089C1E90;
      }
      goto L_089C1E80;
    }
L_089C1E80:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C1F8C;
      }
      goto L_089C1E90;
    }
L_089C1E90:
    ctx.gpr[31] = (0x089C1E98u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089C1E98u) goto L_089C1E98;
    return;
L_089C1E98:
    ctx.gpr[31] = (0x089C1EA0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089C1EA0u) goto L_089C1EA0;
    return;
L_089C1EA0:
    ctx.gpr[31] = (0x089C1EA8u);
    ctx.gpr[4] = (0u | 9u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089C1EA8u) goto L_089C1EA8;
    return;
L_089C1EA8:
    ctx.gpr[4] = (16156u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 10486u);
    ctx.gpr[31] = (0x089C1EB8u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089C1EB8u) goto L_089C1EB8;
    return;
L_089C1EB8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (0u | 128u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x089C1EE4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 135u, 0x08B0CBC0u>(ctx, &aot_mem) && ctx.pc == 0x089C1EE4u) goto L_089C1EE4;
    return;
L_089C1EE4:
    ctx.gpr[5] = (16640u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (16544u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (17252u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17288u << 16u);
    ctx.gpr[31] = (0x089C1F10u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089C1F10u) goto L_089C1F10;
    return;
L_089C1F10:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(10300));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x089C1F30u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 124u, 0x08B0CABCu>(ctx, &aot_mem) && ctx.pc == 0x089C1F30u) goto L_089C1F30;
    return;
L_089C1F30:
    ctx.gpr[31] = (0x089C1F38u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x089C1F38u) goto L_089C1F38;
    return;
L_089C1F38:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C1F8Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 55u, 0x08B0C590u>(ctx, &aot_mem) && ctx.pc == 0x089C1F8Cu) goto L_089C1F8C;
    return;
L_089C1F8C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C1F98;
      }
      goto L_089C1F94;
    }
L_089C1F94:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10820), 0u);
    goto L_089C1F98;
L_089C1F98:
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
L_089C1FB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4235)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C21AC;
      }
      goto L_089C1FD0;
    }
L_089C1FD0:
    ctx.gpr[31] = (0x089C1FD8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 76u, 0x08AF46A4u>(ctx, &aot_mem) && ctx.pc == 0x089C1FD8u) goto L_089C1FD8;
    return;
L_089C1FD8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(0u));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (17392u << 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(0u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (0u | 180u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (17288u << 16u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x089C2010u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 109u, 0x08AF4954u>(ctx, &aot_mem) && ctx.pc == 0x089C2010u) goto L_089C2010;
    return;
L_089C2010:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4236)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C2074;
      }
      goto L_089C201C;
    }
L_089C201C:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x089C2028u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 76u, 0x08AF46A4u>(ctx, &aot_mem) && ctx.pc == 0x089C2028u) goto L_089C2028;
    return;
L_089C2028:
    ctx.gpr[6] = (17106u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (16968u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (17282u << 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint8_t>(0u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (0u | 220u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(15), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (17189u << 16u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x089C2068u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 109u, 0x08AF4954u>(ctx, &aot_mem) && ctx.pc == 0x089C2068u) goto L_089C2068;
    return;
L_089C2068:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089C2074u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 77u, 0x08AF46B0u>(ctx, &aot_mem) && ctx.pc == 0x089C2074u) goto L_089C2074;
    return;
L_089C2074:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x089C2080u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C2080u) goto L_089C2080;
    return;
L_089C2080:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x089C208Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C208Cu) goto L_089C208C;
    return;
L_089C208C:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x089C2098u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C2098u) goto L_089C2098;
    return;
L_089C2098:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x089C20A4u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C20A4u) goto L_089C20A4;
    return;
L_089C20A4:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[31] = (0x089C20B0u);
    ctx.gpr[5] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C20B0u) goto L_089C20B0;
    return;
L_089C20B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7748)));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x089C20C0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C20C0u) goto L_089C20C0;
    return;
L_089C20C0:
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4237))))));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_089C20F0;
      }
      goto L_089C20D4;
    }
L_089C20D4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < -1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C2144;
      }
      goto L_089C20E0;
    }
L_089C20E0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_089C210C;
      }
      goto L_089C20E8;
    }
L_089C20E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2144;
      }
      goto L_089C20F0;
    }
L_089C20F0:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_089C2120;
      }
      goto L_089C20FC;
    }
L_089C20FC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C2134;
      }
      goto L_089C2104;
    }
L_089C2104:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2144;
      }
      goto L_089C210C;
    }
L_089C210C:
    ctx.gpr[4] = (17219u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17286u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C2144;
      }
      goto L_089C2120;
    }
L_089C2120:
    ctx.gpr[4] = (17219u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17295u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C2144;
      }
      goto L_089C2134;
    }
L_089C2134:
    ctx.gpr[4] = (17219u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17304u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089C2144;
L_089C2144:
    ctx.gpr[8] = (16640u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[9] = (16704u << 16u);
    ctx.gpr[8] = (15786u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[8] = (ctx.gpr[8] | 43691u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[4] = (0u | 255u);
    ctx.fpr[18] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[7] = (0u | 158u);
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[31] = (0x089C218Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 112u, 0x08AA9418u>(ctx, &aot_mem) && ctx.pc == 0x089C218Cu) goto L_089C218C;
    return;
L_089C218C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4240)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C21A0;
      }
      goto L_089C2198;
    }
L_089C2198:
    ctx.gpr[31] = (0x089C21A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C241C;
L_089C21A0:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x089C21ACu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 77u, 0x08AF46B0u>(ctx, &aot_mem) && ctx.pc == 0x089C21ACu) goto L_089C21AC;
    return;
L_089C21AC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4235)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C2374;
      }
      goto L_089C21B8;
    }
L_089C21B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4238)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2374;
      }
      goto L_089C21C4;
    }
L_089C21C4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(9256)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2374;
      }
      goto L_089C21D0;
    }
L_089C21D0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4239)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2374;
      }
      goto L_089C21DC;
    }
L_089C21DC:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x089C21E8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x089C21E8u) goto L_089C21E8;
    return;
L_089C21E8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
        goto L_089C220C;
    }
    goto L_089C21F8;
L_089C21F8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C221C;
      }
      goto L_089C2204;
    }
L_089C2204:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2374;
      }
      goto L_089C220C;
    }
L_089C220C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2204;
      }
      goto L_089C2214;
    }
L_089C2214:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C22A4;
      }
      goto L_089C221C;
    }
L_089C221C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[31] = (0x089C222Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 460u, 0x08ADDB80u>(ctx, &aot_mem) && ctx.pc == 0x089C222Cu) goto L_089C222C;
    return;
L_089C222C:
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[31] = (0x089C223Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C223Cu) goto L_089C223C;
    return;
L_089C223C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C2254;
      }
      goto L_089C224C;
    }
L_089C224C:
    ctx.gpr[31] = (0x089C2254u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C2254u) goto L_089C2254;
    return;
L_089C2254:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(6688));
    ctx.gpr[5] = (17371u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (17379u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17106u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17138u << 16u);
    ctx.gpr[31] = (0x089C228Cu);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C228Cu) goto L_089C228C;
    return;
L_089C228C:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089C229Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 118u, 0x08AF4A30u>(ctx, &aot_mem) && ctx.pc == 0x089C229Cu) goto L_089C229C;
    return;
L_089C229C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2374;
      }
      goto L_089C22A4;
    }
L_089C22A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_089C22BC;
    }
    goto L_089C22B0;
L_089C22B0:
    ctx.gpr[31] = (0x089C22B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C22B8u) goto L_089C22B8;
    return;
L_089C22B8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C22BC;
L_089C22BC:
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(6688));
    ctx.gpr[5] = (17358u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (17076u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17366u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17108u << 16u);
    ctx.gpr[31] = (0x089C22E8u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C22E8u) goto L_089C22E8;
    return;
L_089C22E8:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089C22FCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C22FCu) goto L_089C22FC;
    return;
L_089C22FC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089C230Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 118u, 0x08AF4A30u>(ctx, &aot_mem) && ctx.pc == 0x089C230Cu) goto L_089C230C;
    return;
L_089C230C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_089C2324;
    }
    goto L_089C2318;
L_089C2318:
    ctx.gpr[31] = (0x089C2320u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C2320u) goto L_089C2320;
    return;
L_089C2320:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C2324;
L_089C2324:
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(6688));
    ctx.gpr[5] = (17358u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (17158u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17366u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17174u << 16u);
    ctx.gpr[31] = (0x089C2350u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C2350u) goto L_089C2350;
    return;
L_089C2350:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x089C2364u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2364u) goto L_089C2364;
    return;
L_089C2364:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089C2374u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 118u, 0x08AF4A30u>(ctx, &aot_mem) && ctx.pc == 0x089C2374u) goto L_089C2374;
    return;
L_089C2374:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2404;
      }
      goto L_089C2380;
    }
L_089C2380:
    ctx.gpr[31] = (0x089C2388u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2388u) goto L_089C2388;
    return;
L_089C2388:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2404;
      }
      goto L_089C2390;
    }
L_089C2390:
    ctx.gpr[31] = (0x089C2398u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2398u) goto L_089C2398;
    return;
L_089C2398:
    ctx.gpr[31] = (0x089C23A0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0081_entry, 81u, 175u, 0x08948A14u>(ctx, &aot_mem) && ctx.pc == 0x089C23A0u) goto L_089C23A0;
    return;
L_089C23A0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2404;
      }
      goto L_089C23A8;
    }
L_089C23A8:
    ctx.gpr[31] = (0x089C23B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089C23B0u) goto L_089C23B0;
    return;
L_089C23B0:
    ctx.gpr[31] = (0x089C23B8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0081_entry, 81u, 182u, 0x08948A74u>(ctx, &aot_mem) && ctx.pc == 0x089C23B8u) goto L_089C23B8;
    return;
L_089C23B8:
    ctx.gpr[4] = (17820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[0];
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (16256u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_089C23F8;
    }
    goto L_089C23F8;
L_089C23F8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x089C2404u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 718u, 0x089BB62Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2404u) goto L_089C2404;
    return;
L_089C2404:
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
L_089C241C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[22]);
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[6] = (0u | 44u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[31]);
    ctx.gpr[31] = (0x089C246Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(7856));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089C246Cu) goto L_089C246C;
    return;
L_089C246C:
    ctx.gpr[31] = (0x089C2474u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089C2474u) goto L_089C2474;
    return;
L_089C2474:
    ctx.gpr[31] = (0x089C247Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089C247Cu) goto L_089C247C;
    return;
L_089C247C:
    ctx.gpr[4] = (16179u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.gpr[31] = (0x089C248Cu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089C248Cu) goto L_089C248C;
    return;
L_089C248C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12088)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(601) ? 1u : 0u);
    ctx.gpr[19] = (2237u << 16u);
    ctx.gpr[21] = (0u | 120u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12076)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_089C2514;
      }
      goto L_089C24B0;
    }
L_089C24B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12080)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12080), ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C24CC;
      }
      goto L_089C24C8;
    }
L_089C24C8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12080), 0u);
    goto L_089C24CC;
L_089C24CC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12076), ctx.gpr[4]);
    ctx.gpr[31] = (0x089C24DCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 407u, 0x08ADD848u>(ctx, &aot_mem) && ctx.pc == 0x089C24DCu) goto L_089C24DC;
    return;
L_089C24DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12076)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[2]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
      if (branch_taken) {
          goto L_089C24F4;
      }
      goto L_089C24EC;
    }
L_089C24EC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12076), 0u);
    ctx.gpr[4] = (0u | 0u);
    goto L_089C24F4;
L_089C24F4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[7] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12088), ctx.gpr[6]);
      if (branch_taken) {
          goto L_089C250C;
      }
      goto L_089C2504;
    }
L_089C2504:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084), 0u);
      if (branch_taken) {
          goto L_089C2514;
      }
      goto L_089C250C;
    }
L_089C250C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084), ctx.gpr[5]);
    goto L_089C2514;
L_089C2514:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C2560;
      }
      goto L_089C2524;
    }
L_089C2524:
    ctx.gpr[31] = (0x089C252Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 407u, 0x08ADD848u>(ctx, &aot_mem) && ctx.pc == 0x089C252Cu) goto L_089C252C;
    return;
L_089C252C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C2560;
      }
      goto L_089C2538;
    }
L_089C2538:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12076)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x089C254Cu);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12076), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 407u, 0x08ADD848u>(ctx, &aot_mem) && ctx.pc == 0x089C254Cu) goto L_089C254C;
    return;
L_089C254C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12076)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[2]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C2560;
      }
      goto L_089C255C;
    }
L_089C255C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12076), 0u);
    goto L_089C2560;
L_089C2560:
    ctx.gpr[31] = (0x089C2568u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x089C2568u) goto L_089C2568;
    return;
L_089C2568:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 220u, 0x089C4B54u>(ctx, &aot_mem); return;
      }
      goto L_089C2578;
    }
L_089C2578:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-3120)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C2590:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[30] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12072));
    ctx.gpr[23] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12064));
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12056));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12048));
      if (branch_taken) {
          goto L_089C25B4;
      }
      goto L_089C25A8;
    }
L_089C25A8:
    ctx.gpr[31] = (0x089C25B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C25B0u) goto L_089C25B0;
    return;
L_089C25B0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C25B4;
L_089C25B4:
    ctx.gpr[10] = (17136u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[10] = (17185u << 16u);
    ctx.gpr[5] = (0u | 12u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[31] = (0x089C25E0u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C25E0u) goto L_089C25E0;
    return;
L_089C25E0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C2618;
      }
      goto L_089C25EC;
    }
L_089C25EC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C25F8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C25F8u) goto L_089C25F8;
    return;
L_089C25F8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2610;
      }
      goto L_089C2604;
    }
L_089C2604:
    ctx.gpr[31] = (0x089C260Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C260Cu) goto L_089C260C;
    return;
L_089C260C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C2610;
L_089C2610:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C2618;
L_089C2618:
    ctx.gpr[31] = (0x089C2620u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2620u) goto L_089C2620;
    return;
L_089C2620:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C2630u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2630u) goto L_089C2630;
    return;
L_089C2630:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[6] = (0u | 175u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C2648u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C2648u) goto L_089C2648;
    return;
L_089C2648:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 168u);
      if (branch_taken) {
          goto L_089C267C;
      }
      goto L_089C2654;
    }
L_089C2654:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C2660u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2660u) goto L_089C2660;
    return;
L_089C2660:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2678;
      }
      goto L_089C266C;
    }
L_089C266C:
    ctx.gpr[31] = (0x089C2674u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C2674u) goto L_089C2674;
    return;
L_089C2674:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C2678;
L_089C2678:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C267C;
L_089C267C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C2688u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2688u) goto L_089C2688;
    return;
L_089C2688:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C2698u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2698u) goto L_089C2698;
    return;
L_089C2698:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[6] = (0u | 189u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C26B0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C26B0u) goto L_089C26B0;
    return;
L_089C26B0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 182u);
      if (branch_taken) {
          goto L_089C26E4;
      }
      goto L_089C26BC;
    }
L_089C26BC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C26C8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C26C8u) goto L_089C26C8;
    return;
L_089C26C8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C26E0;
      }
      goto L_089C26D4;
    }
L_089C26D4:
    ctx.gpr[31] = (0x089C26DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C26DCu) goto L_089C26DC;
    return;
L_089C26DC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C26E0;
L_089C26E0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C26E4;
L_089C26E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C26F0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C26F0u) goto L_089C26F0;
    return;
L_089C26F0:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C2700u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2700u) goto L_089C2700;
    return;
L_089C2700:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12080)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u | 240u);
    ctx.gpr[6] = (0u | 161u);
    ctx.gpr[31] = (0x089C2724u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C2724u) goto L_089C2724;
    return;
L_089C2724:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C275C;
      }
      goto L_089C2730;
    }
L_089C2730:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C273Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C273Cu) goto L_089C273C;
    return;
L_089C273C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2754;
      }
      goto L_089C2748;
    }
L_089C2748:
    ctx.gpr[31] = (0x089C2750u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C2750u) goto L_089C2750;
    return;
L_089C2750:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C2754;
L_089C2754:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C275C;
L_089C275C:
    ctx.gpr[31] = (0x089C2764u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2764u) goto L_089C2764;
    return;
L_089C2764:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C2774u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2774u) goto L_089C2774;
    return;
L_089C2774:
    ctx.gpr[31] = (0x089C277Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 407u, 0x08ADD848u>(ctx, &aot_mem) && ctx.pc == 0x089C277Cu) goto L_089C277C;
    return;
L_089C277C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C29E8;
      }
      goto L_089C2788;
    }
L_089C2788:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (17199u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[5] = (17264u << 16u);
    ctx.gpr[21] = (0u | 168u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12040));
      if (branch_taken) {
          goto L_089C285C;
      }
      goto L_089C27B4;
    }
L_089C27B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12076)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C27C4u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 226u, 0x08ADCC6Cu>(ctx, &aot_mem) && ctx.pc == 0x089C27C4u) goto L_089C27C4;
    return;
L_089C27C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[19] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C27E0;
      }
      goto L_089C27D4;
    }
L_089C27D4:
    ctx.gpr[31] = (0x089C27DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C27DCu) goto L_089C27DC;
    return;
L_089C27DC:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C27E0;
L_089C27E0:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(47)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(45)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(46)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C2804u);
    ctx.gpr[5] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C2804u) goto L_089C2804;
    return;
L_089C2804:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C283C;
      }
      goto L_089C2810;
    }
L_089C2810:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C281Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C281Cu) goto L_089C281C;
    return;
L_089C281C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2834;
      }
      goto L_089C2828;
    }
L_089C2828:
    ctx.gpr[31] = (0x089C2830u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C2830u) goto L_089C2830;
    return;
L_089C2830:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C2834;
L_089C2834:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C283C;
L_089C283C:
    ctx.gpr[31] = (0x089C2844u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2844u) goto L_089C2844;
    return;
L_089C2844:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C2854u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2854u) goto L_089C2854;
    return;
L_089C2854:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C29E8;
      }
      goto L_089C285C;
    }
L_089C285C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x089C2870u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C2870u) goto L_089C2870;
    return;
L_089C2870:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12032));
      if (branch_taken) {
          goto L_089C287C;
      }
      goto L_089C2878;
    }
L_089C2878:
    ctx.gpr[16] = (0u | 1u);
    goto L_089C287C;
L_089C287C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C2888u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2888u) goto L_089C2888;
    return;
L_089C2888:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C28A4;
      }
      goto L_089C2898;
    }
L_089C2898:
    ctx.gpr[31] = (0x089C28A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C28A0u) goto L_089C28A0;
    return;
L_089C28A0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C28A4;
L_089C28A4:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(51)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(49)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(50)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C28C8u);
    ctx.gpr[5] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C28C8u) goto L_089C28C8;
    return;
L_089C28C8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C2900;
      }
      goto L_089C28D4;
    }
L_089C28D4:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C28E0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C28E0u) goto L_089C28E0;
    return;
L_089C28E0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C28F8;
      }
      goto L_089C28EC;
    }
L_089C28EC:
    ctx.gpr[31] = (0x089C28F4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C28F4u) goto L_089C28F4;
    return;
L_089C28F4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C28F8;
L_089C28F8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C2900;
L_089C2900:
    ctx.gpr[31] = (0x089C2908u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2908u) goto L_089C2908;
    return;
L_089C2908:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C2918u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2918u) goto L_089C2918;
    return;
L_089C2918:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C2928u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C2928u) goto L_089C2928;
    return;
L_089C2928:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C2934u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2934u) goto L_089C2934;
    return;
L_089C2934:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[5] = (17213u << 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[21] = (0u | 182u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089C2974;
      }
      goto L_089C2968;
    }
L_089C2968:
    ctx.gpr[31] = (0x089C2970u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C2970u) goto L_089C2970;
    return;
L_089C2970:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C2974;
L_089C2974:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(51)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(49)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(50)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C2998u);
    ctx.gpr[5] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C2998u) goto L_089C2998;
    return;
L_089C2998:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C29D0;
      }
      goto L_089C29A4;
    }
L_089C29A4:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C29B0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C29B0u) goto L_089C29B0;
    return;
L_089C29B0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C29C8;
      }
      goto L_089C29BC;
    }
L_089C29BC:
    ctx.gpr[31] = (0x089C29C4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C29C4u) goto L_089C29C4;
    return;
L_089C29C4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C29C8;
L_089C29C8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C29D0;
L_089C29D0:
    ctx.gpr[31] = (0x089C29D8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C29D8u) goto L_089C29D8;
    return;
L_089C29D8:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C29E8u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C29E8u) goto L_089C29E8;
    return;
L_089C29E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 220u, 0x089C4B54u>(ctx, &aot_mem); return;
      }
      goto L_089C29F0;
    }
L_089C29F0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12072));
      if (branch_taken) {
          goto L_089C2A08;
      }
      goto L_089C29FC;
    }
L_089C29FC:
    ctx.gpr[31] = (0x089C2A04u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C2A04u) goto L_089C2A04;
    return;
L_089C2A04:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C2A08;
L_089C2A08:
    ctx.gpr[9] = (17136u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[10] = (17185u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (0u | 14u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 237u);
    ctx.gpr[8] = (0u | 130u);
    ctx.gpr[31] = (0x089C2A38u);
    ctx.gpr[9] = (0u | 180u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C2A38u) goto L_089C2A38;
    return;
L_089C2A38:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12024));
      if (branch_taken) {
          goto L_089C2A70;
      }
      goto L_089C2A44;
    }
L_089C2A44:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C2A50u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2A50u) goto L_089C2A50;
    return;
L_089C2A50:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2A68;
      }
      goto L_089C2A5C;
    }
L_089C2A5C:
    ctx.gpr[31] = (0x089C2A64u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C2A64u) goto L_089C2A64;
    return;
L_089C2A64:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C2A68;
L_089C2A68:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12024));
    goto L_089C2A70;
L_089C2A70:
    ctx.gpr[31] = (0x089C2A78u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2A78u) goto L_089C2A78;
    return;
L_089C2A78:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C2A88u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2A88u) goto L_089C2A88;
    return;
L_089C2A88:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[4] = (17199u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[18] = (0u | 168u);
      if (branch_taken) {
          goto L_089C2AA8;
      }
      goto L_089C2A9C;
    }
L_089C2A9C:
    ctx.gpr[31] = (0x089C2AA4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C2AA4u) goto L_089C2AA4;
    return;
L_089C2AA4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C2AA8;
L_089C2AA8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (0u | 14u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 110u);
    ctx.gpr[8] = (0u | 16u);
    ctx.gpr[31] = (0x089C2ACCu);
    ctx.gpr[9] = (0u | 60u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C2ACCu) goto L_089C2ACC;
    return;
L_089C2ACC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12016));
      if (branch_taken) {
          goto L_089C2B04;
      }
      goto L_089C2AD8;
    }
L_089C2AD8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C2AE4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2AE4u) goto L_089C2AE4;
    return;
L_089C2AE4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2AFC;
      }
      goto L_089C2AF0;
    }
L_089C2AF0:
    ctx.gpr[31] = (0x089C2AF8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C2AF8u) goto L_089C2AF8;
    return;
L_089C2AF8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C2AFC;
L_089C2AFC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12016));
    goto L_089C2B04;
L_089C2B04:
    ctx.gpr[31] = (0x089C2B0Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2B0Cu) goto L_089C2B0C;
    return;
L_089C2B0C:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C2B1Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2B1Cu) goto L_089C2B1C;
    return;
L_089C2B1C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[4] = (17213u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[18] = (0u | 182u);
      if (branch_taken) {
          goto L_089C2B3C;
      }
      goto L_089C2B30;
    }
L_089C2B30:
    ctx.gpr[31] = (0x089C2B38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C2B38u) goto L_089C2B38;
    return;
L_089C2B38:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C2B3C;
L_089C2B3C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (0u | 14u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 75u);
    ctx.gpr[8] = (0u | 151u);
    ctx.gpr[31] = (0x089C2B60u);
    ctx.gpr[9] = (0u | 75u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C2B60u) goto L_089C2B60;
    return;
L_089C2B60:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12008));
      if (branch_taken) {
          goto L_089C2B98;
      }
      goto L_089C2B6C;
    }
L_089C2B6C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C2B78u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2B78u) goto L_089C2B78;
    return;
L_089C2B78:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2B90;
      }
      goto L_089C2B84;
    }
L_089C2B84:
    ctx.gpr[31] = (0x089C2B8Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C2B8Cu) goto L_089C2B8C;
    return;
L_089C2B8C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C2B90;
L_089C2B90:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12008));
    goto L_089C2B98;
L_089C2B98:
    ctx.gpr[31] = (0x089C2BA0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2BA0u) goto L_089C2BA0;
    return;
L_089C2BA0:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C2BB0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2BB0u) goto L_089C2BB0;
    return;
L_089C2BB0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[5] = (0u | 240u);
    ctx.gpr[6] = (0u | 161u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x089C2BC8u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C2BC8u) goto L_089C2BC8;
    return;
L_089C2BC8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C2C00;
      }
      goto L_089C2BD4;
    }
L_089C2BD4:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C2BE0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2BE0u) goto L_089C2BE0;
    return;
L_089C2BE0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2BF8;
      }
      goto L_089C2BEC;
    }
L_089C2BEC:
    ctx.gpr[31] = (0x089C2BF4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C2BF4u) goto L_089C2BF4;
    return;
L_089C2BF4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C2BF8;
L_089C2BF8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C2C00;
L_089C2C00:
    ctx.gpr[31] = (0x089C2C08u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2C08u) goto L_089C2C08;
    return;
L_089C2C08:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C2C18u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2C18u) goto L_089C2C18;
    return;
L_089C2C18:
    ctx.gpr[31] = (0x089C2C20u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 407u, 0x08ADD848u>(ctx, &aot_mem) && ctx.pc == 0x089C2C20u) goto L_089C2C20;
    return;
L_089C2C20:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C2CD8;
      }
      goto L_089C2C2C;
    }
L_089C2C2C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12076)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C2C3Cu);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 226u, 0x08ADCC6Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2C3Cu) goto L_089C2C3C;
    return;
L_089C2C3C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    ctx.gpr[5] = (17199u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (0u | 168u);
      if (branch_taken) {
          goto L_089C2C64;
      }
      goto L_089C2C58;
    }
L_089C2C58:
    ctx.gpr[31] = (0x089C2C60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C2C60u) goto L_089C2C60;
    return;
L_089C2C60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C2C64;
L_089C2C64:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(55)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(53)));
    ctx.gpr[10] = (17264u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(54)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[31] = (0x089C2C88u);
    ctx.gpr[5] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C2C88u) goto L_089C2C88;
    return;
L_089C2C88:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12000));
      if (branch_taken) {
          goto L_089C2CC0;
      }
      goto L_089C2C94;
    }
L_089C2C94:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C2CA0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2CA0u) goto L_089C2CA0;
    return;
L_089C2CA0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2CB8;
      }
      goto L_089C2CAC;
    }
L_089C2CAC:
    ctx.gpr[31] = (0x089C2CB4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C2CB4u) goto L_089C2CB4;
    return;
L_089C2CB4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C2CB8;
L_089C2CB8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12000));
    goto L_089C2CC0;
L_089C2CC0:
    ctx.gpr[31] = (0x089C2CC8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2CC8u) goto L_089C2CC8;
    return;
L_089C2CC8:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C2CD8u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2CD8u) goto L_089C2CD8;
    return;
L_089C2CD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 220u, 0x089C4B54u>(ctx, &aot_mem); return;
      }
      goto L_089C2CE0;
    }
L_089C2CE0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[30] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12072));
    ctx.gpr[23] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12064));
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12056));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12048));
      if (branch_taken) {
          goto L_089C2D04;
      }
      goto L_089C2CF8;
    }
L_089C2CF8:
    ctx.gpr[31] = (0x089C2D00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C2D00u) goto L_089C2D00;
    return;
L_089C2D00:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C2D04;
L_089C2D04:
    ctx.gpr[9] = (17185u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[10] = (17136u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 12u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[31] = (0x089C2D34u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C2D34u) goto L_089C2D34;
    return;
L_089C2D34:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C2D6C;
      }
      goto L_089C2D40;
    }
L_089C2D40:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C2D4Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2D4Cu) goto L_089C2D4C;
    return;
L_089C2D4C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2D64;
      }
      goto L_089C2D58;
    }
L_089C2D58:
    ctx.gpr[31] = (0x089C2D60u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C2D60u) goto L_089C2D60;
    return;
L_089C2D60:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C2D64;
L_089C2D64:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C2D6C;
L_089C2D6C:
    ctx.gpr[31] = (0x089C2D74u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2D74u) goto L_089C2D74;
    return;
L_089C2D74:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C2D84u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2D84u) goto L_089C2D84;
    return;
L_089C2D84:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[6] = (0u | 175u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C2D9Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C2D9Cu) goto L_089C2D9C;
    return;
L_089C2D9C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 168u);
      if (branch_taken) {
          goto L_089C2DD0;
      }
      goto L_089C2DA8;
    }
L_089C2DA8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C2DB4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2DB4u) goto L_089C2DB4;
    return;
L_089C2DB4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2DCC;
      }
      goto L_089C2DC0;
    }
L_089C2DC0:
    ctx.gpr[31] = (0x089C2DC8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C2DC8u) goto L_089C2DC8;
    return;
L_089C2DC8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C2DCC;
L_089C2DCC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C2DD0;
L_089C2DD0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C2DDCu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2DDCu) goto L_089C2DDC;
    return;
L_089C2DDC:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C2DECu);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2DECu) goto L_089C2DEC;
    return;
L_089C2DEC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[6] = (0u | 189u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C2E04u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C2E04u) goto L_089C2E04;
    return;
L_089C2E04:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 182u);
      if (branch_taken) {
          goto L_089C2E38;
      }
      goto L_089C2E10;
    }
L_089C2E10:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C2E1Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2E1Cu) goto L_089C2E1C;
    return;
L_089C2E1C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2E34;
      }
      goto L_089C2E28;
    }
L_089C2E28:
    ctx.gpr[31] = (0x089C2E30u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C2E30u) goto L_089C2E30;
    return;
L_089C2E30:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C2E34;
L_089C2E34:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C2E38;
L_089C2E38:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C2E44u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2E44u) goto L_089C2E44;
    return;
L_089C2E44:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C2E54u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2E54u) goto L_089C2E54;
    return;
L_089C2E54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12080)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (0u | 203u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C2E78u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C2E78u) goto L_089C2E78;
    return;
L_089C2E78:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 196u);
      if (branch_taken) {
          goto L_089C2EAC;
      }
      goto L_089C2E84;
    }
L_089C2E84:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C2E90u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2E90u) goto L_089C2E90;
    return;
L_089C2E90:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2EA8;
      }
      goto L_089C2E9C;
    }
L_089C2E9C:
    ctx.gpr[31] = (0x089C2EA4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C2EA4u) goto L_089C2EA4;
    return;
L_089C2EA4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C2EA8;
L_089C2EA8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C2EAC;
L_089C2EAC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C2EB8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2EB8u) goto L_089C2EB8;
    return;
L_089C2EB8:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C2EC8u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2EC8u) goto L_089C2EC8;
    return;
L_089C2EC8:
    ctx.gpr[31] = (0x089C2ED0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 407u, 0x08ADD848u>(ctx, &aot_mem) && ctx.pc == 0x089C2ED0u) goto L_089C2ED0;
    return;
L_089C2ED0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C3140;
      }
      goto L_089C2EDC;
    }
L_089C2EDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x089C2EF0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C2EF0u) goto L_089C2EF0;
    return;
L_089C2EF0:
    ctx.gpr[21] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12040));
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12032));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11992));
      if (branch_taken) {
          goto L_089C2F04;
      }
      goto L_089C2F00;
    }
L_089C2F00:
    ctx.gpr[16] = (0u | 1u);
    goto L_089C2F04;
L_089C2F04:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C2F10u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2F10u) goto L_089C2F10;
    return;
L_089C2F10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C2F2C;
      }
      goto L_089C2F20;
    }
L_089C2F20:
    ctx.gpr[31] = (0x089C2F28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C2F28u) goto L_089C2F28;
    return;
L_089C2F28:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C2F2C;
L_089C2F2C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(59)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[10] = (17264u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(57)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(58)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C2F58u);
    ctx.gpr[5] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C2F58u) goto L_089C2F58;
    return;
L_089C2F58:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C2F90;
      }
      goto L_089C2F64;
    }
L_089C2F64:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C2F70u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C2F70u) goto L_089C2F70;
    return;
L_089C2F70:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C2F88;
      }
      goto L_089C2F7C;
    }
L_089C2F7C:
    ctx.gpr[31] = (0x089C2F84u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C2F84u) goto L_089C2F84;
    return;
L_089C2F84:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C2F88;
L_089C2F88:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C2F90;
L_089C2F90:
    ctx.gpr[31] = (0x089C2F98u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C2F98u) goto L_089C2F98;
    return;
L_089C2F98:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C2FA8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C2FA8u) goto L_089C2FA8;
    return;
L_089C2FA8:
    ctx.gpr[31] = (0x089C2FB0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 460u, 0x08ADDB80u>(ctx, &aot_mem) && ctx.pc == 0x089C2FB0u) goto L_089C2FB0;
    return;
L_089C2FB0:
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[31] = (0x089C2FC0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 214u, 0x08ADCBB8u>(ctx, &aot_mem) && ctx.pc == 0x089C2FC0u) goto L_089C2FC0;
    return;
L_089C2FC0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[6] = (17199u << 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(57), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(58), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[21] = (0u | 168u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(59), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_089C3000;
      }
      goto L_089C2FF4;
    }
L_089C2FF4:
    ctx.gpr[31] = (0x089C2FFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C2FFCu) goto L_089C2FFC;
    return;
L_089C2FFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C3000;
L_089C3000:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(59)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(57)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(58)));
    ctx.gpr[31] = (0x089C3020u);
    ctx.gpr[5] = (0u | 13u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C3020u) goto L_089C3020;
    return;
L_089C3020:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C3058;
      }
      goto L_089C302C;
    }
L_089C302C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3038u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3038u) goto L_089C3038;
    return;
L_089C3038:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3050;
      }
      goto L_089C3044;
    }
L_089C3044:
    ctx.gpr[31] = (0x089C304Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C304Cu) goto L_089C304C;
    return;
L_089C304C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3050;
L_089C3050:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C3058;
L_089C3058:
    ctx.gpr[31] = (0x089C3060u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3060u) goto L_089C3060;
    return;
L_089C3060:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3070u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3070u) goto L_089C3070;
    return;
L_089C3070:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C3080u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C3080u) goto L_089C3080;
    return;
L_089C3080:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C308Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C308Cu) goto L_089C308C;
    return;
L_089C308C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[5] = (17213u << 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(57), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(58), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[21] = (0u | 182u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(59), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089C30CC;
      }
      goto L_089C30C0;
    }
L_089C30C0:
    ctx.gpr[31] = (0x089C30C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C30C8u) goto L_089C30C8;
    return;
L_089C30C8:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C30CC;
L_089C30CC:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(59)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(57)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(58)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C30F0u);
    ctx.gpr[5] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C30F0u) goto L_089C30F0;
    return;
L_089C30F0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C3128;
      }
      goto L_089C30FC;
    }
L_089C30FC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3108u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3108u) goto L_089C3108;
    return;
L_089C3108:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3120;
      }
      goto L_089C3114;
    }
L_089C3114:
    ctx.gpr[31] = (0x089C311Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C311Cu) goto L_089C311C;
    return;
L_089C311C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3120;
L_089C3120:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C3128;
L_089C3128:
    ctx.gpr[31] = (0x089C3130u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3130u) goto L_089C3130;
    return;
L_089C3130:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3140u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3140u) goto L_089C3140;
    return;
L_089C3140:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 220u, 0x089C4B54u>(ctx, &aot_mem); return;
      }
      goto L_089C3148;
    }
L_089C3148:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[30] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12072));
    ctx.gpr[23] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12064));
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12056));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12048));
      if (branch_taken) {
          goto L_089C316C;
      }
      goto L_089C3160;
    }
L_089C3160:
    ctx.gpr[31] = (0x089C3168u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C3168u) goto L_089C3168;
    return;
L_089C3168:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C316C;
L_089C316C:
    ctx.gpr[9] = (17185u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[10] = (17136u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 12u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[31] = (0x089C319Cu);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C319Cu) goto L_089C319C;
    return;
L_089C319C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C31D4;
      }
      goto L_089C31A8;
    }
L_089C31A8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C31B4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C31B4u) goto L_089C31B4;
    return;
L_089C31B4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C31CC;
      }
      goto L_089C31C0;
    }
L_089C31C0:
    ctx.gpr[31] = (0x089C31C8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C31C8u) goto L_089C31C8;
    return;
L_089C31C8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C31CC;
L_089C31CC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C31D4;
L_089C31D4:
    ctx.gpr[31] = (0x089C31DCu);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C31DCu) goto L_089C31DC;
    return;
L_089C31DC:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C31ECu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C31ECu) goto L_089C31EC;
    return;
L_089C31EC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[6] = (0u | 175u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C3204u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C3204u) goto L_089C3204;
    return;
L_089C3204:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 168u);
      if (branch_taken) {
          goto L_089C3238;
      }
      goto L_089C3210;
    }
L_089C3210:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C321Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C321Cu) goto L_089C321C;
    return;
L_089C321C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3234;
      }
      goto L_089C3228;
    }
L_089C3228:
    ctx.gpr[31] = (0x089C3230u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3230u) goto L_089C3230;
    return;
L_089C3230:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3234;
L_089C3234:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C3238;
L_089C3238:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C3244u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3244u) goto L_089C3244;
    return;
L_089C3244:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3254u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3254u) goto L_089C3254;
    return;
L_089C3254:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[6] = (0u | 189u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C326Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C326Cu) goto L_089C326C;
    return;
L_089C326C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 182u);
      if (branch_taken) {
          goto L_089C32A0;
      }
      goto L_089C3278;
    }
L_089C3278:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3284u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3284u) goto L_089C3284;
    return;
L_089C3284:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C329C;
      }
      goto L_089C3290;
    }
L_089C3290:
    ctx.gpr[31] = (0x089C3298u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3298u) goto L_089C3298;
    return;
L_089C3298:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C329C;
L_089C329C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C32A0;
L_089C32A0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C32ACu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C32ACu) goto L_089C32AC;
    return;
L_089C32AC:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C32BCu);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C32BCu) goto L_089C32BC;
    return;
L_089C32BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12080)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (0u | 203u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C32E0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C32E0u) goto L_089C32E0;
    return;
L_089C32E0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 196u);
      if (branch_taken) {
          goto L_089C3314;
      }
      goto L_089C32EC;
    }
L_089C32EC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C32F8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C32F8u) goto L_089C32F8;
    return;
L_089C32F8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3310;
      }
      goto L_089C3304;
    }
L_089C3304:
    ctx.gpr[31] = (0x089C330Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C330Cu) goto L_089C330C;
    return;
L_089C330C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3310;
L_089C3310:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C3314;
L_089C3314:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C3320u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3320u) goto L_089C3320;
    return;
L_089C3320:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3330u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3330u) goto L_089C3330;
    return;
L_089C3330:
    ctx.gpr[31] = (0x089C3338u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 407u, 0x08ADD848u>(ctx, &aot_mem) && ctx.pc == 0x089C3338u) goto L_089C3338;
    return;
L_089C3338:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C3684;
      }
      goto L_089C3344;
    }
L_089C3344:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x089C3358u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C3358u) goto L_089C3358;
    return;
L_089C3358:
    ctx.gpr[22] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12040));
    ctx.gpr[21] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12032));
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11992));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11984));
      if (branch_taken) {
          goto L_089C3370;
      }
      goto L_089C336C;
    }
L_089C336C:
    ctx.gpr[16] = (0u | 1u);
    goto L_089C3370;
L_089C3370:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C337Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C337Cu) goto L_089C337C;
    return;
L_089C337C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C3398;
      }
      goto L_089C338C;
    }
L_089C338C:
    ctx.gpr[31] = (0x089C3394u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C3394u) goto L_089C3394;
    return;
L_089C3394:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C3398;
L_089C3398:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(63)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[10] = (17264u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(61)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(62)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C33C4u);
    ctx.gpr[5] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C33C4u) goto L_089C33C4;
    return;
L_089C33C4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C33FC;
      }
      goto L_089C33D0;
    }
L_089C33D0:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C33DCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C33DCu) goto L_089C33DC;
    return;
L_089C33DC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C33F4;
      }
      goto L_089C33E8;
    }
L_089C33E8:
    ctx.gpr[31] = (0x089C33F0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C33F0u) goto L_089C33F0;
    return;
L_089C33F0:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C33F4;
L_089C33F4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C33FC;
L_089C33FC:
    ctx.gpr[31] = (0x089C3404u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3404u) goto L_089C3404;
    return;
L_089C3404:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C3414u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3414u) goto L_089C3414;
    return;
L_089C3414:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C3424u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C3424u) goto L_089C3424;
    return;
L_089C3424:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C3430u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3430u) goto L_089C3430;
    return;
L_089C3430:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[6] = (17199u << 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(61), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[22] = (0u | 168u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(63), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_089C3470;
      }
      goto L_089C3464;
    }
L_089C3464:
    ctx.gpr[31] = (0x089C346Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C346Cu) goto L_089C346C;
    return;
L_089C346C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C3470;
L_089C3470:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(63)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(61)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(62)));
    ctx.gpr[31] = (0x089C3490u);
    ctx.gpr[5] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C3490u) goto L_089C3490;
    return;
L_089C3490:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C34C8;
      }
      goto L_089C349C;
    }
L_089C349C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C34A8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C34A8u) goto L_089C34A8;
    return;
L_089C34A8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C34C0;
      }
      goto L_089C34B4;
    }
L_089C34B4:
    ctx.gpr[31] = (0x089C34BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C34BCu) goto L_089C34BC;
    return;
L_089C34BC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C34C0;
L_089C34C0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C34C8;
L_089C34C8:
    ctx.gpr[31] = (0x089C34D0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C34D0u) goto L_089C34D0;
    return;
L_089C34D0:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C34E0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C34E0u) goto L_089C34E0;
    return;
L_089C34E0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C34F0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C34F0u) goto L_089C34F0;
    return;
L_089C34F0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C34FCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 214u, 0x08ADCBB8u>(ctx, &aot_mem) && ctx.pc == 0x089C34FCu) goto L_089C34FC;
    return;
L_089C34FC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[5] = (17213u << 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(61), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[22] = (0u | 182u);
    { const bool branch_taken = ctx.gpr[21] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(63), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089C353C;
      }
      goto L_089C3530;
    }
L_089C3530:
    ctx.gpr[31] = (0x089C3538u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C3538u) goto L_089C3538;
    return;
L_089C3538:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C353C;
L_089C353C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(63)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(61)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(62)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x089C3560u);
    ctx.gpr[5] = (0u | 13u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C3560u) goto L_089C3560;
    return;
L_089C3560:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C3598;
      }
      goto L_089C356C;
    }
L_089C356C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3578u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3578u) goto L_089C3578;
    return;
L_089C3578:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3590;
      }
      goto L_089C3584;
    }
L_089C3584:
    ctx.gpr[31] = (0x089C358Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C358Cu) goto L_089C358C;
    return;
L_089C358C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3590;
L_089C3590:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C3598;
L_089C3598:
    ctx.gpr[31] = (0x089C35A0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C35A0u) goto L_089C35A0;
    return;
L_089C35A0:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C35B0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C35B0u) goto L_089C35B0;
    return;
L_089C35B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C35C0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C35C0u) goto L_089C35C0;
    return;
L_089C35C0:
    ctx.gpr[5] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[31] = (0x089C35D0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 214u, 0x08ADCBB8u>(ctx, &aot_mem) && ctx.pc == 0x089C35D0u) goto L_089C35D0;
    return;
L_089C35D0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[5] = (17227u << 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(61), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[22] = (0u | 196u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(63), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089C3610;
      }
      goto L_089C3604;
    }
L_089C3604:
    ctx.gpr[31] = (0x089C360Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C360Cu) goto L_089C360C;
    return;
L_089C360C:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C3610;
L_089C3610:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(63)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(61)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(62)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C3634u);
    ctx.gpr[5] = (0u | 13u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C3634u) goto L_089C3634;
    return;
L_089C3634:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C366C;
      }
      goto L_089C3640;
    }
L_089C3640:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C364Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C364Cu) goto L_089C364C;
    return;
L_089C364C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3664;
      }
      goto L_089C3658;
    }
L_089C3658:
    ctx.gpr[31] = (0x089C3660u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3660u) goto L_089C3660;
    return;
L_089C3660:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3664;
L_089C3664:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C366C;
L_089C366C:
    ctx.gpr[31] = (0x089C3674u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3674u) goto L_089C3674;
    return;
L_089C3674:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3684u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3684u) goto L_089C3684;
    return;
L_089C3684:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 220u, 0x089C4B54u>(ctx, &aot_mem); return;
      }
      goto L_089C368C;
    }
L_089C368C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[4] = (17264u << 16u);
    ctx.gpr[30] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12072));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[23] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12064));
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12056));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12048));
      if (branch_taken) {
          goto L_089C36B8;
      }
      goto L_089C36AC;
    }
L_089C36AC:
    ctx.gpr[31] = (0x089C36B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C36B4u) goto L_089C36B4;
    return;
L_089C36B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C36B8;
L_089C36B8:
    ctx.gpr[10] = (17136u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[10] = (17185u << 16u);
    ctx.gpr[5] = (0u | 12u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[31] = (0x089C36E4u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C36E4u) goto L_089C36E4;
    return;
L_089C36E4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C371C;
      }
      goto L_089C36F0;
    }
L_089C36F0:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C36FCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C36FCu) goto L_089C36FC;
    return;
L_089C36FC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3714;
      }
      goto L_089C3708;
    }
L_089C3708:
    ctx.gpr[31] = (0x089C3710u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3710u) goto L_089C3710;
    return;
L_089C3710:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3714;
L_089C3714:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C371C;
L_089C371C:
    ctx.gpr[31] = (0x089C3724u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3724u) goto L_089C3724;
    return;
L_089C3724:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C3734u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3734u) goto L_089C3734;
    return;
L_089C3734:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[6] = (0u | 175u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C374Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C374Cu) goto L_089C374C;
    return;
L_089C374C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 168u);
      if (branch_taken) {
          goto L_089C3780;
      }
      goto L_089C3758;
    }
L_089C3758:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3764u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3764u) goto L_089C3764;
    return;
L_089C3764:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C377C;
      }
      goto L_089C3770;
    }
L_089C3770:
    ctx.gpr[31] = (0x089C3778u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3778u) goto L_089C3778;
    return;
L_089C3778:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C377C;
L_089C377C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C3780;
L_089C3780:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C378Cu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C378Cu) goto L_089C378C;
    return;
L_089C378C:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C379Cu);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C379Cu) goto L_089C379C;
    return;
L_089C379C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[6] = (0u | 189u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C37B4u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C37B4u) goto L_089C37B4;
    return;
L_089C37B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 182u);
      if (branch_taken) {
          goto L_089C37E8;
      }
      goto L_089C37C0;
    }
L_089C37C0:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C37CCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C37CCu) goto L_089C37CC;
    return;
L_089C37CC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C37E4;
      }
      goto L_089C37D8;
    }
L_089C37D8:
    ctx.gpr[31] = (0x089C37E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C37E0u) goto L_089C37E0;
    return;
L_089C37E0:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C37E4;
L_089C37E4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C37E8;
L_089C37E8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C37F4u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C37F4u) goto L_089C37F4;
    return;
L_089C37F4:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3804u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3804u) goto L_089C3804;
    return;
L_089C3804:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12080)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u | 240u);
    ctx.gpr[6] = (0u | 161u);
    ctx.gpr[31] = (0x089C3828u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C3828u) goto L_089C3828;
    return;
L_089C3828:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C3860;
      }
      goto L_089C3834;
    }
L_089C3834:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3840u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3840u) goto L_089C3840;
    return;
L_089C3840:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3858;
      }
      goto L_089C384C;
    }
L_089C384C:
    ctx.gpr[31] = (0x089C3854u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3854u) goto L_089C3854;
    return;
L_089C3854:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3858;
L_089C3858:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C3860;
L_089C3860:
    ctx.gpr[31] = (0x089C3868u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3868u) goto L_089C3868;
    return;
L_089C3868:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C3878u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3878u) goto L_089C3878;
    return;
L_089C3878:
    ctx.gpr[31] = (0x089C3880u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 407u, 0x08ADD848u>(ctx, &aot_mem) && ctx.pc == 0x089C3880u) goto L_089C3880;
    return;
L_089C3880:
    ctx.gpr[5] = (17199u << 16u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (0u | 168u);
      if (branch_taken) {
          goto L_089C3944;
      }
      goto L_089C3894;
    }
L_089C3894:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12076)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C38A4u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 226u, 0x08ADCC6Cu>(ctx, &aot_mem) && ctx.pc == 0x089C38A4u) goto L_089C38A4;
    return;
L_089C38A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12040));
      if (branch_taken) {
          goto L_089C38C4;
      }
      goto L_089C38B8;
    }
L_089C38B8:
    ctx.gpr[31] = (0x089C38C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C38C0u) goto L_089C38C0;
    return;
L_089C38C0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C38C4;
L_089C38C4:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(67)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(65)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(66)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C38E8u);
    ctx.gpr[5] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C38E8u) goto L_089C38E8;
    return;
L_089C38E8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C3920;
      }
      goto L_089C38F4;
    }
L_089C38F4:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3900u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3900u) goto L_089C3900;
    return;
L_089C3900:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3918;
      }
      goto L_089C390C;
    }
L_089C390C:
    ctx.gpr[31] = (0x089C3914u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3914u) goto L_089C3914;
    return;
L_089C3914:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3918;
L_089C3918:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C3920;
L_089C3920:
    ctx.gpr[31] = (0x089C3928u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3928u) goto L_089C3928;
    return;
L_089C3928:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3938u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3938u) goto L_089C3938;
    return;
L_089C3938:
    ctx.gpr[4] = (17213u << 16u);
    ctx.gpr[18] = (0u | 182u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089C3944;
L_089C3944:
    ctx.gpr[31] = (0x089C394Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x089C394Cu) goto L_089C394C;
    return;
L_089C394C:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
      if (branch_taken) {
          goto L_089C39E8;
      }
      goto L_089C3958;
    }
L_089C3958:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_089C3970;
      }
      goto L_089C3960;
    }
L_089C3960:
    ctx.gpr[31] = (0x089C3968u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C3968u) goto L_089C3968;
    return;
L_089C3968:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_089C3970;
L_089C3970:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 18u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[31] = (0x089C3990u);
    ctx.gpr[9] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C3990u) goto L_089C3990;
    return;
L_089C3990:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11976));
      if (branch_taken) {
          goto L_089C39C8;
      }
      goto L_089C399C;
    }
L_089C399C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C39A8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C39A8u) goto L_089C39A8;
    return;
L_089C39A8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C39C0;
      }
      goto L_089C39B4;
    }
L_089C39B4:
    ctx.gpr[31] = (0x089C39BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C39BCu) goto L_089C39BC;
    return;
L_089C39BC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C39C0;
L_089C39C0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11976));
    goto L_089C39C8;
L_089C39C8:
    ctx.gpr[31] = (0x089C39D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C39D0u) goto L_089C39D0;
    return;
L_089C39D0:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C39E0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C39E0u) goto L_089C39E0;
    return;
L_089C39E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3A70;
      }
      goto L_089C39E8;
    }
L_089C39E8:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_089C3A00;
      }
      goto L_089C39F0;
    }
L_089C39F0:
    ctx.gpr[31] = (0x089C39F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C39F8u) goto L_089C39F8;
    return;
L_089C39F8:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_089C3A00;
L_089C3A00:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 54u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[31] = (0x089C3A20u);
    ctx.gpr[9] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C3A20u) goto L_089C3A20;
    return;
L_089C3A20:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11968));
      if (branch_taken) {
          goto L_089C3A58;
      }
      goto L_089C3A2C;
    }
L_089C3A2C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3A38u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3A38u) goto L_089C3A38;
    return;
L_089C3A38:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3A50;
      }
      goto L_089C3A44;
    }
L_089C3A44:
    ctx.gpr[31] = (0x089C3A4Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3A4Cu) goto L_089C3A4C;
    return;
L_089C3A4C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3A50;
L_089C3A50:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11968));
    goto L_089C3A58;
L_089C3A58:
    ctx.gpr[31] = (0x089C3A60u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3A60u) goto L_089C3A60;
    return;
L_089C3A60:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3A70u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3A70u) goto L_089C3A70;
    return;
L_089C3A70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 220u, 0x089C4B54u>(ctx, &aot_mem); return;
      }
      goto L_089C3A78;
    }
L_089C3A78:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[30] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12072));
    ctx.gpr[23] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12064));
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12056));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12048));
      if (branch_taken) {
          goto L_089C3A9C;
      }
      goto L_089C3A90;
    }
L_089C3A90:
    ctx.gpr[31] = (0x089C3A98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C3A98u) goto L_089C3A98;
    return;
L_089C3A98:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C3A9C;
L_089C3A9C:
    ctx.gpr[10] = (17136u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[10] = (17185u << 16u);
    ctx.gpr[5] = (0u | 12u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[31] = (0x089C3AC8u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C3AC8u) goto L_089C3AC8;
    return;
L_089C3AC8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C3B00;
      }
      goto L_089C3AD4;
    }
L_089C3AD4:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3AE0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3AE0u) goto L_089C3AE0;
    return;
L_089C3AE0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3AF8;
      }
      goto L_089C3AEC;
    }
L_089C3AEC:
    ctx.gpr[31] = (0x089C3AF4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3AF4u) goto L_089C3AF4;
    return;
L_089C3AF4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3AF8;
L_089C3AF8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C3B00;
L_089C3B00:
    ctx.gpr[31] = (0x089C3B08u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3B08u) goto L_089C3B08;
    return;
L_089C3B08:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C3B18u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3B18u) goto L_089C3B18;
    return;
L_089C3B18:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[6] = (0u | 175u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C3B30u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C3B30u) goto L_089C3B30;
    return;
L_089C3B30:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 168u);
      if (branch_taken) {
          goto L_089C3B64;
      }
      goto L_089C3B3C;
    }
L_089C3B3C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3B48u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3B48u) goto L_089C3B48;
    return;
L_089C3B48:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3B60;
      }
      goto L_089C3B54;
    }
L_089C3B54:
    ctx.gpr[31] = (0x089C3B5Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3B5Cu) goto L_089C3B5C;
    return;
L_089C3B5C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3B60;
L_089C3B60:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C3B64;
L_089C3B64:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C3B70u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3B70u) goto L_089C3B70;
    return;
L_089C3B70:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3B80u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3B80u) goto L_089C3B80;
    return;
L_089C3B80:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[6] = (0u | 189u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C3B98u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C3B98u) goto L_089C3B98;
    return;
L_089C3B98:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 182u);
      if (branch_taken) {
          goto L_089C3BCC;
      }
      goto L_089C3BA4;
    }
L_089C3BA4:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3BB0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3BB0u) goto L_089C3BB0;
    return;
L_089C3BB0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3BC8;
      }
      goto L_089C3BBC;
    }
L_089C3BBC:
    ctx.gpr[31] = (0x089C3BC4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3BC4u) goto L_089C3BC4;
    return;
L_089C3BC4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3BC8;
L_089C3BC8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C3BCC;
L_089C3BCC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C3BD8u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3BD8u) goto L_089C3BD8;
    return;
L_089C3BD8:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3BE8u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3BE8u) goto L_089C3BE8;
    return;
L_089C3BE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12080)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u | 240u);
    ctx.gpr[6] = (0u | 161u);
    ctx.gpr[31] = (0x089C3C0Cu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C3C0Cu) goto L_089C3C0C;
    return;
L_089C3C0C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C3C44;
      }
      goto L_089C3C18;
    }
L_089C3C18:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3C24u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3C24u) goto L_089C3C24;
    return;
L_089C3C24:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3C3C;
      }
      goto L_089C3C30;
    }
L_089C3C30:
    ctx.gpr[31] = (0x089C3C38u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3C38u) goto L_089C3C38;
    return;
L_089C3C38:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3C3C;
L_089C3C3C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C3C44;
L_089C3C44:
    ctx.gpr[31] = (0x089C3C4Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3C4Cu) goto L_089C3C4C;
    return;
L_089C3C4C:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C3C5Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3C5Cu) goto L_089C3C5C;
    return;
L_089C3C5C:
    ctx.gpr[31] = (0x089C3C64u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 454u, 0x08ADDB48u>(ctx, &aot_mem) && ctx.pc == 0x089C3C64u) goto L_089C3C64;
    return;
L_089C3C64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089C3DBC;
      }
      goto L_089C3C74;
    }
L_089C3C74:
    ctx.gpr[31] = (0x089C3C7Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 454u, 0x08ADDB48u>(ctx, &aot_mem) && ctx.pc == 0x089C3C7Cu) goto L_089C3C7C;
    return;
L_089C3C7C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C3C88u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 226u, 0x08ADCC6Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3C88u) goto L_089C3C88;
    return;
L_089C3C88:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    ctx.gpr[5] = (17199u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (0u | 168u);
      if (branch_taken) {
          goto L_089C3CB0;
      }
      goto L_089C3CA4;
    }
L_089C3CA4:
    ctx.gpr[31] = (0x089C3CACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C3CACu) goto L_089C3CAC;
    return;
L_089C3CAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C3CB0;
L_089C3CB0:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(71)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[10] = (17264u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(69)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(70)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089C3CD8u);
    ctx.gpr[5] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C3CD8u) goto L_089C3CD8;
    return;
L_089C3CD8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11960));
      if (branch_taken) {
          goto L_089C3D10;
      }
      goto L_089C3CE4;
    }
L_089C3CE4:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3CF0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3CF0u) goto L_089C3CF0;
    return;
L_089C3CF0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3D08;
      }
      goto L_089C3CFC;
    }
L_089C3CFC:
    ctx.gpr[31] = (0x089C3D04u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3D04u) goto L_089C3D04;
    return;
L_089C3D04:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3D08;
L_089C3D08:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11960));
    goto L_089C3D10;
L_089C3D10:
    ctx.gpr[31] = (0x089C3D18u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3D18u) goto L_089C3D18;
    return;
L_089C3D18:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3D28u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3D28u) goto L_089C3D28;
    return;
L_089C3D28:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[4] = (17213u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[19] = (0u | 182u);
      if (branch_taken) {
          goto L_089C3D48;
      }
      goto L_089C3D3C;
    }
L_089C3D3C:
    ctx.gpr[31] = (0x089C3D44u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C3D44u) goto L_089C3D44;
    return;
L_089C3D44:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C3D48;
L_089C3D48:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 15u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 75u);
    ctx.gpr[8] = (0u | 151u);
    ctx.gpr[31] = (0x089C3D6Cu);
    ctx.gpr[9] = (0u | 75u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C3D6Cu) goto L_089C3D6C;
    return;
L_089C3D6C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11952));
      if (branch_taken) {
          goto L_089C3DA4;
      }
      goto L_089C3D78;
    }
L_089C3D78:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3D84u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3D84u) goto L_089C3D84;
    return;
L_089C3D84:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3D9C;
      }
      goto L_089C3D90;
    }
L_089C3D90:
    ctx.gpr[31] = (0x089C3D98u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3D98u) goto L_089C3D98;
    return;
L_089C3D98:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3D9C;
L_089C3D9C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11952));
    goto L_089C3DA4;
L_089C3DA4:
    ctx.gpr[31] = (0x089C3DACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3DACu) goto L_089C3DAC;
    return;
L_089C3DAC:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3DBCu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3DBCu) goto L_089C3DBC;
    return;
L_089C3DBC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 220u, 0x089C4B54u>(ctx, &aot_mem); return;
      }
      goto L_089C3DC4;
    }
L_089C3DC4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[4] = (17264u << 16u);
    ctx.gpr[30] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12072));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[23] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12064));
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12056));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12048));
      if (branch_taken) {
          goto L_089C3DF0;
      }
      goto L_089C3DE4;
    }
L_089C3DE4:
    ctx.gpr[31] = (0x089C3DECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C3DECu) goto L_089C3DEC;
    return;
L_089C3DEC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C3DF0;
L_089C3DF0:
    ctx.gpr[9] = (17185u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[10] = (17136u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (0u | 12u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[31] = (0x089C3E20u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C3E20u) goto L_089C3E20;
    return;
L_089C3E20:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C3E58;
      }
      goto L_089C3E2C;
    }
L_089C3E2C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3E38u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3E38u) goto L_089C3E38;
    return;
L_089C3E38:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3E50;
      }
      goto L_089C3E44;
    }
L_089C3E44:
    ctx.gpr[31] = (0x089C3E4Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3E4Cu) goto L_089C3E4C;
    return;
L_089C3E4C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3E50;
L_089C3E50:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C3E58;
L_089C3E58:
    ctx.gpr[31] = (0x089C3E60u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3E60u) goto L_089C3E60;
    return;
L_089C3E60:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C3E70u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3E70u) goto L_089C3E70;
    return;
L_089C3E70:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[6] = (0u | 175u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C3E88u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C3E88u) goto L_089C3E88;
    return;
L_089C3E88:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 168u);
      if (branch_taken) {
          goto L_089C3EBC;
      }
      goto L_089C3E94;
    }
L_089C3E94:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3EA0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3EA0u) goto L_089C3EA0;
    return;
L_089C3EA0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3EB8;
      }
      goto L_089C3EAC;
    }
L_089C3EAC:
    ctx.gpr[31] = (0x089C3EB4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3EB4u) goto L_089C3EB4;
    return;
L_089C3EB4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3EB8;
L_089C3EB8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C3EBC;
L_089C3EBC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C3EC8u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3EC8u) goto L_089C3EC8;
    return;
L_089C3EC8:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3ED8u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3ED8u) goto L_089C3ED8;
    return;
L_089C3ED8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[6] = (0u | 189u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C3EF0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C3EF0u) goto L_089C3EF0;
    return;
L_089C3EF0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 182u);
      if (branch_taken) {
          goto L_089C3F24;
      }
      goto L_089C3EFC;
    }
L_089C3EFC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3F08u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3F08u) goto L_089C3F08;
    return;
L_089C3F08:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3F20;
      }
      goto L_089C3F14;
    }
L_089C3F14:
    ctx.gpr[31] = (0x089C3F1Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3F1Cu) goto L_089C3F1C;
    return;
L_089C3F1C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3F20;
L_089C3F20:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C3F24;
L_089C3F24:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C3F30u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3F30u) goto L_089C3F30;
    return;
L_089C3F30:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3F40u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3F40u) goto L_089C3F40;
    return;
L_089C3F40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12080)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (0u | 203u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C3F64u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C3F64u) goto L_089C3F64;
    return;
L_089C3F64:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[30] = (0u | 196u);
      if (branch_taken) {
          goto L_089C3F98;
      }
      goto L_089C3F70;
    }
L_089C3F70:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C3F7Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3F7Cu) goto L_089C3F7C;
    return;
L_089C3F7C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C3F94;
      }
      goto L_089C3F88;
    }
L_089C3F88:
    ctx.gpr[31] = (0x089C3F90u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C3F90u) goto L_089C3F90;
    return;
L_089C3F90:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C3F94;
L_089C3F94:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C3F98;
L_089C3F98:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C3FA4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C3FA4u) goto L_089C3FA4;
    return;
L_089C3FA4:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C3FB4u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C3FB4u) goto L_089C3FB4;
    return;
L_089C3FB4:
    ctx.gpr[18] = (0u | 161u);
    ctx.gpr[31] = (0x089C3FC0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 407u, 0x08ADD848u>(ctx, &aot_mem) && ctx.pc == 0x089C3FC0u) goto L_089C3FC0;
    return;
L_089C3FC0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 11u, 0x089C4070u>(ctx, &aot_mem); return;
      }
      goto L_089C3FCC;
    }
L_089C3FCC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12076)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C3FDCu);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 226u, 0x08ADCC6Cu>(ctx, &aot_mem) && ctx.pc == 0x089C3FDCu) goto L_089C3FDC;
    return;
L_089C3FDC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12040));
      if (branch_taken) {
          goto L_089C3FFC;
      }
      goto L_089C3FF0;
    }
L_089C3FF0:
    ctx.gpr[31] = (0x089C3FF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C3FF8u) goto L_089C3FF8;
    return;
L_089C3FF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C3FFC;
L_089C3FFC:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(75)));
    ctx.pc = 0x089C4000u; return;
}

void recomp_unit_0111(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0111_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_111(Runtime &runtime) {
    runtime.register_generated_unit(111u, 0x089C0000u, 16384u, &recomp_unit_0111, &recomp_unit_0111_entry);
    runtime.register_function(0x089C0000u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0018u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0020u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0030u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0044u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0054u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0060u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C007Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0080u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0088u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0094u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C00A0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C00A8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C00ACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C00B4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C00BCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C00C4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C00D0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C00DCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C00E8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C00F4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C00FCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0100u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0108u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0110u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0118u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0124u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0130u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C013Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0148u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0150u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0154u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C015Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0164u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C016Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0178u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0188u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0194u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C019Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C01A4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C01B0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C01B8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C01C0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C01CCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C01D4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C01FCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0208u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0214u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0220u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0248u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0254u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0260u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0268u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0280u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0288u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C028Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C02B8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0314u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C035Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0370u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0380u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C038Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0398u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C03A4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C03ACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C03B8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C03C0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C03F8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0428u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0444u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C044Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C046Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0484u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C049Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C04A4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C04B8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0534u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0550u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0560u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C057Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0598u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C05A8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C05E0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C05FCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C060Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C061Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0624u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0634u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0640u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C064Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0654u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0658u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0660u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0668u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0674u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C06ACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C06ECu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0704u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C071Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0724u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0734u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0738u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0744u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0758u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C07A0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0838u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0870u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C08A4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C08D8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C090Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0940u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C094Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0954u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0970u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0978u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C097Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0984u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0988u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0990u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C099Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C09B0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C09B8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C09C0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C09C4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C09D0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C09DCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C09E8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0A00u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0A18u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0A24u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0ABCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0AF4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0AF8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0B20u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0B3Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0B70u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0B78u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0BACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0BD4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0BE0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0BE8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0BECu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0BF8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0C24u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0C40u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0C74u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0C7Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0C88u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0C94u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0CA0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0CACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0CBCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0D4Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0D58u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0D64u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0D6Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0DA0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0DACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0DB4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0DB8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0DC4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0E00u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0E1Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0E50u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0E58u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0E60u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0E94u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0EC8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0ED4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0EE0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0EECu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0EF8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0F08u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0F98u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0FA4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0FB0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0FB8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C0FDCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1004u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C100Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1014u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C103Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1068u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1070u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1098u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C10A4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C10A8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C10D0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1104u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1124u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1168u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1184u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C11A0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C11DCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C11FCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1218u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1248u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1260u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C127Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C12ACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C12B8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C12C0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C12C4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C12D0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C12D8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1300u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1330u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1354u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1360u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C136Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1378u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1384u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1390u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C13A0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1400u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1414u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1458u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1474u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C14B4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C14F0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C14FCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1504u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C150Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1534u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1540u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1544u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1568u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1584u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1594u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C15A4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C15A8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C15B8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C15C4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C15D0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1620u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C163Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C164Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1654u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C16A0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C16BCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C16CCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C16DCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1704u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C171Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1720u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1744u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1750u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1768u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C177Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C17C8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C17E4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C17F4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C180Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1820u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C182Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1834u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1838u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C187Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1884u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1894u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C18A0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C18ACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C18B8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C18C0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C18C4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C18FCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C191Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C192Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1934u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1950u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C195Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1964u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C196Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1974u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1998u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C19A0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C19E4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C19F4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C19FCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1A08u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1A14u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1A20u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1A28u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1A38u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1A44u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1A54u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1A5Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1A64u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1A6Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1A74u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1A7Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1A84u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1A98u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1AA4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1AA8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1AD8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1B00u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1B38u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1B5Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1B68u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1B70u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1BA4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1BCCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1C04u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1C28u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1C3Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1C48u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1C54u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1C5Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1C8Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1CB4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1CECu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1D10u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1D2Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1D34u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1D48u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1D74u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1D80u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1DA8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1DB8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1DCCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1DD8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1DDCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1E0Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1E34u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1E6Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1E80u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1E90u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1E98u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1EA0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1EA8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1EB8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1EE4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1F10u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1F30u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1F38u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1F8Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1F94u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1F98u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1FB0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1FD0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C1FD8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2010u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C201Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2028u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2068u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2074u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2080u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C208Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2098u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C20A4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C20B0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C20C0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C20D4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C20E0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C20E8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C20F0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C20FCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2104u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C210Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2120u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2134u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2144u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C218Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2198u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C21A0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C21ACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C21B8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C21C4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C21D0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C21DCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C21E8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C21F8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2204u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C220Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2214u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C221Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C222Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C223Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C224Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2254u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C228Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C229Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C22A4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C22B0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C22B8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C22BCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C22E8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C22FCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C230Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2318u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2320u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2324u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2350u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2364u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2374u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2380u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2388u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2390u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2398u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C23A0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C23A8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C23B0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C23B8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C23F8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2404u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C241Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C246Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2474u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C247Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C248Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C24B0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C24C8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C24CCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C24DCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C24ECu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C24F4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2504u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C250Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2514u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2524u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C252Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2538u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C254Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C255Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2560u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2568u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2578u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2590u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C25A8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C25B0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C25B4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C25E0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C25ECu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C25F8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2604u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C260Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2610u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2618u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2620u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2630u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2648u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2654u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2660u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C266Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2674u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2678u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C267Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2688u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2698u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C26B0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C26BCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C26C8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C26D4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C26DCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C26E0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C26E4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C26F0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2700u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2724u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2730u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C273Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2748u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2750u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2754u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C275Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2764u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2774u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C277Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2788u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C27B4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C27C4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C27D4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C27DCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C27E0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2804u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2810u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C281Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2828u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2830u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2834u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C283Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2844u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2854u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C285Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2870u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2878u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C287Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2888u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2898u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C28A0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C28A4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C28C8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C28D4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C28E0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C28ECu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C28F4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C28F8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2900u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2908u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2918u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2928u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2934u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2968u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2970u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2974u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2998u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C29A4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C29B0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C29BCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C29C4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C29C8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C29D0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C29D8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C29E8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C29F0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C29FCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2A04u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2A08u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2A38u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2A44u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2A50u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2A5Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2A64u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2A68u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2A70u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2A78u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2A88u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2A9Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2AA4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2AA8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2ACCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2AD8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2AE4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2AF0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2AF8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2AFCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2B04u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2B0Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2B1Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2B30u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2B38u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2B3Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2B60u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2B6Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2B78u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2B84u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2B8Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2B90u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2B98u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2BA0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2BB0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2BC8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2BD4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2BE0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2BECu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2BF4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2BF8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2C00u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2C08u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2C18u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2C20u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2C2Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2C3Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2C58u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2C60u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2C64u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2C88u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2C94u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2CA0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2CACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2CB4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2CB8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2CC0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2CC8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2CD8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2CE0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2CF8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2D00u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2D04u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2D34u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2D40u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2D4Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2D58u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2D60u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2D64u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2D6Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2D74u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2D84u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2D9Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2DA8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2DB4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2DC0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2DC8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2DCCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2DD0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2DDCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2DECu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2E04u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2E10u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2E1Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2E28u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2E30u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2E34u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2E38u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2E44u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2E54u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2E78u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2E84u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2E90u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2E9Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2EA4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2EA8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2EACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2EB8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2EC8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2ED0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2EDCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2EF0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2F00u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2F04u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2F10u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2F20u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2F28u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2F2Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2F58u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2F64u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2F70u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2F7Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2F84u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2F88u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2F90u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2F98u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2FA8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2FB0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2FC0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2FF4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C2FFCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3000u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3020u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C302Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3038u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3044u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C304Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3050u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3058u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3060u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3070u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3080u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C308Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C30C0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C30C8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C30CCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C30F0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C30FCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3108u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3114u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C311Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3120u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3128u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3130u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3140u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3148u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3160u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3168u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C316Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C319Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C31A8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C31B4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C31C0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C31C8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C31CCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C31D4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C31DCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C31ECu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3204u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3210u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C321Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3228u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3230u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3234u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3238u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3244u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3254u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C326Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3278u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3284u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3290u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3298u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C329Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C32A0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C32ACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C32BCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C32E0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C32ECu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C32F8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3304u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C330Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3310u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3314u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3320u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3330u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3338u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3344u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3358u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C336Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3370u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C337Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C338Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3394u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3398u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C33C4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C33D0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C33DCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C33E8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C33F0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C33F4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C33FCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3404u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3414u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3424u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3430u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3464u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C346Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3470u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3490u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C349Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C34A8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C34B4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C34BCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C34C0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C34C8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C34D0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C34E0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C34F0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C34FCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3530u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3538u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C353Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3560u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C356Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3578u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3584u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C358Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3590u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3598u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C35A0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C35B0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C35C0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C35D0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3604u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C360Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3610u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3634u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3640u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C364Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3658u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3660u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3664u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C366Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3674u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3684u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C368Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C36ACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C36B4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C36B8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C36E4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C36F0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C36FCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3708u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3710u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3714u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C371Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3724u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3734u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C374Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3758u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3764u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3770u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3778u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C377Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3780u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C378Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C379Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C37B4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C37C0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C37CCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C37D8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C37E0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C37E4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C37E8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C37F4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3804u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3828u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3834u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3840u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C384Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3854u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3858u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3860u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3868u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3878u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3880u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3894u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C38A4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C38B8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C38C0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C38C4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C38E8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C38F4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3900u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C390Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3914u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3918u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3920u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3928u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3938u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3944u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C394Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3958u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3960u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3968u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3970u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3990u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C399Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C39A8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C39B4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C39BCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C39C0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C39C8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C39D0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C39E0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C39E8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C39F0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C39F8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3A00u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3A20u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3A2Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3A38u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3A44u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3A4Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3A50u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3A58u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3A60u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3A70u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3A78u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3A90u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3A98u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3A9Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3AC8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3AD4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3AE0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3AECu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3AF4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3AF8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3B00u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3B08u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3B18u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3B30u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3B3Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3B48u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3B54u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3B5Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3B60u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3B64u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3B70u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3B80u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3B98u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3BA4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3BB0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3BBCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3BC4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3BC8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3BCCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3BD8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3BE8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3C0Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3C18u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3C24u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3C30u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3C38u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3C3Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3C44u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3C4Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3C5Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3C64u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3C74u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3C7Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3C88u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3CA4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3CACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3CB0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3CD8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3CE4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3CF0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3CFCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3D04u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3D08u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3D10u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3D18u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3D28u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3D3Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3D44u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3D48u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3D6Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3D78u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3D84u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3D90u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3D98u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3D9Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3DA4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3DACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3DBCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3DC4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3DE4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3DECu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3DF0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3E20u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3E2Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3E38u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3E44u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3E4Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3E50u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3E58u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3E60u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3E70u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3E88u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3E94u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3EA0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3EACu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3EB4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3EB8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3EBCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3EC8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3ED8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3EF0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3EFCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3F08u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3F14u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3F1Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3F20u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3F24u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3F30u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3F40u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3F64u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3F70u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3F7Cu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3F88u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3F90u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3F94u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3F98u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3FA4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3FB4u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3FC0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3FCCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3FDCu, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3FF0u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3FF8u, &recomp_unit_0111, "recomp_unit_0111");
    runtime.register_function(0x089C3FFCu, &recomp_unit_0111, "recomp_unit_0111");
}
} // namespace psprecomp
