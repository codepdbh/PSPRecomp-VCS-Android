#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0157[4073] = {
    1, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 4, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0,
    10, 0, 11, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0,
    0, 0, 0, 0, 0, 0, 15, 0, 16, 0, 0, 17, 0, 0, 0, 18, 0, 0, 0, 0, 19, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 21,
    22, 0, 0, 0, 0, 0, 0, 23, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 26, 27, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 29, 30,
    0, 0, 31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 33,
    0, 0, 0, 34, 0, 35, 36, 0, 37, 38, 0, 39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0,
    0, 0, 0, 0, 0, 41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 42, 43, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 45, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 47, 0, 0, 48, 0, 0, 0, 49, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0, 53, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 54, 0, 0, 55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 57, 58, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 59, 0, 0, 60, 0, 0, 61, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 65, 0, 0, 0, 66, 0, 67, 0, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 69, 0, 0, 0, 70, 0, 0, 0, 71, 0, 0, 0, 0, 0, 0, 72, 0, 0, 0, 73, 0, 0, 0, 74, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 75, 0, 76, 0, 0, 0, 0, 0, 0, 0, 0,
    77, 0, 0, 0, 0, 0, 0, 78, 0, 0, 0, 0, 0, 0, 79, 0, 80, 0, 0, 0, 0, 0, 0, 0, 0, 81, 0, 0, 0, 0, 0, 0,
    82, 0, 0, 0, 0, 0, 0, 83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 85, 0, 0, 86, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 0, 0, 0, 0, 89, 0,
    0, 90, 0, 91, 92, 0, 93, 0, 0, 0, 0, 94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 95, 0, 0, 96, 0, 97, 98, 0, 0, 99, 0,
    0, 0, 0, 0, 100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 0, 102, 0, 103, 104, 0, 0, 105, 0, 0, 0, 0, 0, 106, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 107, 0, 0, 0, 0, 0, 0, 0, 108, 0, 0, 0, 0, 0, 109, 0, 0,
    110, 111, 0, 0, 112, 0, 0, 113, 0, 114, 115, 0, 116, 0, 0, 117, 0, 118, 0, 119, 120, 0, 121, 0, 122, 0, 123, 0, 0, 0, 0, 0,
    0, 124, 0, 0, 0, 0, 125, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 126, 0, 0, 0, 0, 0, 0, 0, 0, 0, 127, 0, 0, 128,
    0, 129, 130, 0, 0, 131, 0, 0, 0, 0, 0, 132, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 133, 0, 0, 134, 0, 0, 135, 0,
    0, 136, 0, 137, 138, 0, 139, 0, 0, 140, 0, 141, 0, 142, 143, 0, 144, 0, 145, 0, 146, 0, 0, 0, 147, 0, 0, 148, 0, 149, 150, 0,
    0, 151, 0, 0, 0, 0, 152, 0, 0, 0, 0, 0, 0, 0, 153, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 154, 0, 0, 155, 0,
    0, 156, 0, 0, 157, 0, 158, 159, 0, 160, 0, 0, 161, 0, 162, 0, 163, 164, 0, 165, 0, 166, 0, 167, 0, 0, 0, 168, 0, 0, 169, 0,
    170, 171, 0, 0, 172, 0, 0, 0, 0, 173, 0, 0, 0, 0, 0, 0, 0, 174, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 175, 0,
    0, 176, 0, 0, 177, 0, 0, 178, 0, 179, 180, 0, 181, 0, 0, 182, 0, 183, 0, 184, 185, 0, 186, 0, 187, 0, 188, 0, 0, 0, 189, 0,
    0, 190, 0, 191, 192, 0, 0, 193, 0, 0, 0, 0, 194, 0, 0, 0, 0, 0, 0, 0, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 196, 0, 0, 0, 0, 0, 0, 0, 197, 0, 0, 0, 0, 0, 198, 0, 0, 199, 200, 0, 0, 201, 0, 0, 202, 0, 203,
    204, 0, 205, 0, 0, 206, 0, 207, 0, 208, 209, 0, 210, 0, 211, 0, 212, 0, 0, 0, 0, 0, 0, 213, 0, 0, 214, 0, 215, 216, 0, 0,
    217, 0, 0, 0, 0, 218, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 219, 0, 0, 0, 0, 0, 0, 0, 0, 0, 220, 0, 0, 221, 0, 222,
    223, 0, 0, 224, 0, 0, 0, 0, 0, 225, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 226, 0, 0, 0, 0,
    0, 0, 0, 227, 0, 0, 0, 0, 0, 228, 0, 0, 229, 230, 0, 0, 231, 0, 0, 232, 0, 233, 234, 0, 235, 0, 0, 236, 0, 237, 0, 238,
    239, 0, 240, 0, 241, 0, 242, 0, 0, 0, 0, 0, 0, 243, 0, 0, 244, 0, 245, 246, 0, 0, 247, 0, 0, 0, 0, 248, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 249, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 250, 0, 0, 0, 0, 0, 0,
    0, 251, 0, 0, 0, 0, 0, 252, 0, 0, 253, 254, 0, 0, 255, 0, 0, 256, 0, 257, 258, 0, 259, 0, 0, 260, 0, 261, 0, 262, 263, 0,
    264, 0, 265, 0, 266, 0, 0, 0, 0, 0, 0, 267, 0, 0, 268, 0, 269, 270, 0, 0, 271, 0, 0, 0, 0, 272, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 273, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 274, 0, 0, 0, 0, 0, 0, 0, 275,
    0, 0, 0, 0, 0, 276, 0, 0, 277, 278, 0, 0, 279, 0, 0, 280, 0, 281, 282, 0, 283, 0, 0, 284, 0, 285, 0, 286, 287, 0, 288, 0,
    289, 0, 290, 0, 0, 0, 0, 0, 0, 291, 0, 0, 292, 0, 293, 294, 0, 0, 295, 0, 0, 0, 0, 296, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 297, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 298, 0, 299, 0, 0, 0, 0, 0, 0, 0, 300, 0, 0, 301, 0,
    302, 303, 0, 304, 0, 0, 305, 0, 0, 306, 0, 307, 0, 0, 308, 0, 0, 309, 0, 310, 311, 0, 0, 0, 0, 312, 0, 0, 313, 0, 314, 315,
    0, 0, 316, 0, 0, 0, 0, 317, 0, 0, 0, 0, 0, 0, 0, 0, 318, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 319, 0, 0, 0, 0, 0, 0, 0, 320, 0, 0, 0, 0, 0, 321, 0, 0, 322, 323, 0, 0, 324, 0, 0, 325, 0, 326, 327, 0, 328,
    0, 0, 329, 0, 330, 0, 331, 332, 0, 333, 0, 334, 0, 335, 0, 0, 0, 0, 0, 0, 336, 0, 0, 337, 0, 338, 339, 0, 0, 340, 0, 0,
    0, 0, 341, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 342, 0, 0, 0, 0, 343, 0, 344, 0, 345, 0, 0, 0, 346, 0, 0, 0, 0,
    0, 0, 0, 0, 347, 0, 0, 348, 0, 349, 0, 0, 350, 0, 0, 0, 0, 0, 351, 0, 0, 0, 0, 0, 0, 0, 352, 0, 353, 0, 354, 0,
    0, 355, 0, 0, 0, 356, 0, 357, 0, 358, 359, 0, 0, 0, 360, 0, 0, 0, 0, 0, 0, 0, 0, 361, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 362, 0, 0, 0, 0, 0, 363, 0, 364, 0, 0, 365, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 366, 0, 0, 0, 0, 367, 0, 368, 0, 0, 0, 369, 0, 370, 0, 0, 0, 0, 371, 0, 372, 373, 0, 374, 0, 0,
    0, 375, 0, 0, 376, 0, 0, 377, 0, 378, 0, 0, 0, 0, 379, 380, 0, 0, 381, 0, 0, 0, 382, 0, 0, 0, 383, 0, 384, 0, 0, 0,
    385, 0, 386, 0, 0, 0, 0, 387, 0, 388, 389, 0, 390, 0, 0, 0, 0, 391, 0, 0, 0, 392, 0, 0, 393, 0, 0, 0, 394, 0, 0, 0,
    0, 395, 0, 0, 0, 0, 396, 0, 0, 0, 0, 0, 0, 0, 0, 397, 0, 0, 398, 0, 0, 0, 399, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    400, 0, 0, 401, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 402, 403, 0, 0, 0, 0, 0, 0, 404, 0, 0, 0, 0, 405, 0,
    0, 0, 0, 406, 407, 0, 0, 0, 0, 0, 0, 408, 0, 0, 0, 0, 409, 0, 0, 0, 0, 410, 411, 0, 0, 0, 0, 0, 0, 412, 0, 0,
    0, 0, 413, 0, 0, 414, 415, 0, 0, 0, 0, 0, 416, 0, 0, 417, 0, 418, 0, 419, 0, 420, 0, 0, 0, 0, 0, 0, 421, 0, 0, 0,
    0, 0, 0, 0, 0, 422, 0, 423, 0, 424, 0, 0, 0, 0, 0, 0, 0, 425, 426, 0, 0, 0, 0, 427, 0, 0, 428, 0, 0, 0, 0, 0,
    0, 429, 0, 430, 0, 0, 0, 0, 431, 0, 432, 0, 433, 0, 434, 0, 0, 0, 0, 435, 0, 436, 437, 0, 0, 0, 438, 0, 0, 439, 0, 440,
    441, 0, 442, 0, 0, 0, 0, 0, 0, 0, 443, 0, 0, 0, 0, 0, 0, 444, 0, 445, 0, 446, 0, 0, 0, 0, 447, 448, 0, 0, 0, 0,
    0, 0, 0, 449, 0, 0, 0, 0, 450, 0, 0, 0, 451, 0, 0, 0, 452, 0, 453, 0, 0, 0, 0, 454, 0, 0, 0, 0, 455, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 456, 0, 0, 0, 457, 0, 0, 0, 0, 0, 0, 0, 458, 0, 0, 0, 0, 459, 0, 0, 0, 460, 0,
    0, 0, 461, 0, 0, 0, 0, 0, 0, 462, 0, 0, 0, 0, 0, 463, 0, 464, 0, 465, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 466,
    0, 467, 0, 0, 468, 0, 469, 0, 0, 470, 0, 0, 0, 0, 471, 0, 0, 0, 0, 0, 0, 0, 0, 472, 0, 0, 0, 0, 473, 0, 474, 0,
    475, 0, 476, 0, 0, 477, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 478,
    0, 479, 0, 480, 0, 481, 0, 0, 0, 0, 482, 0, 0, 0, 0, 0, 0, 483, 0, 0, 0, 0, 0, 0, 0, 484, 0, 0, 0, 485, 0, 0,
    0, 486, 487, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 488, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 489, 0, 490, 0, 0, 491, 0,
    492, 0, 493, 0, 494, 0, 0, 495, 0, 496, 0, 0, 0, 497, 498, 0, 499, 0, 0, 0, 0, 0, 0, 500, 0, 501, 0, 502, 503, 0, 504, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 505, 0, 0, 0, 0, 0, 506, 0, 0, 507, 0, 0, 508, 0, 0, 509, 0, 0, 0, 510,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 511, 0, 0, 0, 0, 512, 0, 0, 513, 0, 0, 514, 0,
    0, 515, 0, 0, 516, 0, 0, 517, 0, 0, 518, 0, 0, 519, 0, 0, 520, 0, 0, 521, 0, 0, 0, 0, 0, 0, 0, 522, 0, 0, 523, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 524, 0, 0, 0, 0, 0, 0, 525, 0, 0, 526, 0, 527, 0, 0, 0, 528, 0, 0, 0, 0, 0, 0,
    529, 0, 0, 0, 0, 0, 530, 531, 532, 0, 533, 0, 0, 0, 0, 0, 0, 534, 0, 535, 0, 0, 0, 0, 0, 0, 0, 0, 536, 0, 0, 0,
    0, 0, 537, 538, 0, 0, 539, 0, 0, 0, 0, 0, 540, 0, 0, 0, 0, 0, 0, 541, 0, 542, 0, 543, 0, 0, 0, 0, 0, 544, 0, 0,
    0, 545, 0, 546, 0, 547, 0, 548, 0, 549, 0, 550, 0, 0, 0, 0, 0, 0, 551, 0, 0, 0, 552, 0, 0, 0, 553, 0, 0, 0, 0, 0,
    554, 0, 0, 0, 0, 555, 0, 0, 556, 0, 557, 0, 558, 0, 0, 0, 559, 0, 0, 560, 0, 0, 0, 0, 0, 561, 0, 0, 0, 0, 562, 0,
    0, 0, 0, 0, 563, 0, 564, 0, 565, 0, 0, 0, 0, 0, 0, 566, 0, 0, 0, 0, 0, 0, 0, 0, 567, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    568, 0, 569, 0, 570, 0, 0, 0, 0, 571, 0, 0, 0, 0, 0, 0, 0, 572, 0, 0, 0, 0, 0, 0, 0, 573, 0, 0, 574, 0, 575, 0,
    576, 577, 0, 0, 0, 0, 0, 0, 578, 0, 0, 0, 0, 0, 579, 580, 0, 581, 0, 582, 0, 0, 0, 0, 0, 0, 583, 0, 0, 0, 0, 0,
    584, 0, 0, 585, 0, 586, 0, 587, 0, 588, 0, 0, 589, 0, 590, 0, 0, 0, 0, 0, 0, 591, 0, 0, 0, 592, 0, 0, 0, 593, 594, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 595, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 596, 0, 597, 0, 598, 0, 599, 0, 600, 0, 601,
    0, 0, 602, 0, 603, 0, 0, 0, 0, 0, 0, 604, 0, 0, 0, 0, 605, 606, 0, 607, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    608, 0, 609, 0, 0, 610, 0, 0, 0, 0, 611, 0, 612, 0, 613, 0, 0, 0, 614, 0, 615, 616, 0, 617, 0, 0, 618, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 619, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 620, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 621, 622, 0, 0, 0, 0, 0, 0, 0, 623, 0, 0, 624, 0, 0, 0, 0, 625, 0, 0, 0, 626,
    0, 627, 0, 0, 0, 628, 0, 0, 0, 0, 629, 0, 630, 0, 631, 0, 0, 0, 0, 632, 0, 0, 633, 0, 0, 0, 634, 0, 0, 0, 635, 636,
    0, 0, 0, 0, 637, 0, 0, 0, 638, 0, 639, 0, 0, 0, 0, 0, 0, 0, 640, 0, 641, 0, 0, 0, 0, 642, 0, 0, 0, 0, 0, 0,
    0, 0, 643, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 644, 0, 645, 0, 646, 0, 647, 0, 0, 0, 0, 648, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 649, 0, 0, 0, 650, 0, 0, 0, 651, 0, 0, 0, 0, 0, 0, 652, 0, 0, 0, 0, 0,
    0, 653, 0, 0, 654, 0, 655, 656, 0, 0, 657, 0, 658, 0, 0, 0, 659, 0, 660, 0, 661, 0, 0, 0, 0, 662, 0, 663, 0, 0, 0, 0,
    0, 664, 0, 0, 0, 0, 0, 0, 0, 0, 665, 0, 666, 0, 667, 0, 668, 0, 0, 0, 0, 0, 0, 669, 0, 670, 0, 671, 0, 0, 0, 0,
    0, 0, 672, 0, 673, 674, 0, 0, 0, 0, 0, 0, 675, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 676, 0, 0, 0, 0, 677, 0, 0, 0, 0, 678, 0, 0, 0, 0, 679, 0, 0, 0, 0, 0, 0,
    680, 0, 0, 0, 681, 0, 0, 0, 0, 0, 682, 0, 683, 0, 0, 0, 684, 0, 685, 0, 686, 0, 687, 0, 688, 0, 0, 0, 0, 0, 0, 689,
    0, 0, 0, 0, 0, 0, 690, 0, 0, 0, 691, 0, 0, 0, 692, 0, 0, 0, 0, 0, 0, 693, 0, 0, 0, 0, 694, 0, 0, 695, 0, 696,
    0, 0, 0, 697, 0, 0, 0, 0, 0, 0, 698, 0, 0, 0, 0, 0, 699, 700, 701, 0, 702, 0, 0, 0, 0, 0, 0, 703, 0, 0, 0, 0,
    0, 704, 0, 705, 0, 0, 0, 0, 0, 0, 706, 0, 0, 0, 707, 0, 0, 0, 0, 0, 0, 708, 0, 0, 0, 709, 0, 0, 0, 710, 0, 0,
    0, 0, 711, 0, 712, 0, 713, 0, 0, 0, 714, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 715, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 716, 717, 0, 0, 0, 718, 0, 719, 0, 0, 720, 0, 0, 0, 0, 721, 0, 0, 0, 722, 0, 723, 0, 0, 724, 0, 725,
    0, 0, 0, 726, 0, 0, 0, 0, 0, 0, 0, 0, 0, 727, 0, 728, 0, 729, 0, 0, 0, 0, 730, 0, 731, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 732, 0, 0, 733, 0, 0, 734, 0, 0, 0, 0, 735, 0, 0, 0, 0, 0, 0, 736, 0, 737, 0, 738, 739, 0, 0,
    0, 740, 0, 0, 0, 741, 0, 742, 0, 743, 0, 0, 744, 0, 0, 0, 0, 0, 0, 0, 745, 0, 0, 0, 746, 0, 0, 0, 747, 0, 748, 0,
    749, 0, 750, 0, 751, 0, 752, 0, 0, 0, 753, 0, 0, 754, 755, 0, 0, 756, 0, 0, 0, 0, 757, 0, 758, 0, 759, 0, 0, 0, 760, 0,
    0, 0, 0, 761, 0, 762, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 763, 0, 0, 764, 0, 0, 765, 0, 0, 0, 0, 766, 0,
    0, 0, 0, 0, 0, 767, 0, 768, 0, 769, 770, 0, 0, 0, 771, 0, 0, 0, 772, 0, 773, 0, 774, 0, 0, 775, 0, 0, 0, 0, 776, 0,
    777, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 778, 0, 0, 779, 0, 0, 780, 0, 0, 0, 0, 781, 0, 0, 0, 0, 0, 0,
    782, 0, 783, 0, 784, 785, 0, 0, 0, 786, 0, 0, 0, 787, 0, 788, 0, 789, 0, 0, 790, 0, 0, 0, 0, 791, 0, 792, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 793, 0, 0, 794, 0, 0, 795, 0, 0, 0, 0, 796, 0, 0, 0, 0, 0, 0, 797, 0, 798, 0, 799,
    800, 0, 0, 0, 801, 0, 0, 0, 802, 0, 803, 0, 804, 0, 0, 805, 0, 0, 0, 0, 806, 0, 807, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 808, 0, 0, 809, 0, 0, 810, 0, 0, 0, 0, 811, 0, 0, 0, 0, 0, 0, 812, 0, 813, 0, 814, 815, 0, 0, 0, 816,
    0, 0, 0, 817, 0, 818, 0, 819, 0, 0, 820, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 821, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 822,
};
void recomp_unit_0157_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08A78000u;
        entry_id = (entry_delta < 16292u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0157[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08A78000;
    case 2u: goto L_08A78008;
    case 3u: goto L_08A780A0;
    case 4u: goto L_08A780A8;
    case 5u: goto L_08A780C0;
    case 6u: goto L_08A78118;
    case 7u: goto L_08A78128;
    case 8u: goto L_08A78144;
    case 9u: goto L_08A7815C;
    case 10u: goto L_08A78180;
    case 11u: goto L_08A78188;
    case 12u: goto L_08A78190;
    case 13u: goto L_08A781D4;
    case 14u: goto L_08A781F8;
    case 15u: goto L_08A78218;
    case 16u: goto L_08A78220;
    case 17u: goto L_08A7822C;
    case 18u: goto L_08A7823C;
    case 19u: goto L_08A78250;
    case 20u: goto L_08A7825C;
    case 21u: goto L_08A7827C;
    case 22u: goto L_08A78280;
    case 23u: goto L_08A7829C;
    case 24u: goto L_08A782A4;
    case 25u: goto L_08A782E0;
    case 26u: goto L_08A782F0;
    case 27u: goto L_08A782F4;
    case 28u: goto L_08A78364;
    case 29u: goto L_08A783F8;
    case 30u: goto L_08A783FC;
    case 31u: goto L_08A78408;
    case 32u: goto L_08A7845C;
    case 33u: goto L_08A7847C;
    case 34u: goto L_08A7848C;
    case 35u: goto L_08A78494;
    case 36u: goto L_08A78498;
    case 37u: goto L_08A784A0;
    case 38u: goto L_08A784A4;
    case 39u: goto L_08A784AC;
    case 40u: goto L_08A784F8;
    case 41u: goto L_08A78514;
    case 42u: goto L_08A78540;
    case 43u: goto L_08A78544;
    case 44u: goto L_08A78568;
    case 45u: goto L_08A78570;
    case 46u: goto L_08A785FC;
    case 47u: goto L_08A7865C;
    case 48u: goto L_08A78668;
    case 49u: goto L_08A78678;
    case 50u: goto L_08A786AC;
    case 51u: goto L_08A786BC;
    case 52u: goto L_08A786E8;
    case 53u: goto L_08A786F8;
    case 54u: goto L_08A78720;
    case 55u: goto L_08A7872C;
    case 56u: goto L_08A78758;
    case 57u: goto L_08A78774;
    case 58u: goto L_08A78778;
    case 59u: goto L_08A787E0;
    case 60u: goto L_08A787EC;
    case 61u: goto L_08A787F8;
    case 62u: goto L_08A78840;
    case 63u: goto L_08A788B0;
    case 64u: goto L_08A78920;
    case 65u: goto L_08A78930;
    case 66u: goto L_08A78940;
    case 67u: goto L_08A78948;
    case 68u: goto L_08A78950;
    case 69u: goto L_08A78B94;
    case 70u: goto L_08A78BA4;
    case 71u: goto L_08A78BB4;
    case 72u: goto L_08A78BD0;
    case 73u: goto L_08A78BE0;
    case 74u: goto L_08A78BF0;
    case 75u: goto L_08A78CD4;
    case 76u: goto L_08A78CDC;
    case 77u: goto L_08A78D00;
    case 78u: goto L_08A78D1C;
    case 79u: goto L_08A78D38;
    case 80u: goto L_08A78D40;
    case 81u: goto L_08A78D64;
    case 82u: goto L_08A78D80;
    case 83u: goto L_08A78D9C;
    case 84u: goto L_08A78DD8;
    case 85u: goto L_08A78DE0;
    case 86u: goto L_08A78DEC;
    case 87u: goto L_08A78E74;
    case 88u: goto L_08A78ED8;
    case 89u: goto L_08A78EF8;
    case 90u: goto L_08A78F04;
    case 91u: goto L_08A78F0C;
    case 92u: goto L_08A78F10;
    case 93u: goto L_08A78F18;
    case 94u: goto L_08A78F2C;
    case 95u: goto L_08A78F54;
    case 96u: goto L_08A78F60;
    case 97u: goto L_08A78F68;
    case 98u: goto L_08A78F6C;
    case 99u: goto L_08A78F78;
    case 100u: goto L_08A78F90;
    case 101u: goto L_08A78FB8;
    case 102u: goto L_08A78FC4;
    case 103u: goto L_08A78FCC;
    case 104u: goto L_08A78FD0;
    case 105u: goto L_08A78FDC;
    case 106u: goto L_08A78FF4;
    case 107u: goto L_08A7903C;
    case 108u: goto L_08A7905C;
    case 109u: goto L_08A79074;
    case 110u: goto L_08A79080;
    case 111u: goto L_08A79084;
    case 112u: goto L_08A79090;
    case 113u: goto L_08A7909C;
    case 114u: goto L_08A790A4;
    case 115u: goto L_08A790A8;
    case 116u: goto L_08A790B0;
    case 117u: goto L_08A790BC;
    case 118u: goto L_08A790C4;
    case 119u: goto L_08A790CC;
    case 120u: goto L_08A790D0;
    case 121u: goto L_08A790D8;
    case 122u: goto L_08A790E0;
    case 123u: goto L_08A790E8;
    case 124u: goto L_08A79104;
    case 125u: goto L_08A79118;
    case 126u: goto L_08A79148;
    case 127u: goto L_08A79170;
    case 128u: goto L_08A7917C;
    case 129u: goto L_08A79184;
    case 130u: goto L_08A79188;
    case 131u: goto L_08A79194;
    case 132u: goto L_08A791AC;
    case 133u: goto L_08A791E0;
    case 134u: goto L_08A791EC;
    case 135u: goto L_08A791F8;
    case 136u: goto L_08A79204;
    case 137u: goto L_08A7920C;
    case 138u: goto L_08A79210;
    case 139u: goto L_08A79218;
    case 140u: goto L_08A79224;
    case 141u: goto L_08A7922C;
    case 142u: goto L_08A79234;
    case 143u: goto L_08A79238;
    case 144u: goto L_08A79240;
    case 145u: goto L_08A79248;
    case 146u: goto L_08A79250;
    case 147u: goto L_08A79260;
    case 148u: goto L_08A7926C;
    case 149u: goto L_08A79274;
    case 150u: goto L_08A79278;
    case 151u: goto L_08A79284;
    case 152u: goto L_08A79298;
    case 153u: goto L_08A792B8;
    case 154u: goto L_08A792EC;
    case 155u: goto L_08A792F8;
    case 156u: goto L_08A79304;
    case 157u: goto L_08A79310;
    case 158u: goto L_08A79318;
    case 159u: goto L_08A7931C;
    case 160u: goto L_08A79324;
    case 161u: goto L_08A79330;
    case 162u: goto L_08A79338;
    case 163u: goto L_08A79340;
    case 164u: goto L_08A79344;
    case 165u: goto L_08A7934C;
    case 166u: goto L_08A79354;
    case 167u: goto L_08A7935C;
    case 168u: goto L_08A7936C;
    case 169u: goto L_08A79378;
    case 170u: goto L_08A79380;
    case 171u: goto L_08A79384;
    case 172u: goto L_08A79390;
    case 173u: goto L_08A793A4;
    case 174u: goto L_08A793C4;
    case 175u: goto L_08A793F8;
    case 176u: goto L_08A79404;
    case 177u: goto L_08A79410;
    case 178u: goto L_08A7941C;
    case 179u: goto L_08A79424;
    case 180u: goto L_08A79428;
    case 181u: goto L_08A79430;
    case 182u: goto L_08A7943C;
    case 183u: goto L_08A79444;
    case 184u: goto L_08A7944C;
    case 185u: goto L_08A79450;
    case 186u: goto L_08A79458;
    case 187u: goto L_08A79460;
    case 188u: goto L_08A79468;
    case 189u: goto L_08A79478;
    case 190u: goto L_08A79484;
    case 191u: goto L_08A7948C;
    case 192u: goto L_08A79490;
    case 193u: goto L_08A7949C;
    case 194u: goto L_08A794B0;
    case 195u: goto L_08A794D0;
    case 196u: goto L_08A79514;
    case 197u: goto L_08A79534;
    case 198u: goto L_08A7954C;
    case 199u: goto L_08A79558;
    case 200u: goto L_08A7955C;
    case 201u: goto L_08A79568;
    case 202u: goto L_08A79574;
    case 203u: goto L_08A7957C;
    case 204u: goto L_08A79580;
    case 205u: goto L_08A79588;
    case 206u: goto L_08A79594;
    case 207u: goto L_08A7959C;
    case 208u: goto L_08A795A4;
    case 209u: goto L_08A795A8;
    case 210u: goto L_08A795B0;
    case 211u: goto L_08A795B8;
    case 212u: goto L_08A795C0;
    case 213u: goto L_08A795DC;
    case 214u: goto L_08A795E8;
    case 215u: goto L_08A795F0;
    case 216u: goto L_08A795F4;
    case 217u: goto L_08A79600;
    case 218u: goto L_08A79614;
    case 219u: goto L_08A79640;
    case 220u: goto L_08A79668;
    case 221u: goto L_08A79674;
    case 222u: goto L_08A7967C;
    case 223u: goto L_08A79680;
    case 224u: goto L_08A7968C;
    case 225u: goto L_08A796A4;
    case 226u: goto L_08A796EC;
    case 227u: goto L_08A7970C;
    case 228u: goto L_08A79724;
    case 229u: goto L_08A79730;
    case 230u: goto L_08A79734;
    case 231u: goto L_08A79740;
    case 232u: goto L_08A7974C;
    case 233u: goto L_08A79754;
    case 234u: goto L_08A79758;
    case 235u: goto L_08A79760;
    case 236u: goto L_08A7976C;
    case 237u: goto L_08A79774;
    case 238u: goto L_08A7977C;
    case 239u: goto L_08A79780;
    case 240u: goto L_08A79788;
    case 241u: goto L_08A79790;
    case 242u: goto L_08A79798;
    case 243u: goto L_08A797B4;
    case 244u: goto L_08A797C0;
    case 245u: goto L_08A797C8;
    case 246u: goto L_08A797CC;
    case 247u: goto L_08A797D8;
    case 248u: goto L_08A797EC;
    case 249u: goto L_08A7981C;
    case 250u: goto L_08A79864;
    case 251u: goto L_08A79884;
    case 252u: goto L_08A7989C;
    case 253u: goto L_08A798A8;
    case 254u: goto L_08A798AC;
    case 255u: goto L_08A798B8;
    case 256u: goto L_08A798C4;
    case 257u: goto L_08A798CC;
    case 258u: goto L_08A798D0;
    case 259u: goto L_08A798D8;
    case 260u: goto L_08A798E4;
    case 261u: goto L_08A798EC;
    case 262u: goto L_08A798F4;
    case 263u: goto L_08A798F8;
    case 264u: goto L_08A79900;
    case 265u: goto L_08A79908;
    case 266u: goto L_08A79910;
    case 267u: goto L_08A7992C;
    case 268u: goto L_08A79938;
    case 269u: goto L_08A79940;
    case 270u: goto L_08A79944;
    case 271u: goto L_08A79950;
    case 272u: goto L_08A79964;
    case 273u: goto L_08A79994;
    case 274u: goto L_08A799DC;
    case 275u: goto L_08A799FC;
    case 276u: goto L_08A79A14;
    case 277u: goto L_08A79A20;
    case 278u: goto L_08A79A24;
    case 279u: goto L_08A79A30;
    case 280u: goto L_08A79A3C;
    case 281u: goto L_08A79A44;
    case 282u: goto L_08A79A48;
    case 283u: goto L_08A79A50;
    case 284u: goto L_08A79A5C;
    case 285u: goto L_08A79A64;
    case 286u: goto L_08A79A6C;
    case 287u: goto L_08A79A70;
    case 288u: goto L_08A79A78;
    case 289u: goto L_08A79A80;
    case 290u: goto L_08A79A88;
    case 291u: goto L_08A79AA4;
    case 292u: goto L_08A79AB0;
    case 293u: goto L_08A79AB8;
    case 294u: goto L_08A79ABC;
    case 295u: goto L_08A79AC8;
    case 296u: goto L_08A79ADC;
    case 297u: goto L_08A79B0C;
    case 298u: goto L_08A79B44;
    case 299u: goto L_08A79B4C;
    case 300u: goto L_08A79B6C;
    case 301u: goto L_08A79B78;
    case 302u: goto L_08A79B80;
    case 303u: goto L_08A79B84;
    case 304u: goto L_08A79B8C;
    case 305u: goto L_08A79B98;
    case 306u: goto L_08A79BA4;
    case 307u: goto L_08A79BAC;
    case 308u: goto L_08A79BB8;
    case 309u: goto L_08A79BC4;
    case 310u: goto L_08A79BCC;
    case 311u: goto L_08A79BD0;
    case 312u: goto L_08A79BE4;
    case 313u: goto L_08A79BF0;
    case 314u: goto L_08A79BF8;
    case 315u: goto L_08A79BFC;
    case 316u: goto L_08A79C08;
    case 317u: goto L_08A79C1C;
    case 318u: goto L_08A79C40;
    case 319u: goto L_08A79C88;
    case 320u: goto L_08A79CA8;
    case 321u: goto L_08A79CC0;
    case 322u: goto L_08A79CCC;
    case 323u: goto L_08A79CD0;
    case 324u: goto L_08A79CDC;
    case 325u: goto L_08A79CE8;
    case 326u: goto L_08A79CF0;
    case 327u: goto L_08A79CF4;
    case 328u: goto L_08A79CFC;
    case 329u: goto L_08A79D08;
    case 330u: goto L_08A79D10;
    case 331u: goto L_08A79D18;
    case 332u: goto L_08A79D1C;
    case 333u: goto L_08A79D24;
    case 334u: goto L_08A79D2C;
    case 335u: goto L_08A79D34;
    case 336u: goto L_08A79D50;
    case 337u: goto L_08A79D5C;
    case 338u: goto L_08A79D64;
    case 339u: goto L_08A79D68;
    case 340u: goto L_08A79D74;
    case 341u: goto L_08A79D88;
    case 342u: goto L_08A79DB8;
    case 343u: goto L_08A79DCC;
    case 344u: goto L_08A79DD4;
    case 345u: goto L_08A79DDC;
    case 346u: goto L_08A79DEC;
    case 347u: goto L_08A79E10;
    case 348u: goto L_08A79E1C;
    case 349u: goto L_08A79E24;
    case 350u: goto L_08A79E30;
    case 351u: goto L_08A79E48;
    case 352u: goto L_08A79E68;
    case 353u: goto L_08A79E70;
    case 354u: goto L_08A79E78;
    case 355u: goto L_08A79E84;
    case 356u: goto L_08A79E94;
    case 357u: goto L_08A79E9C;
    case 358u: goto L_08A79EA4;
    case 359u: goto L_08A79EA8;
    case 360u: goto L_08A79EB8;
    case 361u: goto L_08A79EDC;
    case 362u: goto L_08A79F40;
    case 363u: goto L_08A79F58;
    case 364u: goto L_08A79F60;
    case 365u: goto L_08A79F6C;
    case 366u: goto L_08A79F98;
    case 367u: goto L_08A79FAC;
    case 368u: goto L_08A79FB4;
    case 369u: goto L_08A79FC4;
    case 370u: goto L_08A79FCC;
    case 371u: goto L_08A79FE0;
    case 372u: goto L_08A79FE8;
    case 373u: goto L_08A79FEC;
    case 374u: goto L_08A79FF4;
    case 375u: goto L_08A7A004;
    case 376u: goto L_08A7A010;
    case 377u: goto L_08A7A01C;
    case 378u: goto L_08A7A024;
    case 379u: goto L_08A7A038;
    case 380u: goto L_08A7A03C;
    case 381u: goto L_08A7A048;
    case 382u: goto L_08A7A058;
    case 383u: goto L_08A7A068;
    case 384u: goto L_08A7A070;
    case 385u: goto L_08A7A080;
    case 386u: goto L_08A7A088;
    case 387u: goto L_08A7A09C;
    case 388u: goto L_08A7A0A4;
    case 389u: goto L_08A7A0A8;
    case 390u: goto L_08A7A0B0;
    case 391u: goto L_08A7A0C4;
    case 392u: goto L_08A7A0D4;
    case 393u: goto L_08A7A0E0;
    case 394u: goto L_08A7A0F0;
    case 395u: goto L_08A7A104;
    case 396u: goto L_08A7A118;
    case 397u: goto L_08A7A13C;
    case 398u: goto L_08A7A148;
    case 399u: goto L_08A7A158;
    case 400u: goto L_08A7A180;
    case 401u: goto L_08A7A18C;
    case 402u: goto L_08A7A1C4;
    case 403u: goto L_08A7A1C8;
    case 404u: goto L_08A7A1E4;
    case 405u: goto L_08A7A1F8;
    case 406u: goto L_08A7A20C;
    case 407u: goto L_08A7A210;
    case 408u: goto L_08A7A22C;
    case 409u: goto L_08A7A240;
    case 410u: goto L_08A7A254;
    case 411u: goto L_08A7A258;
    case 412u: goto L_08A7A274;
    case 413u: goto L_08A7A288;
    case 414u: goto L_08A7A294;
    case 415u: goto L_08A7A298;
    case 416u: goto L_08A7A2B0;
    case 417u: goto L_08A7A2BC;
    case 418u: goto L_08A7A2C4;
    case 419u: goto L_08A7A2CC;
    case 420u: goto L_08A7A2D4;
    case 421u: goto L_08A7A2F0;
    case 422u: goto L_08A7A314;
    case 423u: goto L_08A7A31C;
    case 424u: goto L_08A7A324;
    case 425u: goto L_08A7A344;
    case 426u: goto L_08A7A348;
    case 427u: goto L_08A7A35C;
    case 428u: goto L_08A7A368;
    case 429u: goto L_08A7A384;
    case 430u: goto L_08A7A38C;
    case 431u: goto L_08A7A3A0;
    case 432u: goto L_08A7A3A8;
    case 433u: goto L_08A7A3B0;
    case 434u: goto L_08A7A3B8;
    case 435u: goto L_08A7A3CC;
    case 436u: goto L_08A7A3D4;
    case 437u: goto L_08A7A3D8;
    case 438u: goto L_08A7A3E8;
    case 439u: goto L_08A7A3F4;
    case 440u: goto L_08A7A3FC;
    case 441u: goto L_08A7A400;
    case 442u: goto L_08A7A408;
    case 443u: goto L_08A7A428;
    case 444u: goto L_08A7A444;
    case 445u: goto L_08A7A44C;
    case 446u: goto L_08A7A454;
    case 447u: goto L_08A7A468;
    case 448u: goto L_08A7A46C;
    case 449u: goto L_08A7A48C;
    case 450u: goto L_08A7A4A0;
    case 451u: goto L_08A7A4B0;
    case 452u: goto L_08A7A4C0;
    case 453u: goto L_08A7A4C8;
    case 454u: goto L_08A7A4DC;
    case 455u: goto L_08A7A4F0;
    case 456u: goto L_08A7A524;
    case 457u: goto L_08A7A534;
    case 458u: goto L_08A7A554;
    case 459u: goto L_08A7A568;
    case 460u: goto L_08A7A578;
    case 461u: goto L_08A7A588;
    case 462u: goto L_08A7A5A4;
    case 463u: goto L_08A7A5BC;
    case 464u: goto L_08A7A5C4;
    case 465u: goto L_08A7A5CC;
    case 466u: goto L_08A7A5FC;
    case 467u: goto L_08A7A604;
    case 468u: goto L_08A7A610;
    case 469u: goto L_08A7A618;
    case 470u: goto L_08A7A624;
    case 471u: goto L_08A7A638;
    case 472u: goto L_08A7A65C;
    case 473u: goto L_08A7A670;
    case 474u: goto L_08A7A678;
    case 475u: goto L_08A7A680;
    case 476u: goto L_08A7A688;
    case 477u: goto L_08A7A694;
    case 478u: goto L_08A7A6FC;
    case 479u: goto L_08A7A704;
    case 480u: goto L_08A7A70C;
    case 481u: goto L_08A7A714;
    case 482u: goto L_08A7A728;
    case 483u: goto L_08A7A744;
    case 484u: goto L_08A7A764;
    case 485u: goto L_08A7A774;
    case 486u: goto L_08A7A784;
    case 487u: goto L_08A7A788;
    case 488u: goto L_08A7A7B4;
    case 489u: goto L_08A7A7E4;
    case 490u: goto L_08A7A7EC;
    case 491u: goto L_08A7A7F8;
    case 492u: goto L_08A7A800;
    case 493u: goto L_08A7A808;
    case 494u: goto L_08A7A810;
    case 495u: goto L_08A7A81C;
    case 496u: goto L_08A7A824;
    case 497u: goto L_08A7A834;
    case 498u: goto L_08A7A838;
    case 499u: goto L_08A7A840;
    case 500u: goto L_08A7A85C;
    case 501u: goto L_08A7A864;
    case 502u: goto L_08A7A86C;
    case 503u: goto L_08A7A870;
    case 504u: goto L_08A7A878;
    case 505u: goto L_08A7A8B0;
    case 506u: goto L_08A7A8C8;
    case 507u: goto L_08A7A8D4;
    case 508u: goto L_08A7A8E0;
    case 509u: goto L_08A7A8EC;
    case 510u: goto L_08A7A8FC;
    case 511u: goto L_08A7A94C;
    case 512u: goto L_08A7A960;
    case 513u: goto L_08A7A96C;
    case 514u: goto L_08A7A978;
    case 515u: goto L_08A7A984;
    case 516u: goto L_08A7A990;
    case 517u: goto L_08A7A99C;
    case 518u: goto L_08A7A9A8;
    case 519u: goto L_08A7A9B4;
    case 520u: goto L_08A7A9C0;
    case 521u: goto L_08A7A9CC;
    case 522u: goto L_08A7A9EC;
    case 523u: goto L_08A7A9F8;
    case 524u: goto L_08A7AA24;
    case 525u: goto L_08A7AA40;
    case 526u: goto L_08A7AA4C;
    case 527u: goto L_08A7AA54;
    case 528u: goto L_08A7AA64;
    case 529u: goto L_08A7AA80;
    case 530u: goto L_08A7AA98;
    case 531u: goto L_08A7AA9C;
    case 532u: goto L_08A7AAA0;
    case 533u: goto L_08A7AAA8;
    case 534u: goto L_08A7AAC4;
    case 535u: goto L_08A7AACC;
    case 536u: goto L_08A7AAF0;
    case 537u: goto L_08A7AB08;
    case 538u: goto L_08A7AB0C;
    case 539u: goto L_08A7AB18;
    case 540u: goto L_08A7AB30;
    case 541u: goto L_08A7AB4C;
    case 542u: goto L_08A7AB54;
    case 543u: goto L_08A7AB5C;
    case 544u: goto L_08A7AB74;
    case 545u: goto L_08A7AB84;
    case 546u: goto L_08A7AB8C;
    case 547u: goto L_08A7AB94;
    case 548u: goto L_08A7AB9C;
    case 549u: goto L_08A7ABA4;
    case 550u: goto L_08A7ABAC;
    case 551u: goto L_08A7ABC8;
    case 552u: goto L_08A7ABD8;
    case 553u: goto L_08A7ABE8;
    case 554u: goto L_08A7AC00;
    case 555u: goto L_08A7AC14;
    case 556u: goto L_08A7AC20;
    case 557u: goto L_08A7AC28;
    case 558u: goto L_08A7AC30;
    case 559u: goto L_08A7AC40;
    case 560u: goto L_08A7AC4C;
    case 561u: goto L_08A7AC64;
    case 562u: goto L_08A7AC78;
    case 563u: goto L_08A7AC90;
    case 564u: goto L_08A7AC98;
    case 565u: goto L_08A7ACA0;
    case 566u: goto L_08A7ACBC;
    case 567u: goto L_08A7ACE0;
    case 568u: goto L_08A7AE00;
    case 569u: goto L_08A7AE08;
    case 570u: goto L_08A7AE10;
    case 571u: goto L_08A7AE24;
    case 572u: goto L_08A7AE44;
    case 573u: goto L_08A7AE64;
    case 574u: goto L_08A7AE70;
    case 575u: goto L_08A7AE78;
    case 576u: goto L_08A7AE80;
    case 577u: goto L_08A7AE84;
    case 578u: goto L_08A7AEA0;
    case 579u: goto L_08A7AEB8;
    case 580u: goto L_08A7AEBC;
    case 581u: goto L_08A7AEC4;
    case 582u: goto L_08A7AECC;
    case 583u: goto L_08A7AEE8;
    case 584u: goto L_08A7AF00;
    case 585u: goto L_08A7AF0C;
    case 586u: goto L_08A7AF14;
    case 587u: goto L_08A7AF1C;
    case 588u: goto L_08A7AF24;
    case 589u: goto L_08A7AF30;
    case 590u: goto L_08A7AF38;
    case 591u: goto L_08A7AF54;
    case 592u: goto L_08A7AF64;
    case 593u: goto L_08A7AF74;
    case 594u: goto L_08A7AF78;
    case 595u: goto L_08A7AFA4;
    case 596u: goto L_08A7AFD4;
    case 597u: goto L_08A7AFDC;
    case 598u: goto L_08A7AFE4;
    case 599u: goto L_08A7AFEC;
    case 600u: goto L_08A7AFF4;
    case 601u: goto L_08A7AFFC;
    case 602u: goto L_08A7B008;
    case 603u: goto L_08A7B010;
    case 604u: goto L_08A7B02C;
    case 605u: goto L_08A7B040;
    case 606u: goto L_08A7B044;
    case 607u: goto L_08A7B04C;
    case 608u: goto L_08A7B080;
    case 609u: goto L_08A7B088;
    case 610u: goto L_08A7B094;
    case 611u: goto L_08A7B0A8;
    case 612u: goto L_08A7B0B0;
    case 613u: goto L_08A7B0B8;
    case 614u: goto L_08A7B0C8;
    case 615u: goto L_08A7B0D0;
    case 616u: goto L_08A7B0D4;
    case 617u: goto L_08A7B0DC;
    case 618u: goto L_08A7B0E8;
    case 619u: goto L_08A7B138;
    case 620u: goto L_08A7B168;
    case 621u: goto L_08A7B1A8;
    case 622u: goto L_08A7B1AC;
    case 623u: goto L_08A7B1CC;
    case 624u: goto L_08A7B1D8;
    case 625u: goto L_08A7B1EC;
    case 626u: goto L_08A7B1FC;
    case 627u: goto L_08A7B204;
    case 628u: goto L_08A7B214;
    case 629u: goto L_08A7B228;
    case 630u: goto L_08A7B230;
    case 631u: goto L_08A7B238;
    case 632u: goto L_08A7B24C;
    case 633u: goto L_08A7B258;
    case 634u: goto L_08A7B268;
    case 635u: goto L_08A7B278;
    case 636u: goto L_08A7B27C;
    case 637u: goto L_08A7B290;
    case 638u: goto L_08A7B2A0;
    case 639u: goto L_08A7B2A8;
    case 640u: goto L_08A7B2C8;
    case 641u: goto L_08A7B2D0;
    case 642u: goto L_08A7B2E4;
    case 643u: goto L_08A7B308;
    case 644u: goto L_08A7B34C;
    case 645u: goto L_08A7B354;
    case 646u: goto L_08A7B35C;
    case 647u: goto L_08A7B364;
    case 648u: goto L_08A7B378;
    case 649u: goto L_08A7B3AC;
    case 650u: goto L_08A7B3BC;
    case 651u: goto L_08A7B3CC;
    case 652u: goto L_08A7B3E8;
    case 653u: goto L_08A7B404;
    case 654u: goto L_08A7B410;
    case 655u: goto L_08A7B418;
    case 656u: goto L_08A7B41C;
    case 657u: goto L_08A7B428;
    case 658u: goto L_08A7B430;
    case 659u: goto L_08A7B440;
    case 660u: goto L_08A7B448;
    case 661u: goto L_08A7B450;
    case 662u: goto L_08A7B464;
    case 663u: goto L_08A7B46C;
    case 664u: goto L_08A7B484;
    case 665u: goto L_08A7B4A8;
    case 666u: goto L_08A7B4B0;
    case 667u: goto L_08A7B4B8;
    case 668u: goto L_08A7B4C0;
    case 669u: goto L_08A7B4DC;
    case 670u: goto L_08A7B4E4;
    case 671u: goto L_08A7B4EC;
    case 672u: goto L_08A7B508;
    case 673u: goto L_08A7B510;
    case 674u: goto L_08A7B514;
    case 675u: goto L_08A7B530;
    case 676u: goto L_08A7B5A8;
    case 677u: goto L_08A7B5BC;
    case 678u: goto L_08A7B5D0;
    case 679u: goto L_08A7B5E4;
    case 680u: goto L_08A7B600;
    case 681u: goto L_08A7B610;
    case 682u: goto L_08A7B628;
    case 683u: goto L_08A7B630;
    case 684u: goto L_08A7B640;
    case 685u: goto L_08A7B648;
    case 686u: goto L_08A7B650;
    case 687u: goto L_08A7B658;
    case 688u: goto L_08A7B660;
    case 689u: goto L_08A7B67C;
    case 690u: goto L_08A7B698;
    case 691u: goto L_08A7B6A8;
    case 692u: goto L_08A7B6B8;
    case 693u: goto L_08A7B6D4;
    case 694u: goto L_08A7B6E8;
    case 695u: goto L_08A7B6F4;
    case 696u: goto L_08A7B6FC;
    case 697u: goto L_08A7B70C;
    case 698u: goto L_08A7B728;
    case 699u: goto L_08A7B740;
    case 700u: goto L_08A7B744;
    case 701u: goto L_08A7B748;
    case 702u: goto L_08A7B750;
    case 703u: goto L_08A7B76C;
    case 704u: goto L_08A7B784;
    case 705u: goto L_08A7B78C;
    case 706u: goto L_08A7B7A8;
    case 707u: goto L_08A7B7B8;
    case 708u: goto L_08A7B7D4;
    case 709u: goto L_08A7B7E4;
    case 710u: goto L_08A7B7F4;
    case 711u: goto L_08A7B808;
    case 712u: goto L_08A7B810;
    case 713u: goto L_08A7B818;
    case 714u: goto L_08A7B828;
    case 715u: goto L_08A7B860;
    case 716u: goto L_08A7B894;
    case 717u: goto L_08A7B898;
    case 718u: goto L_08A7B8A8;
    case 719u: goto L_08A7B8B0;
    case 720u: goto L_08A7B8BC;
    case 721u: goto L_08A7B8D0;
    case 722u: goto L_08A7B8E0;
    case 723u: goto L_08A7B8E8;
    case 724u: goto L_08A7B8F4;
    case 725u: goto L_08A7B8FC;
    case 726u: goto L_08A7B90C;
    case 727u: goto L_08A7B934;
    case 728u: goto L_08A7B93C;
    case 729u: goto L_08A7B944;
    case 730u: goto L_08A7B958;
    case 731u: goto L_08A7B960;
    case 732u: goto L_08A7B998;
    case 733u: goto L_08A7B9A4;
    case 734u: goto L_08A7B9B0;
    case 735u: goto L_08A7B9C4;
    case 736u: goto L_08A7B9E0;
    case 737u: goto L_08A7B9E8;
    case 738u: goto L_08A7B9F0;
    case 739u: goto L_08A7B9F4;
    case 740u: goto L_08A7BA04;
    case 741u: goto L_08A7BA14;
    case 742u: goto L_08A7BA1C;
    case 743u: goto L_08A7BA24;
    case 744u: goto L_08A7BA30;
    case 745u: goto L_08A7BA50;
    case 746u: goto L_08A7BA60;
    case 747u: goto L_08A7BA70;
    case 748u: goto L_08A7BA78;
    case 749u: goto L_08A7BA80;
    case 750u: goto L_08A7BA88;
    case 751u: goto L_08A7BA90;
    case 752u: goto L_08A7BA98;
    case 753u: goto L_08A7BAA8;
    case 754u: goto L_08A7BAB4;
    case 755u: goto L_08A7BAB8;
    case 756u: goto L_08A7BAC4;
    case 757u: goto L_08A7BAD8;
    case 758u: goto L_08A7BAE0;
    case 759u: goto L_08A7BAE8;
    case 760u: goto L_08A7BAF8;
    case 761u: goto L_08A7BB0C;
    case 762u: goto L_08A7BB14;
    case 763u: goto L_08A7BB4C;
    case 764u: goto L_08A7BB58;
    case 765u: goto L_08A7BB64;
    case 766u: goto L_08A7BB78;
    case 767u: goto L_08A7BB94;
    case 768u: goto L_08A7BB9C;
    case 769u: goto L_08A7BBA4;
    case 770u: goto L_08A7BBA8;
    case 771u: goto L_08A7BBB8;
    case 772u: goto L_08A7BBC8;
    case 773u: goto L_08A7BBD0;
    case 774u: goto L_08A7BBD8;
    case 775u: goto L_08A7BBE4;
    case 776u: goto L_08A7BBF8;
    case 777u: goto L_08A7BC00;
    case 778u: goto L_08A7BC38;
    case 779u: goto L_08A7BC44;
    case 780u: goto L_08A7BC50;
    case 781u: goto L_08A7BC64;
    case 782u: goto L_08A7BC80;
    case 783u: goto L_08A7BC88;
    case 784u: goto L_08A7BC90;
    case 785u: goto L_08A7BC94;
    case 786u: goto L_08A7BCA4;
    case 787u: goto L_08A7BCB4;
    case 788u: goto L_08A7BCBC;
    case 789u: goto L_08A7BCC4;
    case 790u: goto L_08A7BCD0;
    case 791u: goto L_08A7BCE4;
    case 792u: goto L_08A7BCEC;
    case 793u: goto L_08A7BD24;
    case 794u: goto L_08A7BD30;
    case 795u: goto L_08A7BD3C;
    case 796u: goto L_08A7BD50;
    case 797u: goto L_08A7BD6C;
    case 798u: goto L_08A7BD74;
    case 799u: goto L_08A7BD7C;
    case 800u: goto L_08A7BD80;
    case 801u: goto L_08A7BD90;
    case 802u: goto L_08A7BDA0;
    case 803u: goto L_08A7BDA8;
    case 804u: goto L_08A7BDB0;
    case 805u: goto L_08A7BDBC;
    case 806u: goto L_08A7BDD0;
    case 807u: goto L_08A7BDD8;
    case 808u: goto L_08A7BE10;
    case 809u: goto L_08A7BE1C;
    case 810u: goto L_08A7BE28;
    case 811u: goto L_08A7BE3C;
    case 812u: goto L_08A7BE58;
    case 813u: goto L_08A7BE60;
    case 814u: goto L_08A7BE68;
    case 815u: goto L_08A7BE6C;
    case 816u: goto L_08A7BE7C;
    case 817u: goto L_08A7BE8C;
    case 818u: goto L_08A7BE94;
    case 819u: goto L_08A7BE9C;
    case 820u: goto L_08A7BEA8;
    case 821u: goto L_08A7BF3C;
    case 822u: goto L_08A7BFA0;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08A78000:
    ctx.gpr[31] = (0x08A78008u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(312), static_cast<std::uint16_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08A78008u) goto L_08A78008;
    return;
L_08A78008:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[2]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(320), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(184)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(316), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (17279u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(76));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08A780A0;
L_08A780A0:
    if (ctx.gpr[4] == 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(320)));
        goto L_08A78778;
    }
    goto L_08A780A8;
