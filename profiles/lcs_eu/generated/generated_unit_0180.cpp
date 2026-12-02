#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0180[4096] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 3, 0, 0, 4, 0, 0, 5, 0, 0,
    6, 0, 0, 0, 7, 0, 0, 8, 0, 9, 0, 0, 10, 0, 0, 0, 0, 11, 0, 0, 12, 0, 0, 13, 0, 0, 14, 0, 0, 0, 15, 0,
    0, 0, 16, 0, 0, 17, 0, 0, 18, 0, 0, 19, 0, 0, 20, 0, 0, 0, 0, 21, 0, 0, 22, 0, 0, 23, 0, 0, 24, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 26, 0, 0, 27, 0, 0, 28, 0, 0, 29, 0, 0, 0, 30, 0, 0, 31, 0, 0, 32, 0, 0,
    33, 0, 0, 34, 0, 35, 0, 0, 36, 0, 0, 0, 0, 37, 0, 0, 38, 0, 0, 39, 0, 0, 40, 0, 0, 0, 0, 0, 0, 41, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 43, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 47, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    48, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 0, 50, 0, 0, 51, 0, 52, 53, 0, 54, 0, 0, 55, 0, 0, 0, 0, 56, 0, 57, 0,
    0, 0, 0, 58, 0, 59, 0, 0, 0, 0, 60, 0, 61, 0, 0, 0, 0, 62, 0, 63, 0, 0, 0, 0, 64, 0, 65, 0, 0, 0, 0, 66,
    0, 67, 0, 0, 0, 0, 68, 0, 69, 0, 0, 0, 0, 70, 0, 71, 0, 0, 0, 0, 72, 0, 73, 0, 0, 0, 0, 74, 0, 0, 0, 0,
    0, 0, 75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 0, 0, 77, 0, 0,
    78, 0, 79, 80, 0, 81, 0, 0, 82, 0, 0, 0, 0, 83, 0, 0, 0, 0, 0, 0, 84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0,
    0, 86, 0, 0, 87, 0, 88, 89, 0, 90, 0, 0, 91, 0, 0, 0, 0, 92, 0, 0, 93, 0, 0, 0, 0, 0, 0, 0, 0, 94, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 95, 0, 0, 96, 0, 0, 97, 0, 98, 99, 0, 100, 0, 0, 101, 0, 0, 0, 0, 102, 0, 0, 103, 0, 104,
    0, 105, 0, 0, 106, 0, 107, 0, 0, 108, 0, 109, 0, 0, 110, 0, 0, 0, 0, 0, 0, 0, 111, 0, 0, 0, 0, 0, 0, 0, 0, 112,
    0, 0, 113, 0, 0, 114, 0, 115, 116, 0, 117, 0, 0, 118, 0, 0, 0, 0, 119, 0, 120, 0, 121, 0, 0, 0, 0, 0, 122, 0, 0, 123,
    0, 0, 0, 0, 0, 0, 124, 0, 0, 0, 0, 0, 0, 0, 0, 0, 125, 0, 126, 0, 0, 127, 0, 128, 0, 129, 0, 0, 130, 0, 131, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 132, 0, 0, 0, 0, 133, 0, 0, 0, 0, 0, 0, 0, 0, 0, 134, 0, 0, 135, 0, 0, 136,
    0, 0, 137, 0, 0, 138, 139, 0, 140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 141, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 0, 0, 0, 143, 0,
    0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 0, 0, 0, 0, 145, 0, 146, 0, 0, 0, 0, 0, 147, 0, 0, 0, 0, 148, 0, 0, 149, 0,
    0, 0, 150, 0, 0, 0, 0, 151, 0, 0, 152, 0, 0, 0, 153, 0, 0, 0, 0, 154, 0, 0, 155, 0, 0, 0, 156, 0, 0, 0, 0, 157,
    0, 0, 158, 0, 0, 0, 159, 0, 0, 0, 0, 160, 0, 0, 161, 0, 0, 0, 162, 0, 0, 0, 0, 163, 0, 0, 164, 0, 0, 0, 165, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 166, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 167, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 0, 0, 0, 0, 169, 0, 170, 0, 171, 0, 0, 0, 172,
    0, 0, 0, 0, 173, 0, 0, 0, 0, 174, 0, 0, 0, 175, 0, 176, 0, 177, 0, 0, 178, 0, 0, 0, 0, 0, 0, 0, 0, 0, 179, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 180, 0, 181, 0,
    0, 182, 0, 0, 0, 0, 0, 0, 183, 0, 184, 0, 0, 185, 0, 0, 0, 0, 0, 0, 186, 0, 187, 0, 0, 188, 0, 189, 0, 0, 190, 0,
    0, 0, 191, 0, 192, 0, 0, 193, 0, 0, 0, 194, 0, 195, 0, 0, 196, 0, 0, 0, 197, 0, 0, 0, 198, 0, 0, 0, 199, 0, 0, 0,
    0, 0, 200, 0, 0, 201, 0, 0, 0, 0, 202, 0, 0, 203, 0, 0, 0, 0, 0, 0, 0, 0, 0, 204, 0, 0, 205, 0, 0, 0, 206, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 207, 0, 0, 208, 0, 0, 0, 209, 0, 0, 0, 0, 0, 0, 0, 210, 0, 211, 0, 0, 0, 212, 0, 0,
    0, 0, 0, 0, 213, 0, 0, 0, 0, 0, 0, 214, 0, 215, 0, 216, 0, 217, 0, 218, 0, 219, 0, 220, 0, 221, 0, 222, 0, 0, 0, 223,
    0, 0, 0, 224, 0, 0, 0, 225, 0, 0, 0, 226, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 227, 0, 0, 228, 0, 0, 229, 0, 230, 0,
    0, 231, 0, 232, 0, 233, 0, 234, 235, 0, 236, 0, 237, 0, 238, 0, 239, 0, 240, 241, 0, 0, 0, 0, 0, 0, 242, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 243, 0, 0, 0, 0, 0, 0, 0, 244, 0, 245, 0, 0, 0, 0, 246, 0,
    0, 0, 247, 0, 0, 0, 248, 0, 249, 0, 0, 0, 250, 0, 251, 0, 0, 252, 0, 253, 0, 0, 254, 0, 255, 0, 0, 256, 0, 257, 0, 0,
    0, 0, 258, 0, 0, 0, 0, 0, 0, 0, 259, 0, 0, 260, 0, 261, 262, 0, 0, 0, 0, 0, 0, 0, 0, 0, 263, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 264, 0, 0, 0, 0, 0, 0, 265, 0, 0, 0, 266, 267, 0, 0, 0, 0, 0, 0, 0, 268,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 269, 0, 0, 0, 0, 270, 0, 271, 0, 0, 272,
    0, 273, 0, 0, 0, 274, 0, 275, 0, 0, 276, 0, 277, 0, 0, 0, 0, 0, 0, 278, 0, 279, 0, 0, 280, 0, 281, 0, 0, 0, 282, 0,
    0, 0, 283, 0, 0, 284, 0, 285, 0, 0, 286, 0, 0, 0, 287, 0, 288, 0, 0, 289, 0, 290, 0, 291, 0, 0, 292, 0, 0, 293, 0, 294,
    0, 0, 0, 0, 295, 0, 0, 296, 0, 0, 0, 297, 0, 298, 0, 0, 299, 0, 0, 0, 300, 0, 0, 301, 0, 0, 0, 302, 0, 303, 0, 0,
    0, 304, 0, 0, 0, 305, 0, 0, 306, 0, 0, 0, 0, 0, 307, 0, 0, 308, 0, 0, 0, 309, 0, 310, 311, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 312, 0, 0, 0, 0, 0, 313, 0, 314, 0, 0, 315, 0, 316, 0, 0, 317, 0, 0, 0, 318, 0, 0, 0,
    319, 0, 0, 320, 0, 321, 0, 0, 0, 0, 0, 322, 0, 323, 0, 0, 324, 0, 325, 0, 0, 0, 0, 0, 0, 326, 0, 327, 0, 0, 328, 0,
    329, 0, 0, 0, 0, 330, 0, 0, 0, 0, 0, 0, 331, 0, 332, 0, 0, 333, 0, 334, 0, 0, 0, 0, 335, 0, 336, 0, 0, 337, 0, 338,
    0, 339, 0, 0, 340, 0, 0, 0, 0, 0, 0, 0, 0, 341, 0, 0, 0, 0, 0, 0, 0, 0, 0, 342, 0, 0, 0, 343, 0, 0, 0, 0,
    0, 0, 0, 0, 344, 345, 0, 0, 0, 0, 346, 0, 0, 0, 0, 347, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 348, 0, 0, 349, 0, 350,
    0, 0, 351, 0, 0, 0, 352, 0, 353, 0, 0, 354, 0, 355, 0, 0, 356, 0, 0, 0, 357, 0, 0, 0, 358, 0, 0, 0, 359, 0, 0, 0,
    0, 0, 0, 0, 0, 360, 0, 361, 0, 0, 362, 0, 0, 363, 0, 364, 0, 0, 0, 365, 0, 366, 0, 367, 0, 0, 368, 0, 369, 0, 370, 0,
    0, 371, 0, 0, 372, 0, 373, 0, 0, 374, 0, 0, 375, 0, 0, 376, 0, 0, 377, 0, 0, 0, 0, 378, 0, 379, 0, 0, 0, 380, 0, 0,
    381, 0, 0, 382, 0, 0, 383, 0, 0, 384, 0, 0, 385, 0, 386, 0, 387, 0, 388, 0, 389, 0, 390, 391, 0, 392, 0, 0, 0, 393, 0, 394,
    395, 0, 0, 396, 0, 0, 397, 0, 0, 398, 0, 0, 399, 0, 400, 0, 401, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 402, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 403, 0, 404, 0, 405, 0, 0,
    406, 0, 0, 0, 407, 0, 408, 0, 0, 0, 409, 0, 0, 410, 0, 0, 411, 0, 412, 0, 0, 0, 413, 0, 414, 0, 0, 415, 0, 0, 416, 0,
    417, 0, 418, 0, 419, 0, 0, 420, 0, 421, 0, 422, 0, 423, 0, 424, 0, 0, 425, 0, 426, 0, 0, 427, 0, 428, 0, 429, 0, 0, 0, 0,
    430, 0, 431, 0, 0, 432, 0, 0, 0, 0, 433, 0, 0, 434, 0, 0, 0, 435, 0, 436, 0, 0, 0, 437, 0, 438, 0, 439, 0, 440, 0, 441,
    0, 442, 0, 443, 0, 444, 0, 445, 0, 446, 0, 447, 0, 448, 0, 449, 0, 0, 0, 0, 450, 0, 0, 451, 0, 0, 452, 0, 0, 0, 0, 0,
    0, 0, 453, 0, 0, 454, 0, 0, 0, 455, 0, 456, 0, 0, 0, 457, 0, 0, 458, 0, 0, 459, 0, 0, 460, 0, 461, 0, 462, 0, 0, 0,
    463, 0, 0, 0, 464, 0, 465, 0, 466, 0, 467, 0, 468, 0, 469, 0, 470, 0, 471, 0, 472, 0, 473, 0, 474, 0, 475, 0, 476, 0, 477, 0,
    478, 0, 479, 0, 0, 480, 0, 481, 482, 0, 483, 0, 484, 0, 0, 0, 0, 0, 0, 485, 0, 0, 486, 0, 0, 0, 487, 0, 488, 0, 0, 489,
    0, 0, 490, 0, 0, 491, 0, 492, 0, 0, 493, 0, 494, 0, 495, 0, 496, 0, 497, 0, 0, 498, 0, 499, 0, 0, 500, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 501, 0, 0, 0, 0, 0, 0, 0, 0, 0, 502, 0, 503, 0, 504, 0, 505, 0, 506, 0, 0, 0, 507, 0, 0,
    0, 0, 508, 0, 0, 0, 0, 0, 0, 0, 0, 509, 0, 510, 0, 511, 0, 0, 512, 513, 0, 0, 0, 0, 514, 0, 515, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 516, 0, 0, 0, 0, 0, 0, 0, 517, 0, 0, 0, 0, 0, 0, 518, 0, 0, 0, 519, 0, 0, 0, 0, 0, 0,
    0, 0, 520, 0, 0, 0, 521, 0, 0, 522, 0, 523, 0, 524, 0, 525, 0, 0, 0, 0, 0, 526, 0, 0, 0, 0, 527, 0, 0, 0, 0, 0,
    0, 528, 0, 529, 0, 0, 530, 0, 531, 0, 0, 0, 0, 0, 0, 532, 0, 533, 0, 0, 0, 0, 0, 534, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 535, 0, 0, 536, 0, 537, 0, 538, 0, 0, 0, 0, 0, 539, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 540, 0, 541, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 542, 0, 543, 0, 0, 0, 0, 0, 0, 544, 0, 0, 0, 0, 0, 0, 545, 0, 546, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 547, 0, 0, 548, 0, 0, 0, 0, 0, 0, 0, 0, 0, 549, 0, 0, 0, 0, 550, 0, 551, 0, 0, 0,
    0, 552, 0, 553, 0, 554, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 555, 0, 0, 0, 0, 0, 556, 0, 0, 0, 0, 0, 557, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 558, 0, 0, 0, 0, 0, 559, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 560, 0, 0, 0, 0, 0, 0, 561,
    0, 0, 562, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 563, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    564, 0, 0, 0, 0, 0, 0, 0, 565, 0, 0, 0, 566, 0, 0, 0, 0, 0, 0, 567, 0, 568, 0, 569, 0, 0, 0, 0, 570, 0, 571, 0,
    572, 0, 0, 0, 0, 0, 573, 0, 574, 0, 575, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 576, 0, 0, 577,
    0, 0, 578, 0, 579, 580, 581, 0, 0, 0, 582, 0, 0, 0, 0, 583, 0, 584, 0, 585, 0, 0, 0, 586, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 587, 0, 0, 0, 0, 0, 0, 0, 588, 0, 0, 0, 589, 0, 0, 0, 0, 0, 0, 590, 0, 591, 0,
    592, 0, 0, 0, 0, 593, 0, 594, 0, 595, 0, 0, 0, 0, 0, 596, 0, 597, 0, 598, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 599, 0, 0, 600, 0, 0, 601, 0, 602, 603, 604, 0, 0, 0, 605, 0, 0, 0, 0, 606, 0, 607, 0, 0, 0, 0, 0,
    0, 0, 0, 608, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 609, 0, 0, 610, 0, 0, 0, 0, 0, 0, 0, 0, 0, 611, 0,
    0, 0, 0, 0, 612, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 613, 0, 0, 0, 0, 614, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    615, 0, 0, 0, 0, 616, 0, 0, 0, 617, 618, 0, 619, 0, 0, 620, 0, 0, 0, 621, 0, 622, 0, 623, 0, 0, 624, 0, 625, 0, 0, 0,
    626, 0, 0, 0, 0, 0, 0, 0, 627, 0, 628, 0, 629, 0, 0, 0, 0, 0, 0, 630, 631, 0, 632, 0, 0, 0, 633, 0, 634, 0, 0, 0,
    0, 0, 0, 0, 0, 635, 0, 0, 0, 0, 0, 0, 636, 0, 0, 637, 0, 0, 0, 0, 0, 0, 0, 638, 0, 0, 639, 0, 0, 640, 0, 641,
    0, 0, 0, 0, 642, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 643, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 644, 0, 0, 0, 0, 0, 0, 645, 0, 0, 646, 0, 0, 0, 0, 0, 0, 647, 0,
    0, 0, 648, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 649, 0, 0, 0, 0, 0, 0, 0, 0, 650, 0, 0, 0, 651, 0, 652,
    0, 653, 0, 654, 0, 0, 655, 0, 0, 0, 0, 656, 657, 658, 0, 659, 0, 660, 0, 661, 0, 0, 0, 0, 0, 662, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 663, 0, 0, 0, 0, 0, 664, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 665, 0, 0, 0, 666, 0, 0, 0, 0, 0, 667, 0, 0, 0, 668, 0, 669, 0, 0, 670, 0, 0, 0, 0, 0, 671, 0, 0,
    0, 0, 0, 0, 0, 0, 672, 0, 0, 673, 0, 0, 0, 0, 0, 674, 0, 0, 0, 0, 0, 0, 0, 675, 0, 0, 0, 0, 0, 676, 0, 0,
    0, 677, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 678, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 679, 0, 0, 680, 0, 0, 681, 0, 682, 683, 0, 684, 0, 0, 685, 0, 0, 686, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 687, 0, 0, 688, 0, 0, 689, 0, 690, 691, 692, 0, 0, 693, 0, 0, 0, 0, 694, 0, 0, 0, 0, 0, 0, 0, 0, 695,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 696, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 697, 0, 0, 698, 0, 0, 699, 0, 700, 701, 0, 702, 0, 0, 703, 0, 0, 704, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 705, 0, 0, 706, 0, 0, 707, 0, 708, 709, 710, 0, 0, 711, 0, 0, 0, 0, 712, 0, 0, 0, 0, 0, 0, 0, 0,
    713, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 714, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 715, 0, 0, 716, 0, 0, 717, 0, 718, 719, 0, 720, 0, 0, 721, 0, 0, 722, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 723, 0, 0, 724, 0, 0, 725, 0, 726, 727, 728, 0, 0, 729, 0, 0, 0, 0, 730, 0, 0, 0, 731, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 732, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 733, 0, 0, 734, 0, 0, 735, 0, 736, 737, 0, 738, 0, 0, 739, 0, 0, 740, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 741,
    0, 0, 742, 0, 0, 743, 0, 744, 745, 746, 0, 0, 747, 0, 0, 0, 0, 748, 0, 0, 0, 0, 0, 0, 0, 0, 0, 749, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 750, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 751, 0, 0, 752, 0, 0, 753, 0, 754, 755, 0, 756, 0, 0, 757, 0, 0, 758, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 759, 0, 0, 760, 0, 0, 761, 0, 762, 763, 764, 0, 0, 765, 0, 0, 0, 0, 766, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 767, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 768, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 769, 0, 0, 770, 0, 0, 771, 0, 772, 773, 0, 774, 0, 0, 775, 0, 0,
    776, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 777, 0, 0, 778, 0, 0, 779, 0, 780, 781, 782, 0, 0, 783, 0, 0, 0, 0, 784, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 785, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 786, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 787, 0, 0, 788, 0, 0, 789, 0, 790, 791,
    0, 792, 0, 0, 793, 0, 0, 794, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 795, 0, 0, 796, 0, 0, 797, 0, 798, 799, 800, 0, 0,
    801, 0, 0, 0, 0, 802, 0, 0, 0, 0, 0, 0, 0, 0, 0, 803, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    804, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 805, 0, 0, 806,
};
void recomp_unit_0180_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AD4000u;
        entry_id = (entry_delta < 16384u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0180[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AD4000;
    case 2u: goto L_08AD4050;
    case 3u: goto L_08AD405C;
    case 4u: goto L_08AD4068;
    case 5u: goto L_08AD4074;
    case 6u: goto L_08AD4080;
    case 7u: goto L_08AD4090;
    case 8u: goto L_08AD409C;
    case 9u: goto L_08AD40A4;
    case 10u: goto L_08AD40B0;
    case 11u: goto L_08AD40C4;
    case 12u: goto L_08AD40D0;
    case 13u: goto L_08AD40DC;
    case 14u: goto L_08AD40E8;
    case 15u: goto L_08AD40F8;
    case 16u: goto L_08AD4108;
    case 17u: goto L_08AD4114;
    case 18u: goto L_08AD4120;
    case 19u: goto L_08AD412C;
    case 20u: goto L_08AD4138;
    case 21u: goto L_08AD414C;
    case 22u: goto L_08AD4158;
    case 23u: goto L_08AD4164;
    case 24u: goto L_08AD4170;
    case 25u: goto L_08AD419C;
    case 26u: goto L_08AD41A8;
    case 27u: goto L_08AD41B4;
    case 28u: goto L_08AD41C0;
    case 29u: goto L_08AD41CC;
    case 30u: goto L_08AD41DC;
    case 31u: goto L_08AD41E8;
    case 32u: goto L_08AD41F4;
    case 33u: goto L_08AD4200;
    case 34u: goto L_08AD420C;
    case 35u: goto L_08AD4214;
    case 36u: goto L_08AD4220;
    case 37u: goto L_08AD4234;
    case 38u: goto L_08AD4240;
    case 39u: goto L_08AD424C;
    case 40u: goto L_08AD4258;
    case 41u: goto L_08AD4274;
    case 42u: goto L_08AD42C0;
    case 43u: goto L_08AD42F0;
    case 44u: goto L_08AD4404;
    case 45u: goto L_08AD4534;
    case 46u: goto L_08AD4714;
    case 47u: goto L_08AD48EC;
    case 48u: goto L_08AD4980;
    case 49u: goto L_08AD49A4;
    case 50u: goto L_08AD49B0;
    case 51u: goto L_08AD49BC;
    case 52u: goto L_08AD49C4;
    case 53u: goto L_08AD49C8;
    case 54u: goto L_08AD49D0;
    case 55u: goto L_08AD49DC;
    case 56u: goto L_08AD49F0;
    case 57u: goto L_08AD49F8;
    case 58u: goto L_08AD4A0C;
    case 59u: goto L_08AD4A14;
    case 60u: goto L_08AD4A28;
    case 61u: goto L_08AD4A30;
    case 62u: goto L_08AD4A44;
    case 63u: goto L_08AD4A4C;
    case 64u: goto L_08AD4A60;
    case 65u: goto L_08AD4A68;
    case 66u: goto L_08AD4A7C;
    case 67u: goto L_08AD4A84;
    case 68u: goto L_08AD4A98;
    case 69u: goto L_08AD4AA0;
    case 70u: goto L_08AD4AB4;
    case 71u: goto L_08AD4ABC;
    case 72u: goto L_08AD4AD0;
    case 73u: goto L_08AD4AD8;
    case 74u: goto L_08AD4AEC;
    case 75u: goto L_08AD4B08;
    case 76u: goto L_08AD4B68;
    case 77u: goto L_08AD4B74;
    case 78u: goto L_08AD4B80;
    case 79u: goto L_08AD4B88;
    case 80u: goto L_08AD4B8C;
    case 81u: goto L_08AD4B94;
    case 82u: goto L_08AD4BA0;
    case 83u: goto L_08AD4BB4;
    case 84u: goto L_08AD4BD0;
    case 85u: goto L_08AD4BF8;
    case 86u: goto L_08AD4C04;
    case 87u: goto L_08AD4C10;
    case 88u: goto L_08AD4C18;
    case 89u: goto L_08AD4C1C;
    case 90u: goto L_08AD4C24;
    case 91u: goto L_08AD4C30;
    case 92u: goto L_08AD4C44;
    case 93u: goto L_08AD4C50;
    case 94u: goto L_08AD4C74;
    case 95u: goto L_08AD4C9C;
    case 96u: goto L_08AD4CA8;
    case 97u: goto L_08AD4CB4;
    case 98u: goto L_08AD4CBC;
    case 99u: goto L_08AD4CC0;
    case 100u: goto L_08AD4CC8;
    case 101u: goto L_08AD4CD4;
    case 102u: goto L_08AD4CE8;
    case 103u: goto L_08AD4CF4;
    case 104u: goto L_08AD4CFC;
    case 105u: goto L_08AD4D04;
    case 106u: goto L_08AD4D10;
    case 107u: goto L_08AD4D18;
    case 108u: goto L_08AD4D24;
    case 109u: goto L_08AD4D2C;
    case 110u: goto L_08AD4D38;
    case 111u: goto L_08AD4D58;
    case 112u: goto L_08AD4D7C;
    case 113u: goto L_08AD4D88;
    case 114u: goto L_08AD4D94;
    case 115u: goto L_08AD4D9C;
    case 116u: goto L_08AD4DA0;
    case 117u: goto L_08AD4DA8;
    case 118u: goto L_08AD4DB4;
    case 119u: goto L_08AD4DC8;
    case 120u: goto L_08AD4DD0;
    case 121u: goto L_08AD4DD8;
    case 122u: goto L_08AD4DF0;
    case 123u: goto L_08AD4DFC;
    case 124u: goto L_08AD4E18;
    case 125u: goto L_08AD4E40;
    case 126u: goto L_08AD4E48;
    case 127u: goto L_08AD4E54;
    case 128u: goto L_08AD4E5C;
    case 129u: goto L_08AD4E64;
    case 130u: goto L_08AD4E70;
    case 131u: goto L_08AD4E78;
    case 132u: goto L_08AD4EA8;
    case 133u: goto L_08AD4EBC;
    case 134u: goto L_08AD4EE4;
    case 135u: goto L_08AD4EF0;
    case 136u: goto L_08AD4EFC;
    case 137u: goto L_08AD4F08;
    case 138u: goto L_08AD4F14;
    case 139u: goto L_08AD4F18;
    case 140u: goto L_08AD4F20;
    case 141u: goto L_08AD4FC0;
    case 142u: goto L_08AD4FD4;
    case 143u: goto L_08AD4FF8;
    case 144u: goto L_08AD501C;
    case 145u: goto L_08AD5038;
    case 146u: goto L_08AD5040;
    case 147u: goto L_08AD5058;
    case 148u: goto L_08AD506C;
    case 149u: goto L_08AD5078;
    case 150u: goto L_08AD5088;
    case 151u: goto L_08AD509C;
    case 152u: goto L_08AD50A8;
    case 153u: goto L_08AD50B8;
    case 154u: goto L_08AD50CC;
    case 155u: goto L_08AD50D8;
    case 156u: goto L_08AD50E8;
    case 157u: goto L_08AD50FC;
    case 158u: goto L_08AD5108;
    case 159u: goto L_08AD5118;
    case 160u: goto L_08AD512C;
    case 161u: goto L_08AD5138;
    case 162u: goto L_08AD5148;
    case 163u: goto L_08AD515C;
    case 164u: goto L_08AD5168;
    case 165u: goto L_08AD5178;
    case 166u: goto L_08AD51F0;
    case 167u: goto L_08AD521C;
    case 168u: goto L_08AD5248;
    case 169u: goto L_08AD525C;
    case 170u: goto L_08AD5264;
    case 171u: goto L_08AD526C;
    case 172u: goto L_08AD527C;
    case 173u: goto L_08AD5290;
    case 174u: goto L_08AD52A4;
    case 175u: goto L_08AD52B4;
    case 176u: goto L_08AD52BC;
    case 177u: goto L_08AD52C4;
    case 178u: goto L_08AD52D0;
    case 179u: goto L_08AD52F8;
    case 180u: goto L_08AD5370;
    case 181u: goto L_08AD5378;
    case 182u: goto L_08AD5384;
    case 183u: goto L_08AD53A0;
    case 184u: goto L_08AD53A8;
    case 185u: goto L_08AD53B4;
    case 186u: goto L_08AD53D0;
    case 187u: goto L_08AD53D8;
    case 188u: goto L_08AD53E4;
    case 189u: goto L_08AD53EC;
    case 190u: goto L_08AD53F8;
    case 191u: goto L_08AD5408;
    case 192u: goto L_08AD5410;
    case 193u: goto L_08AD541C;
    case 194u: goto L_08AD542C;
    case 195u: goto L_08AD5434;
    case 196u: goto L_08AD5440;
    case 197u: goto L_08AD5450;
    case 198u: goto L_08AD5460;
    case 199u: goto L_08AD5470;
    case 200u: goto L_08AD5488;
    case 201u: goto L_08AD5494;
    case 202u: goto L_08AD54A8;
    case 203u: goto L_08AD54B4;
    case 204u: goto L_08AD54DC;
    case 205u: goto L_08AD54E8;
    case 206u: goto L_08AD54F8;
    case 207u: goto L_08AD5520;
    case 208u: goto L_08AD552C;
    case 209u: goto L_08AD553C;
    case 210u: goto L_08AD555C;
    case 211u: goto L_08AD5564;
    case 212u: goto L_08AD5574;
    case 213u: goto L_08AD5590;
    case 214u: goto L_08AD55AC;
    case 215u: goto L_08AD55B4;
    case 216u: goto L_08AD55BC;
    case 217u: goto L_08AD55C4;
    case 218u: goto L_08AD55CC;
    case 219u: goto L_08AD55D4;
    case 220u: goto L_08AD55DC;
    case 221u: goto L_08AD55E4;
    case 222u: goto L_08AD55EC;
    case 223u: goto L_08AD55FC;
    case 224u: goto L_08AD560C;
    case 225u: goto L_08AD561C;
    case 226u: goto L_08AD562C;
    case 227u: goto L_08AD5658;
    case 228u: goto L_08AD5664;
    case 229u: goto L_08AD5670;
    case 230u: goto L_08AD5678;
    case 231u: goto L_08AD5684;
    case 232u: goto L_08AD568C;
    case 233u: goto L_08AD5694;
    case 234u: goto L_08AD569C;
    case 235u: goto L_08AD56A0;
    case 236u: goto L_08AD56A8;
    case 237u: goto L_08AD56B0;
    case 238u: goto L_08AD56B8;
    case 239u: goto L_08AD56C0;
    case 240u: goto L_08AD56C8;
    case 241u: goto L_08AD56CC;
    case 242u: goto L_08AD56E8;
    case 243u: goto L_08AD573C;
    case 244u: goto L_08AD575C;
    case 245u: goto L_08AD5764;
    case 246u: goto L_08AD5778;
    case 247u: goto L_08AD5788;
    case 248u: goto L_08AD5798;
    case 249u: goto L_08AD57A0;
    case 250u: goto L_08AD57B0;
    case 251u: goto L_08AD57B8;
    case 252u: goto L_08AD57C4;
    case 253u: goto L_08AD57CC;
    case 254u: goto L_08AD57D8;
    case 255u: goto L_08AD57E0;
    case 256u: goto L_08AD57EC;
    case 257u: goto L_08AD57F4;
    case 258u: goto L_08AD5808;
    case 259u: goto L_08AD5828;
    case 260u: goto L_08AD5834;
    case 261u: goto L_08AD583C;
    case 262u: goto L_08AD5840;
    case 263u: goto L_08AD5868;
    case 264u: goto L_08AD58AC;
    case 265u: goto L_08AD58C8;
    case 266u: goto L_08AD58D8;
    case 267u: goto L_08AD58DC;
    case 268u: goto L_08AD58FC;
    case 269u: goto L_08AD5954;
    case 270u: goto L_08AD5968;
    case 271u: goto L_08AD5970;
    case 272u: goto L_08AD597C;
    case 273u: goto L_08AD5984;
    case 274u: goto L_08AD5994;
    case 275u: goto L_08AD599C;
    case 276u: goto L_08AD59A8;
    case 277u: goto L_08AD59B0;
    case 278u: goto L_08AD59CC;
    case 279u: goto L_08AD59D4;
    case 280u: goto L_08AD59E0;
    case 281u: goto L_08AD59E8;
    case 282u: goto L_08AD59F8;
    case 283u: goto L_08AD5A08;
    case 284u: goto L_08AD5A14;
    case 285u: goto L_08AD5A1C;
    case 286u: goto L_08AD5A28;
    case 287u: goto L_08AD5A38;
    case 288u: goto L_08AD5A40;
    case 289u: goto L_08AD5A4C;
    case 290u: goto L_08AD5A54;
    case 291u: goto L_08AD5A5C;
    case 292u: goto L_08AD5A68;
    case 293u: goto L_08AD5A74;
    case 294u: goto L_08AD5A7C;
    case 295u: goto L_08AD5A90;
    case 296u: goto L_08AD5A9C;
    case 297u: goto L_08AD5AAC;
    case 298u: goto L_08AD5AB4;
    case 299u: goto L_08AD5AC0;
    case 300u: goto L_08AD5AD0;
    case 301u: goto L_08AD5ADC;
    case 302u: goto L_08AD5AEC;
    case 303u: goto L_08AD5AF4;
    case 304u: goto L_08AD5B04;
    case 305u: goto L_08AD5B14;
    case 306u: goto L_08AD5B20;
    case 307u: goto L_08AD5B38;
    case 308u: goto L_08AD5B44;
    case 309u: goto L_08AD5B54;
    case 310u: goto L_08AD5B5C;
    case 311u: goto L_08AD5B60;
    case 312u: goto L_08AD5BA0;
    case 313u: goto L_08AD5BB8;
    case 314u: goto L_08AD5BC0;
    case 315u: goto L_08AD5BCC;
    case 316u: goto L_08AD5BD4;
    case 317u: goto L_08AD5BE0;
    case 318u: goto L_08AD5BF0;
    case 319u: goto L_08AD5C00;
    case 320u: goto L_08AD5C0C;
    case 321u: goto L_08AD5C14;
    case 322u: goto L_08AD5C2C;
    case 323u: goto L_08AD5C34;
    case 324u: goto L_08AD5C40;
    case 325u: goto L_08AD5C48;
    case 326u: goto L_08AD5C64;
    case 327u: goto L_08AD5C6C;
    case 328u: goto L_08AD5C78;
    case 329u: goto L_08AD5C80;
    case 330u: goto L_08AD5C94;
    case 331u: goto L_08AD5CB0;
    case 332u: goto L_08AD5CB8;
    case 333u: goto L_08AD5CC4;
    case 334u: goto L_08AD5CCC;
    case 335u: goto L_08AD5CE0;
    case 336u: goto L_08AD5CE8;
    case 337u: goto L_08AD5CF4;
    case 338u: goto L_08AD5CFC;
    case 339u: goto L_08AD5D04;
    case 340u: goto L_08AD5D10;
    case 341u: goto L_08AD5D34;
    case 342u: goto L_08AD5D5C;
    case 343u: goto L_08AD5D6C;
    case 344u: goto L_08AD5D90;
    case 345u: goto L_08AD5D94;
    case 346u: goto L_08AD5DA8;
    case 347u: goto L_08AD5DBC;
    case 348u: goto L_08AD5DE8;
    case 349u: goto L_08AD5DF4;
    case 350u: goto L_08AD5DFC;
    case 351u: goto L_08AD5E08;
    case 352u: goto L_08AD5E18;
    case 353u: goto L_08AD5E20;
    case 354u: goto L_08AD5E2C;
    case 355u: goto L_08AD5E34;
    case 356u: goto L_08AD5E40;
    case 357u: goto L_08AD5E50;
    case 358u: goto L_08AD5E60;
    case 359u: goto L_08AD5E70;
    case 360u: goto L_08AD5E94;
    case 361u: goto L_08AD5E9C;
    case 362u: goto L_08AD5EA8;
    case 363u: goto L_08AD5EB4;
    case 364u: goto L_08AD5EBC;
    case 365u: goto L_08AD5ECC;
    case 366u: goto L_08AD5ED4;
    case 367u: goto L_08AD5EDC;
    case 368u: goto L_08AD5EE8;
    case 369u: goto L_08AD5EF0;
    case 370u: goto L_08AD5EF8;
    case 371u: goto L_08AD5F04;
    case 372u: goto L_08AD5F10;
    case 373u: goto L_08AD5F18;
    case 374u: goto L_08AD5F24;
    case 375u: goto L_08AD5F30;
    case 376u: goto L_08AD5F3C;
    case 377u: goto L_08AD5F48;
    case 378u: goto L_08AD5F5C;
    case 379u: goto L_08AD5F64;
    case 380u: goto L_08AD5F74;
    case 381u: goto L_08AD5F80;
    case 382u: goto L_08AD5F8C;
    case 383u: goto L_08AD5F98;
    case 384u: goto L_08AD5FA4;
    case 385u: goto L_08AD5FB0;
    case 386u: goto L_08AD5FB8;
    case 387u: goto L_08AD5FC0;
    case 388u: goto L_08AD5FC8;
    case 389u: goto L_08AD5FD0;
    case 390u: goto L_08AD5FD8;
    case 391u: goto L_08AD5FDC;
    case 392u: goto L_08AD5FE4;
    case 393u: goto L_08AD5FF4;
    case 394u: goto L_08AD5FFC;
    case 395u: goto L_08AD6000;
    case 396u: goto L_08AD600C;
    case 397u: goto L_08AD6018;
    case 398u: goto L_08AD6024;
    case 399u: goto L_08AD6030;
    case 400u: goto L_08AD6038;
    case 401u: goto L_08AD6040;
    case 402u: goto L_08AD6070;
    case 403u: goto L_08AD60E4;
    case 404u: goto L_08AD60EC;
    case 405u: goto L_08AD60F4;
    case 406u: goto L_08AD6100;
    case 407u: goto L_08AD6110;
    case 408u: goto L_08AD6118;
    case 409u: goto L_08AD6128;
    case 410u: goto L_08AD6134;
    case 411u: goto L_08AD6140;
    case 412u: goto L_08AD6148;
    case 413u: goto L_08AD6158;
    case 414u: goto L_08AD6160;
    case 415u: goto L_08AD616C;
    case 416u: goto L_08AD6178;
    case 417u: goto L_08AD6180;
    case 418u: goto L_08AD6188;
    case 419u: goto L_08AD6190;
    case 420u: goto L_08AD619C;
    case 421u: goto L_08AD61A4;
    case 422u: goto L_08AD61AC;
    case 423u: goto L_08AD61B4;
    case 424u: goto L_08AD61BC;
    case 425u: goto L_08AD61C8;
    case 426u: goto L_08AD61D0;
    case 427u: goto L_08AD61DC;
    case 428u: goto L_08AD61E4;
    case 429u: goto L_08AD61EC;
    case 430u: goto L_08AD6200;
    case 431u: goto L_08AD6208;
    case 432u: goto L_08AD6214;
    case 433u: goto L_08AD6228;
    case 434u: goto L_08AD6234;
    case 435u: goto L_08AD6244;
    case 436u: goto L_08AD624C;
    case 437u: goto L_08AD625C;
    case 438u: goto L_08AD6264;
    case 439u: goto L_08AD626C;
    case 440u: goto L_08AD6274;
    case 441u: goto L_08AD627C;
    case 442u: goto L_08AD6284;
    case 443u: goto L_08AD628C;
    case 444u: goto L_08AD6294;
    case 445u: goto L_08AD629C;
    case 446u: goto L_08AD62A4;
    case 447u: goto L_08AD62AC;
    case 448u: goto L_08AD62B4;
    case 449u: goto L_08AD62BC;
    case 450u: goto L_08AD62D0;
    case 451u: goto L_08AD62DC;
    case 452u: goto L_08AD62E8;
    case 453u: goto L_08AD6308;
    case 454u: goto L_08AD6314;
    case 455u: goto L_08AD6324;
    case 456u: goto L_08AD632C;
    case 457u: goto L_08AD633C;
    case 458u: goto L_08AD6348;
    case 459u: goto L_08AD6354;
    case 460u: goto L_08AD6360;
    case 461u: goto L_08AD6368;
    case 462u: goto L_08AD6370;
    case 463u: goto L_08AD6380;
    case 464u: goto L_08AD6390;
    case 465u: goto L_08AD6398;
    case 466u: goto L_08AD63A0;
    case 467u: goto L_08AD63A8;
    case 468u: goto L_08AD63B0;
    case 469u: goto L_08AD63B8;
    case 470u: goto L_08AD63C0;
    case 471u: goto L_08AD63C8;
    case 472u: goto L_08AD63D0;
    case 473u: goto L_08AD63D8;
    case 474u: goto L_08AD63E0;
    case 475u: goto L_08AD63E8;
    case 476u: goto L_08AD63F0;
    case 477u: goto L_08AD63F8;
    case 478u: goto L_08AD6400;
    case 479u: goto L_08AD6408;
    case 480u: goto L_08AD6414;
    case 481u: goto L_08AD641C;
    case 482u: goto L_08AD6420;
    case 483u: goto L_08AD6428;
    case 484u: goto L_08AD6430;
    case 485u: goto L_08AD644C;
    case 486u: goto L_08AD6458;
    case 487u: goto L_08AD6468;
    case 488u: goto L_08AD6470;
    case 489u: goto L_08AD647C;
    case 490u: goto L_08AD6488;
    case 491u: goto L_08AD6494;
    case 492u: goto L_08AD649C;
    case 493u: goto L_08AD64A8;
    case 494u: goto L_08AD64B0;
    case 495u: goto L_08AD64B8;
    case 496u: goto L_08AD64C0;
    case 497u: goto L_08AD64C8;
    case 498u: goto L_08AD64D4;
    case 499u: goto L_08AD64DC;
    case 500u: goto L_08AD64E8;
    case 501u: goto L_08AD651C;
    case 502u: goto L_08AD6544;
    case 503u: goto L_08AD654C;
    case 504u: goto L_08AD6554;
    case 505u: goto L_08AD655C;
    case 506u: goto L_08AD6564;
    case 507u: goto L_08AD6574;
    case 508u: goto L_08AD6588;
    case 509u: goto L_08AD65AC;
    case 510u: goto L_08AD65B4;
    case 511u: goto L_08AD65BC;
    case 512u: goto L_08AD65C8;
    case 513u: goto L_08AD65CC;
    case 514u: goto L_08AD65E0;
    case 515u: goto L_08AD65E8;
    case 516u: goto L_08AD6698;
    case 517u: goto L_08AD66B8;
    case 518u: goto L_08AD66D4;
    case 519u: goto L_08AD66E4;
    case 520u: goto L_08AD6708;
    case 521u: goto L_08AD6718;
    case 522u: goto L_08AD6724;
    case 523u: goto L_08AD672C;
    case 524u: goto L_08AD6734;
    case 525u: goto L_08AD673C;
    case 526u: goto L_08AD6754;
    case 527u: goto L_08AD6768;
    case 528u: goto L_08AD6784;
    case 529u: goto L_08AD678C;
    case 530u: goto L_08AD6798;
    case 531u: goto L_08AD67A0;
    case 532u: goto L_08AD67BC;
    case 533u: goto L_08AD67C4;
    case 534u: goto L_08AD67DC;
    case 535u: goto L_08AD6808;
    case 536u: goto L_08AD6814;
    case 537u: goto L_08AD681C;
    case 538u: goto L_08AD6824;
    case 539u: goto L_08AD683C;
    case 540u: goto L_08AD6870;
    case 541u: goto L_08AD6878;
    case 542u: goto L_08AD68B0;
    case 543u: goto L_08AD68B8;
    case 544u: goto L_08AD68D4;
    case 545u: goto L_08AD68F0;
    case 546u: goto L_08AD68F8;
    case 547u: goto L_08AD6920;
    case 548u: goto L_08AD692C;
    case 549u: goto L_08AD6954;
    case 550u: goto L_08AD6968;
    case 551u: goto L_08AD6970;
    case 552u: goto L_08AD6984;
    case 553u: goto L_08AD698C;
    case 554u: goto L_08AD6994;
    case 555u: goto L_08AD69C0;
    case 556u: goto L_08AD69D8;
    case 557u: goto L_08AD69F0;
    case 558u: goto L_08AD6A1C;
    case 559u: goto L_08AD6A34;
    case 560u: goto L_08AD6A60;
    case 561u: goto L_08AD6A7C;
    case 562u: goto L_08AD6A88;
    case 563u: goto L_08AD6AB8;
    case 564u: goto L_08AD6B00;
    case 565u: goto L_08AD6B20;
    case 566u: goto L_08AD6B30;
    case 567u: goto L_08AD6B4C;
    case 568u: goto L_08AD6B54;
    case 569u: goto L_08AD6B5C;
    case 570u: goto L_08AD6B70;
    case 571u: goto L_08AD6B78;
    case 572u: goto L_08AD6B80;
    case 573u: goto L_08AD6B98;
    case 574u: goto L_08AD6BA0;
    case 575u: goto L_08AD6BA8;
    case 576u: goto L_08AD6BF0;
    case 577u: goto L_08AD6BFC;
    case 578u: goto L_08AD6C08;
    case 579u: goto L_08AD6C10;
    case 580u: goto L_08AD6C14;
    case 581u: goto L_08AD6C18;
    case 582u: goto L_08AD6C28;
    case 583u: goto L_08AD6C3C;
    case 584u: goto L_08AD6C44;
    case 585u: goto L_08AD6C4C;
    case 586u: goto L_08AD6C5C;
    case 587u: goto L_08AD6CA4;
    case 588u: goto L_08AD6CC4;
    case 589u: goto L_08AD6CD4;
    case 590u: goto L_08AD6CF0;
    case 591u: goto L_08AD6CF8;
    case 592u: goto L_08AD6D00;
    case 593u: goto L_08AD6D14;
    case 594u: goto L_08AD6D1C;
    case 595u: goto L_08AD6D24;
    case 596u: goto L_08AD6D3C;
    case 597u: goto L_08AD6D44;
    case 598u: goto L_08AD6D4C;
    case 599u: goto L_08AD6D94;
    case 600u: goto L_08AD6DA0;
    case 601u: goto L_08AD6DAC;
    case 602u: goto L_08AD6DB4;
    case 603u: goto L_08AD6DB8;
    case 604u: goto L_08AD6DBC;
    case 605u: goto L_08AD6DCC;
    case 606u: goto L_08AD6DE0;
    case 607u: goto L_08AD6DE8;
    case 608u: goto L_08AD6E0C;
    case 609u: goto L_08AD6E44;
    case 610u: goto L_08AD6E50;
    case 611u: goto L_08AD6E78;
    case 612u: goto L_08AD6E90;
    case 613u: goto L_08AD6F40;
    case 614u: goto L_08AD6F54;
    case 615u: goto L_08AD6F80;
    case 616u: goto L_08AD6F94;
    case 617u: goto L_08AD6FA4;
    case 618u: goto L_08AD6FA8;
    case 619u: goto L_08AD6FB0;
    case 620u: goto L_08AD6FBC;
    case 621u: goto L_08AD6FCC;
    case 622u: goto L_08AD6FD4;
    case 623u: goto L_08AD6FDC;
    case 624u: goto L_08AD6FE8;
    case 625u: goto L_08AD6FF0;
    case 626u: goto L_08AD7000;
    case 627u: goto L_08AD7020;
    case 628u: goto L_08AD7028;
    case 629u: goto L_08AD7030;
    case 630u: goto L_08AD704C;
    case 631u: goto L_08AD7050;
    case 632u: goto L_08AD7058;
    case 633u: goto L_08AD7068;
    case 634u: goto L_08AD7070;
    case 635u: goto L_08AD7094;
    case 636u: goto L_08AD70B0;
    case 637u: goto L_08AD70BC;
    case 638u: goto L_08AD70DC;
    case 639u: goto L_08AD70E8;
    case 640u: goto L_08AD70F4;
    case 641u: goto L_08AD70FC;
    case 642u: goto L_08AD7110;
    case 643u: goto L_08AD7184;
    case 644u: goto L_08AD71B4;
    case 645u: goto L_08AD71D0;
    case 646u: goto L_08AD71DC;
    case 647u: goto L_08AD71F8;
    case 648u: goto L_08AD7208;
    case 649u: goto L_08AD7240;
    case 650u: goto L_08AD7264;
    case 651u: goto L_08AD7274;
    case 652u: goto L_08AD727C;
    case 653u: goto L_08AD7284;
    case 654u: goto L_08AD728C;
    case 655u: goto L_08AD7298;
    case 656u: goto L_08AD72AC;
    case 657u: goto L_08AD72B0;
    case 658u: goto L_08AD72B4;
    case 659u: goto L_08AD72BC;
    case 660u: goto L_08AD72C4;
    case 661u: goto L_08AD72CC;
    case 662u: goto L_08AD72E4;
    case 663u: goto L_08AD7338;
    case 664u: goto L_08AD7350;
    case 665u: goto L_08AD7390;
    case 666u: goto L_08AD73A0;
    case 667u: goto L_08AD73B8;
    case 668u: goto L_08AD73C8;
    case 669u: goto L_08AD73D0;
    case 670u: goto L_08AD73DC;
    case 671u: goto L_08AD73F4;
    case 672u: goto L_08AD7418;
    case 673u: goto L_08AD7424;
    case 674u: goto L_08AD743C;
    case 675u: goto L_08AD745C;
    case 676u: goto L_08AD7474;
    case 677u: goto L_08AD7484;
    case 678u: goto L_08AD74B8;
    case 679u: goto L_08AD7520;
    case 680u: goto L_08AD752C;
    case 681u: goto L_08AD7538;
    case 682u: goto L_08AD7540;
    case 683u: goto L_08AD7544;
    case 684u: goto L_08AD754C;
    case 685u: goto L_08AD7558;
    case 686u: goto L_08AD7564;
    case 687u: goto L_08AD7590;
    case 688u: goto L_08AD759C;
    case 689u: goto L_08AD75A8;
    case 690u: goto L_08AD75B0;
    case 691u: goto L_08AD75B4;
    case 692u: goto L_08AD75B8;
    case 693u: goto L_08AD75C4;
    case 694u: goto L_08AD75D8;
    case 695u: goto L_08AD75FC;
    case 696u: goto L_08AD763C;
    case 697u: goto L_08AD76A4;
    case 698u: goto L_08AD76B0;
    case 699u: goto L_08AD76BC;
    case 700u: goto L_08AD76C4;
    case 701u: goto L_08AD76C8;
    case 702u: goto L_08AD76D0;
    case 703u: goto L_08AD76DC;
    case 704u: goto L_08AD76E8;
    case 705u: goto L_08AD7714;
    case 706u: goto L_08AD7720;
    case 707u: goto L_08AD772C;
    case 708u: goto L_08AD7734;
    case 709u: goto L_08AD7738;
    case 710u: goto L_08AD773C;
    case 711u: goto L_08AD7748;
    case 712u: goto L_08AD775C;
    case 713u: goto L_08AD7780;
    case 714u: goto L_08AD77C0;
    case 715u: goto L_08AD7810;
    case 716u: goto L_08AD781C;
    case 717u: goto L_08AD7828;
    case 718u: goto L_08AD7830;
    case 719u: goto L_08AD7834;
    case 720u: goto L_08AD783C;
    case 721u: goto L_08AD7848;
    case 722u: goto L_08AD7854;
    case 723u: goto L_08AD7890;
    case 724u: goto L_08AD789C;
    case 725u: goto L_08AD78A8;
    case 726u: goto L_08AD78B0;
    case 727u: goto L_08AD78B4;
    case 728u: goto L_08AD78B8;
    case 729u: goto L_08AD78C4;
    case 730u: goto L_08AD78D8;
    case 731u: goto L_08AD78E8;
    case 732u: goto L_08AD7920;
    case 733u: goto L_08AD7988;
    case 734u: goto L_08AD7994;
    case 735u: goto L_08AD79A0;
    case 736u: goto L_08AD79A8;
    case 737u: goto L_08AD79AC;
    case 738u: goto L_08AD79B4;
    case 739u: goto L_08AD79C0;
    case 740u: goto L_08AD79CC;
    case 741u: goto L_08AD79FC;
    case 742u: goto L_08AD7A08;
    case 743u: goto L_08AD7A14;
    case 744u: goto L_08AD7A1C;
    case 745u: goto L_08AD7A20;
    case 746u: goto L_08AD7A24;
    case 747u: goto L_08AD7A30;
    case 748u: goto L_08AD7A44;
    case 749u: goto L_08AD7A6C;
    case 750u: goto L_08AD7AAC;
    case 751u: goto L_08AD7B20;
    case 752u: goto L_08AD7B2C;
    case 753u: goto L_08AD7B38;
    case 754u: goto L_08AD7B40;
    case 755u: goto L_08AD7B44;
    case 756u: goto L_08AD7B4C;
    case 757u: goto L_08AD7B58;
    case 758u: goto L_08AD7B64;
    case 759u: goto L_08AD7B94;
    case 760u: goto L_08AD7BA0;
    case 761u: goto L_08AD7BAC;
    case 762u: goto L_08AD7BB4;
    case 763u: goto L_08AD7BB8;
    case 764u: goto L_08AD7BBC;
    case 765u: goto L_08AD7BC8;
    case 766u: goto L_08AD7BDC;
    case 767u: goto L_08AD7C04;
    case 768u: goto L_08AD7C48;
    case 769u: goto L_08AD7CBC;
    case 770u: goto L_08AD7CC8;
    case 771u: goto L_08AD7CD4;
    case 772u: goto L_08AD7CDC;
    case 773u: goto L_08AD7CE0;
    case 774u: goto L_08AD7CE8;
    case 775u: goto L_08AD7CF4;
    case 776u: goto L_08AD7D00;
    case 777u: goto L_08AD7D30;
    case 778u: goto L_08AD7D3C;
    case 779u: goto L_08AD7D48;
    case 780u: goto L_08AD7D50;
    case 781u: goto L_08AD7D54;
    case 782u: goto L_08AD7D58;
    case 783u: goto L_08AD7D64;
    case 784u: goto L_08AD7D78;
    case 785u: goto L_08AD7DA0;
    case 786u: goto L_08AD7DE4;
    case 787u: goto L_08AD7E58;
    case 788u: goto L_08AD7E64;
    case 789u: goto L_08AD7E70;
    case 790u: goto L_08AD7E78;
    case 791u: goto L_08AD7E7C;
    case 792u: goto L_08AD7E84;
    case 793u: goto L_08AD7E90;
    case 794u: goto L_08AD7E9C;
    case 795u: goto L_08AD7ECC;
    case 796u: goto L_08AD7ED8;
    case 797u: goto L_08AD7EE4;
    case 798u: goto L_08AD7EEC;
    case 799u: goto L_08AD7EF0;
    case 800u: goto L_08AD7EF4;
    case 801u: goto L_08AD7F00;
    case 802u: goto L_08AD7F14;
    case 803u: goto L_08AD7F3C;
    case 804u: goto L_08AD7F80;
    case 805u: goto L_08AD7FF0;
    case 806u: goto L_08AD7FFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AD4000:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29228)));
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29224)));
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.gpr[31] = (0x08AD4050u);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    goto L_08AD4404;
L_08AD4050:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AD405Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD405Cu) goto L_08AD405C;
    return;