L_08A780A8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(312))))));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[23] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(10056)));
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
      if (branch_taken) {
          goto L_08A78774;
      }
      goto L_08A780C0;
    }
L_08A780C0:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(716)));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(320), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(316), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(32));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (16166u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 26214u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[6] = (0u | 278u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
      if (branch_taken) {
          goto L_08A78128;
      }
      goto L_08A78118;
    }
L_08A78118:
    ctx.gpr[4] = (16076u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    goto L_08A78128;
L_08A78128:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (0u | 233u);
    if (ctx.gpr[4] != ctx.gpr[6]) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
        goto L_08A7815C;
    }
    goto L_08A78144;
L_08A78144:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    goto L_08A7815C;
L_08A7815C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[23] + static_cast<std::uint32_t>(0)));
    ctx.gpr[22] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[5]);
    goto L_08A78180;
L_08A78180:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[8] = (0u | 1u);
      if (branch_taken) {
          goto L_08A78190;
      }
      goto L_08A78188;
    }
L_08A78188:
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08A78758;
      }
      goto L_08A78190;
    }
L_08A78190:
    ctx.gpr[4] = (ctx.gpr[22] << 2u);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(260)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5572)));
    ctx.gpr[4] = (15938u << 16u);
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[4] | 36700u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(252), static_cast<std::uint8_t>(ctx.gpr[8]));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    ctx.gpr[31] = (0x08A781D4u);
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[12];
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08A781D4u) goto L_08A781D4;
    return;
L_08A781D4:
    ctx.gpr[4] = (ctx.gpr[22] << 2u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5548)));
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5552)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(260)));
    ctx.gpr[21] = (ctx.gpr[3] | 0u);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A781F8u);
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08A781F8u) goto L_08A781F8;
    return;
L_08A781F8:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[30] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A78218u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08A78218u) goto L_08A78218;
    return;
L_08A78218:
    if (static_cast<std::int32_t>(ctx.gpr[2]) > 0) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(300)));
        goto L_08A7822C;
    }
    goto L_08A78220;
L_08A78220:
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(300)));
    goto L_08A7822C;
L_08A7822C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A7823Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08A7823Cu) goto L_08A7823C;
    return;
L_08A7823C:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A78250u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08A78250u) goto L_08A78250;
    return;
L_08A78250:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08A7825Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08A7825Cu) goto L_08A7825C;
    return;
L_08A7825C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5576)));
    ctx.fpr[12] = ctx.fpr[0] / ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(252)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A78280;
      }
      goto L_08A7827C;
    }
L_08A7827C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    goto L_08A78280;
L_08A78280:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[23] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(76));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[4];
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
      if (branch_taken) {
          goto L_08A782A4;
      }
      goto L_08A7829C;
    }
L_08A7829C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08A782F4;
      }
      goto L_08A782A4;
    }
L_08A782A4:
    ctx.gpr[4] = (ctx.gpr[22] << 2u);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(260)));
    ctx.gpr[4] = (17430u << 16u);
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[12] / ctx.fpr[20];
    ctx.gpr[4] = (17402u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[15] - ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[24] < ctx.fpr[14]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
        goto L_08A782E0;
    }
    goto L_08A782E0;
L_08A782E0:
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[14]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
        goto L_08A782F0;
    }
    goto L_08A782F0;
L_08A782F0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08A782F4;
L_08A782F4:
    ctx.gpr[4] = (ctx.gpr[30] << 3u);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[23] + ctx.gpr[5]);
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[30] << 3u);
    ctx.fpr[17] = ctx.fpr[17] - ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[23] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[16] = ctx.fpr[16] - ctx.fpr[12];
    ctx.gpr[4] = (16656u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
      if (branch_taken) {
          goto L_08A783FC;
      }
      goto L_08A78364;
    }
L_08A78364:
    ctx.fpr[12] = std::sqrt(ctx.fpr[15]);
    ctx.fpr[13] = ctx.fpr[26] / ctx.fpr[12];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[4] = (16720u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
      if (branch_taken) {
          goto L_08A783FC;
      }
      goto L_08A783F8;
    }
L_08A783F8:
    ctx.gpr[17] = (0u | 0u);
    goto L_08A783FC;
L_08A783FC:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[22] << 3u);
      if (branch_taken) {
          goto L_08A78570;
      }
      goto L_08A78408;
    }
L_08A78408:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(248)));
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[30];
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[28];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08A7845Cu);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08A7845Cu) goto L_08A7845C;
    return;
L_08A7845C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(256)));
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]) ^ 0x80000000u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[14]) || std::isnan(ctx.fpr[22])) && ctx.fpr[14] == ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08A78494;
      }
      goto L_08A7847C;
    }
L_08A7847C:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[16]) || std::isnan(ctx.fpr[22])) && ctx.fpr[16] == ctx.fpr[22]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
        goto L_08A78498;
    }
    goto L_08A7848C;
L_08A7848C:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[16] = ctx.fpr[20] - ctx.fpr[22];
      if (branch_taken) {
          goto L_08A784A4;
      }
      goto L_08A78494;
    }
L_08A78494:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08A78498;
L_08A78498:
    ctx.gpr[31] = (0x08A784A0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08A784A0u) goto L_08A784A0;
    return;
L_08A784A0:
    ctx.fpr[16] = ctx.fpr[20] - ctx.fpr[0];
    goto L_08A784A4;
L_08A784A4:
    ctx.gpr[31] = (0x08A784ACu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 616u, 0x08A8F448u>(ctx, &aot_mem) && ctx.pc == 0x08A784ACu) goto L_08A784AC;
    return;
L_08A784AC:
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (49097u << 16u);
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[1]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[3] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[3] = fs * ft; }
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[4] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[4] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[0] = ctx.fpr[0] - ctx.fpr[18];
      if (branch_taken) {
          goto L_08A78540;
      }
      goto L_08A784F8;
    }
L_08A784F8:
    ctx.gpr[4] = (16329u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[16] <= ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
        goto L_08A78544;
    }
    goto L_08A78514;
L_08A78514:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[17];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[18];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[17];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A78568;
      }
      goto L_08A78540;
    }
L_08A78540:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A78544;
L_08A78544:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[17];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[18];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[17];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A78568;
L_08A78568:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[22] << 3u);
      if (branch_taken) {
          goto L_08A785FC;
      }
      goto L_08A78570;
    }
L_08A78570:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[4] = (ctx.gpr[30] << 3u);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[30] << 3u);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[30] << 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[5]);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[30] << 3u);
    ctx.gpr[5] = (ctx.gpr[23] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[1]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[3] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[3] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[4] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[4] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[22] << 3u);
    goto L_08A785FC;