L_08AD405C:
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[31] = (0x08AD4068u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4068u) goto L_08AD4068;
    return;
L_08AD4068:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AD4074u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4074u) goto L_08AD4074;
    return;
L_08AD4074:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08AD4080u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4080u) goto L_08AD4080;
    return;
L_08AD4080:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD40A4;
      }
      goto L_08AD4090;
    }
L_08AD4090:
    ctx.gpr[4] = (0u | 12u);
    ctx.gpr[31] = (0x08AD409Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD409Cu) goto L_08AD409C;
    return;
L_08AD409C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD40B0;
      }
      goto L_08AD40A4;
    }
L_08AD40A4:
    ctx.gpr[4] = (0u | 12u);
    ctx.gpr[31] = (0x08AD40B0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD40B0u) goto L_08AD40B0;
    return;
L_08AD40B0:
    ctx.gpr[5] = (2277u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AD40C4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-15328));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 3u, 0x08868084u>(ctx, &aot_mem) && ctx.pc == 0x08AD40C4u) goto L_08AD40C4;
    return;
L_08AD40C4:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AD40D0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD40D0u) goto L_08AD40D0;
    return;
L_08AD40D0:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08AD40DCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD40DCu) goto L_08AD40DC;
    return;
L_08AD40DC:
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[31] = (0x08AD40E8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD40E8u) goto L_08AD40E8;
    return;