L_08A785FC:
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[22] << 3u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[4];
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[22] << 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[3];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[22] << 3u);
    ctx.gpr[5] = (ctx.gpr[23] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[4];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[3];
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A7872C;
      }
      goto L_08A7865C;
    }
L_08A7865C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A786F8;
      }
      goto L_08A78668;
    }
L_08A78668:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[23] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (16544u << 16u);
      if (branch_taken) {
          goto L_08A786F8;
      }
      goto L_08A78678;
    }
L_08A78678:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5572)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[22] << 2u);
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(260)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[14] = ctx.fpr[14] / ctx.fpr[12];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[24] < ctx.fpr[14]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
        goto L_08A786AC;
    }
    goto L_08A786AC;
L_08A786AC:
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[14]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
        goto L_08A786BC;
    }
    goto L_08A786BC;
L_08A786BC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[10] = (ctx.gpr[29] + static_cast<std::uint32_t>(180));
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    ctx.gpr[9] = (ctx.gpr[20] | 0u);
    ctx.gpr[11] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A786E8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08A78840;
L_08A786E8:
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
      if (branch_taken) {
          goto L_08A7872C;
      }
      goto L_08A786F8;
    }
L_08A786F8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[10] = (ctx.gpr[29] + static_cast<std::uint32_t>(72));
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    ctx.gpr[9] = (ctx.gpr[20] | 0u);
    ctx.gpr[11] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A78720u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08A78840;
L_08A78720:
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    goto L_08A7872C;
L_08A7872C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[1]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[2]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[22] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[23] + static_cast<std::uint32_t>(0)));
    ctx.gpr[22] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[22]) >> 16u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08A78180;
      }
      goto L_08A78758;
    }
L_08A78758:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(312))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(312), static_cast<std::uint16_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08A780A0;
      }
      goto L_08A78774;
    }
L_08A78774:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(320)));
    goto L_08A78778;
L_08A78778:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(316)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(272)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(268)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(264)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(260)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(308)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(304)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08A787E0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 301u, 0x08AF9730u>(ctx, &aot_mem) && ctx.pc == 0x08A787E0u) goto L_08A787E0;
    return;
L_08A787E0:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08A787ECu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A787ECu) goto L_08A787EC;
    return;
L_08A787EC:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x08A787F8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A787F8u) goto L_08A787F8;
    return;
L_08A787F8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(324)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(328)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(332)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(336)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(340)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(344)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(348)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(352)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(356)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(360)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(364)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(368)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(372)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(376)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(380)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(384)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(400));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A78840:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-192));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[18]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    ctx.gpr[18] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[31]);
    if (ctx.fpu_condition()) {
    ctx.gpr[18] = (0u | 1u);
        goto L_08A788B0;
    }
    goto L_08A788B0;
L_08A788B0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (2238u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12976));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[4]);
    ctx.gpr[4] = (16575u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 2621u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (2238u << 16u);
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(688));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (16000u << 16u);
    ctx.gpr[16] = (ctx.gpr[28] | 0u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[8] | 0u);
    ctx.gpr[19] = (ctx.gpr[29] | 0u);
    ctx.gpr[20] = (ctx.gpr[17] + static_cast<std::uint32_t>(24));
    ctx.gpr[23] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
    ctx.gpr[22] = (ctx.gpr[17] + static_cast<std::uint32_t>(72));
    goto L_08A78920;
L_08A78920:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8484)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 1018 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08A78940;
      }
      goto L_08A78930;
    }
L_08A78930:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 508 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
        goto L_08A78950;
    }
    goto L_08A78940;
L_08A78940:
    ctx.gpr[31] = (0x08A78948u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 301u, 0x08AF9730u>(ctx, &aot_mem) && ctx.pc == 0x08A78948u) goto L_08A78948;
    return;
L_08A78948:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    goto L_08A78950;
L_08A78950:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-5600)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[6] = (0u | 255u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-5596)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-5596)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[23]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[20];
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[30]);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-5600)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[22]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[6]));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[16] = ctx.fpr[22] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = ctx.fpr[22] - ctx.fpr[12];
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[1] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[1] = fs * ft; }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[3] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[3] = fs * ft; }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.fpr[4] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.fpr[18] = ctx.fpr[18] + ctx.fpr[0];
    ctx.fpr[5] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[1] = ctx.fpr[1] + ctx.fpr[3];
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[4]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[6] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[6] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[5]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[7] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[7] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[1]));
    ctx.fpr[3] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = ctx.fpr[17] + ctx.fpr[14];
    ctx.fpr[19] = ctx.fpr[19] + ctx.fpr[2];
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[3]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[4]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[4] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[4] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[5]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.fpr[6] = ctx.fpr[6] + ctx.fpr[7];
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[12];
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[17] = ctx.fpr[4] + ctx.fpr[17];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[6]));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[3]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5584)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.fpr[4] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5580)));
    ctx.fpr[5] = ctx.fpr[16] + ctx.fpr[13];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[15] = ctx.fpr[18] + ctx.fpr[4];
    { const float fs = ctx.fpr[6]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    { const float fs = ctx.fpr[1]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[5]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    ctx.fpr[18] = ctx.fpr[17] + ctx.fpr[2];
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.fpr[16] = ctx.fpr[16] + ctx.fpr[2];
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[2];
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[4];
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.fpr[17] = ctx.fpr[0] + ctx.fpr[4];
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[2];
    ctx.fpr[19] = ctx.fpr[19] + ctx.fpr[4];
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[0]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
        goto L_08A78B94;
    }
    goto L_08A78B94;
L_08A78B94:
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[14]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
        goto L_08A78BA4;
    }
    goto L_08A78BA4;
L_08A78BA4:
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08A78BB4;
    }
    goto L_08A78BB4;
L_08A78BB4:
    ctx.fpr[0] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<3u>(ctx.fpr[0]));
    ctx.fpr[0] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[0])));
    ctx.fpr[2] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.set_fpu_condition((ctx.fpr[17] < ctx.fpr[2]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[2] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[17]));
        goto L_08A78BD0;
    }
    goto L_08A78BD0;
L_08A78BD0:
    ctx.set_fpu_condition((ctx.fpr[2] <= ctx.fpr[15]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[2] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
        goto L_08A78BE0;
    }
    goto L_08A78BE0;
L_08A78BE0:
    ctx.set_fpu_condition((ctx.fpr[2] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[2] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_08A78BF0;
    }
    goto L_08A78BF0;
L_08A78BF0:
    ctx.fpr[2] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<3u>(ctx.fpr[2]));
    ctx.fpr[2] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[2])));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[0];
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[2];
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[2];
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[16] = ctx.fpr[16] - ctx.fpr[0];
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[17] = ctx.fpr[17] - ctx.fpr[2];
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[18] = ctx.fpr[18] - ctx.fpr[0];
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[19] = ctx.fpr[19] - ctx.fpr[2];
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A78D00;
      }
      goto L_08A78CD4;
    }
L_08A78CD4:
    ctx.gpr[31] = (0x08A78CDCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1376)));
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 10u, 0x08818130u>(ctx, &aot_mem) && ctx.pc == 0x08A78CDCu) goto L_08A78CDC;
    return;
L_08A78CDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[14] = ctx.fpr[0] + ctx.fpr[26];
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A78D1C;
      }
      goto L_08A78D00;
    }
L_08A78D00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[26];
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    goto L_08A78D1C;
L_08A78D1C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08A78D64;
      }
      goto L_08A78D38;
    }
L_08A78D38:
    ctx.gpr[31] = (0x08A78D40u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1376)));
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 10u, 0x08818130u>(ctx, &aot_mem) && ctx.pc == 0x08A78D40u) goto L_08A78D40;
    return;
L_08A78D40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[14] = ctx.fpr[0] + ctx.fpr[26];
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08A78D80;
      }
      goto L_08A78D64;
    }
L_08A78D64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[26];
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    goto L_08A78D80;
L_08A78D80:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1376)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A78D9Cu);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 10u, 0x08818130u>(ctx, &aot_mem) && ctx.pc == 0x08A78D9Cu) goto L_08A78D9C;
    return;
L_08A78D9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[26];
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[23]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
      if (branch_taken) {
          goto L_08A78DEC;
      }
      goto L_08A78DD8;
    }
L_08A78DD8:
    ctx.gpr[31] = (0x08A78DE0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(1376)));
    if (rt.invoke_chained_direct<&recomp_unit_0005_entry, 5u, 10u, 0x08818130u>(ctx, &aot_mem) && ctx.pc == 0x08A78DE0u) goto L_08A78DE0;
    return;
L_08A78DE0:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    goto L_08A78DEC;
L_08A78DEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[26];
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8488)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8484)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(3));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8488), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(6));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8484), ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[30] | 0u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A78920;
      }
      goto L_08A78E74;
    }
L_08A78E74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A78ED8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A78EF8u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A78EF8u) goto L_08A78EF8;
    return;
L_08A78EF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_08A78F10;
    }
    goto L_08A78F04;
L_08A78F04:
    ctx.gpr[31] = (0x08A78F0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A78F0Cu) goto L_08A78F0C;
    return;
L_08A78F0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A78F10;
L_08A78F10:
    ctx.gpr[31] = (0x08A78F18u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 412u, 0x0880DC1Cu>(ctx, &aot_mem) && ctx.pc == 0x08A78F18u) goto L_08A78F18;
    return;
L_08A78F18:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A78F2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A78F54u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A78F54u) goto L_08A78F54;
    return;
L_08A78F54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_08A78F6C;
    }
    goto L_08A78F60;
L_08A78F60:
    ctx.gpr[31] = (0x08A78F68u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A78F68u) goto L_08A78F68;
    return;
L_08A78F68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A78F6C;
L_08A78F6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[31] = (0x08A78F78u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 471u, 0x0880E29Cu>(ctx, &aot_mem) && ctx.pc == 0x08A78F78u) goto L_08A78F78;
    return;
L_08A78F78:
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
L_08A78F90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A78FB8u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A78FB8u) goto L_08A78FB8;
    return;
L_08A78FB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_08A78FD0;
    }
    goto L_08A78FC4;
L_08A78FC4:
    ctx.gpr[31] = (0x08A78FCCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A78FCCu) goto L_08A78FCC;
    return;
L_08A78FCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A78FD0;
L_08A78FD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[31] = (0x08A78FDCu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 476u, 0x0880E2F8u>(ctx, &aot_mem) && ctx.pc == 0x08A78FDCu) goto L_08A78FDC;
    return;
L_08A78FDC:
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
L_08A78FF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7903Cu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A7903Cu) goto L_08A7903C;
    return;
L_08A7903C:
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[12])) && ctx.fpr[20] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A79074;
      }
      goto L_08A7905C;
    }
L_08A7905C:
    ctx.gpr[4] = (50042u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A79084;
      }
      goto L_08A79074;
    }
L_08A79074:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08A79080u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08A79080u) goto L_08A79080;
    return;
L_08A79080:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A79084;
L_08A79084:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A79090u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 418u, 0x0886271Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79090u) goto L_08A79090;
    return;
L_08A79090:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A790A8;
      }
      goto L_08A7909C;
    }
L_08A7909C:
    ctx.gpr[31] = (0x08A790A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A790A4u) goto L_08A790A4;
    return;
L_08A790A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A790A8;
L_08A790A8:
    ctx.gpr[31] = (0x08A790B0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 495u, 0x0880E450u>(ctx, &aot_mem) && ctx.pc == 0x08A790B0u) goto L_08A790B0;
    return;
L_08A790B0:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
      if (branch_taken) {
          goto L_08A790D0;
      }
      goto L_08A790BC;
    }
L_08A790BC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A790D0;
      }
      goto L_08A790C4;
    }
L_08A790C4:
    ctx.gpr[31] = (0x08A790CCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A790CCu) goto L_08A790CC;
    return;
L_08A790CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A790D0;
L_08A790D0:
    if (ctx.gpr[4] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
        goto L_08A790E8;
    }
    goto L_08A790D8;
L_08A790D8:
    ctx.gpr[31] = (0x08A790E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A790E0u) goto L_08A790E0;
    return;
L_08A790E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_08A790E8;
L_08A790E8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[31] = (0x08A79104u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 447u, 0x0880E03Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79104u) goto L_08A79104;
    return;
L_08A79104:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A79118u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08A79118u) goto L_08A79118;
    return;
L_08A79118:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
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
L_08A79148:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A79170u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79170u) goto L_08A79170;
    return;
L_08A79170:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_08A79188;
    }
    goto L_08A7917C;
L_08A7917C:
    ctx.gpr[31] = (0x08A79184u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79184u) goto L_08A79184;
    return;
L_08A79184:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79188;
L_08A79188:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[31] = (0x08A79194u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 483u, 0x0880E374u>(ctx, &aot_mem) && ctx.pc == 0x08A79194u) goto L_08A79194;
    return;
L_08A79194:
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
L_08A791AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A791E0u);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A791E0u) goto L_08A791E0;
    return;
L_08A791E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08A791ECu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x08A791ECu) goto L_08A791EC;
    return;
L_08A791EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A791F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 418u, 0x0886271Cu>(ctx, &aot_mem) && ctx.pc == 0x08A791F8u) goto L_08A791F8;
    return;
L_08A791F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79210;
      }
      goto L_08A79204;
    }
L_08A79204:
    ctx.gpr[31] = (0x08A7920Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A7920Cu) goto L_08A7920C;
    return;
L_08A7920C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79210;
L_08A79210:
    ctx.gpr[31] = (0x08A79218u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 495u, 0x0880E450u>(ctx, &aot_mem) && ctx.pc == 0x08A79218u) goto L_08A79218;
    return;
L_08A79218:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
      if (branch_taken) {
          goto L_08A79238;
      }
      goto L_08A79224;
    }
L_08A79224:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A79238;
      }
      goto L_08A7922C;
    }
L_08A7922C:
    ctx.gpr[31] = (0x08A79234u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79234u) goto L_08A79234;
    return;
L_08A79234:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79238;
L_08A79238:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
        goto L_08A79250;
    }
    goto L_08A79240;
L_08A79240:
    ctx.gpr[31] = (0x08A79248u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79248u) goto L_08A79248;
    return;
L_08A79248:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    goto L_08A79250;
L_08A79250:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08A79260u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 438u, 0x0880DF30u>(ctx, &aot_mem) && ctx.pc == 0x08A79260u) goto L_08A79260;
    return;
L_08A79260:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79278;
      }
      goto L_08A7926C;
    }
L_08A7926C:
    ctx.gpr[31] = (0x08A79274u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79274u) goto L_08A79274;
    return;
L_08A79274:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79278;
L_08A79278:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A79284u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 483u, 0x0880E374u>(ctx, &aot_mem) && ctx.pc == 0x08A79284u) goto L_08A79284;
    return;
L_08A79284:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A79298u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08A79298u) goto L_08A79298;
    return;
L_08A79298:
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
L_08A792B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A792ECu);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A792ECu) goto L_08A792EC;
    return;
L_08A792EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08A792F8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08A792F8u) goto L_08A792F8;
    return;
L_08A792F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A79304u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 418u, 0x0886271Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79304u) goto L_08A79304;
    return;
L_08A79304:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A7931C;
      }
      goto L_08A79310;
    }
L_08A79310:
    ctx.gpr[31] = (0x08A79318u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79318u) goto L_08A79318;
    return;
L_08A79318:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A7931C;
L_08A7931C:
    ctx.gpr[31] = (0x08A79324u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 495u, 0x0880E450u>(ctx, &aot_mem) && ctx.pc == 0x08A79324u) goto L_08A79324;
    return;
L_08A79324:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
      if (branch_taken) {
          goto L_08A79344;
      }
      goto L_08A79330;
    }
L_08A79330:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A79344;
      }
      goto L_08A79338;
    }
L_08A79338:
    ctx.gpr[31] = (0x08A79340u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79340u) goto L_08A79340;
    return;
L_08A79340:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79344;
L_08A79344:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
        goto L_08A7935C;
    }
    goto L_08A7934C;
L_08A7934C:
    ctx.gpr[31] = (0x08A79354u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79354u) goto L_08A79354;
    return;
L_08A79354:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    goto L_08A7935C;
L_08A7935C:
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08A7936Cu);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 438u, 0x0880DF30u>(ctx, &aot_mem) && ctx.pc == 0x08A7936Cu) goto L_08A7936C;
    return;
L_08A7936C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79384;
      }
      goto L_08A79378;
    }
L_08A79378:
    ctx.gpr[31] = (0x08A79380u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79380u) goto L_08A79380;
    return;
L_08A79380:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79384;
L_08A79384:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A79390u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 483u, 0x0880E374u>(ctx, &aot_mem) && ctx.pc == 0x08A79390u) goto L_08A79390;
    return;
L_08A79390:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A793A4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08A793A4u) goto L_08A793A4;
    return;
L_08A793A4:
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
L_08A793C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A793F8u);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A793F8u) goto L_08A793F8;
    return;
L_08A793F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    ctx.gpr[31] = (0x08A79404u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 489u, 0x08B66108u>(ctx, &aot_mem) && ctx.pc == 0x08A79404u) goto L_08A79404;
    return;
L_08A79404:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A79410u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 418u, 0x0886271Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79410u) goto L_08A79410;
    return;
L_08A79410:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79428;
      }
      goto L_08A7941C;
    }
L_08A7941C:
    ctx.gpr[31] = (0x08A79424u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79424u) goto L_08A79424;
    return;
L_08A79424:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79428;
L_08A79428:
    ctx.gpr[31] = (0x08A79430u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 495u, 0x0880E450u>(ctx, &aot_mem) && ctx.pc == 0x08A79430u) goto L_08A79430;
    return;
L_08A79430:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
      if (branch_taken) {
          goto L_08A79450;
      }
      goto L_08A7943C;
    }
L_08A7943C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A79450;
      }
      goto L_08A79444;
    }
L_08A79444:
    ctx.gpr[31] = (0x08A7944Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A7944Cu) goto L_08A7944C;
    return;
L_08A7944C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79450;
L_08A79450:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
        goto L_08A79468;
    }
    goto L_08A79458;
L_08A79458:
    ctx.gpr[31] = (0x08A79460u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79460u) goto L_08A79460;
    return;
L_08A79460:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    goto L_08A79468;
L_08A79468:
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08A79478u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 438u, 0x0880DF30u>(ctx, &aot_mem) && ctx.pc == 0x08A79478u) goto L_08A79478;
    return;
L_08A79478:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79490;
      }
      goto L_08A79484;
    }
L_08A79484:
    ctx.gpr[31] = (0x08A7948Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A7948Cu) goto L_08A7948C;
    return;
L_08A7948C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79490;
L_08A79490:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A7949Cu);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 483u, 0x0880E374u>(ctx, &aot_mem) && ctx.pc == 0x08A7949Cu) goto L_08A7949C;
    return;
L_08A7949C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A794B0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08A794B0u) goto L_08A794B0;
    return;
L_08A794B0:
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
L_08A794D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[18] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A79514u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79514u) goto L_08A79514;
    return;
L_08A79514:
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[12])) && ctx.fpr[20] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A7954C;
      }
      goto L_08A79534;
    }
L_08A79534:
    ctx.gpr[4] = (50042u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7955C;
      }
      goto L_08A7954C;
    }
L_08A7954C:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08A79558u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08A79558u) goto L_08A79558;
    return;
L_08A79558:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A7955C;
L_08A7955C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A79568u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 418u, 0x0886271Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79568u) goto L_08A79568;
    return;
L_08A79568:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79580;
      }
      goto L_08A79574;
    }
L_08A79574:
    ctx.gpr[31] = (0x08A7957Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A7957Cu) goto L_08A7957C;
    return;
L_08A7957C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79580;
L_08A79580:
    ctx.gpr[31] = (0x08A79588u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 495u, 0x0880E450u>(ctx, &aot_mem) && ctx.pc == 0x08A79588u) goto L_08A79588;
    return;
L_08A79588:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
      if (branch_taken) {
          goto L_08A795A8;
      }
      goto L_08A79594;
    }
L_08A79594:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A795A8;
      }
      goto L_08A7959C;
    }
L_08A7959C:
    ctx.gpr[31] = (0x08A795A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A795A4u) goto L_08A795A4;
    return;
L_08A795A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A795A8;
L_08A795A8:
    if (ctx.gpr[4] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
        goto L_08A795C0;
    }
    goto L_08A795B0;
L_08A795B0:
    ctx.gpr[31] = (0x08A795B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A795B8u) goto L_08A795B8;
    return;