L_08AD40E8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD40F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD4108u);
    ctx.gpr[9] = (0u | 1u);
    goto L_08AD4274;
L_08AD4108:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AD4114u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4114u) goto L_08AD4114;
    return;
L_08AD4114:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AD4120u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4120u) goto L_08AD4120;
    return;
L_08AD4120:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08AD412Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD412Cu) goto L_08AD412C;
    return;
L_08AD412C:
    ctx.gpr[4] = (0u | 12u);
    ctx.gpr[31] = (0x08AD4138u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4138u) goto L_08AD4138;
    return;
L_08AD4138:
    ctx.gpr[5] = (2277u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AD414Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-15328));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 3u, 0x08868084u>(ctx, &aot_mem) && ctx.pc == 0x08AD414Cu) goto L_08AD414C;
    return;
L_08AD414C:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AD4158u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4158u) goto L_08AD4158;
    return;
L_08AD4158:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08AD4164u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4164u) goto L_08AD4164;
    return;
L_08AD4164:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4170:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD419Cu);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    goto L_08AD4404;
L_08AD419C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AD41A8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD41A8u) goto L_08AD41A8;
    return;
L_08AD41A8:
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[31] = (0x08AD41B4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD41B4u) goto L_08AD41B4;
    return;
L_08AD41B4:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AD41C0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD41C0u) goto L_08AD41C0;
    return;
L_08AD41C0:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08AD41CCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD41CCu) goto L_08AD41CC;
    return;
L_08AD41CC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(3)));
    ctx.gpr[4] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD4214;
      }
      goto L_08AD41DC;
    }
L_08AD41DC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(3)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD4214;
      }
      goto L_08AD41E8;
    }
L_08AD41E8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD4214;
      }
      goto L_08AD41F4;
    }
L_08AD41F4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD4214;
      }
      goto L_08AD4200;
    }
L_08AD4200:
    ctx.gpr[4] = (0u | 12u);
    ctx.gpr[31] = (0x08AD420Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD420Cu) goto L_08AD420C;
    return;
L_08AD420C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4220;
      }
      goto L_08AD4214;
    }
L_08AD4214:
    ctx.gpr[4] = (0u | 12u);
    ctx.gpr[31] = (0x08AD4220u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4220u) goto L_08AD4220;
    return;
L_08AD4220:
    ctx.gpr[5] = (2277u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AD4234u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-15328));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 3u, 0x08868084u>(ctx, &aot_mem) && ctx.pc == 0x08AD4234u) goto L_08AD4234;
    return;
L_08AD4234:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AD4240u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4240u) goto L_08AD4240;
    return;
L_08AD4240:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08AD424Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD424Cu) goto L_08AD424C;
    return;
L_08AD424C:
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[31] = (0x08AD4258u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4258u) goto L_08AD4258;
    return;
L_08AD4258:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4274:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[11]);
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[10]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08AD42F0;
      }
      goto L_08AD42C0;
    }
L_08AD42C0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29228)));
    ctx.gpr[4] = (2230u << 16u);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29224)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08AD42F0;
L_08AD42F0:
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[15]));
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-5732)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (2277u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    ctx.gpr[9] = (ctx.gpr[4] + static_cast<std::uint32_t>(-15328));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-15328), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[3] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(ctx.gpr[3]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(26), static_cast<std::uint16_t>(ctx.gpr[11]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[4] = (0u | 32768u);
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(0u));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(1)));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[3]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(42), static_cast<std::uint16_t>(ctx.gpr[11]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(44), static_cast<std::uint16_t>(ctx.gpr[2]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(34), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(56), static_cast<std::uint16_t>(ctx.gpr[10]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[11]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[2]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(50), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(ctx.gpr[4]));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4404:
    ctx.fpr[16] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    ctx.gpr[8] = (2230u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(-5732)));
    ctx.fpr[17] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[17]));
    ctx.gpr[8] = (2277u << 16u);
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(-15328));
    ctx.fpr[0] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(-15328), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.fpr[18] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[18]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(0u));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[19] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[19]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3)));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(ctx.gpr[11]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(26), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.gpr[6] = (0u | 32768u);
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(0u));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[15]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(3)));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[11]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(42), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(44), static_cast<std::uint16_t>(ctx.gpr[10]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(34), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(3)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(56), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[10]));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(50), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3)));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(ctx.gpr[4]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4534:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[10] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (2230u << 16u);
    ctx.fpr[3] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(-29228)));
    ctx.fpr[4] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(-29224)));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[1]; const float ft = ctx.fpr[3]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[1] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[1] = fs * ft; }
    ctx.fpr[5] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[4]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    ctx.gpr[4] = (18176u << 16u);
    ctx.fpr[6] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[6]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16128u << 16u);
    { const float fs = ctx.fpr[5]; const float ft = ctx.fpr[3]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[3] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[3] = fs * ft; }
    ctx.gpr[10] = (2277u << 16u);
    ctx.fpr[1] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[1]));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[6]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[11] = (ctx.gpr[10] + static_cast<std::uint32_t>(-15328));
    ctx.fpr[7] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[7];
    ctx.fpr[5] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-5732)));
    ctx.fpr[2] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[2]));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[1]));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[7];
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[9]));
    ctx.fpr[1] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[5]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[2]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[1]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[3] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[10] + static_cast<std::uint32_t>(-15328), static_cast<std::uint16_t>(ctx.gpr[3]));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[6]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[10]));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[6]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.fpr[2] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[3]));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[7];
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(1)));
    ctx.fpr[13] = ctx.fpr[15] + ctx.fpr[7];
    ctx.gpr[3] = (std::bit_cast<std::uint32_t>(ctx.fpr[2]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(ctx.gpr[3]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[7]));
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[6]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(26), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[4]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[4]));
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[6]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[7];
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(1)));
    ctx.fpr[13] = ctx.fpr[19] + ctx.fpr[7];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(2)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(3)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[3]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[7]));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[6]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(42), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(44), static_cast<std::uint16_t>(ctx.gpr[2]));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[6]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(34), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[7];
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = ctx.fpr[15] + ctx.fpr[7];
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(56), static_cast<std::uint16_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(50), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[11] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(ctx.gpr[4]));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4714:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[11] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (2230u << 16u);
    ctx.fpr[3] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(-29228)));
    ctx.fpr[4] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-29224)));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[1]; const float ft = ctx.fpr[3]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[1] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[1] = fs * ft; }
    ctx.fpr[5] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[4]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    ctx.gpr[5] = (2230u << 16u);
    ctx.fpr[6] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-5732)));
    ctx.gpr[5] = (18176u << 16u);
    { const float fs = ctx.fpr[5]; const float ft = ctx.fpr[3]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[3] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[3] = fs * ft; }
    ctx.fpr[7] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[5] = (16128u << 16u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[8] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[1] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[1]));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[8];
    ctx.fpr[2] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[2]));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[8];
    ctx.fpr[5] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[6]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[1]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[2]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[5]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[2]));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[2]));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.fpr[2] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[3]));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[8];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(1)));
    ctx.fpr[13] = ctx.fpr[15] + ctx.fpr[8];
    ctx.gpr[3] = (std::bit_cast<std::uint32_t>(ctx.fpr[2]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(2)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(ctx.gpr[3]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[8]));
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(26), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[5]));
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[4]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[5]));
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[8];
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(1)));
    ctx.fpr[13] = ctx.fpr[19] + ctx.fpr[8];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(2)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[3]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[8]));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(42), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(44), static_cast<std::uint16_t>(ctx.gpr[11]));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(34), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[8];
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = ctx.fpr[15] + ctx.fpr[8];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(1)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(56), static_cast<std::uint16_t>(ctx.gpr[10]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(50), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(ctx.gpr[5]));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD48EC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29260)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[5] = (2230u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-29264)));
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[4] = (17096u << 16u);
    ctx.gpr[9] = (2230u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-29236)));
    ctx.gpr[5] = (16014u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 14571u);
    ctx.gpr[11] = (2230u << 16u);
    ctx.gpr[10] = (2230u << 16u);
    ctx.gpr[7] = (16672u << 16u);
    ctx.gpr[8] = (15744u << 16u);
    ctx.gpr[2] = (2230u << 16u);
    ctx.gpr[3] = (2230u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[18];
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(-29256), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[12] = (2230u << 16u);
    ctx.fpr[14] = ctx.fpr[17] / ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(-29248), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[19] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[19] / ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(-29252), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[8]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(-29244), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(-29240), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(-29232), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4980:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24636)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AD49D0;
      }
      goto L_08AD49A4;
    }