L_08A795B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_08A795C0;
L_08A795C0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (0u | 5u);
    ctx.gpr[31] = (0x08A795DCu);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 447u, 0x0880E03Cu>(ctx, &aot_mem) && ctx.pc == 0x08A795DCu) goto L_08A795DC;
    return;
L_08A795DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A795F4;
      }
      goto L_08A795E8;
    }
L_08A795E8:
    ctx.gpr[31] = (0x08A795F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A795F0u) goto L_08A795F0;
    return;
L_08A795F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A795F4;
L_08A795F4:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A79600u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 483u, 0x0880E374u>(ctx, &aot_mem) && ctx.pc == 0x08A79600u) goto L_08A79600;
    return;
L_08A79600:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A79614u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08A79614u) goto L_08A79614;
    return;
L_08A79614:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A79640:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A79668u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79668u) goto L_08A79668;
    return;
L_08A79668:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_08A79680;
    }
    goto L_08A79674;
L_08A79674:
    ctx.gpr[31] = (0x08A7967Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A7967Cu) goto L_08A7967C;
    return;
L_08A7967C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79680;
L_08A79680:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[31] = (0x08A7968Cu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 490u, 0x0880E3DCu>(ctx, &aot_mem) && ctx.pc == 0x08A7968Cu) goto L_08A7968C;
    return;
L_08A7968C:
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
L_08A796A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A796ECu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A796ECu) goto L_08A796EC;
    return;
L_08A796EC:
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[12])) && ctx.fpr[20] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A79724;
      }
      goto L_08A7970C;
    }
L_08A7970C:
    ctx.gpr[4] = (50042u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A79734;
      }
      goto L_08A79724;
    }
L_08A79724:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08A79730u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08A79730u) goto L_08A79730;
    return;
L_08A79730:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A79734;
L_08A79734:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A79740u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 418u, 0x0886271Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79740u) goto L_08A79740;
    return;
L_08A79740:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79758;
      }
      goto L_08A7974C;
    }
L_08A7974C:
    ctx.gpr[31] = (0x08A79754u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79754u) goto L_08A79754;
    return;
L_08A79754:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79758;
L_08A79758:
    ctx.gpr[31] = (0x08A79760u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 495u, 0x0880E450u>(ctx, &aot_mem) && ctx.pc == 0x08A79760u) goto L_08A79760;
    return;
L_08A79760:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
      if (branch_taken) {
          goto L_08A79780;
      }
      goto L_08A7976C;
    }
L_08A7976C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A79780;
      }
      goto L_08A79774;
    }
L_08A79774:
    ctx.gpr[31] = (0x08A7977Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A7977Cu) goto L_08A7977C;
    return;
L_08A7977C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79780;
L_08A79780:
    if (ctx.gpr[4] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
        goto L_08A79798;
    }
    goto L_08A79788;
L_08A79788:
    ctx.gpr[31] = (0x08A79790u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79790u) goto L_08A79790;
    return;
L_08A79790:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_08A79798;
L_08A79798:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[31] = (0x08A797B4u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 447u, 0x0880E03Cu>(ctx, &aot_mem) && ctx.pc == 0x08A797B4u) goto L_08A797B4;
    return;
L_08A797B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A797CC;
      }
      goto L_08A797C0;
    }
L_08A797C0:
    ctx.gpr[31] = (0x08A797C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A797C8u) goto L_08A797C8;
    return;
L_08A797C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A797CC;
L_08A797CC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08A797D8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 466u, 0x0880E240u>(ctx, &aot_mem) && ctx.pc == 0x08A797D8u) goto L_08A797D8;
    return;
L_08A797D8:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(30664), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A797ECu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08A797ECu) goto L_08A797EC;
    return;
L_08A797EC:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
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
L_08A7981C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A79864u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79864u) goto L_08A79864;
    return;
L_08A79864:
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[12])) && ctx.fpr[20] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A7989C;
      }
      goto L_08A79884;
    }
L_08A79884:
    ctx.gpr[4] = (50042u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A798AC;
      }
      goto L_08A7989C;
    }
L_08A7989C:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08A798A8u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08A798A8u) goto L_08A798A8;
    return;
L_08A798A8:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A798AC;
L_08A798AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A798B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 418u, 0x0886271Cu>(ctx, &aot_mem) && ctx.pc == 0x08A798B8u) goto L_08A798B8;
    return;
L_08A798B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A798D0;
      }
      goto L_08A798C4;
    }
L_08A798C4:
    ctx.gpr[31] = (0x08A798CCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A798CCu) goto L_08A798CC;
    return;
L_08A798CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A798D0;
L_08A798D0:
    ctx.gpr[31] = (0x08A798D8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 495u, 0x0880E450u>(ctx, &aot_mem) && ctx.pc == 0x08A798D8u) goto L_08A798D8;
    return;
L_08A798D8:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
      if (branch_taken) {
          goto L_08A798F8;
      }
      goto L_08A798E4;
    }
L_08A798E4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A798F8;
      }
      goto L_08A798EC;
    }
L_08A798EC:
    ctx.gpr[31] = (0x08A798F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A798F4u) goto L_08A798F4;
    return;
L_08A798F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A798F8;
L_08A798F8:
    if (ctx.gpr[4] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
        goto L_08A79910;
    }
    goto L_08A79900;
L_08A79900:
    ctx.gpr[31] = (0x08A79908u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79908u) goto L_08A79908;
    return;
L_08A79908:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_08A79910;
L_08A79910:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (0u | 5u);
    ctx.gpr[31] = (0x08A7992Cu);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 447u, 0x0880E03Cu>(ctx, &aot_mem) && ctx.pc == 0x08A7992Cu) goto L_08A7992C;
    return;
L_08A7992C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79944;
      }
      goto L_08A79938;
    }
L_08A79938:
    ctx.gpr[31] = (0x08A79940u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79940u) goto L_08A79940;
    return;
L_08A79940:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79944;
L_08A79944:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08A79950u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 466u, 0x0880E240u>(ctx, &aot_mem) && ctx.pc == 0x08A79950u) goto L_08A79950;
    return;
L_08A79950:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(30664), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A79964u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08A79964u) goto L_08A79964;
    return;
L_08A79964:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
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
L_08A79994:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A799DCu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A799DCu) goto L_08A799DC;
    return;
L_08A799DC:
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[12])) && ctx.fpr[20] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A79A14;
      }
      goto L_08A799FC;
    }
L_08A799FC:
    ctx.gpr[4] = (50042u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A79A24;
      }
      goto L_08A79A14;
    }
L_08A79A14:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08A79A20u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08A79A20u) goto L_08A79A20;
    return;
L_08A79A20:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A79A24;
L_08A79A24:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A79A30u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 418u, 0x0886271Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79A30u) goto L_08A79A30;
    return;
L_08A79A30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79A48;
      }
      goto L_08A79A3C;
    }
L_08A79A3C:
    ctx.gpr[31] = (0x08A79A44u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79A44u) goto L_08A79A44;
    return;
L_08A79A44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79A48;
L_08A79A48:
    ctx.gpr[31] = (0x08A79A50u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 495u, 0x0880E450u>(ctx, &aot_mem) && ctx.pc == 0x08A79A50u) goto L_08A79A50;
    return;
L_08A79A50:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
      if (branch_taken) {
          goto L_08A79A70;
      }
      goto L_08A79A5C;
    }
L_08A79A5C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A79A70;
      }
      goto L_08A79A64;
    }
L_08A79A64:
    ctx.gpr[31] = (0x08A79A6Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79A6Cu) goto L_08A79A6C;
    return;
L_08A79A6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79A70;
L_08A79A70:
    if (ctx.gpr[4] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
        goto L_08A79A88;
    }
    goto L_08A79A78;
L_08A79A78:
    ctx.gpr[31] = (0x08A79A80u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79A80u) goto L_08A79A80;
    return;
L_08A79A80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_08A79A88;
L_08A79A88:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (0u | 5u);
    ctx.gpr[31] = (0x08A79AA4u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 456u, 0x0880E158u>(ctx, &aot_mem) && ctx.pc == 0x08A79AA4u) goto L_08A79AA4;
    return;
L_08A79AA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79ABC;
      }
      goto L_08A79AB0;
    }
L_08A79AB0:
    ctx.gpr[31] = (0x08A79AB8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79AB8u) goto L_08A79AB8;
    return;
L_08A79AB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79ABC;
L_08A79ABC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08A79AC8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 466u, 0x0880E240u>(ctx, &aot_mem) && ctx.pc == 0x08A79AC8u) goto L_08A79AC8;
    return;
L_08A79AC8:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(30664), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A79ADCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08A79ADCu) goto L_08A79ADC;
    return;
L_08A79ADC:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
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
L_08A79B0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A79B44u);
    ctx.gpr[7] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79B44u) goto L_08A79B44;
    return;
L_08A79B44:
    ctx.gpr[31] = (0x08A79B4Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0059_entry, 59u, 659u, 0x088F352Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79B4Cu) goto L_08A79B4C;
    return;
L_08A79B4C:
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] << 6u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(31984));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A79B6Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 418u, 0x0886271Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79B6Cu) goto L_08A79B6C;
    return;
L_08A79B6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79B84;
      }
      goto L_08A79B78;
    }
L_08A79B78:
    ctx.gpr[31] = (0x08A79B80u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79B80u) goto L_08A79B80;
    return;
L_08A79B80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79B84;
L_08A79B84:
    ctx.gpr[31] = (0x08A79B8Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 495u, 0x0880E450u>(ctx, &aot_mem) && ctx.pc == 0x08A79B8Cu) goto L_08A79B8C;
    return;
L_08A79B8C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A79BAC;
      }
      goto L_08A79B98;
    }
L_08A79B98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A79BAC;
      }
      goto L_08A79BA4;
    }
L_08A79BA4:
    ctx.gpr[31] = (0x08A79BACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79BACu) goto L_08A79BAC;
    return;
L_08A79BAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    ctx.gpr[31] = (0x08A79BB8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 680u, 0x08B66DF0u>(ctx, &aot_mem) && ctx.pc == 0x08A79BB8u) goto L_08A79BB8;
    return;
L_08A79BB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79BD0;
      }
      goto L_08A79BC4;
    }
L_08A79BC4:
    ctx.gpr[31] = (0x08A79BCCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79BCCu) goto L_08A79BCC;
    return;
L_08A79BCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79BD0;
L_08A79BD0:
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x08A79BE4u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 438u, 0x0880DF30u>(ctx, &aot_mem) && ctx.pc == 0x08A79BE4u) goto L_08A79BE4;
    return;
L_08A79BE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79BFC;
      }
      goto L_08A79BF0;
    }
L_08A79BF0:
    ctx.gpr[31] = (0x08A79BF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79BF8u) goto L_08A79BF8;
    return;
L_08A79BF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79BFC;
L_08A79BFC:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A79C08u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 483u, 0x0880E374u>(ctx, &aot_mem) && ctx.pc == 0x08A79C08u) goto L_08A79C08;
    return;
L_08A79C08:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(30664), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A79C1Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08A79C1Cu) goto L_08A79C1C;
    return;
L_08A79C1C:
    ctx.gpr[2] = (0u | 0u);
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
L_08A79C40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A79C88u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79C88u) goto L_08A79C88;
    return;
L_08A79C88:
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[12])) && ctx.fpr[20] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A79CC0;
      }
      goto L_08A79CA8;
    }
L_08A79CA8:
    ctx.gpr[4] = (50042u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A79CD0;
      }
      goto L_08A79CC0;
    }
L_08A79CC0:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08A79CCCu);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x08A79CCCu) goto L_08A79CCC;
    return;
L_08A79CCC:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08A79CD0;
L_08A79CD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08A79CDCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 418u, 0x0886271Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79CDCu) goto L_08A79CDC;
    return;
L_08A79CDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79CF4;
      }
      goto L_08A79CE8;
    }
L_08A79CE8:
    ctx.gpr[31] = (0x08A79CF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79CF0u) goto L_08A79CF0;
    return;
L_08A79CF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79CF4;
L_08A79CF4:
    ctx.gpr[31] = (0x08A79CFCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 495u, 0x0880E450u>(ctx, &aot_mem) && ctx.pc == 0x08A79CFCu) goto L_08A79CFC;
    return;
L_08A79CFC:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
      if (branch_taken) {
          goto L_08A79D1C;
      }
      goto L_08A79D08;
    }
L_08A79D08:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A79D1C;
      }
      goto L_08A79D10;
    }
L_08A79D10:
    ctx.gpr[31] = (0x08A79D18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79D18u) goto L_08A79D18;
    return;
L_08A79D18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79D1C;
L_08A79D1C:
    if (ctx.gpr[4] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
        goto L_08A79D34;
    }
    goto L_08A79D24;
L_08A79D24:
    ctx.gpr[31] = (0x08A79D2Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79D2Cu) goto L_08A79D2C;
    return;
L_08A79D2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_08A79D34;
L_08A79D34:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[31] = (0x08A79D50u);
    ctx.gpr[8] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 456u, 0x0880E158u>(ctx, &aot_mem) && ctx.pc == 0x08A79D50u) goto L_08A79D50;
    return;
L_08A79D50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A79D68;
      }
      goto L_08A79D5C;
    }
L_08A79D5C:
    ctx.gpr[31] = (0x08A79D64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79D64u) goto L_08A79D64;
    return;
L_08A79D64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08A79D68;
L_08A79D68:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08A79D74u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 466u, 0x0880E240u>(ctx, &aot_mem) && ctx.pc == 0x08A79D74u) goto L_08A79D74;
    return;
L_08A79D74:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(30664), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A79D88u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08A79D88u) goto L_08A79D88;
    return;
L_08A79D88:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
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
L_08A79DB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A79DD4;
      }
      goto L_08A79DCC;
    }
L_08A79DCC:
    ctx.gpr[31] = (0x08A79DD4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79DD4u) goto L_08A79DD4;
    return;
L_08A79DD4:
    ctx.gpr[31] = (0x08A79DDCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 418u, 0x0880DCB8u>(ctx, &aot_mem) && ctx.pc == 0x08A79DDCu) goto L_08A79DDC;
    return;
L_08A79DDC:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A79DEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A79E10u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79E10u) goto L_08A79E10;
    return;
L_08A79E10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
      if (branch_taken) {
          goto L_08A79E24;
      }
      goto L_08A79E1C;
    }
L_08A79E1C:
    ctx.gpr[31] = (0x08A79E24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08A79E24u) goto L_08A79E24;
    return;
L_08A79E24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[31] = (0x08A79E30u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 576u, 0x0880EB5Cu>(ctx, &aot_mem) && ctx.pc == 0x08A79E30u) goto L_08A79E30;
    return;
L_08A79E30:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A79E48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(472)));
    ctx.gpr[6] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A79E9C;
      }
      goto L_08A79E68;
    }
L_08A79E68:
    ctx.gpr[31] = (0x08A79E70u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08A79E70u) goto L_08A79E70;
    return;
L_08A79E70:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A79E94;
      }
      goto L_08A79E78;
    }
L_08A79E78:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A79E94;
      }
      goto L_08A79E84;
    }
L_08A79E84:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(619))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A79EA4;
      }
      goto L_08A79E94;
    }
L_08A79E94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A79EA8;
      }
      goto L_08A79E9C;
    }
L_08A79E9C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A79EA8;
      }
      goto L_08A79EA4;
    }
L_08A79EA4:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A79EA8;
L_08A79EA8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A79EB8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[0] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    ctx.fpr[0] = ctx.fpr[0] / ctx.fpr[14];
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A79EDC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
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
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[7]);
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A79F40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (0u | 40u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A79F58u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8800));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 557u, 0x08B6E918u>(ctx, &aot_mem) && ctx.pc == 0x08A79F58u) goto L_08A79F58;
    return;
L_08A79F58:
    ctx.gpr[31] = (0x08A79F60u);
    // nop
    goto L_08A79F6C;
L_08A79F60:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A79F6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15968)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-5496), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[10] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[11] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08A7A03C;
      }
      goto L_08A79F98;
    }
L_08A79F98:
    ctx.gpr[9] = (ctx.gpr[10] << 5u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (ctx.gpr[9] + ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[5]);
    goto L_08A79FAC;
L_08A79FAC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[10]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A79FC4;
      }
      goto L_08A79FB4;
    }
L_08A79FB4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08A79FCC;
    }
    goto L_08A79FC4;
L_08A79FC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08A79FEC;
      }
      goto L_08A79FCC;
    }
L_08A79FCC:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[10]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 128u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08A79FE8;
    }
    goto L_08A79FE0;
L_08A79FE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08A79FEC;
      }
      goto L_08A79FE8;
    }
L_08A79FE8:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[9]);
    goto L_08A79FEC;
L_08A79FEC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A024;
      }
      goto L_08A79FF4;
    }
L_08A79FF4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08A7A010;
      }
      goto L_08A7A004;
    }
L_08A7A004:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08A7A010;
L_08A7A010:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(17)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A024;
      }
      goto L_08A7A01C;
    }
L_08A7A01C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-5496), ctx.gpr[4]);
    goto L_08A7A024;
L_08A7A024:
    ctx.gpr[5] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (ctx.gpr[11] + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (ctx.gpr[10] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-96));
      if (branch_taken) {
          goto L_08A79FAC;
      }
      goto L_08A7A038;
    }
L_08A7A038:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    goto L_08A7A03C;
L_08A7A03C:
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08A7A048u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08A7A048u) goto L_08A7A048;
    return;
L_08A7A048:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-5500), ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A7A104;
      }
      goto L_08A7A058;
    }
L_08A7A058:
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[10] = (0u | 0u);
    goto L_08A7A068;
L_08A7A068:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A7A080;
      }
      goto L_08A7A070;
    }
L_08A7A070:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08A7A088;
    }
    goto L_08A7A080;
L_08A7A080:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08A7A0A8;
      }
      goto L_08A7A088;
    }
L_08A7A088:
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] & 128u);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08A7A0A4;
    }
    goto L_08A7A09C;
L_08A7A09C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08A7A0A8;
      }
      goto L_08A7A0A4;
    }
L_08A7A0A4:
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    goto L_08A7A0A8;
L_08A7A0A8:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A0F0;
      }
      goto L_08A7A0B0;
    }
L_08A7A0B0:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[11]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] == 0u;
    ctx.gpr[9] = (0u | 0u);
      if (branch_taken) {
          goto L_08A7A0D4;
      }
      goto L_08A7A0C4;
    }
L_08A7A0C4:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[8] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    goto L_08A7A0D4;
L_08A7A0D4:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(17)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A0F0;
      }
      goto L_08A7A0E0;
    }
L_08A7A0E0:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5500)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    goto L_08A7A0F0;
L_08A7A0F0:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-96));
      if (branch_taken) {
          goto L_08A7A068;
      }
      goto L_08A7A104;
    }
L_08A7A104:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7A118:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10096), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10104), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10108), 0u);
    ctx.gpr[4] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10100), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7A13Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8800));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 563u, 0x08B6E9B8u>(ctx, &aot_mem) && ctx.pc == 0x08A7A13Cu) goto L_08A7A13C;
    return;
L_08A7A13C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7A148:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7A158u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 491u, 0x08B122ECu>(ctx, &aot_mem) && ctx.pc == 0x08A7A158u) goto L_08A7A158;
    return;
L_08A7A158:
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
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(10080));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(10074), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(10072), static_cast<std::uint16_t>(0u));
    ctx.gpr[31] = (0x08A7A180u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 404u, 0x08A7E60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A7A180u) goto L_08A7A180;
    return;
L_08A7A180:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7A18C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2238u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(18400));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10096)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (2279u << 16u);
      if (branch_taken) {
          goto L_08A7A1F8;
      }
      goto L_08A7A1C4;
    }
L_08A7A1C4:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(28288));
    goto L_08A7A1C8;
L_08A7A1C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(120));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08A7A1E4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A7A1E4u) goto L_08A7A1E4;
    return;
L_08A7A1E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10096)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A7A1C8;
      }
      goto L_08A7A1F8;
    }
L_08A7A1F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10104)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (2280u << 16u);
      if (branch_taken) {
          goto L_08A7A240;
      }
      goto L_08A7A20C;
    }
L_08A7A20C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-28608));
    goto L_08A7A210;
L_08A7A210:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(120));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08A7A22Cu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A7A22Cu) goto L_08A7A22C;
    return;
L_08A7A22C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10104)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A7A210;
      }
      goto L_08A7A240;
    }
L_08A7A240:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10100)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (2280u << 16u);
      if (branch_taken) {
          goto L_08A7A288;
      }
      goto L_08A7A254;
    }
L_08A7A254:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-29248));
    goto L_08A7A258;
L_08A7A258:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(120));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08A7A274u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A7A274u) goto L_08A7A274;
    return;
L_08A7A274:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10100)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A7A258;
      }
      goto L_08A7A288;
    }
L_08A7A288:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08A7A2BC;
      }
      goto L_08A7A294;
    }
L_08A7A294:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08A7A298;
L_08A7A298:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(120));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08A7A2B0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A7A2B0u) goto L_08A7A2B0;
    return;
L_08A7A2B0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    if (ctx.gpr[17] != ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
        goto L_08A7A298;
    }
    goto L_08A7A2BC;
L_08A7A2BC:
    ctx.gpr[31] = (0x08A7A2C4u);
    // nop
    goto L_08A7A2F0;
L_08A7A2C4:
    ctx.gpr[31] = (0x08A7A2CCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 350u, 0x089EE624u>(ctx, &aot_mem) && ctx.pc == 0x08A7A2CCu) goto L_08A7A2CC;
    return;
L_08A7A2CC:
    ctx.gpr[31] = (0x08A7A2D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 305u, 0x08A9A528u>(ctx, &aot_mem) && ctx.pc == 0x08A7A2D4u) goto L_08A7A2D4;
    return;
L_08A7A2D4:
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
L_08A7A2F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7A314u);
    ctx.gpr[19] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A7A314u) goto L_08A7A314;
    return;
L_08A7A314:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A348;
      }
      goto L_08A7A31C;
    }
L_08A7A31C:
    ctx.gpr[31] = (0x08A7A324u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08A7A324u) goto L_08A7A324;
    return;
L_08A7A324:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (49736u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7A348;
      }
      goto L_08A7A344;
    }
L_08A7A344:
    ctx.gpr[19] = (0u | 0u);
    goto L_08A7A348;
L_08A7A348:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5496)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (49736u << 16u);
      if (branch_taken) {
          goto L_08A7A3E8;
      }
      goto L_08A7A35C;
    }
L_08A7A35C:
    ctx.gpr[17] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[16] = (8u << 16u);
    goto L_08A7A368;
L_08A7A368:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5500)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[16]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A3D8;
      }
      goto L_08A7A384;
    }
L_08A7A384:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08A7A3B0;
      }
      goto L_08A7A38C;
    }
L_08A7A38C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7A3B0;
      }
      goto L_08A7A3A0;
    }
L_08A7A3A0:
    ctx.gpr[31] = (0x08A7A3A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 219u, 0x08A3D014u>(ctx, &aot_mem) && ctx.pc == 0x08A7A3A8u) goto L_08A7A3A8;
    return;
L_08A7A3A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5496)));
      if (branch_taken) {
          goto L_08A7A3D8;
      }
      goto L_08A7A3B0;
    }
L_08A7A3B0:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08A7A3D8;
      }
      goto L_08A7A3B8;
    }
L_08A7A3B8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7A3D8;
      }
      goto L_08A7A3CC;
    }
L_08A7A3CC:
    ctx.gpr[31] = (0x08A7A3D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 219u, 0x08A3D014u>(ctx, &aot_mem) && ctx.pc == 0x08A7A3D4u) goto L_08A7A3D4;
    return;
L_08A7A3D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5496)));
    goto L_08A7A3D8;
L_08A7A3D8:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A7A368;
      }
      goto L_08A7A3E8;
    }
L_08A7A3E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A400;
      }
      goto L_08A7A3F4;
    }
L_08A7A3F4:
    ctx.gpr[31] = (0x08A7A3FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 457u, 0x08B65EECu>(ctx, &aot_mem) && ctx.pc == 0x08A7A3FCu) goto L_08A7A3FC;
    return;
L_08A7A3FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    goto L_08A7A400;
L_08A7A400:
    ctx.gpr[31] = (0x08A7A408u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0084_entry, 84u, 268u, 0x089552B8u>(ctx, &aot_mem) && ctx.pc == 0x08A7A408u) goto L_08A7A408;
    return;
L_08A7A408:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7A428:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[4] = (0u | 11u);
    ctx.gpr[31] = (0x08A7A444u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A7A444u) goto L_08A7A444;
    return;
L_08A7A444:
    ctx.gpr[31] = (0x08A7A44Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 665u, 0x088B7AD8u>(ctx, &aot_mem) && ctx.pc == 0x08A7A44Cu) goto L_08A7A44C;
    return;
L_08A7A44C:
    ctx.gpr[31] = (0x08A7A454u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 668u, 0x088B7B30u>(ctx, &aot_mem) && ctx.pc == 0x08A7A454u) goto L_08A7A454;
    return;
L_08A7A454:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10096)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (2279u << 16u);
      if (branch_taken) {
          goto L_08A7A4DC;
      }
      goto L_08A7A468;
    }
L_08A7A468:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(28288));
    goto L_08A7A46C;
L_08A7A46C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 2u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A4C8;
      }
      goto L_08A7A48C;
    }
L_08A7A48C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A7A4B0;
      }
      goto L_08A7A4A0;
    }
L_08A7A4A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08A7A4B0;
L_08A7A4B0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(58)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A4C8;
      }
      goto L_08A7A4C0;
    }
L_08A7A4C0:
    ctx.gpr[31] = (0x08A7A4C8u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    goto L_08A7A9CC;
L_08A7A4C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10096)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A7A46C;
      }
      goto L_08A7A4DC;
    }
L_08A7A4DC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7A4F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10096)));
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (2279u << 16u);
      if (branch_taken) {
          goto L_08A7A638;
      }
      goto L_08A7A524;
    }
L_08A7A524:
    ctx.gpr[17] = (0u | 255u);
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(10080));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(28288));
    ctx.gpr[18] = (2u << 16u);
    goto L_08A7A534;
L_08A7A534:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 2u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A588;
      }
      goto L_08A7A554;
    }
L_08A7A554:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A7A578;
      }
      goto L_08A7A568;
    }
L_08A7A568:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08A7A578;
L_08A7A578:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(58)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A624;
      }
      goto L_08A7A588;
    }
L_08A7A588:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A5BC;
      }
      goto L_08A7A5A4;
    }
L_08A7A5A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A618;
      }
      goto L_08A7A5BC;
    }
L_08A7A5BC:
    ctx.gpr[31] = (0x08A7A5C4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 206u, 0x08945644u>(ctx, &aot_mem) && ctx.pc == 0x08A7A5C4u) goto L_08A7A5C4;
    return;
L_08A7A5C4:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A7A618;
      }
      goto L_08A7A5CC;
    }
L_08A7A5CC:
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(48));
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
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08A7A5FCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 180u, 0x08945510u>(ctx, &aot_mem) && ctx.pc == 0x08A7A5FCu) goto L_08A7A5FC;
    return;
L_08A7A5FC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A610;
      }
      goto L_08A7A604;
    }
L_08A7A604:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A7A610u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A7A9F8;
L_08A7A610:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A624;
      }
      goto L_08A7A618;
    }
L_08A7A618:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A7A624u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A7A9F8;
L_08A7A624:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10096)));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A7A534;
      }
      goto L_08A7A638;
    }
L_08A7A638:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7A65C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (0u | 11u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7A670u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A7A670u) goto L_08A7A670;
    return;
L_08A7A670:
    ctx.gpr[31] = (0x08A7A678u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 665u, 0x088B7AD8u>(ctx, &aot_mem) && ctx.pc == 0x08A7A678u) goto L_08A7A678;
    return;
L_08A7A678:
    ctx.gpr[31] = (0x08A7A680u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 668u, 0x088B7B30u>(ctx, &aot_mem) && ctx.pc == 0x08A7A680u) goto L_08A7A680;
    return;
L_08A7A680:
    ctx.gpr[31] = (0x08A7A688u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 157u, 0x08945388u>(ctx, &aot_mem) && ctx.pc == 0x08A7A688u) goto L_08A7A688;
    return;
L_08A7A688:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7A694:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[21]);
    ctx.gpr[21] = (2234u << 16u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(8800));
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[6] = (5888u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30512)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-24632), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 11u);
    ctx.gpr[31] = (0x08A7A6FCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A7A6FCu) goto L_08A7A6FC;
    return;
L_08A7A6FC:
    ctx.gpr[31] = (0x08A7A704u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 350u, 0x089EE624u>(ctx, &aot_mem) && ctx.pc == 0x08A7A704u) goto L_08A7A704;
    return;
L_08A7A704:
    ctx.gpr[31] = (0x08A7A70Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 142u, 0x08945284u>(ctx, &aot_mem) && ctx.pc == 0x08A7A70Cu) goto L_08A7A70C;
    return;
L_08A7A70C:
    ctx.gpr[31] = (0x08A7A714u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 563u, 0x08B6E9B8u>(ctx, &aot_mem) && ctx.pc == 0x08A7A714u) goto L_08A7A714;
    return;
L_08A7A714:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10104)));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (2280u << 16u);
      if (branch_taken) {
          goto L_08A7A8C8;
      }
      goto L_08A7A728;
    }
L_08A7A728:
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[23] = (ctx.gpr[28] + static_cast<std::uint32_t>(10080));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-28608));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[30] = (1024u << 16u);
    goto L_08A7A744;
L_08A7A744:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 4u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08A7A840;
      }
      goto L_08A7A764;
    }
L_08A7A764:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    if (ctx.gpr[6] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
        goto L_08A7A788;
    }
    goto L_08A7A774;
L_08A7A774:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[7] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A7A824;
      }
      goto L_08A7A784;
    }
L_08A7A784:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    goto L_08A7A788;
L_08A7A788:
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 14u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A7A838;
      }
      goto L_08A7A7B4;
    }
L_08A7A7B4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A7A808;
      }
      goto L_08A7A7E4;
    }
L_08A7A7E4:
    ctx.gpr[31] = (0x08A7A7ECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 104u, 0x08A1C9ECu>(ctx, &aot_mem) && ctx.pc == 0x08A7A7ECu) goto L_08A7A7EC;
    return;
L_08A7A7EC:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A7A808;
      }
      goto L_08A7A7F8;
    }
L_08A7A7F8:
    ctx.gpr[31] = (0x08A7A800u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 104u, 0x08A1C9ECu>(ctx, &aot_mem) && ctx.pc == 0x08A7A800u) goto L_08A7A800;
    return;
L_08A7A800:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A838;
      }
      goto L_08A7A808;
    }
L_08A7A808:
    ctx.gpr[31] = (0x08A7A810u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 206u, 0x08945644u>(ctx, &aot_mem) && ctx.pc == 0x08A7A810u) goto L_08A7A810;
    return;
L_08A7A810:
    ctx.gpr[4] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A7A838;
      }
      goto L_08A7A81C;
    }
L_08A7A81C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08A7A838;
      }
      goto L_08A7A824;
    }
L_08A7A824:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A838;
      }
      goto L_08A7A834;
    }
L_08A7A834:
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    goto L_08A7A838;
L_08A7A838:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A870;
      }
      goto L_08A7A840;
    }
L_08A7A840:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A870;
      }
      goto L_08A7A85C;
    }
L_08A7A85C:
    ctx.gpr[31] = (0x08A7A864u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A79E48;
L_08A7A864:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A870;
      }
      goto L_08A7A86C;
    }
L_08A7A86C:
    ctx.gpr[18] = (0u | 1u);
    goto L_08A7A870;
L_08A7A870:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A8B0;
      }
      goto L_08A7A878;
    }
L_08A7A878:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    { const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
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
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A7A8B0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 567u, 0x08B6EA08u>(ctx, &aot_mem) && ctx.pc == 0x08A7A8B0u) goto L_08A7A8B0;
    return;
L_08A7A8B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10104)));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08A7A744;
      }
      goto L_08A7A8C8;
    }
L_08A7A8C8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08A7A8EC;
      }
      goto L_08A7A8D4;
    }
L_08A7A8D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A7A8E0u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A7A9F8;
L_08A7A8E0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08A7A8D4;
      }
      goto L_08A7A8EC;
    }
L_08A7A8EC:
    ctx.gpr[4] = (0u | 11u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A7A8FCu);
    ctx.gpr[16] = (2236u << 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A7A8FCu) goto L_08A7A8FC;
    return;
L_08A7A8FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (5888u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30512)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-24632), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7A94C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10112)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7A9C0;
      }
      goto L_08A7A960;
    }
L_08A7A960:
    ctx.gpr[4] = (0u | 11u);
    ctx.gpr[31] = (0x08A7A96Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A7A96Cu) goto L_08A7A96C;
    return;
L_08A7A96C:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08A7A978u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A7A978u) goto L_08A7A978;
    return;
L_08A7A978:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x08A7A984u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A7A984u) goto L_08A7A984;
    return;
L_08A7A984:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x08A7A990u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A7A990u) goto L_08A7A990;
    return;
L_08A7A990:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08A7A99Cu);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A7A99Cu) goto L_08A7A99C;
    return;
L_08A7A99C:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[31] = (0x08A7A9A8u);
    ctx.gpr[5] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A7A9A8u) goto L_08A7A9A8;
    return;
L_08A7A9A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10112)));
    ctx.gpr[31] = (0x08A7A9B4u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A7A9F8;
L_08A7A9B4:
    ctx.gpr[4] = (0u | 11u);
    ctx.gpr[31] = (0x08A7A9C0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A7A9C0u) goto L_08A7A9C0;
    return;
L_08A7A9C0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7A9CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(128));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08A7A9ECu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A7A9ECu) goto L_08A7A9EC;
    return;
L_08A7A9EC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7A9F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A7AAA8;
      }
      goto L_08A7AA24;
    }
L_08A7AA24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 10u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08A7AA64;
      }
      goto L_08A7AA40;
    }
L_08A7AA40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
      if (branch_taken) {
          goto L_08A7AA54;
      }
      goto L_08A7AA4C;
    }
L_08A7AA4C:
    ctx.gpr[31] = (0x08A7AA54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 383u, 0x08B65B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08A7AA54u) goto L_08A7AA54;
    return;
L_08A7AA54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(276)));
    if (ctx.gpr[18] != ctx.gpr[4]) {
    ctx.gpr[17] = (0u | 1u);
        goto L_08A7AA9C;
    }
    goto L_08A7AA64;
L_08A7AA64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 8u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08A7AAA0;
      }
      goto L_08A7AA80;
    }
L_08A7AA80:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(483))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08A7AAA0;
      }
      goto L_08A7AA98;
    }
L_08A7AA98:
    ctx.gpr[17] = (0u | 1u);
    goto L_08A7AA9C;
L_08A7AA9C:
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    goto L_08A7AAA0;
L_08A7AAA0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7AACC;
      }
      goto L_08A7AAA8;
    }
L_08A7AAA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
        goto L_08A7AB0C;
    }
    goto L_08A7AAC4;
L_08A7AAC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
      if (branch_taken) {
          goto L_08A7AAF0;
      }
      goto L_08A7AACC;
    }
L_08A7AACC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10108)));
    ctx.gpr[5] = (2280u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20608));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10108), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08A7ACBC;
      }
      goto L_08A7AAF0;
    }
L_08A7AAF0:
    ctx.gpr[5] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7AB18;
      }
      goto L_08A7AB08;
    }
L_08A7AB08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    goto L_08A7AB0C;
L_08A7AB0C:
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A7AB54;
      }
      goto L_08A7AB18;
    }
L_08A7AB18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(144));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A7AB30u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A7AB30u) goto L_08A7AB30;
    return;
L_08A7AB30:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[19] = (ctx.gpr[19] & 14u);
    ctx.gpr[4] = (ctx.gpr[19] ^ 14u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A7AB5C;
      }
      goto L_08A7AB4C;
    }
L_08A7AB4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7AB8C;
      }
      goto L_08A7AB54;
    }
L_08A7AB54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7ACBC;
      }
      goto L_08A7AB5C;
    }
L_08A7AB5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(108)));
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08A7AB74u);
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 668u, 0x08A7FE38u>(ctx, &aot_mem) && ctx.pc == 0x08A7AB74u) goto L_08A7AB74;
    return;
L_08A7AB74:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A7AB84u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A7AB84u) goto L_08A7AB84;
    return;
L_08A7AB84:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A7AB94;
      }
      goto L_08A7AB8C;
    }
L_08A7AB8C:
    ctx.gpr[19] = (ctx.gpr[19] ^ 4u);
    ctx.gpr[19] = (ctx.gpr[19] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    goto L_08A7AB94;
L_08A7AB94:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7ABAC;
      }
      goto L_08A7AB9C;
    }
L_08A7AB9C:
    ctx.gpr[31] = (0x08A7ABA4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 207u, 0x0894564Cu>(ctx, &aot_mem) && ctx.pc == 0x08A7ABA4u) goto L_08A7ABA4;
    return;
L_08A7ABA4:
    ctx.gpr[31] = (0x08A7ABACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 140u, 0x08945264u>(ctx, &aot_mem) && ctx.pc == 0x08A7ABACu) goto L_08A7ABAC;
    return;
L_08A7ABAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 4u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7AC78;
      }
      goto L_08A7ABC8;
    }
L_08A7ABC8:
    ctx.gpr[20] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(2228));
      if (branch_taken) {
          goto L_08A7AC00;
      }
      goto L_08A7ABD8;
    }
L_08A7ABD8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A7AC00;
      }
      goto L_08A7ABE8;
    }
L_08A7ABE8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(128));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08A7AC00u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A7AC00u) goto L_08A7AC00;
    return;
L_08A7AC00:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(565)));
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 55u);
      if (branch_taken) {
          goto L_08A7AC78;
      }
      goto L_08A7AC14;
    }
L_08A7AC14:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A7AC20u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08A7AC20u) goto L_08A7AC20;
    return;
L_08A7AC20:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08A7AC64;
      }
      goto L_08A7AC28;
    }
L_08A7AC28:
    ctx.gpr[31] = (0x08A7AC30u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08A7AC30u) goto L_08A7AC30;
    return;
L_08A7AC30:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A7AC64;
      }
      goto L_08A7AC40;
    }
L_08A7AC40:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A7AC4Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08A7AC4Cu) goto L_08A7AC4C;
    return;
L_08A7AC4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(128));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A7AC64u);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A7AC64u) goto L_08A7AC64;
    return;
L_08A7AC64:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(565)));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7AC14;
      }
      goto L_08A7AC78;
    }
L_08A7AC78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(128));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A7AC90u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A7AC90u) goto L_08A7AC90;
    return;
L_08A7AC90:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7ACA0;
      }
      goto L_08A7AC98;
    }
L_08A7AC98:
    ctx.gpr[31] = (0x08A7ACA0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 147u, 0x089452D0u>(ctx, &aot_mem) && ctx.pc == 0x08A7ACA0u) goto L_08A7ACA0;
    return;
L_08A7ACA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(152));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A7ACBCu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A7ACBCu) goto L_08A7ACBC;
    return;
L_08A7ACBC:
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
L_08A7ACE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[4] + static_cast<std::uint32_t>(30512));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (8448u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (59136u << 16u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (8704u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (8960u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (51200u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (57088u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(50));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (57344u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (57600u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (5888u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30512)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-24632), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 11u);
    ctx.gpr[31] = (0x08A7AE00u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A7AE00u) goto L_08A7AE00;
    return;
L_08A7AE00:
    ctx.gpr[31] = (0x08A7AE08u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 144u, 0x089452A4u>(ctx, &aot_mem) && ctx.pc == 0x08A7AE08u) goto L_08A7AE08;
    return;
L_08A7AE08:
    ctx.gpr[31] = (0x08A7AE10u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 142u, 0x08945284u>(ctx, &aot_mem) && ctx.pc == 0x08A7AE10u) goto L_08A7AE10;
    return;
L_08A7AE10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10104)));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(10080));
      if (branch_taken) {
          goto L_08A7B0A8;
      }
      goto L_08A7AE24;
    }
L_08A7AE24:
    ctx.gpr[22] = (2280u << 16u);
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[30] = (0u | 55u);
    ctx.gpr[23] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-28608));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[21] = (2u << 16u);
    goto L_08A7AE44;
L_08A7AE44:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08A7AE84;
      }
      goto L_08A7AE64;
    }
L_08A7AE64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08A7AE84;
      }
      goto L_08A7AE70;
    }
L_08A7AE70:
    ctx.gpr[31] = (0x08A7AE78u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 104u, 0x08A1C9ECu>(ctx, &aot_mem) && ctx.pc == 0x08A7AE78u) goto L_08A7AE78;
    return;
L_08A7AE78:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_08A7AE84;
      }
      goto L_08A7AE80;
    }