L_08AD49A4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AD49B0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD49B0u) goto L_08AD49B0;
    return;
L_08AD49B0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD49C8;
      }
      goto L_08AD49BC;
    }
L_08AD49BC:
    ctx.gpr[31] = (0x08AD49C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD49C4u) goto L_08AD49C4;
    return;
L_08AD49C4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AD49C8;
L_08AD49C8:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    ctx.gpr[5] = (2227u << 16u);
    goto L_08AD49D0;
L_08AD49D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AD49DCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11368));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD49DCu) goto L_08AD49DC;
    return;
L_08AD49DC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD49F0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 440u, 0x08986B94u>(ctx, &aot_mem) && ctx.pc == 0x08AD49F0u) goto L_08AD49F0;
    return;
L_08AD49F0:
    ctx.gpr[31] = (0x08AD49F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD49F8u) goto L_08AD49F8;
    return;
L_08AD49F8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD4A0Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0102_entry, 102u, 612u, 0x0899F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4A0Cu) goto L_08AD4A0C;
    return;
L_08AD4A0C:
    ctx.gpr[31] = (0x08AD4A14u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4A14u) goto L_08AD4A14;
    return;
L_08AD4A14:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 17u);
    ctx.gpr[6] = (0u | 100u);
    ctx.gpr[31] = (0x08AD4A28u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0102_entry, 102u, 612u, 0x0899F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4A28u) goto L_08AD4A28;
    return;
L_08AD4A28:
    ctx.gpr[31] = (0x08AD4A30u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4A30u) goto L_08AD4A30;
    return;
L_08AD4A30:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 23u);
    ctx.gpr[6] = (0u | 100u);
    ctx.gpr[31] = (0x08AD4A44u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0102_entry, 102u, 612u, 0x0899F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4A44u) goto L_08AD4A44;
    return;
L_08AD4A44:
    ctx.gpr[31] = (0x08AD4A4Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4A4Cu) goto L_08AD4A4C;
    return;
L_08AD4A4C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 19u);
    ctx.gpr[6] = (0u | 20u);
    ctx.gpr[31] = (0x08AD4A60u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0102_entry, 102u, 612u, 0x0899F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4A60u) goto L_08AD4A60;
    return;
L_08AD4A60:
    ctx.gpr[31] = (0x08AD4A68u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4A68u) goto L_08AD4A68;
    return;
L_08AD4A68:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 28u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08AD4A7Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0102_entry, 102u, 612u, 0x0899F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4A7Cu) goto L_08AD4A7C;
    return;
L_08AD4A7C:
    ctx.gpr[31] = (0x08AD4A84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4A84u) goto L_08AD4A84;
    return;
L_08AD4A84:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08AD4A98u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0102_entry, 102u, 612u, 0x0899F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4A98u) goto L_08AD4A98;
    return;
L_08AD4A98:
    ctx.gpr[31] = (0x08AD4AA0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4AA0u) goto L_08AD4AA0;
    return;
L_08AD4AA0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 15u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08AD4AB4u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0102_entry, 102u, 612u, 0x0899F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4AB4u) goto L_08AD4AB4;
    return;
L_08AD4AB4:
    ctx.gpr[31] = (0x08AD4ABCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4ABCu) goto L_08AD4ABC;
    return;
L_08AD4ABC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 12u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08AD4AD0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0102_entry, 102u, 612u, 0x0899F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4AD0u) goto L_08AD4AD0;
    return;
L_08AD4AD0:
    ctx.gpr[31] = (0x08AD4AD8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4AD8u) goto L_08AD4AD8;
    return;
L_08AD4AD8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 31u);
    ctx.gpr[6] = (0u | 200u);
    ctx.gpr[31] = (0x08AD4AECu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0102_entry, 102u, 612u, 0x0899F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4AECu) goto L_08AD4AEC;
    return;
L_08AD4AEC:
    ctx.gpr[2] = (0u | 0u);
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
L_08AD4B08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-7916)));
    ctx.gpr[5] = (ctx.gpr[4] << 7u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-25904));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(188)));
    ctx.gpr[6] = (4u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-12144));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(188), ctx.gpr[5]);
    ctx.gpr[18] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24636)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AD4B94;
      }
      goto L_08AD4B68;
    }
L_08AD4B68:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AD4B74u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD4B74u) goto L_08AD4B74;
    return;
L_08AD4B74:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4B8C;
      }
      goto L_08AD4B80;
    }
L_08AD4B80:
    ctx.gpr[31] = (0x08AD4B88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD4B88u) goto L_08AD4B88;
    return;
L_08AD4B88:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AD4B8C;
L_08AD4B8C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    ctx.gpr[5] = (2227u << 16u);
    goto L_08AD4B94;
L_08AD4B94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AD4BA0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11360));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD4BA0u) goto L_08AD4BA0;
    return;
L_08AD4BA0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD4BB4u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 440u, 0x08986B94u>(ctx, &aot_mem) && ctx.pc == 0x08AD4BB4u) goto L_08AD4BB4;
    return;
L_08AD4BB4:
    ctx.gpr[2] = (0u | 0u);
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
L_08AD4BD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24636)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AD4C24;
      }
      goto L_08AD4BF8;
    }
L_08AD4BF8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AD4C04u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD4C04u) goto L_08AD4C04;
    return;
L_08AD4C04:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4C1C;
      }
      goto L_08AD4C10;
    }
L_08AD4C10:
    ctx.gpr[31] = (0x08AD4C18u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD4C18u) goto L_08AD4C18;
    return;
L_08AD4C18:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AD4C1C;
L_08AD4C1C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    ctx.gpr[5] = (2227u << 16u);
    goto L_08AD4C24;
L_08AD4C24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AD4C30u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11352));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD4C30u) goto L_08AD4C30;
    return;
L_08AD4C30:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD4C44u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 440u, 0x08986B94u>(ctx, &aot_mem) && ctx.pc == 0x08AD4C44u) goto L_08AD4C44;
    return;
L_08AD4C44:
    ctx.gpr[4] = (17096u << 16u);
    ctx.gpr[31] = (0x08AD4C50u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4C50u) goto L_08AD4C50;
    return;
L_08AD4C50:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1212), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[2] = (0u | 0u);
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
L_08AD4C74:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24636)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AD4CC8;
      }
      goto L_08AD4C9C;
    }
L_08AD4C9C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AD4CA8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD4CA8u) goto L_08AD4CA8;
    return;
L_08AD4CA8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4CC0;
      }
      goto L_08AD4CB4;
    }
L_08AD4CB4:
    ctx.gpr[31] = (0x08AD4CBCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD4CBCu) goto L_08AD4CBC;
    return;
L_08AD4CBC:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AD4CC0;
L_08AD4CC0:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    ctx.gpr[5] = (2227u << 16u);
    goto L_08AD4CC8;
L_08AD4CC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AD4CD4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11344));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD4CD4u) goto L_08AD4CD4;
    return;
L_08AD4CD4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD4CE8u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 440u, 0x08986B94u>(ctx, &aot_mem) && ctx.pc == 0x08AD4CE8u) goto L_08AD4CE8;
    return;
L_08AD4CE8:
    ctx.gpr[4] = (17096u << 16u);
    ctx.gpr[31] = (0x08AD4CF4u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4CF4u) goto L_08AD4CF4;
    return;
L_08AD4CF4:
    ctx.gpr[31] = (0x08AD4CFCu);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1208), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 180u, 0x089D5870u>(ctx, &aot_mem) && ctx.pc == 0x08AD4CFCu) goto L_08AD4CFC;
    return;
L_08AD4CFC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4D38;
      }
      goto L_08AD4D04;
    }
L_08AD4D04:
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[31] = (0x08AD4D10u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 180u, 0x089D5870u>(ctx, &aot_mem) && ctx.pc == 0x08AD4D10u) goto L_08AD4D10;
    return;
L_08AD4D10:
    ctx.gpr[31] = (0x08AD4D18u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(616), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 180u, 0x089D5870u>(ctx, &aot_mem) && ctx.pc == 0x08AD4D18u) goto L_08AD4D18;
    return;
L_08AD4D18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(836)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4D38;
      }
      goto L_08AD4D24;
    }
L_08AD4D24:
    ctx.gpr[31] = (0x08AD4D2Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 180u, 0x089D5870u>(ctx, &aot_mem) && ctx.pc == 0x08AD4D2Cu) goto L_08AD4D2C;
    return;
L_08AD4D2C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(848));
    ctx.gpr[31] = (0x08AD4D38u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 216u, 0x08A293D0u>(ctx, &aot_mem) && ctx.pc == 0x08AD4D38u) goto L_08AD4D38;
    return;
L_08AD4D38:
    ctx.gpr[2] = (0u | 0u);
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
L_08AD4D58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24636)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AD4DA8;
      }
      goto L_08AD4D7C;
    }
L_08AD4D7C:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AD4D88u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD4D88u) goto L_08AD4D88;
    return;
L_08AD4D88:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4DA0;
      }
      goto L_08AD4D94;
    }
L_08AD4D94:
    ctx.gpr[31] = (0x08AD4D9Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD4D9Cu) goto L_08AD4D9C;
    return;
L_08AD4D9C:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AD4DA0;
L_08AD4DA0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24636), ctx.gpr[18]);
    ctx.gpr[5] = (2227u << 16u);
    goto L_08AD4DA8;
L_08AD4DA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AD4DB4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11336));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD4DB4u) goto L_08AD4DB4;
    return;
L_08AD4DB4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD4DC8u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 440u, 0x08986B94u>(ctx, &aot_mem) && ctx.pc == 0x08AD4DC8u) goto L_08AD4DC8;
    return;
L_08AD4DC8:
    ctx.gpr[31] = (0x08AD4DD0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4DD0u) goto L_08AD4DD0;
    return;
L_08AD4DD0:
    ctx.gpr[31] = (0x08AD4DD8u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4DD8u) goto L_08AD4DD8;
    return;
L_08AD4DD8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2096)));
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 6 ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_08AD4DF0;
    }
    goto L_08AD4DF0;
L_08AD4DF0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD4DFCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 213u, 0x08944E84u>(ctx, &aot_mem) && ctx.pc == 0x08AD4DFCu) goto L_08AD4DFC;
    return;
L_08AD4DFC:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4E18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-176));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD4E40u);
    ctx.gpr[19] = (0u | 162u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 552u, 0x0890B478u>(ctx, &aot_mem) && ctx.pc == 0x08AD4E40u) goto L_08AD4E40;
    return;
L_08AD4E40:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4E5C;
      }
      goto L_08AD4E48;
    }
L_08AD4E48:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4E54u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0145_entry, 145u, 454u, 0x08A4B788u>(ctx, &aot_mem) && ctx.pc == 0x08AD4E54u) goto L_08AD4E54;
    return;
L_08AD4E54:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AD4E5C;
L_08AD4E5C:
    ctx.gpr[31] = (0x08AD4E64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 568u, 0x089C66D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4E64u) goto L_08AD4E64;
    return;
L_08AD4E64:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD4E70u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 667u, 0x089CACE4u>(ctx, &aot_mem) && ctx.pc == 0x08AD4E70u) goto L_08AD4E70;
    return;
L_08AD4E70:
    ctx.gpr[31] = (0x08AD4E78u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 719u, 0x089CB020u>(ctx, &aot_mem) && ctx.pc == 0x08AD4E78u) goto L_08AD4E78;
    return;
L_08AD4E78:
    ctx.gpr[4] = (ctx.gpr[19] << 4u);
    ctx.gpr[5] = (ctx.gpr[19] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-28092)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4FF8;
      }
      goto L_08AD4EA8;
    }
L_08AD4EA8:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[18] = (2228u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4EBCu);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-26676)));
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 170u, 0x089D5748u>(ctx, &aot_mem) && ctx.pc == 0x08AD4EBCu) goto L_08AD4EBC;
    return;
L_08AD4EBC:
    ctx.gpr[11] = (17096u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[11]);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08AD4EE4u);
    ctx.gpr[10] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 376u, 0x089757BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD4EE4u) goto L_08AD4EE4;
    return;
L_08AD4EE4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AD4FF8;
      }
      goto L_08AD4EF0;
    }
L_08AD4EF0:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AD4EFCu);
    ctx.gpr[4] = (0u | 1760u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 511u, 0x0889E8D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4EFCu) goto L_08AD4EFC;
    return;
L_08AD4EFC:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AD4F18;
      }
      goto L_08AD4F08;
    }
L_08AD4F08:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD4F14u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 357u, 0x0880E120u>(ctx, &aot_mem) && ctx.pc == 0x08AD4F14u) goto L_08AD4F14;
    return;
L_08AD4F14:
    ctx.gpr[16] = (ctx.gpr[20] | 0u);
    goto L_08AD4F18;
L_08AD4F18:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4FF8;
      }
      goto L_08AD4F20;
    }
L_08AD4F20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-26676)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[17] << 4u);
    ctx.gpr[6] = (ctx.gpr[17] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.set_vfpu_scalar_bits_ct<0u>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.set_vfpu_scalar_bits_ct<32u>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.execute_vfpu_vx2i(1u, 0u, 2u, 3u);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_ct<1u, 3u>(vfpu_s);
      ctx.apply_vfpu_source_prefix_ct<3u, 0u>(vfpu_s);
      const float vfpu_scale = std::ldexp(1.0f, -static_cast<int>(19u));
      for (std::uint32_t vfpu_i = 0; vfpu_i < 3u; ++vfpu_i) {
        const auto vfpu_integer = static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(vfpu_s[vfpu_i]));
        vfpu_d[vfpu_i] = static_cast<float>(vfpu_integer) * vfpu_scale;
      }
      ctx.write_vfpu_vector_with_destination_prefix_ct<2u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<2u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (16512u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (16479u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26355u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4FC0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 500u, 0x08A060E4u>(ctx, &aot_mem) && ctx.pc == 0x08AD4FC0u) goto L_08AD4FC0;
    return;
L_08AD4FC0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[31] = (0x08AD4FD4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 523u, 0x08A06750u>(ctx, &aot_mem) && ctx.pc == 0x08AD4FD4u) goto L_08AD4FD4;
    return;
L_08AD4FD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(660), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AD4FF8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0047_entry, 47u, 47u, 0x088C045Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4FF8u) goto L_08AD4FF8;
    return;
L_08AD4FF8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD501C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-21088)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5040;
      }
      goto L_08AD5038;
    }
L_08AD5038:
    ctx.gpr[31] = (0x08AD5040u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 324u, 0x08AF97D0u>(ctx, &aot_mem) && ctx.pc == 0x08AD5040u) goto L_08AD5040;
    return;
L_08AD5040:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-21088)));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11328));
    ctx.gpr[31] = (0x08AD5058u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 680u, 0x0890BCB0u>(ctx, &aot_mem) && ctx.pc == 0x08AD5058u) goto L_08AD5058;
    return;
L_08AD5058:
    ctx.gpr[5] = (2221u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD506Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18816));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 694u, 0x0890BDECu>(ctx, &aot_mem) && ctx.pc == 0x08AD506Cu) goto L_08AD506C;
    return;
L_08AD506C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5078u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 25u, 0x0890C210u>(ctx, &aot_mem) && ctx.pc == 0x08AD5078u) goto L_08AD5078;
    return;
L_08AD5078:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5088u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11312));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 680u, 0x0890BCB0u>(ctx, &aot_mem) && ctx.pc == 0x08AD5088u) goto L_08AD5088;
    return;
L_08AD5088:
    ctx.gpr[5] = (2221u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD509Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(19208));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 694u, 0x0890BDECu>(ctx, &aot_mem) && ctx.pc == 0x08AD509Cu) goto L_08AD509C;
    return;
L_08AD509C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD50A8u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 25u, 0x0890C210u>(ctx, &aot_mem) && ctx.pc == 0x08AD50A8u) goto L_08AD50A8;
    return;
L_08AD50A8:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD50B8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11300));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 680u, 0x0890BCB0u>(ctx, &aot_mem) && ctx.pc == 0x08AD50B8u) goto L_08AD50B8;
    return;
L_08AD50B8:
    ctx.gpr[5] = (2221u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD50CCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(19408));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 694u, 0x0890BDECu>(ctx, &aot_mem) && ctx.pc == 0x08AD50CCu) goto L_08AD50CC;
    return;
L_08AD50CC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD50D8u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 25u, 0x0890C210u>(ctx, &aot_mem) && ctx.pc == 0x08AD50D8u) goto L_08AD50D8;
    return;
L_08AD50D8:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD50E8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11288));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 680u, 0x0890BCB0u>(ctx, &aot_mem) && ctx.pc == 0x08AD50E8u) goto L_08AD50E8;
    return;
L_08AD50E8:
    ctx.gpr[5] = (2221u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD50FCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(19572));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 694u, 0x0890BDECu>(ctx, &aot_mem) && ctx.pc == 0x08AD50FCu) goto L_08AD50FC;
    return;
L_08AD50FC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5108u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 25u, 0x0890C210u>(ctx, &aot_mem) && ctx.pc == 0x08AD5108u) goto L_08AD5108;
    return;
L_08AD5108:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5118u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11276));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 680u, 0x0890BCB0u>(ctx, &aot_mem) && ctx.pc == 0x08AD5118u) goto L_08AD5118;
    return;
L_08AD5118:
    ctx.gpr[5] = (2221u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD512Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(19800));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 694u, 0x0890BDECu>(ctx, &aot_mem) && ctx.pc == 0x08AD512Cu) goto L_08AD512C;
    return;
L_08AD512C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5138u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 25u, 0x0890C210u>(ctx, &aot_mem) && ctx.pc == 0x08AD5138u) goto L_08AD5138;
    return;
L_08AD5138:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5148u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11264));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 680u, 0x0890BCB0u>(ctx, &aot_mem) && ctx.pc == 0x08AD5148u) goto L_08AD5148;
    return;
L_08AD5148:
    ctx.gpr[5] = (2221u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD515Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(19992));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 694u, 0x0890BDECu>(ctx, &aot_mem) && ctx.pc == 0x08AD515Cu) goto L_08AD515C;
    return;
L_08AD515C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5168u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 25u, 0x0890C210u>(ctx, &aot_mem) && ctx.pc == 0x08AD5168u) goto L_08AD5168;
    return;
L_08AD5168:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD5178:
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29212)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-29216)));
    ctx.gpr[7] = (2230u << 16u);
    ctx.gpr[5] = (16014u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 14571u);
    ctx.gpr[9] = (2230u << 16u);
    ctx.gpr[8] = (2230u << 16u);
    ctx.gpr[6] = (16672u << 16u);
    ctx.gpr[10] = (2230u << 16u);
    ctx.gpr[11] = (2230u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[17];
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(-29208), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = ctx.fpr[16] / ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(-29200), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[18] / ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(-29204), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(-29196), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(-29192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD51F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[11]);
    ctx.gpr[2] = (0u | 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD521C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] << 11u);
    ctx.gpr[8] = (0u + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (0u | 2048u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD5248u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 43u, 0x088B8324u>(ctx, &aot_mem) && ctx.pc == 0x08AD5248u) goto L_08AD5248;
    return;
L_08AD5248:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[16]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.hi);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5264;
      }
      goto L_08AD525C;
    }
L_08AD525C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD526C;
      }
      goto L_08AD5264;
    }
L_08AD5264:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[16]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    goto L_08AD526C;
L_08AD526C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD527C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD5290u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AD52D0;
L_08AD5290:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD52A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08AD52C4;
      }
      goto L_08AD52B4;
    }
L_08AD52B4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD52C4;
      }
      goto L_08AD52BC;
    }
L_08AD52BC:
    ctx.gpr[31] = (0x08AD52C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD52C4u) goto L_08AD52C4;
    return;
L_08AD52C4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD52D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD52F8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11240));
    goto L_08AD51F0;
L_08AD52F8:
    ctx.gpr[4] = (0u | 20u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[18] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(ctx.gpr[18]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(68), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (90u << 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(69), static_cast<std::uint8_t>(ctx.gpr[18]));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(464), 0u);
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(468), 0u);
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(472), 0u);
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(464));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD5370u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11220));
    if (rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 400u, 0x08A2DA84u>(ctx, &aot_mem) && ctx.pc == 0x08AD5370u) goto L_08AD5370;
    return;
L_08AD5370:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AD5384;
      }
      goto L_08AD5378;
    }
L_08AD5378:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5384u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11200));
    goto L_08AD51F0;
L_08AD5384:
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(468));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD53A0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11156));
    if (rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 400u, 0x08A2DA84u>(ctx, &aot_mem) && ctx.pc == 0x08AD53A0u) goto L_08AD53A0;
    return;
L_08AD53A0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD53B4;
      }
      goto L_08AD53A8;
    }
L_08AD53A8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD53B4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11136));
    goto L_08AD51F0;
L_08AD53B4:
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(472));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[31] = (0x08AD53D0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11096));
    if (rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 400u, 0x08A2DA84u>(ctx, &aot_mem) && ctx.pc == 0x08AD53D0u) goto L_08AD53D0;
    return;
L_08AD53D0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD53E4;
      }
      goto L_08AD53D8;
    }
L_08AD53D8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD53E4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11080));
    goto L_08AD51F0;
L_08AD53E4:
    ctx.gpr[31] = (0x08AD53ECu);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    ctx.pc = 0x08B0B924u;
    return;
L_08AD53EC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(172), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD5408;
      }
      goto L_08AD53F8;
    }
L_08AD53F8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD5408u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11044));
    goto L_08AD51F0;
L_08AD5408:
    ctx.gpr[31] = (0x08AD5410u);
    ctx.gpr[4] = (0u | 640u);
    ctx.pc = 0x08B0B9ACu;
    return;
L_08AD5410:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(148), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD542C;
      }
      goto L_08AD541C;
    }
L_08AD541C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD542Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11008));
    goto L_08AD51F0;
L_08AD542C:
    ctx.gpr[31] = (0x08AD5434u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B0B934u;
    return;
L_08AD5434:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(152), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD5450;
      }
      goto L_08AD5440;
    }
L_08AD5440:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5450u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10956));
    goto L_08AD51F0;
L_08AD5450:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(148)));
    ctx.gpr[31] = (0x08AD5460u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10916));
    goto L_08AD51F0;
L_08AD5460:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(152)));
    ctx.gpr[31] = (0x08AD5470u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10896));
    goto L_08AD51F0;
L_08AD5470:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(148)));
    ctx.gpr[5] = (21u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1028));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5494;
      }
      goto L_08AD5488;
    }
L_08AD5488:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5494u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10876));
    goto L_08AD51F0;
L_08AD5494:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(152)));
    ctx.gpr[5] = (0u | 46043u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD54B4;
      }
      goto L_08AD54A8;
    }
L_08AD54A8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD54B4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10828));
    goto L_08AD51F0;
L_08AD54B4:
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(16752));
    ctx.gpr[8] = (2221u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(148)));
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.gpr[9] = (ctx.gpr[16] + static_cast<std::uint32_t>(132));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 640u);
    ctx.gpr[31] = (0x08AD54DCu);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(21020));
    ctx.pc = 0x08B0B9B4u;
    return;
L_08AD54DC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(172), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD54F8;
      }
      goto L_08AD54E8;
    }
L_08AD54E8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD54F8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10784));
    goto L_08AD51F0;
L_08AD54F8:
    ctx.gpr[5] = (89u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17780));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(152)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (0u | 512u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08AD5520u);
    ctx.gpr[10] = (0u | 0u);
    ctx.pc = 0x08B0B93Cu;
    return;
L_08AD5520:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(172), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD553C;
      }
      goto L_08AD552C;
    }
L_08AD552C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD553Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10732));
    goto L_08AD51F0;
L_08AD553C:
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(16676), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10696));
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x08AD555Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5632));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 838u, 0x08AA3F6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD555Cu) goto L_08AD555C;
    return;
L_08AD555C:
    ctx.gpr[31] = (0x08AD5564u);
    ctx.gpr[17] = (ctx.gpr[2] >> 10u);
    ctx.pc = 0x08B0BD24u;
    return;
L_08AD5564:
    ctx.gpr[6] = (ctx.gpr[2] >> 10u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5574u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD51F0;
L_08AD5574:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD5590:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD55ACu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10680));
    goto L_08AD51F0;
L_08AD55AC:
    ctx.gpr[31] = (0x08AD55B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 734u, 0x08AF7580u>(ctx, &aot_mem) && ctx.pc == 0x08AD55B4u) goto L_08AD55B4;
    return;
L_08AD55B4:
    ctx.gpr[31] = (0x08AD55BCu);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    ctx.pc = 0x08B0B944u;
    return;
L_08AD55BC:
    ctx.gpr[31] = (0x08AD55C4u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.pc = 0x08B0B9BCu;
    return;
L_08AD55C4:
    ctx.gpr[31] = (0x08AD55CCu);
    // nop
    ctx.pc = 0x08B0B92Cu;
    return;
L_08AD55CC:
    ctx.gpr[31] = (0x08AD55D4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.pc = 0x08B0BC54u;
    return;
L_08AD55D4:
    ctx.gpr[31] = (0x08AD55DCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.pc = 0x08B0BC54u;
    return;
L_08AD55DC:
    ctx.gpr[31] = (0x08AD55E4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.pc = 0x08B0BC54u;
    return;
L_08AD55E4:
    ctx.gpr[31] = (0x08AD55ECu);
    ctx.gpr[4] = (0u | 1u);
    ctx.pc = 0x08B0BA0Cu;
    return;
L_08AD55EC:
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(472));
    ctx.gpr[31] = (0x08AD55FCu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 430u, 0x08A2DC54u>(ctx, &aot_mem) && ctx.pc == 0x08AD55FCu) goto L_08AD55FC;
    return;
L_08AD55FC:
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(468));
    ctx.gpr[31] = (0x08AD560Cu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 430u, 0x08A2DC54u>(ctx, &aot_mem) && ctx.pc == 0x08AD560Cu) goto L_08AD560C;
    return;
L_08AD560C:
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(464));
    ctx.gpr[31] = (0x08AD561Cu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 430u, 0x08A2DC54u>(ctx, &aot_mem) && ctx.pc == 0x08AD561Cu) goto L_08AD561C;
    return;
L_08AD561C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD562C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD5658u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 713u, 0x08A07A28u>(ctx, &aot_mem) && ctx.pc == 0x08AD5658u) goto L_08AD5658;
    return;
L_08AD5658:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD5664u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 27u, 0x088782ACu>(ctx, &aot_mem) && ctx.pc == 0x08AD5664u) goto L_08AD5664;
    return;
L_08AD5664:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AD56A8;
      }
      goto L_08AD5670;
    }
L_08AD5670:
    ctx.gpr[31] = (0x08AD5678u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 353u, 0x08839858u>(ctx, &aot_mem) && ctx.pc == 0x08AD5678u) goto L_08AD5678;
    return;
L_08AD5678:
    ctx.gpr[4] = (ctx.gpr[18] | ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD569C;
      }
      goto L_08AD5684;
    }
L_08AD5684:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD569C;
      }
      goto L_08AD568C;
    }
L_08AD568C:
    ctx.gpr[31] = (0x08AD5694u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 119u, 0x08868CFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD5694u) goto L_08AD5694;
    return;
L_08AD5694:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD56A0;
      }
      goto L_08AD569C;
    }
L_08AD569C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AD56A0;
L_08AD56A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD56CC;
      }
      goto L_08AD56A8;
    }
L_08AD56A8:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD56C8;
      }
      goto L_08AD56B0;
    }
L_08AD56B0:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD56C8;
      }
      goto L_08AD56B8;
    }
L_08AD56B8:
    ctx.gpr[31] = (0x08AD56C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 119u, 0x08868CFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD56C0u) goto L_08AD56C0;
    return;
L_08AD56C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD56CC;
      }
      goto L_08AD56C8;
    }
L_08AD56C8:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AD56CC;
L_08AD56CC:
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
L_08AD56E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-2112));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2100), ctx.gpr[21]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29180)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2096), ctx.gpr[20]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29184)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2084), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2088), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2080), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2092), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[8] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2104), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2108), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD573Cu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 45u, 0x088B8340u>(ctx, &aot_mem) && ctx.pc == 0x08AD573Cu) goto L_08AD573C;
    return;
L_08AD573C:
    ctx.gpr[4] = (ctx.gpr[3] ^ ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[2] < ctx.gpr[20] ? 1u : 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5764;
      }
      goto L_08AD575C;
    }
L_08AD575C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD5840;
      }
      goto L_08AD5764;
    }
L_08AD5764:
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD5778u);
    ctx.gpr[6] = (0u | 2048u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 43u, 0x088B8324u>(ctx, &aot_mem) && ctx.pc == 0x08AD5778u) goto L_08AD5778;
    return;
L_08AD5778:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2048 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD57A0;
      }
      goto L_08AD5788;
    }
L_08AD5788:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5798u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10656));
    goto L_08AD51F0;
L_08AD5798:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD5840;
      }
      goto L_08AD57A0;
    }
L_08AD57A0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD57B0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B0B914u;
    return;
L_08AD57B0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD57CC;
      }
      goto L_08AD57B8;
    }
L_08AD57B8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD57C4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10620));
    goto L_08AD51F0;
L_08AD57C4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD5840;
      }
      goto L_08AD57CC;
    }
L_08AD57CC:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD57D8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.pc = 0x08B0B91Cu;
    return;
L_08AD57D8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD57F4;
      }
      goto L_08AD57E0;
    }
L_08AD57E0:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD57ECu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10576));
    goto L_08AD51F0;
L_08AD57EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD5840;
      }
      goto L_08AD57F4;
    }
L_08AD57F4:
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AD5808u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 45u, 0x088B8340u>(ctx, &aot_mem) && ctx.pc == 0x08AD5808u) goto L_08AD5808;
    return;
L_08AD5808:
    ctx.gpr[4] = (ctx.gpr[3] ^ ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[2] < ctx.gpr[20] ? 1u : 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD583C;
      }
      goto L_08AD5828;
    }
L_08AD5828:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5834u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10536));
    goto L_08AD51F0;
L_08AD5834:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD5840;
      }
      goto L_08AD583C;
    }
L_08AD583C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD5840;
L_08AD5840:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2080)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2084)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2088)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2092)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2096)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2100)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2104)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2108)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(2112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD5868:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (90u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6952));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(452)));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD58ACu);
    ctx.gpr[5] = (0u | 1u);
    ctx.pc = 0x08B0BA14u;
    return;
L_08AD58AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(452), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] & 16384u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD58D8;
      }
      goto L_08AD58C8;
    }
L_08AD58C8:
    ctx.gpr[4] = (0u | 10u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AD58DC;
      }
      goto L_08AD58D8;
    }
L_08AD58D8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD58DC;
L_08AD58DC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD58FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(456), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(460), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[21] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD5954u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10504));
    goto L_08AD51F0;
L_08AD5954:
    ctx.gpr[30] = (ctx.gpr[16] + static_cast<std::uint32_t>(132));
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AD5968u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 26u, 0x088B8234u>(ctx, &aot_mem) && ctx.pc == 0x08AD5968u) goto L_08AD5968;
    return;
L_08AD5968:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AD5984;
      }
      goto L_08AD5970;
    }
L_08AD5970:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD597Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10480));
    goto L_08AD51F0;
L_08AD597C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6030;
      }
      goto L_08AD5984;
    }
L_08AD5984:
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AD5994u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 27u, 0x088B823Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD5994u) goto L_08AD5994;
    return;
L_08AD5994:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AD59B0;
      }
      goto L_08AD599C;
    }
L_08AD599C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD59A8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10448));
    goto L_08AD51F0;
L_08AD59A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6030;
      }
      goto L_08AD59B0;
    }
L_08AD59B0:
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(156));
    ctx.gpr[8] = (ctx.gpr[16] + static_cast<std::uint32_t>(168));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD59CCu);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    goto L_08AD56E8;
L_08AD59CC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD59E8;
      }
      goto L_08AD59D4;
    }
L_08AD59D4:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD59E0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10416));
    goto L_08AD51F0;
L_08AD59E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6030;
      }
      goto L_08AD59E8;
    }
L_08AD59E8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AD59F8u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = 0x08B0B94Cu;
    return;
L_08AD59F8:
    ctx.gpr[22] = (68u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[22] = (ctx.gpr[16] + ctx.gpr[22]);
      if (branch_taken) {
          goto L_08AD5A1C;
      }
      goto L_08AD5A08;
    }
L_08AD5A08:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5A14u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10388));
    goto L_08AD51F0;
L_08AD5A14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(16744)));
      if (branch_taken) {
          goto L_08AD6000;
      }
      goto L_08AD5A1C;
    }
L_08AD5A1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5A54;
      }
      goto L_08AD5A28;
    }
L_08AD5A28:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AD5A38u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = 0x08B0B94Cu;
    return;
L_08AD5A38:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD5A54;
      }
      goto L_08AD5A40;
    }
L_08AD5A40:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5A4Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10344));
    goto L_08AD51F0;
L_08AD5A4C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(16744)));
      if (branch_taken) {
          goto L_08AD6000;
      }
      goto L_08AD5A54;
    }
L_08AD5A54:
    ctx.gpr[31] = (0x08AD5A5Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B0B95Cu;
    return;
L_08AD5A5C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(16744), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD5A7C;
      }
      goto L_08AD5A68;
    }
L_08AD5A68:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5A74u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10300));
    goto L_08AD51F0;
L_08AD5A74:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(16744)));
      if (branch_taken) {
          goto L_08AD6000;
      }
      goto L_08AD5A7C;
    }
L_08AD5A7C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[23] = (ctx.gpr[16] + static_cast<std::uint32_t>(84));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD5A90u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    ctx.pc = 0x08B0B974u;
    return;
L_08AD5A90:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(172), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD5AB4;
      }
      goto L_08AD5A9C;
    }
L_08AD5A9C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5AACu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10260));
    goto L_08AD51F0;
L_08AD5AAC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(16744)));
      if (branch_taken) {
          goto L_08AD6000;
      }
      goto L_08AD5AB4;
    }
L_08AD5AB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
        goto L_08AD5B60;
    }
    goto L_08AD5AC0;
L_08AD5AC0:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(160));
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(164));
    ctx.gpr[31] = (0x08AD5AD0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B0B96Cu;
    return;
L_08AD5AD0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(172), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD5AF4;
      }
      goto L_08AD5ADC;
    }
L_08AD5ADC:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5AECu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10220));
    goto L_08AD51F0;
L_08AD5AEC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(16744)));
      if (branch_taken) {
          goto L_08AD6000;
      }
      goto L_08AD5AF4;
    }
L_08AD5AF4:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[31] = (0x08AD5B04u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10176));
    goto L_08AD51F0;
L_08AD5B04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2117 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5B20;
      }
      goto L_08AD5B14;
    }
L_08AD5B14:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5B20u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10156));
    goto L_08AD51F0;
L_08AD5B20:
    ctx.gpr[4] = (90u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1664));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(108));
    ctx.gpr[31] = (0x08AD5B38u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B0B974u;
    return;
L_08AD5B38:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(172), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD5B5C;
      }
      goto L_08AD5B44;
    }
L_08AD5B44:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5B54u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10112));
    goto L_08AD51F0;
L_08AD5B54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(16744)));
      if (branch_taken) {
          goto L_08AD6000;
      }
      goto L_08AD5B5C;
    }
L_08AD5B5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    goto L_08AD5B60;
L_08AD5B60:
    ctx.gpr[5] = (68u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16728), ctx.gpr[4]);
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16736), ctx.gpr[6]);
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16732), ctx.gpr[23]);
    ctx.gpr[5] = (68u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(108));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16740), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AD5BA0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B0BA0Cu;
    return;
L_08AD5BA0:
    ctx.gpr[23] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
    ctx.gpr[5] = (9u << 16u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AD5BB8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32768));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 690u, 0x08A07700u>(ctx, &aot_mem) && ctx.pc == 0x08AD5BB8u) goto L_08AD5BB8;
    return;
L_08AD5BB8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AD5BD4;
      }
      goto L_08AD5BC0;
    }
L_08AD5BC0:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5BCCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10076));
    goto L_08AD51F0;
L_08AD5BCC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5FF4;
      }
      goto L_08AD5BD4;
    }
L_08AD5BD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5C48;
      }
      goto L_08AD5BE0;
    }
L_08AD5BE0:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[31] = (0x08AD5BF0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10044));
    goto L_08AD51F0;
L_08AD5BF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8193 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5C14;
      }
      goto L_08AD5C00;
    }
L_08AD5C00:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5C0Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10020));
    goto L_08AD51F0;
L_08AD5C0C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AD5FDC;
      }
      goto L_08AD5C14;
    }
L_08AD5C14:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(240));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08AD5C2Cu);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 325u, 0x08839594u>(ctx, &aot_mem) && ctx.pc == 0x08AD5C2Cu) goto L_08AD5C2C;
    return;
L_08AD5C2C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AD5C48;
      }
      goto L_08AD5C34;
    }
L_08AD5C34:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5C40u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9976));
    goto L_08AD51F0;
L_08AD5C40:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AD5FDC;
      }
      goto L_08AD5C48;
    }
L_08AD5C48:
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[20] = (ctx.gpr[4] + static_cast<std::uint32_t>(224));
    ctx.gpr[20] = (ctx.gpr[16] + ctx.gpr[20]);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AD5C64u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 9u, 0x0887814Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD5C64u) goto L_08AD5C64;
    return;
L_08AD5C64:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AD5C80;
      }
      goto L_08AD5C6C;
    }
L_08AD5C6C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5C78u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9944));
    goto L_08AD51F0;
L_08AD5C78:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5FD0;
      }
      goto L_08AD5C80;
    }
L_08AD5C80:
    ctx.gpr[5] = (68u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(16688));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AD5CCC;
      }
      goto L_08AD5C94;
    }
L_08AD5C94:
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(240));
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AD5CB0u);
    ctx.gpr[7] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 115u, 0x08868CBCu>(ctx, &aot_mem) && ctx.pc == 0x08AD5CB0u) goto L_08AD5CB0;
    return;
L_08AD5CB0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AD5CFC;
      }
      goto L_08AD5CB8;
    }
L_08AD5CB8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5CC4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9916));
    goto L_08AD51F0;
L_08AD5CC4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5FC8;
      }
      goto L_08AD5CCC;
    }
L_08AD5CCC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD5CE0u);
    ctx.gpr[7] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 115u, 0x08868CBCu>(ctx, &aot_mem) && ctx.pc == 0x08AD5CE0u) goto L_08AD5CE0;
    return;
L_08AD5CE0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AD5CFC;
      }
      goto L_08AD5CE8;
    }
L_08AD5CE8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5CF4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9916));
    goto L_08AD51F0;
L_08AD5CF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5FC8;
      }
      goto L_08AD5CFC;
    }
L_08AD5CFC:
    ctx.gpr[31] = (0x08AD5D04u);
    // nop
    ctx.pc = 0x08B0BC2Cu;
    return;
L_08AD5D04:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD5D10u);
    ctx.gpr[5] = (0u | 19u);
    ctx.pc = 0x08B0BC24u;
    return;
L_08AD5D10:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (2208u << 16u);
    ctx.gpr[6] = (0u | 17u);
    ctx.gpr[7] = (0u | 2048u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9884));
    ctx.gpr[31] = (0x08AD5D34u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(31412));
    ctx.pc = 0x08B0BBF4u;
    return;
L_08AD5D34:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (2184u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[6] = (0u | 18u);
    ctx.gpr[7] = (0u | 2048u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9864));
    ctx.gpr[31] = (0x08AD5D5Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-31964));
    ctx.pc = 0x08B0BBF4u;
    return;
L_08AD5D5C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5D94;
      }
      goto L_08AD5D6C;
    }
L_08AD5D6C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (2180u << 16u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[7] = (0u | 2048u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9848));
    ctx.gpr[31] = (0x08AD5D90u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26436));
    ctx.pc = 0x08B0BBF4u;
    return;
L_08AD5D90:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    goto L_08AD5D94;
L_08AD5D94:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AD5DA8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9832));
    goto L_08AD51F0;
L_08AD5DA8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(168)));
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
    ctx.gpr[31] = (0x08AD5DBCu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 45u, 0x088B8340u>(ctx, &aot_mem) && ctx.pc == 0x08AD5DBCu) goto L_08AD5DBC;
    return;
L_08AD5DBC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29180)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29184)));
    ctx.gpr[6] = (ctx.gpr[3] ^ ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5DFC;
      }
      goto L_08AD5DE8;
    }
L_08AD5DE8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5DF4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10536));
    goto L_08AD51F0;
L_08AD5DF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5F48;
      }
      goto L_08AD5DFC;
    }
L_08AD5DFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5E18;
      }
      goto L_08AD5E08;
    }
L_08AD5E08:
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(240));
    ctx.gpr[31] = (0x08AD5E18u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 336u, 0x088396A4u>(ctx, &aot_mem) && ctx.pc == 0x08AD5E18u) goto L_08AD5E18;
    return;
L_08AD5E18:
    ctx.gpr[31] = (0x08AD5E20u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 694u, 0x08A07804u>(ctx, &aot_mem) && ctx.pc == 0x08AD5E20u) goto L_08AD5E20;
    return;
L_08AD5E20:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(156)));
    ctx.gpr[31] = (0x08AD5E2Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 11u, 0x088781A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD5E2Cu) goto L_08AD5E2C;
    return;
L_08AD5E2C:
    ctx.gpr[31] = (0x08AD5E34u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 116u, 0x08868CD0u>(ctx, &aot_mem) && ctx.pc == 0x08AD5E34u) goto L_08AD5E34;
    return;
L_08AD5E34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5E50;
      }
      goto L_08AD5E40;
    }