L_08A7AE80:
    ctx.gpr[17] = (0u | 1u);
    goto L_08A7AE84;
L_08A7AE84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
        goto L_08A7AEBC;
    }
    goto L_08A7AEA0;
L_08A7AEA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7AF38;
      }
      goto L_08A7AEB8;
    }
L_08A7AEB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    goto L_08A7AEBC;
L_08A7AEBC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08A7AF38;
      }
      goto L_08A7AEC4;
    }
L_08A7AEC4:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7AF38;
      }
      goto L_08A7AECC;
    }
L_08A7AECC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[21]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7AF14;
      }
      goto L_08A7AEE8;
    }
L_08A7AEE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (ctx.gpr[4] & 256u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7AF30;
      }
      goto L_08A7AF00;
    }
L_08A7AF00:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A7AF0Cu);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A7A9F8;
L_08A7AF0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7AF30;
      }
      goto L_08A7AF14;
    }
L_08A7AF14:
    ctx.gpr[31] = (0x08A7AF1Cu);
    // nop
    goto L_08A79E48;
L_08A7AF1C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7AF30;
      }
      goto L_08A7AF24;
    }
L_08A7AF24:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A7AF30u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A7A9F8;
L_08A7AF30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B094;
      }
      goto L_08A7AF38;
    }
L_08A7AF38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 4u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B044;
      }
      goto L_08A7AF54;
    }
L_08A7AF54:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    ctx.gpr[4] = (0u | 1u);
    if (ctx.gpr[5] == ctx.gpr[4]) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(80)));
        goto L_08A7AF78;
    }
    goto L_08A7AF64;
L_08A7AF64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A7B010;
      }
      goto L_08A7AF74;
    }
L_08A7AF74:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(80)));
    goto L_08A7AF78;
L_08A7AF78:
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 14u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A7B044;
      }
      goto L_08A7AFA4;
    }
L_08A7AFA4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A7AFF4;
      }
      goto L_08A7AFD4;
    }
L_08A7AFD4:
    ctx.gpr[31] = (0x08A7AFDCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 104u, 0x08A1C9ECu>(ctx, &aot_mem) && ctx.pc == 0x08A7AFDCu) goto L_08A7AFDC;
    return;
L_08A7AFDC:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_08A7AFF4;
      }
      goto L_08A7AFE4;
    }
L_08A7AFE4:
    ctx.gpr[31] = (0x08A7AFECu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 104u, 0x08A1C9ECu>(ctx, &aot_mem) && ctx.pc == 0x08A7AFECu) goto L_08A7AFEC;
    return;
L_08A7AFEC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B044;
      }
      goto L_08A7AFF4;
    }
L_08A7AFF4:
    ctx.gpr[31] = (0x08A7AFFCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 206u, 0x08945644u>(ctx, &aot_mem) && ctx.pc == 0x08A7AFFCu) goto L_08A7AFFC;
    return;
L_08A7AFFC:
    ctx.gpr[4] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A7B044;
      }
      goto L_08A7B008;
    }
L_08A7B008:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 1u);
      if (branch_taken) {
          goto L_08A7B044;
      }
      goto L_08A7B010;
    }
L_08A7B010:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 4u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B044;
      }
      goto L_08A7B02C;
    }
L_08A7B02C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(236)));
    ctx.gpr[6] = (1024u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B044;
      }
      goto L_08A7B040;
    }
L_08A7B040:
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    goto L_08A7B044;
L_08A7B044:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B094;
      }
      goto L_08A7B04C;
    }
L_08A7B04C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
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
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08A7B080u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 180u, 0x08945510u>(ctx, &aot_mem) && ctx.pc == 0x08A7B080u) goto L_08A7B080;
    return;
L_08A7B080:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B094;
      }
      goto L_08A7B088;
    }
L_08A7B088:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A7B094u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A7A9F8;
L_08A7B094:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10104)));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A7AE44;
      }
      goto L_08A7B0A8;
    }
L_08A7B0A8:
    ctx.gpr[31] = (0x08A7B0B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 157u, 0x08945388u>(ctx, &aot_mem) && ctx.pc == 0x08A7B0B0u) goto L_08A7B0B0;
    return;
L_08A7B0B0:
    ctx.gpr[31] = (0x08A7B0B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 410u, 0x089FDB78u>(ctx, &aot_mem) && ctx.pc == 0x08A7B0B8u) goto L_08A7B0B8;
    return;
L_08A7B0B8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17680), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5888)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5888)));
        goto L_08A7B0D4;
    }
    goto L_08A7B0C8;
L_08A7B0C8:
    ctx.gpr[31] = (0x08A7B0D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 443u, 0x08B65E34u>(ctx, &aot_mem) && ctx.pc == 0x08A7B0D0u) goto L_08A7B0D0;
    return;
L_08A7B0D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5888)));
    goto L_08A7B0D4;
L_08A7B0D4:
    ctx.gpr[31] = (0x08A7B0DCu);
    ctx.gpr[16] = (2236u << 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 199u, 0x08805630u>(ctx, &aot_mem) && ctx.pc == 0x08A7B0DCu) goto L_08A7B0DC;
    return;
L_08A7B0DC:
    ctx.gpr[4] = (0u | 11u);
    ctx.gpr[31] = (0x08A7B0E8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A7B0E8u) goto L_08A7B0E8;
    return;
L_08A7B0E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (5888u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30512)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-24632), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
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
L_08A7B138:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[4] = (0u | 11u);
    ctx.gpr[31] = (0x08A7B168u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x08A7B168u) goto L_08A7B168;
    return;
L_08A7B168:
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[7] = (5888u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(30512)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-24632), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-24631), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10108)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (2280u << 16u);
      if (branch_taken) {
          goto L_08A7B290;
      }
      goto L_08A7B1A8;
    }
L_08A7B1A8:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-20608));
    goto L_08A7B1AC;
L_08A7B1AC:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 10u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B27C;
      }
      goto L_08A7B1CC;
    }
L_08A7B1CC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A7B1D8u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A7A9F8;
L_08A7B1D8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08A7B1FC;
      }
      goto L_08A7B1EC;
    }
L_08A7B1EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08A7B1FC;
L_08A7B1FC:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B27C;
      }
      goto L_08A7B204;
    }
L_08A7B204:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B27C;
      }
      goto L_08A7B214;
    }
L_08A7B214:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (0u | 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08A7B228;
    }
    goto L_08A7B228;
L_08A7B228:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B27C;
      }
      goto L_08A7B230;
    }
L_08A7B230:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B27C;
      }
      goto L_08A7B238;
    }
L_08A7B238:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17673), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A7B24Cu);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 506u, 0x0895B7A8u>(ctx, &aot_mem) && ctx.pc == 0x08A7B24Cu) goto L_08A7B24C;
    return;
L_08A7B24C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A7B258u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A7A9F8;
L_08A7B258:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (0u | 0u);
    if (ctx.gpr[19] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
        goto L_08A7B268;
    }
    goto L_08A7B268;
L_08A7B268:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A7B278u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 506u, 0x0895B7A8u>(ctx, &aot_mem) && ctx.pc == 0x08A7B278u) goto L_08A7B278;
    return;
L_08A7B278:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17673), static_cast<std::uint8_t>(0u));
    goto L_08A7B27C;
L_08A7B27C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10108)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A7B1AC;
      }
      goto L_08A7B290;
    }
L_08A7B290:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-24631), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A7B2E4;
      }
      goto L_08A7B2A0;
    }
L_08A7B2A0:
    ctx.gpr[17] = (2280u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-20608));
    goto L_08A7B2A8;
L_08A7B2A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 8u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B2D0;
      }
      goto L_08A7B2C8;
    }
L_08A7B2C8:
    ctx.gpr[31] = (0x08A7B2D0u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08A7A9F8;
L_08A7B2D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10108)));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A7B2A8;
      }
      goto L_08A7B2E4;
    }
L_08A7B2E4:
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
L_08A7B308:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[8] = (51456u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(256));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(30512)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (32u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B364;
      }
      goto L_08A7B34C;
    }
L_08A7B34C:
    ctx.gpr[31] = (0x08A7B354u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 464u, 0x08B26410u>(ctx, &aot_mem) && ctx.pc == 0x08A7B354u) goto L_08A7B354;
    return;
L_08A7B354:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B364;
      }
      goto L_08A7B35C;
    }
L_08A7B35C:
    ctx.gpr[31] = (0x08A7B364u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 663u, 0x088B7A4Cu>(ctx, &aot_mem) && ctx.pc == 0x08A7B364u) goto L_08A7B364;
    return;
L_08A7B364:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17675), static_cast<std::uint8_t>(0u));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7B378:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A7B3BC;
      }
      goto L_08A7B3AC;
    }
L_08A7B3AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08A7B3BC;
L_08A7B3BC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A7B430;
      }
      goto L_08A7B3CC;
    }
L_08A7B3CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 12u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B404;
      }
      goto L_08A7B3E8;
    }
L_08A7B3E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 8u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B430;
      }
      goto L_08A7B404;
    }
L_08A7B404:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
        goto L_08A7B41C;
    }
    goto L_08A7B410;
L_08A7B410:
    ctx.gpr[31] = (0x08A7B418u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 457u, 0x08B65EECu>(ctx, &aot_mem) && ctx.pc == 0x08A7B418u) goto L_08A7B418;
    return;
L_08A7B418:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    goto L_08A7B41C;
L_08A7B41C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[31] = (0x08A7B428u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0084_entry, 84u, 221u, 0x08954EBCu>(ctx, &aot_mem) && ctx.pc == 0x08A7B428u) goto L_08A7B428;
    return;
L_08A7B428:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B448;
      }
      goto L_08A7B430;
    }
L_08A7B430:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A7B450;
      }
      goto L_08A7B440;
    }
L_08A7B440:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B46C;
      }
      goto L_08A7B448;
    }
L_08A7B448:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A7B514;
      }
      goto L_08A7B450;
    }
L_08A7B450:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(64)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[31] = (0x08A7B464u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 269u, 0x08941E70u>(ctx, &aot_mem) && ctx.pc == 0x08A7B464u) goto L_08A7B464;
    return;
L_08A7B464:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B4B0;
      }
      goto L_08A7B46C;
    }
L_08A7B46C:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A7B484u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 486u, 0x08A93564u>(ctx, &aot_mem) && ctx.pc == 0x08A7B484u) goto L_08A7B484;
    return;
L_08A7B484:
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(58)));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B4B8;
      }
      goto L_08A7B4A8;
    }
L_08A7B4A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B4E4;
      }
      goto L_08A7B4B0;
    }
L_08A7B4B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A7B514;
      }
      goto L_08A7B4B8;
    }
L_08A7B4B8:
    ctx.gpr[31] = (0x08A7B4C0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 462u, 0x08AAE480u>(ctx, &aot_mem) && ctx.pc == 0x08A7B4C0u) goto L_08A7B4C0;
    return;
L_08A7B4C0:
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7B510;
      }
      goto L_08A7B4DC;
    }
L_08A7B4DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A7B514;
      }
      goto L_08A7B4E4;
    }
L_08A7B4E4:
    ctx.gpr[31] = (0x08A7B4ECu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 462u, 0x08AAE480u>(ctx, &aot_mem) && ctx.pc == 0x08A7B4ECu) goto L_08A7B4EC;
    return;
L_08A7B4EC:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7B510;
      }
      goto L_08A7B508;
    }
L_08A7B508:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A7B514;
      }
      goto L_08A7B510;
    }
L_08A7B510:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A7B514;
L_08A7B514:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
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
L_08A7B530:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[5] = (0u | 11u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (49794u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[30]);
    ctx.gpr[30] = (2280u << 16u);
    ctx.gpr[23] = (2280u << 16u);
    ctx.gpr[22] = (2279u << 16u);
    ctx.gpr[4] = (17026u << 16u);
    ctx.gpr[21] = (2280u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(-28608));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-20608));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(28288));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-29248));
    ctx.gpr[20] = (2u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    goto L_08A7B5A8;
L_08A7B5A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A7B818;
      }
      goto L_08A7B5BC;
    }
L_08A7B5BC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-25492)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08A7B810;
      }
      goto L_08A7B5D0;
    }
L_08A7B5D0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(84), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] & 8u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B628;
      }
      goto L_08A7B5E4;
    }
L_08A7B5E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[5] = (ctx.gpr[4] ^ 4u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
      if (branch_taken) {
          goto L_08A7B628;
      }
      goto L_08A7B600;
    }
L_08A7B600:
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B628;
      }
      goto L_08A7B610;
    }
L_08A7B610:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B810;
      }
      goto L_08A7B628;
    }
L_08A7B628:
    ctx.gpr[31] = (0x08A7B630u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 85u, 0x08A7D25Cu>(ctx, &aot_mem) && ctx.pc == 0x08A7B630u) goto L_08A7B630;
    return;
L_08A7B630:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
        goto L_08A7B650;
    }
    goto L_08A7B640;
L_08A7B640:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08A7B810;
      }
      goto L_08A7B648;
    }
L_08A7B648:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B660;
      }
      goto L_08A7B650;
    }
L_08A7B650:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08A7B78C;
      }
      goto L_08A7B658;
    }
L_08A7B658:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B810;
      }
      goto L_08A7B660;
    }
L_08A7B660:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[5] = (ctx.gpr[4] ^ 4u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B6B8;
      }
      goto L_08A7B67C;
    }
L_08A7B67C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(76)));
    ctx.gpr[6] = (1u << 16u);
    ctx.gpr[6] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] ^ 6u);
      if (branch_taken) {
          goto L_08A7B6B8;
      }
      goto L_08A7B698;
    }
L_08A7B698:
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[20]);
      if (branch_taken) {
          goto L_08A7B6B8;
      }
      goto L_08A7B6A8;
    }
L_08A7B6A8:
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B6D4;
      }
      goto L_08A7B6B8;
    }
L_08A7B6B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10104)));
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10104), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08A7B784;
      }
      goto L_08A7B6D4;
    }
L_08A7B6D4:
    ctx.gpr[4] = (ctx.gpr[4] ^ 10u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08A7B70C;
      }
      goto L_08A7B6E8;
    }
L_08A7B6E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
      if (branch_taken) {
          goto L_08A7B6FC;
      }
      goto L_08A7B6F4;
    }
L_08A7B6F4:
    ctx.gpr[31] = (0x08A7B6FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 383u, 0x08B65B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08A7B6FCu) goto L_08A7B6FC;
    return;
L_08A7B6FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(276)));
    if (ctx.gpr[16] != ctx.gpr[4]) {
    ctx.gpr[18] = (0u | 1u);
        goto L_08A7B744;
    }
    goto L_08A7B70C;
L_08A7B70C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 8u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08A7B748;
      }
      goto L_08A7B728;
    }
L_08A7B728:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(483))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08A7B748;
      }
      goto L_08A7B740;
    }
L_08A7B740:
    ctx.gpr[18] = (0u | 1u);
    goto L_08A7B744;
L_08A7B744:
    ctx.gpr[4] = (ctx.gpr[18] & 255u);
    goto L_08A7B748;
L_08A7B748:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B76C;
      }
      goto L_08A7B750;
    }
L_08A7B750:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10108)));
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10108), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08A7B784;
      }
      goto L_08A7B76C;
    }
L_08A7B76C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10096)));
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10096), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08A7B784;
L_08A7B784:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B810;
      }
      goto L_08A7B78C;
    }
L_08A7B78C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10080)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7B808;
      }
      goto L_08A7B7A8;
    }
L_08A7B7A8:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7B808;
      }
      goto L_08A7B7B8;
    }
L_08A7B7B8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10084)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7B808;
      }
      goto L_08A7B7D4;
    }
L_08A7B7D4:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7B808;
      }
      goto L_08A7B7E4;
    }
L_08A7B7E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10100)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 149 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B808;
      }
      goto L_08A7B7F4;
    }
L_08A7B7F4:
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10100), ctx.gpr[4]);
    goto L_08A7B808;
L_08A7B808:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B810;
      }
      goto L_08A7B810;
    }
L_08A7B810:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B5BC;
      }
      goto L_08A7B818;
    }
L_08A7B818:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A7B5A8;
      }
      goto L_08A7B828;
    }
L_08A7B828:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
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
L_08A7B860:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[22] = (0u | 12u);
      if (branch_taken) {
          goto L_08A7B898;
      }
      goto L_08A7B894;
    }
L_08A7B894:
    ctx.gpr[22] = (0u | 3u);
    goto L_08A7B898;
L_08A7B898:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[21] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08A7B90C;
      }
      goto L_08A7B8A8;
    }
L_08A7B8A8:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(10080));
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(-5492));
    goto L_08A7B8B0;
L_08A7B8B0:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A7B8FC;
      }
      goto L_08A7B8BC;
    }
L_08A7B8BC:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-25492)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08A7B8F4;
      }
      goto L_08A7B8D0;
    }
L_08A7B8D0:
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(84), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A7B8E0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08A7B378;
L_08A7B8E0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B8F4;
      }
      goto L_08A7B8E8;
    }
L_08A7B8E8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[31] = (0x08A7B8F4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 615u, 0x08AD3660u>(ctx, &aot_mem) && ctx.pc == 0x08A7B8F4u) goto L_08A7B8F4;
    return;
L_08A7B8F4:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7B8BC;
      }
      goto L_08A7B8FC;
    }
L_08A7B8FC:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[21] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08A7B8B0;
      }
      goto L_08A7B90C;
    }
L_08A7B90C:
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
L_08A7B934:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7B93C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7B944:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7B958u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 666u, 0x088B7AE4u>(ctx, &aot_mem) && ctx.pc == 0x08A7B958u) goto L_08A7B958;
    return;
L_08A7B958:
    ctx.gpr[31] = (0x08A7B960u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 670u, 0x088B7B84u>(ctx, &aot_mem) && ctx.pc == 0x08A7B960u) goto L_08A7B960;
    return;
L_08A7B960:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17675), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[6] = (51457u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(256));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (32u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (15820u << 16u);
      if (branch_taken) {
          goto L_08A7B9B0;
      }
      goto L_08A7B998;
    }
L_08A7B998:
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[31] = (0x08A7B9A4u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 644u, 0x088B76E8u>(ctx, &aot_mem) && ctx.pc == 0x08A7B9A4u) goto L_08A7B9A4;
    return;
L_08A7B9A4:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17675), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A7B9F0;
      }
      goto L_08A7B9B0;
    }
L_08A7B9B0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[31] = (0x08A7B9C4u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 446u, 0x08B261F0u>(ctx, &aot_mem) && ctx.pc == 0x08A7B9C4u) goto L_08A7B9C4;
    return;
L_08A7B9C4:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7B9F0;
      }
      goto L_08A7B9E0;
    }
L_08A7B9E0:
    ctx.gpr[31] = (0x08A7B9E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 661u, 0x088B78CCu>(ctx, &aot_mem) && ctx.pc == 0x08A7B9E8u) goto L_08A7B9E8;
    return;
L_08A7B9E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A7B9F4;
      }
      goto L_08A7B9F0;
    }
L_08A7B9F0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A7B9F4;
L_08A7B9F4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7BA04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7BA14u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08A7B308;
L_08A7BA14:
    ctx.gpr[31] = (0x08A7BA1Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 668u, 0x088B7B30u>(ctx, &aot_mem) && ctx.pc == 0x08A7BA1Cu) goto L_08A7BA1C;
    return;
L_08A7BA1C:
    ctx.gpr[31] = (0x08A7BA24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 665u, 0x088B7AD8u>(ctx, &aot_mem) && ctx.pc == 0x08A7BA24u) goto L_08A7BA24;
    return;
L_08A7BA24:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7BA30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17675), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (32u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7BA98;
      }
      goto L_08A7BA50;
    }
L_08A7BA50:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(482))))));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A7BA88;
      }
      goto L_08A7BA60;
    }
L_08A7BA60:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(483))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7BAB4;
      }
      goto L_08A7BA70;
    }
L_08A7BA70:
    ctx.gpr[31] = (0x08A7BA78u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 666u, 0x088B7AE4u>(ctx, &aot_mem) && ctx.pc == 0x08A7BA78u) goto L_08A7BA78;
    return;
L_08A7BA78:
    ctx.gpr[31] = (0x08A7BA80u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 670u, 0x088B7B84u>(ctx, &aot_mem) && ctx.pc == 0x08A7BA80u) goto L_08A7BA80;
    return;
L_08A7BA80:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A7BAB8;
      }
      goto L_08A7BA88;
    }