L_08AD5E40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u | 40u);
    ctx.gpr[31] = (0x08AD5E50u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.pc = 0x08B0BBFCu;
    return;
L_08AD5E50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u | 40u);
    ctx.gpr[31] = (0x08AD5E60u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.pc = 0x08B0BBFCu;
    return;
L_08AD5E60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08AD5E70u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.pc = 0x08B0BBFCu;
    return;
L_08AD5E70:
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(16728));
    ctx.gpr[7] = (ctx.gpr[16] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AD5E94u);
    ctx.gpr[9] = (ctx.gpr[17] | 0u);
    goto L_08AD6070;
L_08AD5E94:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(172), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD5F18;
      }
      goto L_08AD5E9C;
    }
L_08AD5E9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(172)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AD5EBC;
      }
      goto L_08AD5EA8;
    }
L_08AD5EA8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5EB4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9792));
    goto L_08AD51F0;
L_08AD5EB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5F48;
      }
      goto L_08AD5EBC;
    }
L_08AD5EBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD5EF8;
      }
      goto L_08AD5ECC;
    }
L_08AD5ECC:
    ctx.gpr[31] = (0x08AD5ED4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B0B98Cu;
    return;
L_08AD5ED4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5EF0;
      }
      goto L_08AD5EDC;
    }
L_08AD5EDC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5EE8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9764));
    goto L_08AD51F0;
L_08AD5EE8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5F48;
      }
      goto L_08AD5EF0;
    }
L_08AD5EF0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), 0u);
      if (branch_taken) {
          goto L_08AD5F18;
      }
      goto L_08AD5EF8;
    }
L_08AD5EF8:
    ctx.gpr[5] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD5F18;
      }
      goto L_08AD5F04;
    }
L_08AD5F04:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD5F10u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9724));
    goto L_08AD51F0;
L_08AD5F10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5F48;
      }
      goto L_08AD5F18;
    }
L_08AD5F18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5F30;
      }
      goto L_08AD5F24;
    }
L_08AD5F24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08AD5F30u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B0BC5Cu;
    return;
L_08AD5F30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AD5F3Cu);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B0BC5Cu;
    return;
L_08AD5F3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08AD5F48u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B0BC5Cu;
    return;
L_08AD5F48:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10696));
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x08AD5F5Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5632));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 838u, 0x08AA3F6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD5F5Cu) goto L_08AD5F5C;
    return;
L_08AD5F5C:
    ctx.gpr[31] = (0x08AD5F64u);
    ctx.gpr[21] = (ctx.gpr[2] >> 10u);
    ctx.pc = 0x08B0BD24u;
    return;
L_08AD5F64:
    ctx.gpr[6] = (ctx.gpr[2] >> 10u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD5F74u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08AD51F0;
L_08AD5F74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5F8C;
      }
      goto L_08AD5F80;
    }
L_08AD5F80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08AD5F8Cu);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B0BC5Cu;
    return;
L_08AD5F8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AD5F98u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B0BC5Cu;
    return;
L_08AD5F98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08AD5FA4u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B0BC5Cu;
    return;
L_08AD5FA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5FB8;
      }
      goto L_08AD5FB0;
    }
L_08AD5FB0:
    ctx.gpr[31] = (0x08AD5FB8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.pc = 0x08B0BC14u;
    return;
L_08AD5FB8:
    ctx.gpr[31] = (0x08AD5FC0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.pc = 0x08B0BC14u;
    return;
L_08AD5FC0:
    ctx.gpr[31] = (0x08AD5FC8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.pc = 0x08B0BC14u;
    return;
L_08AD5FC8:
    ctx.gpr[31] = (0x08AD5FD0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 118u, 0x08868CF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD5FD0u) goto L_08AD5FD0;
    return;
L_08AD5FD0:
    ctx.gpr[31] = (0x08AD5FD8u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 13u, 0x088781C0u>(ctx, &aot_mem) && ctx.pc == 0x08AD5FD8u) goto L_08AD5FD8;
    return;
L_08AD5FD8:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08AD5FDC;
L_08AD5FDC:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5FF4;
      }
      goto L_08AD5FE4;
    }
L_08AD5FE4:
    ctx.gpr[4] = (68u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(240));
    ctx.gpr[31] = (0x08AD5FF4u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 338u, 0x08839704u>(ctx, &aot_mem) && ctx.pc == 0x08AD5FF4u) goto L_08AD5FF4;
    return;
L_08AD5FF4:
    ctx.gpr[31] = (0x08AD5FFCu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 699u, 0x08A078A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD5FFCu) goto L_08AD5FFC;
    return;
L_08AD5FFC:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(16744)));
    goto L_08AD6000;
L_08AD6000:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD600Cu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.pc = 0x08B0B964u;
    return;
L_08AD600C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[31] = (0x08AD6018u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B0B954u;
    return;
L_08AD6018:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6030;
      }
      goto L_08AD6024;
    }
L_08AD6024:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08AD6030u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B0B954u;
    return;
L_08AD6030:
    ctx.gpr[31] = (0x08AD6038u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 40u, 0x088B82F0u>(ctx, &aot_mem) && ctx.pc == 0x08AD6038u) goto L_08AD6038;
    return;
L_08AD6038:
    ctx.gpr[31] = (0x08AD6040u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 42u, 0x088B831Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD6040u) goto L_08AD6040;
    return;
L_08AD6040:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6070:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (90u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[10]);
    ctx.gpr[11] = (ctx.gpr[4] + ctx.gpr[11]);
    ctx.gpr[10] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[11]);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-9704));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[30]);
    ctx.gpr[30] = (90u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[23]);
    ctx.gpr[23] = (0u | 1u);
    ctx.gpr[30] = (ctx.gpr[4] + ctx.gpr[30]);
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
    ctx.gpr[22] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
    ctx.gpr[18] = (ctx.gpr[8] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[6]);
    ctx.gpr[17] = (ctx.gpr[9] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[31]);
    goto L_08AD60E4;
L_08AD60E4:
    ctx.gpr[31] = (0x08AD60ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 595u, 0x08AB35BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD60ECu) goto L_08AD60EC;
    return;
L_08AD60EC:
    ctx.gpr[31] = (0x08AD60F4u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B0BBA4u;
    return;
L_08AD60F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6118;
      }
      goto L_08AD6100;
    }
L_08AD6100:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD6110u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_08AD562C;
L_08AD6110:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD6180;
      }
      goto L_08AD6118;
    }
L_08AD6118:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(456)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6148;
      }
      goto L_08AD6128;
    }
L_08AD6128:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AD6134u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    goto L_08AD5868;
L_08AD6134:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6180;
      }
      goto L_08AD6140;
    }
L_08AD6140:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD63F8;
      }
      goto L_08AD6148;
    }
L_08AD6148:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD6180;
      }
      goto L_08AD6158;
    }
L_08AD6158:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AD616C;
      }
      goto L_08AD6160;
    }
L_08AD6160:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD6180;
      }
      goto L_08AD616C;
    }
L_08AD616C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (0x08AD6178u);
    ctx.gpr[16] = (0u | 1u);
    goto L_08AD51F0;
L_08AD6178:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(456), static_cast<std::uint8_t>(ctx.gpr[16]));
    goto L_08AD6180;
L_08AD6180:
    ctx.gpr[31] = (0x08AD6188u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 26u, 0x08878298u>(ctx, &aot_mem) && ctx.pc == 0x08AD6188u) goto L_08AD6188;
    return;
L_08AD6188:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AD61AC;
      }
      goto L_08AD6190;
    }
L_08AD6190:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (0x08AD619Cu);
    ctx.gpr[16] = (0u | 640u);
    ctx.pc = 0x08B0B9CCu;
    return;
L_08AD619C:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AD61AC;
      }
      goto L_08AD61A4;
    }
L_08AD61A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD63F8;
      }
      goto L_08AD61AC;
    }
L_08AD61AC:
    ctx.gpr[31] = (0x08AD61B4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 12u, 0x088781B4u>(ctx, &aot_mem) && ctx.pc == 0x08AD61B4u) goto L_08AD61B4;
    return;
L_08AD61B4:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AD61D0;
      }
      goto L_08AD61BC;
    }
L_08AD61BC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD61C8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9684));
    goto L_08AD51F0;
L_08AD61C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD64C0;
      }
      goto L_08AD61D0;
    }
L_08AD61D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AD6294;
      }
      goto L_08AD61DC;
    }
L_08AD61DC:
    ctx.gpr[31] = (0x08AD61E4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 353u, 0x08839858u>(ctx, &aot_mem) && ctx.pc == 0x08AD61E4u) goto L_08AD61E4;
    return;
L_08AD61E4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AD6294;
      }
      goto L_08AD61EC;
    }
L_08AD61EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD6200u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.pc = 0x08B0B984u;
    return;
L_08AD6200:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6274;
      }
      goto L_08AD6208;
    }
L_08AD6208:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AD6214u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 341u, 0x08839738u>(ctx, &aot_mem) && ctx.pc == 0x08AD6214u) goto L_08AD6214;
    return;
L_08AD6214:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD6228u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    ctx.pc = 0x08B0B9A4u;
    return;
L_08AD6228:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD624C;
      }
      goto L_08AD6234;
    }
L_08AD6234:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD6244u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9676));
    goto L_08AD51F0;
L_08AD6244:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD64C0;
      }
      goto L_08AD624C;
    }
L_08AD624C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AD625Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 346u, 0x08839794u>(ctx, &aot_mem) && ctx.pc == 0x08AD625Cu) goto L_08AD625C;
    return;
L_08AD625C:
    { const bool branch_taken = ctx.gpr[23] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD626C;
      }
      goto L_08AD6264;
    }
L_08AD6264:
    ctx.gpr[31] = (0x08AD626Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 350u, 0x088397E8u>(ctx, &aot_mem) && ctx.pc == 0x08AD626Cu) goto L_08AD626C;
    return;
L_08AD626C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD62AC;
      }
      goto L_08AD6274;
    }
L_08AD6274:
    ctx.gpr[31] = (0x08AD627Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 27u, 0x088782ACu>(ctx, &aot_mem) && ctx.pc == 0x08AD627Cu) goto L_08AD627C;
    return;
L_08AD627C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD62AC;
      }
      goto L_08AD6284;
    }
L_08AD6284:
    ctx.gpr[31] = (0x08AD628Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 15u, 0x088781E0u>(ctx, &aot_mem) && ctx.pc == 0x08AD628Cu) goto L_08AD628C;
    return;
L_08AD628C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD62AC;
      }
      goto L_08AD6294;
    }
L_08AD6294:
    ctx.gpr[31] = (0x08AD629Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 27u, 0x088782ACu>(ctx, &aot_mem) && ctx.pc == 0x08AD629Cu) goto L_08AD629C;
    return;
L_08AD629C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD62AC;
      }
      goto L_08AD62A4;
    }
L_08AD62A4:
    ctx.gpr[31] = (0x08AD62ACu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 15u, 0x088781E0u>(ctx, &aot_mem) && ctx.pc == 0x08AD62ACu) goto L_08AD62AC;
    return;
L_08AD62AC:
    ctx.gpr[31] = (0x08AD62B4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 713u, 0x08A07A28u>(ctx, &aot_mem) && ctx.pc == 0x08AD62B4u) goto L_08AD62B4;
    return;
L_08AD62B4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AD63B8;
      }
      goto L_08AD62BC;
    }
L_08AD62BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD62D0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.pc = 0x08B0B97Cu;
    return;
L_08AD62D0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6370;
      }
      goto L_08AD62DC;
    }
L_08AD62DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AD62E8u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 703u, 0x08A078DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD62E8u) goto L_08AD62E8;
    return;
L_08AD62E8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
    ctx.gpr[6] = (0u | 512u);
    ctx.gpr[31] = (0x08AD6308u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.pc = 0x08B0B994u;
    return;
L_08AD6308:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD632C;
      }
      goto L_08AD6314;
    }
L_08AD6314:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD6324u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9632));
    goto L_08AD51F0;
L_08AD6324:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD64C0;
      }
      goto L_08AD632C;
    }
L_08AD632C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD633Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 124u, 0x08868D50u>(ctx, &aot_mem) && ctx.pc == 0x08AD633Cu) goto L_08AD633C;
    return;
L_08AD633C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AD63D0;
      }
      goto L_08AD6348;
    }
L_08AD6348:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x08AD6354u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 127u, 0x08868DA0u>(ctx, &aot_mem) && ctx.pc == 0x08AD6354u) goto L_08AD6354;
    return;
L_08AD6354:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AD6360u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 708u, 0x08A07944u>(ctx, &aot_mem) && ctx.pc == 0x08AD6360u) goto L_08AD6360;
    return;
L_08AD6360:
    ctx.gpr[31] = (0x08AD6368u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 710u, 0x08A079A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD6368u) goto L_08AD6368;
    return;
L_08AD6368:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD63D0;
      }
      goto L_08AD6370;
    }
L_08AD6370:
    ctx.gpr[4] = (32866u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32767));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD6398;
      }
      goto L_08AD6380;
    }
L_08AD6380:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD6390u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9592));
    goto L_08AD51F0;
L_08AD6390:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD64C0;
      }
      goto L_08AD6398;
    }
L_08AD6398:
    ctx.gpr[31] = (0x08AD63A0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 27u, 0x088782ACu>(ctx, &aot_mem) && ctx.pc == 0x08AD63A0u) goto L_08AD63A0;
    return;
L_08AD63A0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD63D0;
      }
      goto L_08AD63A8;
    }
L_08AD63A8:
    ctx.gpr[31] = (0x08AD63B0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 15u, 0x088781E0u>(ctx, &aot_mem) && ctx.pc == 0x08AD63B0u) goto L_08AD63B0;
    return;
L_08AD63B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD63D0;
      }
      goto L_08AD63B8;
    }
L_08AD63B8:
    ctx.gpr[31] = (0x08AD63C0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 27u, 0x088782ACu>(ctx, &aot_mem) && ctx.pc == 0x08AD63C0u) goto L_08AD63C0;
    return;
L_08AD63C0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD63D0;
      }
      goto L_08AD63C8;
    }
L_08AD63C8:
    ctx.gpr[31] = (0x08AD63D0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 15u, 0x088781E0u>(ctx, &aot_mem) && ctx.pc == 0x08AD63D0u) goto L_08AD63D0;
    return;
L_08AD63D0:
    ctx.gpr[31] = (0x08AD63D8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 27u, 0x088782ACu>(ctx, &aot_mem) && ctx.pc == 0x08AD63D8u) goto L_08AD63D8;
    return;
L_08AD63D8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD63E8;
      }
      goto L_08AD63E0;
    }
L_08AD63E0:
    ctx.gpr[31] = (0x08AD63E8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 15u, 0x088781E0u>(ctx, &aot_mem) && ctx.pc == 0x08AD63E8u) goto L_08AD63E8;
    return;
L_08AD63E8:
    ctx.gpr[31] = (0x08AD63F0u);
    // nop
    ctx.pc = 0x08B0BBECu;
    return;
L_08AD63F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD60E4;
      }
      goto L_08AD63F8;
    }
L_08AD63F8:
    ctx.gpr[31] = (0x08AD6400u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 119u, 0x08868CFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6400u) goto L_08AD6400;
    return;
L_08AD6400:
    ctx.gpr[31] = (0x08AD6408u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 32u, 0x088782F4u>(ctx, &aot_mem) && ctx.pc == 0x08AD6408u) goto L_08AD6408;
    return;
L_08AD6408:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD641C;
      }
      goto L_08AD6414;
    }
L_08AD6414:
    ctx.gpr[31] = (0x08AD641Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 355u, 0x0883987Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD641Cu) goto L_08AD641C;
    return;
L_08AD641C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08AD6420;
L_08AD6420:
    ctx.gpr[31] = (0x08AD6428u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 703u, 0x08A078DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6428u) goto L_08AD6428;
    return;
L_08AD6428:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AD64B0;
      }
      goto L_08AD6430;
    }
L_08AD6430:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
    ctx.gpr[5] = (0u | 512u);
    ctx.gpr[31] = (0x08AD644Cu);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.pc = 0x08B0B99Cu;
    return;
L_08AD644C:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6470;
      }
      goto L_08AD6458;
    }
L_08AD6458:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD6468u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-9552));
    goto L_08AD51F0;
L_08AD6468:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08AD64C0;
      }
      goto L_08AD6470;
    }
L_08AD6470:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AD649C;
      }
      goto L_08AD647C;
    }
L_08AD647C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x08AD6488u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 127u, 0x08868DA0u>(ctx, &aot_mem) && ctx.pc == 0x08AD6488u) goto L_08AD6488;
    return;
L_08AD6488:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AD6494u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 708u, 0x08A07944u>(ctx, &aot_mem) && ctx.pc == 0x08AD6494u) goto L_08AD6494;
    return;
L_08AD6494:
    ctx.gpr[31] = (0x08AD649Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 710u, 0x08A079A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD649Cu) goto L_08AD649C;
    return;
L_08AD649C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AD64A8u);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 717u, 0x08A07A88u>(ctx, &aot_mem) && ctx.pc == 0x08AD64A8u) goto L_08AD64A8;
    return;
L_08AD64A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD64E8;
      }
      goto L_08AD64B0;
    }
L_08AD64B0:
    ctx.gpr[31] = (0x08AD64B8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 755u, 0x08A07CCCu>(ctx, &aot_mem) && ctx.pc == 0x08AD64B8u) goto L_08AD64B8;
    return;
L_08AD64B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD6420;
      }
      goto L_08AD64C0;
    }
L_08AD64C0:
    ctx.gpr[31] = (0x08AD64C8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 32u, 0x088782F4u>(ctx, &aot_mem) && ctx.pc == 0x08AD64C8u) goto L_08AD64C8;
    return;
L_08AD64C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD64DC;
      }
      goto L_08AD64D4;
    }
L_08AD64D4:
    ctx.gpr[31] = (0x08AD64DCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 355u, 0x0883987Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD64DCu) goto L_08AD64DC;
    return;
L_08AD64DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AD64E8u);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 717u, 0x08A07A88u>(ctx, &aot_mem) && ctx.pc == 0x08AD64E8u) goto L_08AD64E8;
    return;
L_08AD64E8:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD651C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD6544u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-9504));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 397u, 0x08AED64Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD6544u) goto L_08AD6544;
    return;
L_08AD6544:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6554;
      }
      goto L_08AD654C;
    }
L_08AD654C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6574;
      }
      goto L_08AD6554;
    }
L_08AD6554:
    ctx.gpr[31] = (0x08AD655Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 516u, 0x08AEDE40u>(ctx, &aot_mem) && ctx.pc == 0x08AD655Cu) goto L_08AD655C;
    return;
L_08AD655C:
    ctx.gpr[31] = (0x08AD6564u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 665u, 0x08AA31B4u>(ctx, &aot_mem) && ctx.pc == 0x08AD6564u) goto L_08AD6564;
    return;
L_08AD6564:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(60), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD6574u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 429u, 0x08AED7E8u>(ctx, &aot_mem) && ctx.pc == 0x08AD6574u) goto L_08AD6574;
    return;
L_08AD6574:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6588:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD65B4;
      }
      goto L_08AD65AC;
    }
L_08AD65AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD65CC;
      }
      goto L_08AD65B4;
    }
L_08AD65B4:
    ctx.gpr[31] = (0x08AD65BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 542u, 0x08A8B30Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD65BCu) goto L_08AD65BC;
    return;
L_08AD65BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (0x08AD65C8u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 669u, 0x08AA31FCu>(ctx, &aot_mem) && ctx.pc == 0x08AD65C8u) goto L_08AD65C8;
    return;
L_08AD65C8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(60), ctx.gpr[17]);
    goto L_08AD65CC;
L_08AD65CC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD65E0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD65E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29172)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[13] / ctx.fpr[12];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[18];
    ctx.gpr[4] = (16014u << 16u);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] | 14571u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-29176)));
    ctx.gpr[7] = (2230u << 16u);
    ctx.gpr[4] = (17096u << 16u);
    ctx.gpr[5] = (2230u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-29148)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-29168), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[17] / ctx.fpr[15];
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = ctx.fpr[18] / ctx.fpr[12];
    ctx.gpr[9] = (2278u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[9] + static_cast<std::uint32_t>(-6384));
    ctx.gpr[9] = (2230u << 16u);
    ctx.gpr[10] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(-29160), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[8] = (16672u << 16u);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(-29164), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[8]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[7] = (15744u << 16u);
    ctx.gpr[11] = (2230u << 16u);
    ctx.fpr[19] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[2] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(-29156), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.gpr[3] = (2230u << 16u);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(-29152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD6698u);
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(-29144), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 239u, 0x08A7D51Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD6698u) goto L_08AD6698;
    return;
L_08AD6698:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11728));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(60), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AD66B8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-29140));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 263u, 0x08AF554Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD66B8u) goto L_08AD66B8;
    return;
L_08AD66B8:
    ctx.gpr[4] = (2278u << 16u);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (0u | 36u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6320));
    ctx.gpr[31] = (0x08AD66D4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-9496));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 553u, 0x0886AF04u>(ctx, &aot_mem) && ctx.pc == 0x08AD66D4u) goto L_08AD66D4;
    return;
L_08AD66D4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD66E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AD6734;
      }
      goto L_08AD6708;
    }
L_08AD6708:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD6718u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-29128));
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 336u, 0x08A36104u>(ctx, &aot_mem) && ctx.pc == 0x08AD6718u) goto L_08AD6718;
    return;
L_08AD6718:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD6724u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD6768;
L_08AD6724:
    ctx.gpr[31] = (0x08AD672Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 669u, 0x08AA31FCu>(ctx, &aot_mem) && ctx.pc == 0x08AD672Cu) goto L_08AD672C;
    return;
L_08AD672C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD673C;
      }
      goto L_08AD6734;
    }
L_08AD6734:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08AD673C;
L_08AD673C:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6754:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6768:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AD678C;
      }
      goto L_08AD6784;
    }
L_08AD6784:
    ctx.gpr[31] = (0x08AD678Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 80u, 0x08A0CFF0u>(ctx, &aot_mem) && ctx.pc == 0x08AD678Cu) goto L_08AD678C;
    return;
L_08AD678C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD67A0;
      }
      goto L_08AD6798;
    }
L_08AD6798:
    ctx.gpr[31] = (0x08AD67A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 115u, 0x08A0D1E0u>(ctx, &aot_mem) && ctx.pc == 0x08AD67A0u) goto L_08AD67A0;
    return;
L_08AD67A0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD67BC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD67C4:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-29104)));
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD67DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-29104)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6824;
      }
      goto L_08AD6808;
    }
L_08AD6808:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD681C;
      }
      goto L_08AD6814;
    }
L_08AD6814:
    ctx.gpr[31] = (0x08AD681Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 115u, 0x08A0D1E0u>(ctx, &aot_mem) && ctx.pc == 0x08AD681Cu) goto L_08AD681C;
    return;
L_08AD681C:
    ctx.gpr[31] = (0x08AD6824u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD6824u) goto L_08AD6824;
    return;
L_08AD6824:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD683C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-29104)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] + ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD68B8;
      }
      goto L_08AD6870;
    }
L_08AD6870:
    ctx.gpr[31] = (0x08AD6878u);
    ctx.gpr[4] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD6878u) goto L_08AD6878;
    return;
L_08AD6878:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD68B8;
      }
      goto L_08AD68B0;
    }
L_08AD68B0:
    ctx.gpr[31] = (0x08AD68B8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 80u, 0x08A0CFF0u>(ctx, &aot_mem) && ctx.pc == 0x08AD68B8u) goto L_08AD68B8;
    return;
L_08AD68B8:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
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
L_08AD68D4:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-29104)));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
        goto L_08AD68F0;
    }
    goto L_08AD68F0;
L_08AD68F0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD68F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[9] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD6920u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-29128));
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 296u, 0x08A35E54u>(ctx, &aot_mem) && ctx.pc == 0x08AD6920u) goto L_08AD6920;
    return;
L_08AD6920:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD692C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD6994;
      }
      goto L_08AD6954;
    }
L_08AD6954:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AD6984;
      }
      goto L_08AD6968;
    }
L_08AD6968:
    ctx.gpr[31] = (0x08AD6970u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08AD66E4;
L_08AD6970:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD6968;
      }
      goto L_08AD6984;
    }
L_08AD6984:
    ctx.gpr[31] = (0x08AD698Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 669u, 0x08AA31FCu>(ctx, &aot_mem) && ctx.pc == 0x08AD698Cu) goto L_08AD698C;
    return;
L_08AD698C:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AD6994;
L_08AD6994:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD69C0:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-29104)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD69D8:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-29104)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD69F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[6] = (2221u << 16u);
    ctx.gpr[7] = (2221u << 16u);
    ctx.gpr[8] = (2221u << 16u);
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[5] = (0u | 288u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(26564));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(26588));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD6A1Cu);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(26684));
    goto L_08AD68F8;
L_08AD6A1C:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29104), ctx.gpr[2]);
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6A34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[11]);
    ctx.gpr[2] = (0u | 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6A60:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD6A7Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 117u, 0x08AF8A90u>(ctx, &aot_mem) && ctx.pc == 0x08AD6A7Cu) goto L_08AD6A7C;
    return;
L_08AD6A7C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6A88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-5916)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (2229u << 16u);
      if (branch_taken) {
          goto L_08AD6C4C;
      }
      goto L_08AD6AB8;
    }
L_08AD6AB8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[17] = (2229u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(27212)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (17172u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-20));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] | 37450u);
    ctx.gpr[6] = (16800u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (17184u << 16u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08AD6B00u);
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[16];
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 137u, 0x089FD434u>(ctx, &aot_mem) && ctx.pc == 0x08AD6B00u) goto L_08AD6B00;
    return;
L_08AD6B00:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 50u);
    ctx.gpr[6] = (0u | 50u);
    ctx.gpr[7] = (0u | 50u);
    ctx.gpr[31] = (0x08AD6B20u);
    ctx.gpr[8] = (0u | 210u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6B20u) goto L_08AD6B20;
    return;
L_08AD6B20:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD6B30u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 949u, 0x08AD3F30u>(ctx, &aot_mem) && ctx.pc == 0x08AD6B30u) goto L_08AD6B30;
    return;
L_08AD6B30:
    ctx.gpr[4] = (16079u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16882u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16225u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 18350u);
    ctx.gpr[31] = (0x08AD6B4Cu);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AD6B4Cu) goto L_08AD6B4C;
    return;
L_08AD6B4C:
    ctx.gpr[31] = (0x08AD6B54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 204u, 0x08A54FE8u>(ctx, &aot_mem) && ctx.pc == 0x08AD6B54u) goto L_08AD6B54;
    return;
L_08AD6B54:
    ctx.gpr[31] = (0x08AD6B5Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 221u, 0x08A55100u>(ctx, &aot_mem) && ctx.pc == 0x08AD6B5Cu) goto L_08AD6B5C;
    return;
L_08AD6B5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-50));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AD6B70u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 219u, 0x08A550DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6B70u) goto L_08AD6B70;
    return;
L_08AD6B70:
    ctx.gpr[31] = (0x08AD6B78u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 205u, 0x08A54FFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6B78u) goto L_08AD6B78;
    return;
L_08AD6B78:
    ctx.gpr[31] = (0x08AD6B80u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 225u, 0x08A55160u>(ctx, &aot_mem) && ctx.pc == 0x08AD6B80u) goto L_08AD6B80;
    return;
L_08AD6B80:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 200u);
    ctx.gpr[31] = (0x08AD6B98u);
    ctx.gpr[8] = (0u | 200u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6B98u) goto L_08AD6B98;
    return;
L_08AD6B98:
    ctx.gpr[31] = (0x08AD6BA0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AD6BA0u) goto L_08AD6BA0;
    return;
L_08AD6BA0:
    ctx.gpr[31] = (0x08AD6BA8u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08AD6BA8u) goto L_08AD6BA8;
    return;
L_08AD6BA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-40));
    ctx.gpr[16] = (2227u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
      if (branch_taken) {
          goto L_08AD6C18;
      }
      goto L_08AD6BF0;
    }
L_08AD6BF0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AD6BFCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD6BFCu) goto L_08AD6BFC;
    return;
L_08AD6BFC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6C14;
      }
      goto L_08AD6C08;
    }
L_08AD6C08:
    ctx.gpr[31] = (0x08AD6C10u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6C10u) goto L_08AD6C10;
    return;
L_08AD6C10:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08AD6C14;
L_08AD6C14:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    goto L_08AD6C18;
L_08AD6C18:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD6C28u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8720));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD6C28u) goto L_08AD6C28;
    return;
L_08AD6C28:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08AD6C3Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD6C3Cu) goto L_08AD6C3C;
    return;
L_08AD6C3C:
    ctx.gpr[31] = (0x08AD6C44u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 194u, 0x08A54EFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6C44u) goto L_08AD6C44;
    return;
L_08AD6C44:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6DE8;
      }
      goto L_08AD6C4C;
    }
L_08AD6C4C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-5914)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (2229u << 16u);
      if (branch_taken) {
          goto L_08AD6DE8;
      }
      goto L_08AD6C5C;
    }
L_08AD6C5C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[17] = (2229u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(27212)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (17161u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-20));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] | 9363u);
    ctx.gpr[6] = (16800u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[6] = (17184u << 16u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08AD6CA4u);
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[16];
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 137u, 0x089FD434u>(ctx, &aot_mem) && ctx.pc == 0x08AD6CA4u) goto L_08AD6CA4;
    return;
L_08AD6CA4:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 50u);
    ctx.gpr[6] = (0u | 50u);
    ctx.gpr[7] = (0u | 50u);
    ctx.gpr[31] = (0x08AD6CC4u);
    ctx.gpr[8] = (0u | 210u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6CC4u) goto L_08AD6CC4;
    return;
L_08AD6CC4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD6CD4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 949u, 0x08AD3F30u>(ctx, &aot_mem) && ctx.pc == 0x08AD6CD4u) goto L_08AD6CD4;
    return;
L_08AD6CD4:
    ctx.gpr[4] = (16079u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16882u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16225u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 18350u);
    ctx.gpr[31] = (0x08AD6CF0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AD6CF0u) goto L_08AD6CF0;
    return;
L_08AD6CF0:
    ctx.gpr[31] = (0x08AD6CF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 204u, 0x08A54FE8u>(ctx, &aot_mem) && ctx.pc == 0x08AD6CF8u) goto L_08AD6CF8;
    return;
L_08AD6CF8:
    ctx.gpr[31] = (0x08AD6D00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 221u, 0x08A55100u>(ctx, &aot_mem) && ctx.pc == 0x08AD6D00u) goto L_08AD6D00;
    return;
L_08AD6D00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-50));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AD6D14u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 219u, 0x08A550DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6D14u) goto L_08AD6D14;
    return;
L_08AD6D14:
    ctx.gpr[31] = (0x08AD6D1Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 205u, 0x08A54FFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6D1Cu) goto L_08AD6D1C;
    return;
L_08AD6D1C:
    ctx.gpr[31] = (0x08AD6D24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 225u, 0x08A55160u>(ctx, &aot_mem) && ctx.pc == 0x08AD6D24u) goto L_08AD6D24;
    return;
L_08AD6D24:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 200u);
    ctx.gpr[31] = (0x08AD6D3Cu);
    ctx.gpr[8] = (0u | 200u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6D3Cu) goto L_08AD6D3C;
    return;
L_08AD6D3C:
    ctx.gpr[31] = (0x08AD6D44u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AD6D44u) goto L_08AD6D44;
    return;
L_08AD6D44:
    ctx.gpr[31] = (0x08AD6D4Cu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08AD6D4Cu) goto L_08AD6D4C;
    return;
L_08AD6D4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-40));
    ctx.gpr[16] = (2227u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
      if (branch_taken) {
          goto L_08AD6DBC;
      }
      goto L_08AD6D94;
    }
L_08AD6D94:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AD6DA0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD6DA0u) goto L_08AD6DA0;
    return;
L_08AD6DA0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6DB8;
      }
      goto L_08AD6DAC;
    }
L_08AD6DAC:
    ctx.gpr[31] = (0x08AD6DB4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6DB4u) goto L_08AD6DB4;
    return;
L_08AD6DB4:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08AD6DB8;
L_08AD6DB8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    goto L_08AD6DBC;
L_08AD6DBC:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD6DCCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8712));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD6DCCu) goto L_08AD6DCC;
    return;
L_08AD6DCC:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08AD6DE0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD6DE0u) goto L_08AD6DE0;
    return;
L_08AD6DE0:
    ctx.gpr[31] = (0x08AD6DE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 194u, 0x08A54EFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6DE8u) goto L_08AD6DE8;
    return;
L_08AD6DE8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6E0C:
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = ctx.fpr[0] - ctx.fpr[12];
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6E44:
    ctx.gpr[5] = (2229u << 16u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(25524), static_cast<std::uint8_t>(ctx.gpr[4]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6E50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD6E78u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1160));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 871u, 0x08AD37C8u>(ctx, &aot_mem) && ctx.pc == 0x08AD6E78u) goto L_08AD6E78;
    return;
L_08AD6E78:
    ctx.gpr[7] = (2221u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1168));
    ctx.gpr[5] = (0u | 39u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AD6E90u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(14280));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 353u, 0x08AF5B48u>(ctx, &aot_mem) && ctx.pc == 0x08AD6E90u) goto L_08AD6E90;
    return;
L_08AD6E90:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1364), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1368), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1372), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(305), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1131), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1130), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1164), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1133), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1134), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(309), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1412), 0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1104), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1108), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1124), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1116), 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-99));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (17174u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1156), static_cast<std::uint8_t>(0u));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17264u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1136), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1140), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (17110u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1144), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1373), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1374), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1376), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(311), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25604)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD6F40u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 110u, 0x088647F8u>(ctx, &aot_mem) && ctx.pc == 0x08AD6F40u) goto L_08AD6F40;
    return;
L_08AD6F40:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25608)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD6F54u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 106u, 0x088647C0u>(ctx, &aot_mem) && ctx.pc == 0x08AD6F54u) goto L_08AD6F54;
    return;
L_08AD6F54:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-29096));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29096)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[5]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AD6F80u);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD6F80u) goto L_08AD6F80;
    return;
L_08AD6F80:
    ctx.gpr[20] = (2233u << 16u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-26272));
      if (branch_taken) {
          goto L_08AD6FA8;
      }
      goto L_08AD6F94;
    }
L_08AD6F94:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD6FA4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0193_entry, 193u, 547u, 0x08B0B658u>(ctx, &aot_mem) && ctx.pc == 0x08AD6FA4u) goto L_08AD6FA4;
    return;
L_08AD6FA4:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08AD6FA8;
L_08AD6FA8:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AD6FBC;
      }
      goto L_08AD6FB0;
    }
L_08AD6FB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AD6FBC;
L_08AD6FBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(304)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(308)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD7000;
      }
      goto L_08AD6FCC;
    }
L_08AD6FCC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AD6FF0;
      }
      goto L_08AD6FD4;
    }
L_08AD6FD4:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AD6FE8;
      }
      goto L_08AD6FDC;
    }
L_08AD6FDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AD6FE8;
L_08AD6FE8:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(304)));
    goto L_08AD6FF0;
L_08AD6FF0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(304), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(297)));
      if (branch_taken) {
          goto L_08AD7028;
      }
      goto L_08AD7000;
    }
L_08AD7000:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(300));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08AD7020u);
    ctx.gpr[9] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 154u, 0x08B00ABCu>(ctx, &aot_mem) && ctx.pc == 0x08AD7020u) goto L_08AD7020;
    return;
L_08AD7020:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(297)));
    goto L_08AD7028;
L_08AD7028:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7050;
      }
      goto L_08AD7030;
    }
L_08AD7030:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AD704Cu);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD704Cu) goto L_08AD704C;
    return;
L_08AD704C:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08AD7050;
L_08AD7050:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7070;
      }
      goto L_08AD7058;
    }
L_08AD7058:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD7070;
      }
      goto L_08AD7068;
    }
L_08AD7068:
    ctx.gpr[31] = (0x08AD7070u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD7070u) goto L_08AD7070;
    return;
L_08AD7070:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD7094:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AD70FC;
      }
      goto L_08AD70B0;
    }
L_08AD70B0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD70BCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 408u, 0x08AD9B50u>(ctx, &aot_mem) && ctx.pc == 0x08AD70BCu) goto L_08AD70BC;
    return;
L_08AD70BC:
    ctx.gpr[7] = (2221u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1168));
    ctx.gpr[5] = (0u | 39u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08AD70DCu);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(14292));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 368u, 0x08AF5CECu>(ctx, &aot_mem) && ctx.pc == 0x08AD70DCu) goto L_08AD70DC;
    return;
L_08AD70DC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1160));
    ctx.gpr[31] = (0x08AD70E8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 872u, 0x08AD37D4u>(ctx, &aot_mem) && ctx.pc == 0x08AD70E8u) goto L_08AD70E8;
    return;
L_08AD70E8:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD70FC;
      }
      goto L_08AD70F4;
    }
L_08AD70F4:
    ctx.gpr[31] = (0x08AD70FCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD70FCu) goto L_08AD70FC;
    return;
L_08AD70FC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD7110:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (16640u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[4] = (15744u << 16u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[4] = (16608u << 16u);
    ctx.gpr[5] = (16512u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16672u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[19]);
    ctx.fpr[22] = ctx.fpr[13] + ctx.fpr[14];
    ctx.gpr[17] = (0u | 0u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    goto L_08AD7184;
L_08AD7184:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[30];
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[28];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[14];
      if (branch_taken) {
          goto L_08AD71DC;
      }
      goto L_08AD71B4;
    }
L_08AD71B4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (0u | 1u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD71D0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_08AD72E4;
L_08AD71D0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AD71F8;
      }
      goto L_08AD71DC;
    }
L_08AD71DC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (0u | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD71F8u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_08AD72E4;
L_08AD71F8:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(10));
      if (branch_taken) {
          goto L_08AD7184;
      }
      goto L_08AD7208;
    }
L_08AD7208:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD7240:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD7264u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1157), static_cast<std::uint8_t>(ctx.gpr[17]));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 594u, 0x08ADA6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AD7264u) goto L_08AD7264;
    return;
L_08AD7264:
    ctx.gpr[18] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
        goto L_08AD7284;
    }
    goto L_08AD7274;
L_08AD7274:
    ctx.gpr[31] = (0x08AD727Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD727Cu) goto L_08AD727C;
    return;
L_08AD727C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    goto L_08AD7284;
L_08AD7284:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD72AC;
      }
      goto L_08AD728C;
    }
L_08AD728C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (0u | 1u);
        goto L_08AD72B0;
    }
    goto L_08AD7298;
L_08AD7298:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (2209u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-26392));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08AD72B4;
      }
      goto L_08AD72AC;
    }
L_08AD72AC:
    ctx.gpr[5] = (0u | 1u);
    goto L_08AD72B0;
L_08AD72B0:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08AD72B4;
L_08AD72B4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD72C4;
      }
      goto L_08AD72BC;
    }
L_08AD72BC:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-7816), static_cast<std::uint8_t>(ctx.gpr[17]));
    goto L_08AD72C4;
L_08AD72C4:
    ctx.gpr[31] = (0x08AD72CCu);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(305), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 763u, 0x0891B780u>(ctx, &aot_mem) && ctx.pc == 0x08AD72CCu) goto L_08AD72CC;
    return;
L_08AD72CC:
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
L_08AD72E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[19] = (ctx.gpr[5] & 255u);
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD7338u);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AD7338u) goto L_08AD7338;
    return;
L_08AD7338:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD7350u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD7350u) goto L_08AD7350;
    return;
L_08AD7350:
    ctx.fpr[26] = ctx.fpr[26] + ctx.fpr[22];
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[24] = ctx.fpr[24] + ctx.fpr[20];
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[30] = ctx.fpr[26] + ctx.fpr[28];
    ctx.gpr[4] = (16384u << 16u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[15];
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = ctx.fpr[20] + ctx.fpr[15];
    ctx.fpr[24] = ctx.fpr[24] + ctx.fpr[28];
    ctx.fpr[14] = ctx.fpr[30] + ctx.fpr[15];
    ctx.gpr[31] = (0x08AD7390u);
    ctx.fpr[15] = ctx.fpr[24] + ctx.fpr[15];
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 137u, 0x089FD434u>(ctx, &aot_mem) && ctx.pc == 0x08AD7390u) goto L_08AD7390;
    return;
L_08AD7390:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD73A0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 949u, 0x08AD3F30u>(ctx, &aot_mem) && ctx.pc == 0x08AD73A0u) goto L_08AD73A0;
    return;
L_08AD73A0:
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[28];
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = ctx.fpr[20] - ctx.fpr[28];
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[31] = (0x08AD73B8u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 137u, 0x089FD434u>(ctx, &aot_mem) && ctx.pc == 0x08AD73B8u) goto L_08AD73B8;
    return;
L_08AD73B8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD73C8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 949u, 0x08AD3F30u>(ctx, &aot_mem) && ctx.pc == 0x08AD73C8u) goto L_08AD73C8;
    return;
L_08AD73C8:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
      if (branch_taken) {
          goto L_08AD7418;
      }
      goto L_08AD73D0;
    }
L_08AD73D0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD73DCu);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AD73DCu) goto L_08AD73DC;
    return;
L_08AD73DC:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[5] = (0u | 118u);
    ctx.gpr[6] = (0u | 176u);
    ctx.gpr[31] = (0x08AD73F4u);
    ctx.gpr[7] = (0u | 220u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD73F4u) goto L_08AD73F4;
    return;
L_08AD73F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AD745C;
      }
      goto L_08AD7418;
    }
L_08AD7418:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD7424u);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AD7424u) goto L_08AD7424;
    return;
L_08AD7424:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[5] = (0u | 30u);
    ctx.gpr[6] = (0u | 35u);
    ctx.gpr[31] = (0x08AD743Cu);
    ctx.gpr[7] = (0u | 44u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD743Cu) goto L_08AD743C;
    return;
L_08AD743C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AD745C;
L_08AD745C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD7474u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 137u, 0x089FD434u>(ctx, &aot_mem) && ctx.pc == 0x08AD7474u) goto L_08AD7474;
    return;
L_08AD7474:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD7484u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 949u, 0x08AD3F30u>(ctx, &aot_mem) && ctx.pc == 0x08AD7484u) goto L_08AD7484;
    return;
L_08AD7484:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD74B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (16776u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[20] = (2227u << 16u);
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-8704));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD754C;
      }
      goto L_08AD7520;
    }