L_08A7BA88:
    ctx.gpr[31] = (0x08A7BA90u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 667u, 0x088B7AF4u>(ctx, &aot_mem) && ctx.pc == 0x08A7BA90u) goto L_08A7BA90;
    return;
L_08A7BA90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A7BAB8;
      }
      goto L_08A7BA98;
    }
L_08A7BA98:
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[31] = (0x08A7BAA8u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 644u, 0x088B76E8u>(ctx, &aot_mem) && ctx.pc == 0x08A7BAA8u) goto L_08A7BAA8;
    return;
L_08A7BAA8:
    ctx.gpr[2] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17675), static_cast<std::uint8_t>(ctx.gpr[2]));
      if (branch_taken) {
          goto L_08A7BAB8;
      }
      goto L_08A7BAB4;
    }
L_08A7BAB4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A7BAB8;
L_08A7BAB8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7BAC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A7BAE8;
      }
      goto L_08A7BAD8;
    }
L_08A7BAD8:
    ctx.gpr[31] = (0x08A7BAE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 668u, 0x088B7B30u>(ctx, &aot_mem) && ctx.pc == 0x08A7BAE0u) goto L_08A7BAE0;
    return;
L_08A7BAE0:
    ctx.gpr[31] = (0x08A7BAE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 665u, 0x088B7AD8u>(ctx, &aot_mem) && ctx.pc == 0x08A7BAE8u) goto L_08A7BAE8;
    return;
L_08A7BAE8:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17675), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7BAF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7BB0Cu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 666u, 0x088B7AE4u>(ctx, &aot_mem) && ctx.pc == 0x08A7BB0Cu) goto L_08A7BB0C;
    return;
L_08A7BB0C:
    ctx.gpr[31] = (0x08A7BB14u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 670u, 0x088B7B84u>(ctx, &aot_mem) && ctx.pc == 0x08A7BB14u) goto L_08A7BB14;
    return;
L_08A7BB14:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17675), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[6] = (51457u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(256));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (32u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (15820u << 16u);
      if (branch_taken) {
          goto L_08A7BB64;
      }
      goto L_08A7BB4C;
    }
L_08A7BB4C:
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[31] = (0x08A7BB58u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 644u, 0x088B76E8u>(ctx, &aot_mem) && ctx.pc == 0x08A7BB58u) goto L_08A7BB58;
    return;
L_08A7BB58:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17675), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A7BBA4;
      }
      goto L_08A7BB64;
    }
L_08A7BB64:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[31] = (0x08A7BB78u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 446u, 0x08B261F0u>(ctx, &aot_mem) && ctx.pc == 0x08A7BB78u) goto L_08A7BB78;
    return;
L_08A7BB78:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7BBA4;
      }
      goto L_08A7BB94;
    }
L_08A7BB94:
    ctx.gpr[31] = (0x08A7BB9Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 661u, 0x088B78CCu>(ctx, &aot_mem) && ctx.pc == 0x08A7BB9Cu) goto L_08A7BB9C;
    return;
L_08A7BB9C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A7BBA8;
      }
      goto L_08A7BBA4;
    }
L_08A7BBA4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A7BBA8;
L_08A7BBA8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7BBB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7BBC8u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08A7B308;
L_08A7BBC8:
    ctx.gpr[31] = (0x08A7BBD0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 668u, 0x088B7B30u>(ctx, &aot_mem) && ctx.pc == 0x08A7BBD0u) goto L_08A7BBD0;
    return;
L_08A7BBD0:
    ctx.gpr[31] = (0x08A7BBD8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 665u, 0x088B7AD8u>(ctx, &aot_mem) && ctx.pc == 0x08A7BBD8u) goto L_08A7BBD8;
    return;
L_08A7BBD8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7BBE4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7BBF8u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 666u, 0x088B7AE4u>(ctx, &aot_mem) && ctx.pc == 0x08A7BBF8u) goto L_08A7BBF8;
    return;
L_08A7BBF8:
    ctx.gpr[31] = (0x08A7BC00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 670u, 0x088B7B84u>(ctx, &aot_mem) && ctx.pc == 0x08A7BC00u) goto L_08A7BC00;
    return;
L_08A7BC00:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17675), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[6] = (51457u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(256));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (32u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (15820u << 16u);
      if (branch_taken) {
          goto L_08A7BC50;
      }
      goto L_08A7BC38;
    }
L_08A7BC38:
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[31] = (0x08A7BC44u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 644u, 0x088B76E8u>(ctx, &aot_mem) && ctx.pc == 0x08A7BC44u) goto L_08A7BC44;
    return;
L_08A7BC44:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17675), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A7BC90;
      }
      goto L_08A7BC50;
    }
L_08A7BC50:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[31] = (0x08A7BC64u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 446u, 0x08B261F0u>(ctx, &aot_mem) && ctx.pc == 0x08A7BC64u) goto L_08A7BC64;
    return;
L_08A7BC64:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7BC90;
      }
      goto L_08A7BC80;
    }
L_08A7BC80:
    ctx.gpr[31] = (0x08A7BC88u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 661u, 0x088B78CCu>(ctx, &aot_mem) && ctx.pc == 0x08A7BC88u) goto L_08A7BC88;
    return;
L_08A7BC88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A7BC94;
      }
      goto L_08A7BC90;
    }
L_08A7BC90:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A7BC94;
L_08A7BC94:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7BCA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7BCB4u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08A7B308;
L_08A7BCB4:
    ctx.gpr[31] = (0x08A7BCBCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 668u, 0x088B7B30u>(ctx, &aot_mem) && ctx.pc == 0x08A7BCBCu) goto L_08A7BCBC;
    return;
L_08A7BCBC:
    ctx.gpr[31] = (0x08A7BCC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 665u, 0x088B7AD8u>(ctx, &aot_mem) && ctx.pc == 0x08A7BCC4u) goto L_08A7BCC4;
    return;
L_08A7BCC4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7BCD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7BCE4u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 666u, 0x088B7AE4u>(ctx, &aot_mem) && ctx.pc == 0x08A7BCE4u) goto L_08A7BCE4;
    return;
L_08A7BCE4:
    ctx.gpr[31] = (0x08A7BCECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 670u, 0x088B7B84u>(ctx, &aot_mem) && ctx.pc == 0x08A7BCECu) goto L_08A7BCEC;
    return;
L_08A7BCEC:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17675), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[6] = (51457u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(256));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (32u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (15820u << 16u);
      if (branch_taken) {
          goto L_08A7BD3C;
      }
      goto L_08A7BD24;
    }
L_08A7BD24:
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[31] = (0x08A7BD30u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 644u, 0x088B76E8u>(ctx, &aot_mem) && ctx.pc == 0x08A7BD30u) goto L_08A7BD30;
    return;
L_08A7BD30:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17675), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A7BD7C;
      }
      goto L_08A7BD3C;
    }
L_08A7BD3C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[31] = (0x08A7BD50u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 446u, 0x08B261F0u>(ctx, &aot_mem) && ctx.pc == 0x08A7BD50u) goto L_08A7BD50;
    return;
L_08A7BD50:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7BD7C;
      }
      goto L_08A7BD6C;
    }
L_08A7BD6C:
    ctx.gpr[31] = (0x08A7BD74u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 661u, 0x088B78CCu>(ctx, &aot_mem) && ctx.pc == 0x08A7BD74u) goto L_08A7BD74;
    return;
L_08A7BD74:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A7BD80;
      }
      goto L_08A7BD7C;
    }
L_08A7BD7C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A7BD80;
L_08A7BD80:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7BD90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7BDA0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08A7B308;
L_08A7BDA0:
    ctx.gpr[31] = (0x08A7BDA8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 668u, 0x088B7B30u>(ctx, &aot_mem) && ctx.pc == 0x08A7BDA8u) goto L_08A7BDA8;
    return;
L_08A7BDA8:
    ctx.gpr[31] = (0x08A7BDB0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 665u, 0x088B7AD8u>(ctx, &aot_mem) && ctx.pc == 0x08A7BDB0u) goto L_08A7BDB0;
    return;
L_08A7BDB0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7BDBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7BDD0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 666u, 0x088B7AE4u>(ctx, &aot_mem) && ctx.pc == 0x08A7BDD0u) goto L_08A7BDD0;
    return;
L_08A7BDD0:
    ctx.gpr[31] = (0x08A7BDD8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 670u, 0x088B7B84u>(ctx, &aot_mem) && ctx.pc == 0x08A7BDD8u) goto L_08A7BDD8;
    return;
L_08A7BDD8:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17675), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[6] = (51457u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(256));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (32u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (15820u << 16u);
      if (branch_taken) {
          goto L_08A7BE28;
      }
      goto L_08A7BE10;
    }
L_08A7BE10:
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[31] = (0x08A7BE1Cu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 644u, 0x088B76E8u>(ctx, &aot_mem) && ctx.pc == 0x08A7BE1Cu) goto L_08A7BE1C;
    return;
L_08A7BE1C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17675), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A7BE68;
      }
      goto L_08A7BE28;
    }
L_08A7BE28:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[31] = (0x08A7BE3Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 446u, 0x08B261F0u>(ctx, &aot_mem) && ctx.pc == 0x08A7BE3Cu) goto L_08A7BE3C;
    return;
L_08A7BE3C:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A7BE68;
      }
      goto L_08A7BE58;
    }
L_08A7BE58:
    ctx.gpr[31] = (0x08A7BE60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 661u, 0x088B78CCu>(ctx, &aot_mem) && ctx.pc == 0x08A7BE60u) goto L_08A7BE60;
    return;
L_08A7BE60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A7BE6C;
      }
      goto L_08A7BE68;
    }
L_08A7BE68:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A7BE6C;
L_08A7BE6C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7BE7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A7BE8Cu);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08A7B308;
L_08A7BE8C:
    ctx.gpr[31] = (0x08A7BE94u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 668u, 0x088B7B30u>(ctx, &aot_mem) && ctx.pc == 0x08A7BE94u) goto L_08A7BE94;
    return;
L_08A7BE94:
    ctx.gpr[31] = (0x08A7BE9Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 665u, 0x088B7AD8u>(ctx, &aot_mem) && ctx.pc == 0x08A7BE9Cu) goto L_08A7BE9C;
    return;
L_08A7BE9C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A7BEA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[18] + static_cast<std::uint32_t>(30512));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17680), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8192));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (17664u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[5] = (17024u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[19]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[19] = (256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[30]);
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (52224u << 16u);
    ctx.gpr[5] = (39936u << 16u);
    ctx.gpr[20] = (255u << 16u);
    ctx.gpr[30] = (16896u << 16u);
    ctx.gpr[23] = (17152u << 16u);
    ctx.gpr[22] = (17664u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[21] = (17920u << 16u);
      if (branch_taken) {
          goto L_08A7BFA0;
      }
      goto L_08A7BF3C;
    }
L_08A7BF3C:
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(3));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(3));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[17] >> 8u);
    ctx.gpr[7] = (15u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[7] = (4096u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[17] & ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[8] = (2048u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[7] | ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08A7BFA0;
L_08A7BFA0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (53760u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17680)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] & ctx.gpr[19]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[7] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] >> 8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (40192u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(64));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    ctx.pc = 0x08A7C000u; return;
}

void recomp_unit_0157(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0157_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_157(Runtime &runtime) {
    runtime.register_generated_unit(157u, 0x08A78000u, 16384u, &recomp_unit_0157, &recomp_unit_0157_entry);
    runtime.register_function(0x08A78000u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78008u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A780A0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A780A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A780C0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78118u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78128u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78144u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7815Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78180u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78188u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78190u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A781D4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A781F8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78218u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78220u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7822Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7823Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78250u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7825Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7827Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78280u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7829Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A782A4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A782E0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A782F0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A782F4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78364u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A783F8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A783FCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78408u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7845Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7847Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7848Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78494u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78498u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A784A0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A784A4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A784ACu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A784F8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78514u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78540u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78544u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78568u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78570u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A785FCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7865Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78668u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78678u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A786ACu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A786BCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A786E8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A786F8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78720u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7872Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78758u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78774u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78778u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A787E0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A787ECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A787F8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78840u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A788B0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78920u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78930u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78940u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78948u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78950u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78B94u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78BA4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78BB4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78BD0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78BE0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78BF0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78CD4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78CDCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78D00u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78D1Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78D38u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78D40u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78D64u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78D80u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78D9Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78DD8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78DE0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78DECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78E74u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78ED8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78EF8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78F04u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78F0Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78F10u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78F18u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78F2Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78F54u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78F60u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78F68u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78F6Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78F78u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78F90u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78FB8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78FC4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78FCCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78FD0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78FDCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A78FF4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7903Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7905Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79074u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79080u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79084u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79090u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7909Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A790A4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A790A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A790B0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A790BCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A790C4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A790CCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A790D0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A790D8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A790E0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A790E8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79104u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79118u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79148u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79170u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7917Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79184u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79188u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79194u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A791ACu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A791E0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A791ECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A791F8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79204u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7920Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79210u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79218u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79224u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7922Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79234u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79238u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79240u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79248u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79250u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79260u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7926Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79274u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79278u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79284u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79298u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A792B8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A792ECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A792F8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79304u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79310u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79318u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7931Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79324u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79330u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79338u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79340u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79344u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7934Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79354u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7935Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7936Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79378u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79380u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79384u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79390u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A793A4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A793C4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A793F8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79404u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79410u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7941Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79424u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79428u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79430u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7943Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79444u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7944Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79450u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79458u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79460u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79468u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79478u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79484u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7948Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79490u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7949Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A794B0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A794D0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79514u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79534u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7954Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79558u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7955Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79568u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79574u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7957Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79580u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79588u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79594u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7959Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A795A4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A795A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A795B0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A795B8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A795C0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A795DCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A795E8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A795F0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A795F4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79600u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79614u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79640u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79668u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79674u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7967Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79680u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7968Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A796A4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A796ECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7970Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79724u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79730u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79734u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79740u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7974Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79754u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79758u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79760u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7976Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79774u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7977Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79780u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79788u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79790u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79798u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A797B4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A797C0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A797C8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A797CCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A797D8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A797ECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7981Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79864u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79884u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7989Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A798A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A798ACu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A798B8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A798C4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A798CCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A798D0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A798D8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A798E4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A798ECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A798F4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A798F8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79900u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79908u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79910u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7992Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79938u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79940u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79944u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79950u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79964u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79994u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A799DCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A799FCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A14u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A20u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A24u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A30u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A3Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A44u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A48u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A50u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A5Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A64u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A6Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A70u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A78u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A80u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79A88u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79AA4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79AB0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79AB8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79ABCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79AC8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79ADCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79B0Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79B44u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79B4Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79B6Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79B78u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79B80u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79B84u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79B8Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79B98u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79BA4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79BACu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79BB8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79BC4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79BCCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79BD0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79BE4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79BF0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79BF8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79BFCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79C08u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79C1Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79C40u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79C88u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79CA8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79CC0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79CCCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79CD0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79CDCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79CE8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79CF0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79CF4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79CFCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79D08u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79D10u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79D18u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79D1Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79D24u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79D2Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79D34u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79D50u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79D5Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79D64u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79D68u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79D74u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79D88u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79DB8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79DCCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79DD4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79DDCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79DECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79E10u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79E1Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79E24u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79E30u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79E48u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79E68u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79E70u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79E78u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79E84u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79E94u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79E9Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79EA4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79EA8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79EB8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79EDCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79F40u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79F58u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79F60u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79F6Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79F98u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79FACu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79FB4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79FC4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79FCCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79FE0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79FE8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79FECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A79FF4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A004u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A010u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A01Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A024u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A038u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A03Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A048u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A058u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A068u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A070u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A080u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A088u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A09Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A0A4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A0A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A0B0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A0C4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A0D4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A0E0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A0F0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A104u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A118u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A13Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A148u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A158u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A180u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A18Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A1C4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A1C8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A1E4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A1F8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A20Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A210u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A22Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A240u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A254u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A258u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A274u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A288u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A294u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A298u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A2B0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A2BCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A2C4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A2CCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A2D4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A2F0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A314u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A31Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A324u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A344u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A348u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A35Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A368u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A384u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A38Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A3A0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A3A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A3B0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A3B8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A3CCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A3D4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A3D8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A3E8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A3F4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A3FCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A400u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A408u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A428u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A444u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A44Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A454u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A468u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A46Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A48Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A4A0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A4B0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A4C0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A4C8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A4DCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A4F0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A524u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A534u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A554u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A568u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A578u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A588u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A5A4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A5BCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A5C4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A5CCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A5FCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A604u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A610u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A618u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A624u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A638u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A65Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A670u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A678u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A680u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A688u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A694u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A6FCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A704u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A70Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A714u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A728u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A744u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A764u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A774u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A784u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A788u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A7B4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A7E4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A7ECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A7F8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A800u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A808u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A810u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A81Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A824u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A834u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A838u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A840u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A85Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A864u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A86Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A870u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A878u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A8B0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A8C8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A8D4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A8E0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A8ECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A8FCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A94Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A960u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A96Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A978u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A984u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A990u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A99Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A9A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A9B4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A9C0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A9CCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A9ECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7A9F8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AA24u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AA40u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AA4Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AA54u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AA64u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AA80u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AA98u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AA9Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AAA0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AAA8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AAC4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AACCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AAF0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AB08u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AB0Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AB18u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AB30u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AB4Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AB54u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AB5Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AB74u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AB84u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AB8Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AB94u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AB9Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7ABA4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7ABACu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7ABC8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7ABD8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7ABE8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AC00u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AC14u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AC20u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AC28u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AC30u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AC40u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AC4Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AC64u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AC78u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AC90u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AC98u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7ACA0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7ACBCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7ACE0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AE00u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AE08u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AE10u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AE24u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AE44u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AE64u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AE70u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AE78u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AE80u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AE84u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AEA0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AEB8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AEBCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AEC4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AECCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AEE8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AF00u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AF0Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AF14u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AF1Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AF24u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AF30u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AF38u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AF54u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AF64u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AF74u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AF78u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AFA4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AFD4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AFDCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AFE4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AFECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AFF4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7AFFCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B008u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B010u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B02Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B040u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B044u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B04Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B080u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B088u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B094u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B0A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B0B0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B0B8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B0C8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B0D0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B0D4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B0DCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B0E8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B138u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B168u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B1A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B1ACu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B1CCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B1D8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B1ECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B1FCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B204u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B214u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B228u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B230u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B238u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B24Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B258u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B268u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B278u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B27Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B290u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B2A0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B2A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B2C8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B2D0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B2E4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B308u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B34Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B354u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B35Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B364u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B378u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B3ACu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B3BCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B3CCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B3E8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B404u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B410u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B418u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B41Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B428u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B430u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B440u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B448u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B450u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B464u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B46Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B484u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B4A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B4B0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B4B8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B4C0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B4DCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B4E4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B4ECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B508u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B510u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B514u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B530u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B5A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B5BCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B5D0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B5E4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B600u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B610u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B628u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B630u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B640u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B648u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B650u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B658u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B660u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B67Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B698u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B6A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B6B8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B6D4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B6E8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B6F4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B6FCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B70Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B728u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B740u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B744u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B748u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B750u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B76Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B784u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B78Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B7A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B7B8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B7D4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B7E4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B7F4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B808u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B810u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B818u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B828u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B860u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B894u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B898u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B8A8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B8B0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B8BCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B8D0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B8E0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B8E8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B8F4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B8FCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B90Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B934u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B93Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B944u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B958u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B960u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B998u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B9A4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B9B0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B9C4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B9E0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B9E8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B9F0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7B9F4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BA04u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BA14u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BA1Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BA24u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BA30u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BA50u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BA60u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BA70u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BA78u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BA80u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BA88u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BA90u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BA98u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BAA8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BAB4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BAB8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BAC4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BAD8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BAE0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BAE8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BAF8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BB0Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BB14u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BB4Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BB58u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BB64u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BB78u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BB94u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BB9Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BBA4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BBA8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BBB8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BBC8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BBD0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BBD8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BBE4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BBF8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BC00u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BC38u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BC44u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BC50u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BC64u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BC80u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BC88u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BC90u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BC94u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BCA4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BCB4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BCBCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BCC4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BCD0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BCE4u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BCECu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BD24u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BD30u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BD3Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BD50u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BD6Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BD74u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BD7Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BD80u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BD90u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BDA0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BDA8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BDB0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BDBCu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BDD0u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BDD8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BE10u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BE1Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BE28u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BE3Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BE58u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BE60u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BE68u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BE6Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BE7Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BE8Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BE94u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BE9Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BEA8u, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BF3Cu, &recomp_unit_0157, "recomp_unit_0157");
    runtime.register_function(0x08A7BFA0u, &recomp_unit_0157, "recomp_unit_0157");
}
} // namespace psprecomp