L_08AD7520:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[31] = (0x08AD752Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD752Cu) goto L_08AD752C;
    return;
L_08AD752C:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7544;
      }
      goto L_08AD7538;
    }
L_08AD7538:
    ctx.gpr[31] = (0x08AD7540u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD7540u) goto L_08AD7540;
    return;
L_08AD7540:
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    goto L_08AD7544;
L_08AD7544:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[21]);
    ctx.gpr[22] = (ctx.gpr[21] | 0u);
    goto L_08AD754C;
L_08AD754C:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD7558u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD7558u) goto L_08AD7558;
    return;
L_08AD7558:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD7564u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AD7564u) goto L_08AD7564;
    return;
L_08AD7564:
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[20];
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[21] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[21]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
      if (branch_taken) {
          goto L_08AD75B8;
      }
      goto L_08AD7590;
    }
L_08AD7590:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08AD759Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD759Cu) goto L_08AD759C;
    return;
L_08AD759C:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD75B4;
      }
      goto L_08AD75A8;
    }
L_08AD75A8:
    ctx.gpr[31] = (0x08AD75B0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD75B0u) goto L_08AD75B0;
    return;
L_08AD75B0:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08AD75B4;
L_08AD75B4:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[22]);
    goto L_08AD75B8;
L_08AD75B8:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD75C4u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD75C4u) goto L_08AD75C4;
    return;
L_08AD75C4:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD75D8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD75D8u) goto L_08AD75D8;
    return;
L_08AD75D8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AD75FCu);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 191u, 0x08AD8B38u>(ctx, &aot_mem) && ctx.pc == 0x08AD75FCu) goto L_08AD75FC;
    return;
L_08AD75FC:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD763C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (16776u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[20] = (2227u << 16u);
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-8696));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD76D0;
      }
      goto L_08AD76A4;
    }
L_08AD76A4:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[31] = (0x08AD76B0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD76B0u) goto L_08AD76B0;
    return;
L_08AD76B0:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD76C8;
      }
      goto L_08AD76BC;
    }
L_08AD76BC:
    ctx.gpr[31] = (0x08AD76C4u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD76C4u) goto L_08AD76C4;
    return;
L_08AD76C4:
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    goto L_08AD76C8;
L_08AD76C8:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[21]);
    ctx.gpr[22] = (ctx.gpr[21] | 0u);
    goto L_08AD76D0;
L_08AD76D0:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD76DCu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD76DCu) goto L_08AD76DC;
    return;
L_08AD76DC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD76E8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AD76E8u) goto L_08AD76E8;
    return;
L_08AD76E8:
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[20];
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[21] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[21]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
      if (branch_taken) {
          goto L_08AD773C;
      }
      goto L_08AD7714;
    }
L_08AD7714:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08AD7720u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD7720u) goto L_08AD7720;
    return;
L_08AD7720:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7738;
      }
      goto L_08AD772C;
    }
L_08AD772C:
    ctx.gpr[31] = (0x08AD7734u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD7734u) goto L_08AD7734;
    return;
L_08AD7734:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08AD7738;
L_08AD7738:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[22]);
    goto L_08AD773C;
L_08AD773C:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD7748u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD7748u) goto L_08AD7748;
    return;
L_08AD7748:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD775Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD775Cu) goto L_08AD775C;
    return;
L_08AD775C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AD7780u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 194u, 0x08AD8BBCu>(ctx, &aot_mem) && ctx.pc == 0x08AD7780u) goto L_08AD7780;
    return;
L_08AD7780:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD77C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    ctx.gpr[19] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[22]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[20] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-8688));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD783C;
      }
      goto L_08AD7810;
    }
L_08AD7810:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[31] = (0x08AD781Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD781Cu) goto L_08AD781C;
    return;
L_08AD781C:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7834;
      }
      goto L_08AD7828;
    }
L_08AD7828:
    ctx.gpr[31] = (0x08AD7830u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD7830u) goto L_08AD7830;
    return;
L_08AD7830:
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    goto L_08AD7834;
L_08AD7834:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[21]);
    ctx.gpr[22] = (ctx.gpr[21] | 0u);
    goto L_08AD783C;
L_08AD783C:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD7848u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD7848u) goto L_08AD7848;
    return;
L_08AD7848:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD7854u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AD7854u) goto L_08AD7854;
    return;
L_08AD7854:
    ctx.gpr[4] = (16864u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[12];
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[21] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[21]);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
      if (branch_taken) {
          goto L_08AD78B8;
      }
      goto L_08AD7890;
    }
L_08AD7890:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08AD789Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD789Cu) goto L_08AD789C;
    return;
L_08AD789C:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD78B4;
      }
      goto L_08AD78A8;
    }
L_08AD78A8:
    ctx.gpr[31] = (0x08AD78B0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD78B0u) goto L_08AD78B0;
    return;
L_08AD78B0:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08AD78B4;
L_08AD78B4:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[22]);
    goto L_08AD78B8;
L_08AD78B8:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD78C4u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD78C4u) goto L_08AD78C4;
    return;
L_08AD78C4:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08AD78D8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD78D8u) goto L_08AD78D8;
    return;
L_08AD78D8:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-2));
    ctx.gpr[31] = (0x08AD78E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 200u, 0x08AD8CC4u>(ctx, &aot_mem) && ctx.pc == 0x08AD78E8u) goto L_08AD78E8;
    return;
L_08AD78E8:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD7920:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (16904u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[20] = (2227u << 16u);
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-8680));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD79B4;
      }
      goto L_08AD7988;
    }
L_08AD7988:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[31] = (0x08AD7994u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD7994u) goto L_08AD7994;
    return;
L_08AD7994:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD79AC;
      }
      goto L_08AD79A0;
    }
L_08AD79A0:
    ctx.gpr[31] = (0x08AD79A8u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD79A8u) goto L_08AD79A8;
    return;
L_08AD79A8:
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    goto L_08AD79AC;
L_08AD79AC:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[21]);
    ctx.gpr[22] = (ctx.gpr[21] | 0u);
    goto L_08AD79B4;
L_08AD79B4:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD79C0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD79C0u) goto L_08AD79C0;
    return;
L_08AD79C0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD79CCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AD79CCu) goto L_08AD79CC;
    return;
L_08AD79CC:
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[20];
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[21] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[21]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
      if (branch_taken) {
          goto L_08AD7A24;
      }
      goto L_08AD79FC;
    }
L_08AD79FC:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08AD7A08u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD7A08u) goto L_08AD7A08;
    return;
L_08AD7A08:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7A20;
      }
      goto L_08AD7A14;
    }
L_08AD7A14:
    ctx.gpr[31] = (0x08AD7A1Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD7A1Cu) goto L_08AD7A1C;
    return;
L_08AD7A1C:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08AD7A20;
L_08AD7A20:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[22]);
    goto L_08AD7A24;
L_08AD7A24:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD7A30u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD7A30u) goto L_08AD7A30;
    return;
L_08AD7A30:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD7A44u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD7A44u) goto L_08AD7A44;
    return;
L_08AD7A44:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AD7A6Cu);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 212u, 0x08AD8EE4u>(ctx, &aot_mem) && ctx.pc == 0x08AD7A6Cu) goto L_08AD7A6C;
    return;
L_08AD7A6C:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD7AAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (17032u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[22]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[20] = (2227u << 16u);
    ctx.gpr[4] = (16576u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-8672));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD7B4C;
      }
      goto L_08AD7B20;
    }
L_08AD7B20:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[31] = (0x08AD7B2Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD7B2Cu) goto L_08AD7B2C;
    return;
L_08AD7B2C:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7B44;
      }
      goto L_08AD7B38;
    }
L_08AD7B38:
    ctx.gpr[31] = (0x08AD7B40u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD7B40u) goto L_08AD7B40;
    return;
L_08AD7B40:
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    goto L_08AD7B44;
L_08AD7B44:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[21]);
    ctx.gpr[22] = (ctx.gpr[21] | 0u);
    goto L_08AD7B4C;
L_08AD7B4C:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD7B58u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD7B58u) goto L_08AD7B58;
    return;
L_08AD7B58:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD7B64u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AD7B64u) goto L_08AD7B64;
    return;
L_08AD7B64:
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[20];
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[24];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[21] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[21]);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
      if (branch_taken) {
          goto L_08AD7BBC;
      }
      goto L_08AD7B94;
    }
L_08AD7B94:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08AD7BA0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD7BA0u) goto L_08AD7BA0;
    return;
L_08AD7BA0:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7BB8;
      }
      goto L_08AD7BAC;
    }
L_08AD7BAC:
    ctx.gpr[31] = (0x08AD7BB4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD7BB4u) goto L_08AD7BB4;
    return;
L_08AD7BB4:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08AD7BB8;
L_08AD7BB8:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[22]);
    goto L_08AD7BBC;
L_08AD7BBC:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD7BC8u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD7BC8u) goto L_08AD7BC8;
    return;
L_08AD7BC8:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x08AD7BDCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD7BDCu) goto L_08AD7BDC;
    return;
L_08AD7BDC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[24];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AD7C04u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 203u, 0x08AD8D58u>(ctx, &aot_mem) && ctx.pc == 0x08AD7C04u) goto L_08AD7C04;
    return;
L_08AD7C04:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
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
L_08AD7C48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (16904u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[22]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[20] = (2227u << 16u);
    ctx.gpr[4] = (16448u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-8664));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD7CE8;
      }
      goto L_08AD7CBC;
    }
L_08AD7CBC:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[31] = (0x08AD7CC8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD7CC8u) goto L_08AD7CC8;
    return;
L_08AD7CC8:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7CE0;
      }
      goto L_08AD7CD4;
    }
L_08AD7CD4:
    ctx.gpr[31] = (0x08AD7CDCu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD7CDCu) goto L_08AD7CDC;
    return;
L_08AD7CDC:
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    goto L_08AD7CE0;
L_08AD7CE0:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[21]);
    ctx.gpr[22] = (ctx.gpr[21] | 0u);
    goto L_08AD7CE8;
L_08AD7CE8:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD7CF4u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD7CF4u) goto L_08AD7CF4;
    return;
L_08AD7CF4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD7D00u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AD7D00u) goto L_08AD7D00;
    return;
L_08AD7D00:
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[20];
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[24];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[21] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[21]);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
      if (branch_taken) {
          goto L_08AD7D58;
      }
      goto L_08AD7D30;
    }
L_08AD7D30:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08AD7D3Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD7D3Cu) goto L_08AD7D3C;
    return;
L_08AD7D3C:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7D54;
      }
      goto L_08AD7D48;
    }
L_08AD7D48:
    ctx.gpr[31] = (0x08AD7D50u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD7D50u) goto L_08AD7D50;
    return;
L_08AD7D50:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08AD7D54;
L_08AD7D54:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[22]);
    goto L_08AD7D58;
L_08AD7D58:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD7D64u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD7D64u) goto L_08AD7D64;
    return;
L_08AD7D64:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x08AD7D78u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD7D78u) goto L_08AD7D78;
    return;
L_08AD7D78:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[24];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AD7DA0u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 217u, 0x08AD8FD0u>(ctx, &aot_mem) && ctx.pc == 0x08AD7DA0u) goto L_08AD7DA0;
    return;
L_08AD7DA0:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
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
L_08AD7DE4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (17032u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[22]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[20] = (2227u << 16u);
    ctx.gpr[4] = (16576u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-8664));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD7E84;
      }
      goto L_08AD7E58;
    }
L_08AD7E58:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[31] = (0x08AD7E64u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD7E64u) goto L_08AD7E64;
    return;
L_08AD7E64:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7E7C;
      }
      goto L_08AD7E70;
    }
L_08AD7E70:
    ctx.gpr[31] = (0x08AD7E78u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD7E78u) goto L_08AD7E78;
    return;
L_08AD7E78:
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    goto L_08AD7E7C;
L_08AD7E7C:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[21]);
    ctx.gpr[22] = (ctx.gpr[21] | 0u);
    goto L_08AD7E84;
L_08AD7E84:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD7E90u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD7E90u) goto L_08AD7E90;
    return;
L_08AD7E90:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD7E9Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AD7E9Cu) goto L_08AD7E9C;
    return;
L_08AD7E9C:
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[20];
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[24];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[21] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[21]);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
      if (branch_taken) {
          goto L_08AD7EF4;
      }
      goto L_08AD7ECC;
    }
L_08AD7ECC:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08AD7ED8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD7ED8u) goto L_08AD7ED8;
    return;
L_08AD7ED8:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7EF0;
      }
      goto L_08AD7EE4;
    }
L_08AD7EE4:
    ctx.gpr[31] = (0x08AD7EECu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD7EECu) goto L_08AD7EEC;
    return;
L_08AD7EEC:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08AD7EF0;
L_08AD7EF0:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[22]);
    goto L_08AD7EF4;
L_08AD7EF4:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD7F00u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AD7F00u) goto L_08AD7F00;
    return;
L_08AD7F00:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x08AD7F14u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AD7F14u) goto L_08AD7F14;
    return;
L_08AD7F14:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[24];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AD7F3Cu);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 203u, 0x08AD8D58u>(ctx, &aot_mem) && ctx.pc == 0x08AD7F3Cu) goto L_08AD7F3C;
    return;
L_08AD7F3C:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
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
L_08AD7F80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (16776u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (2230u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(-25632)));
    ctx.gpr[20] = (2227u << 16u);
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(24636)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 17u, 0x08AD80B4u>(ctx, &aot_mem); return;
      }
      goto L_08AD7FF0;
    }
L_08AD7FF0:
    ctx.gpr[21] = (2227u << 16u);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-8656));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 6u, 0x08AD8028u>(ctx, &aot_mem); return;
      }
      goto L_08AD7FFC;
    }
L_08AD7FFC:
    ctx.gpr[19] = (0u | 0u);
    ctx.pc = 0x08AD8000u; return;
}

void recomp_unit_0180(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0180_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_180(Runtime &runtime) {
    runtime.register_generated_unit(180u, 0x08AD4000u, 16384u, &recomp_unit_0180, &recomp_unit_0180_entry);
    runtime.register_function(0x08AD4000u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4050u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD405Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4068u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4074u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4080u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4090u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD409Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD40A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD40B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD40C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD40D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD40DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD40E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD40F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4108u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4114u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4120u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD412Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4138u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD414Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4158u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4164u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4170u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD419Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD41A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD41B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD41C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD41CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD41DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD41E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD41F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4200u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD420Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4214u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4220u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4234u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4240u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD424Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4258u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4274u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD42C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD42F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4404u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4534u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4714u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD48ECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4980u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD49A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD49B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD49BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD49C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD49C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD49D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD49DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD49F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD49F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A0Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A14u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A28u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A30u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A44u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A4Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A60u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A68u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A7Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A84u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A98u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4AA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4AB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4ABCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4AD0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4AD8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4AECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B08u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B68u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B74u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B80u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B88u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4BA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4BB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4BD0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4BF8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C04u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C10u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C1Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C24u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C30u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C44u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C50u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C74u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C9Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CA8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CBCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CC0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CC8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CD4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CE8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CFCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D04u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D10u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D24u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D2Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D38u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D58u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D7Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D88u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D9Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4DA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4DA8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4DB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4DC8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4DD0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4DD8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4DF0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4DFCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E40u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E48u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E54u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E5Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E64u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E70u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E78u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4EA8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4EBCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4EE4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4EF0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4EFCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F08u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F14u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F20u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4FC0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4FD4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4FF8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD501Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5038u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5040u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5058u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD506Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5078u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5088u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD509Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD50A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD50B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD50CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD50D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD50E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD50FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5108u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5118u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD512Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5138u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5148u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD515Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5168u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5178u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD51F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD521Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5248u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD525Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5264u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD526Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD527Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5290u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5370u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5378u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5384u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD53A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD53A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD53B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD53D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD53D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD53E4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD53ECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD53F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5408u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5410u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD541Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD542Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5434u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5440u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5450u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5460u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5470u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5488u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5494u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD54A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD54B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD54DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD54E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD54F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5520u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD552Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD553Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD555Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5564u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5574u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5590u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55D4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55E4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55ECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD560Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD561Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD562Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5658u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5664u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5670u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5678u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5684u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD568Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5694u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD569Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD56A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD56A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD56B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD56B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD56C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD56C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD56CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD56E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD573Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD575Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5764u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5778u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5788u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5798u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57ECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5808u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5828u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5834u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD583Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5840u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5868u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD58ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD58C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD58D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD58DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD58FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5954u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5968u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5970u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD597Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5984u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5994u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD599Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59D4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A08u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A14u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A1Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A28u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A38u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A40u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A4Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A54u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A5Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A68u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A74u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A7Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A90u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A9Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5AACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5AB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5AC0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5AD0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5ADCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5AECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5AF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B04u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B14u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B20u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B38u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B44u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B54u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B5Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B60u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BB8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BC0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BCCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BD4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BE0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BF0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C00u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C0Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C14u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C2Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C34u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C40u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C48u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C64u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C6Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C78u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C80u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CB0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CB8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CC4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CCCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CE0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CE8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CFCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D04u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D10u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D34u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D5Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D6Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D90u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5DA8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5DBCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5DE8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5DF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5DFCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E08u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E20u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E2Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E34u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E40u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E50u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E60u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E70u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E9Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5EA8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5EB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5EBCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5ECCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5ED4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5EDCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5EE8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5EF0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5EF8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F04u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F10u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F24u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F30u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F3Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F48u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F5Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F64u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F74u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F80u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F98u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5FA4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5FB0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5FB8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5FC0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5FC8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5FD0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5FD8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5FDCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5FE4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5FF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5FFCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6000u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD600Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6018u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6024u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6030u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6038u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6040u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6070u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD60E4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD60ECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD60F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6100u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6110u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6118u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6128u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6134u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6140u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6148u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6158u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6160u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD616Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6178u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6180u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6188u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6190u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD619Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD61A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD61ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD61B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD61BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD61C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD61D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD61DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD61E4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD61ECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6200u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6208u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6214u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6228u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6234u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6244u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD624Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD625Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6264u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD626Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6274u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD627Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6284u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD628Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6294u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD629Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD62A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD62ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD62B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD62BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD62D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD62DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD62E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6308u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6314u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6324u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD632Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD633Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6348u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6354u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6360u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6368u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6370u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6380u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6390u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6398u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6400u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6408u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6414u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD641Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6420u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6428u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6430u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD644Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6458u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6468u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6470u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD647Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6488u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6494u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD649Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64D4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD651Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6544u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD654Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6554u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD655Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6564u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6574u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6588u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD65ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD65B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD65BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD65C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD65CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD65E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD65E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6698u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD66B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD66D4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD66E4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6708u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6718u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6724u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD672Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6734u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD673Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6754u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6768u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6784u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD678Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6798u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD67A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD67BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD67C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD67DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6808u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6814u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD681Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6824u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD683Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6870u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6878u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD68B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD68B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD68D4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD68F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD68F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6920u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD692Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6954u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6968u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6970u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6984u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD698Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6994u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD69C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD69D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD69F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A1Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A34u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A60u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A7Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A88u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6AB8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B00u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B20u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B30u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B4Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B54u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B5Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B70u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B78u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B80u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B98u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6BA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6BA8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6BF0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6BFCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C08u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C10u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C14u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C28u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C3Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C44u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C4Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C5Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6CA4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6CC4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6CD4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6CF0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6CF8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6D00u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6D14u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6D1Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6D24u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6D3Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6D44u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6D4Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6D94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DB8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DBCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DCCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DE0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DE8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E0Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E44u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E50u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E78u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E90u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6F40u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6F54u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6F80u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6F94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FA4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FA8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FB0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FBCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FCCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FD4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FDCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FE8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FF0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7000u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7020u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7028u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7030u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD704Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7050u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7058u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7068u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7070u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7094u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD70B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD70BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD70DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD70E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD70F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD70FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7110u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7184u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD71B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD71D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD71DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD71F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7208u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7240u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7264u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7274u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD727Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7284u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD728Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7298u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD72ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD72B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD72B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD72BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD72C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD72CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD72E4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7338u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7350u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7390u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD73A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD73B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD73C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD73D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD73DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD73F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7418u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7424u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD743Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD745Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7474u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7484u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD74B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7520u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD752Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7538u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7540u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7544u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD754Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7558u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7564u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7590u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD759Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD75A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD75B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD75B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD75B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD75C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD75D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD75FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD763Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD76A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD76B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD76BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD76C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD76C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD76D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD76DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD76E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7714u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7720u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD772Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7734u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7738u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD773Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7748u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD775Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7780u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD77C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7810u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD781Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7828u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7830u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7834u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD783Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7848u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7854u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7890u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD789Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD78A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD78B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD78B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD78B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD78C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD78D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD78E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7920u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7988u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7994u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A08u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A14u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A1Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A20u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A24u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A30u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A44u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A6Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7AACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B20u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B2Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B38u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B40u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B44u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B4Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B58u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B64u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BB8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BBCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BC8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BDCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7C04u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7C48u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7CBCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7CC8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7CD4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7CDCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7CE0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7CE8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7CF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D00u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D30u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D3Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D48u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D50u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D54u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D58u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D64u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D78u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7DA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7DE4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E58u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E64u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E70u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E78u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E7Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E84u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E90u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E9Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7ECCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7ED8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7EE4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7EECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7EF0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7EF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7F00u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7F14u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7F3Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7F80u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7FF0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7FFCu, &recomp_unit_0180, "recomp_unit_0180");
}
} // namespace psprecomp
