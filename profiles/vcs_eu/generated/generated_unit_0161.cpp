#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0161[4095] = {
    1, 0, 2, 0, 0, 0, 0, 0, 3, 0, 0, 4, 0, 0, 5, 0, 6, 0, 7, 8, 0, 0, 9, 0, 10, 0, 11, 0, 0, 0, 12, 0,
    13, 0, 0, 14, 0, 15, 0, 0, 16, 0, 17, 0, 18, 0, 19, 0, 20, 0, 0, 21, 0, 22, 0, 23, 0, 24, 0, 25, 0, 0, 26, 0,
    27, 0, 28, 29, 0, 30, 0, 31, 0, 0, 32, 0, 33, 0, 34, 0, 35, 0, 0, 36, 0, 37, 0, 38, 0, 39, 40, 0, 41, 0, 42, 0,
    43, 0, 0, 44, 0, 0, 0, 45, 0, 46, 47, 0, 48, 0, 49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 50, 0, 0, 51, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 53,
    0, 0, 0, 54, 0, 0, 0, 55, 0, 0, 0, 0, 0, 56, 57, 0, 0, 58, 0, 59, 0, 0, 60, 0, 61, 0, 0, 62, 0, 63, 0, 64,
    0, 65, 0, 66, 0, 0, 67, 0, 68, 0, 69, 0, 70, 0, 71, 0, 0, 72, 0, 73, 0, 74, 75, 0, 76, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 78, 0, 79, 0, 0, 80, 81, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 82, 0, 0, 83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 0, 0, 85, 0, 0, 0, 0, 86, 0,
    0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 0, 89, 0, 90, 0, 91, 92, 0, 0, 0, 0, 93, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 94, 0, 95, 0, 0, 96, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 0, 0, 0,
    0, 0, 98, 0, 0, 0, 99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0, 101, 0, 0, 0, 102, 103, 104, 0, 105, 0, 0, 0,
    106, 0, 0, 0, 0, 0, 0, 0, 0, 107, 0, 0, 0, 0, 0, 108, 0, 0, 109, 0, 0, 0, 110, 0, 0, 0, 0, 0, 0, 111, 0, 112,
    0, 0, 0, 0, 113, 0, 114, 0, 0, 115, 116, 0, 0, 0, 0, 0, 0, 0, 117, 0, 118, 119, 0, 120, 0, 0, 0, 0, 0, 121, 0, 0,
    0, 122, 0, 0, 123, 0, 0, 124, 0, 125, 126, 0, 0, 127, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 128, 0, 0, 0, 0, 0, 0, 129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 130, 0, 0, 131, 0, 0, 0, 0, 0, 132, 0, 0, 0, 0,
    133, 134, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 137, 0, 0, 0, 0, 0, 0, 0, 0, 138, 0, 0, 0, 139, 0, 140, 0, 0,
    0, 0, 0, 0, 0, 141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 143, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 144,
    0, 0, 145, 0, 0, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 147, 0, 148, 0, 149, 0, 0, 0, 150, 0, 0, 0, 0, 0, 151, 0, 0,
    152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 153, 0, 0, 0, 0, 0, 0, 0, 0, 154, 0, 0, 0, 0, 155, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 156, 0, 0, 0, 157, 0, 0, 0, 0, 158, 0, 0, 0, 159, 0, 0, 0, 160, 0, 0, 0, 161, 0, 0,
    0, 162, 0, 0, 0, 0, 0, 0, 0, 163, 0, 0, 0, 164, 0, 0, 0, 165, 0, 166, 0, 0, 0, 0, 0, 0, 0, 0, 0, 167, 0, 0,
    0, 168, 0, 0, 0, 0, 169, 0, 0, 0, 170, 0, 0, 0, 171, 0, 0, 0, 0, 0, 0, 0, 0, 172, 0, 0, 0, 173, 0, 0, 174, 0,
    0, 0, 175, 0, 176, 0, 0, 0, 0, 0, 0, 0, 0, 177, 0, 0, 0, 178, 0, 0, 0, 179, 0, 180, 0, 0, 0, 0, 0, 0, 181, 0,
    0, 0, 182, 0, 183, 0, 184, 0, 185, 0, 0, 186, 0, 187, 188, 0, 0, 0, 0, 0, 0, 0, 0, 0, 189, 0, 0, 0, 190, 0, 0, 0,
    0, 191, 0, 192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 193, 0, 0, 0, 194, 0, 0, 195, 0, 0, 0, 0, 196, 0, 197, 0, 0, 0, 0,
    0, 0, 0, 0, 198, 0, 0, 0, 199, 0, 0, 200, 0, 0, 0, 0, 201, 0, 202, 0, 0, 0, 0, 203, 0, 204, 0, 0, 0, 205, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 206, 0, 0, 0, 0, 0, 0, 0, 0, 0, 207, 0, 0, 0, 208, 0, 0, 0, 0, 0, 209, 0, 0,
    0, 210, 0, 211, 0, 212, 0, 213, 0, 0, 0, 0, 0, 0, 0, 0, 0, 214, 0, 0, 0, 0, 0, 215, 0, 0, 0, 0, 0, 0, 0, 216,
    0, 0, 0, 217, 0, 0, 0, 0, 0, 0, 0, 218, 0, 219, 0, 220, 0, 0, 221, 0, 222, 223, 0, 0, 0, 0, 0, 224, 0, 0, 0, 225,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 226, 0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 228, 0, 229, 0, 0, 0, 230, 0, 0, 231, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 0, 0, 233, 0, 0, 234, 0, 0, 0, 235, 0, 236, 0, 0, 0, 237, 0, 238, 0, 239, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 0, 241, 0, 0, 242, 0, 243, 244, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 245, 0, 0, 0, 246, 0, 0, 0, 0, 247, 0, 248, 0, 0, 0, 0, 0, 0, 0, 0,
    249, 0, 250, 0, 0, 251, 0, 252, 253, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 254, 0, 0, 0, 255, 0, 0, 0, 0,
    256, 0, 257, 0, 0, 0, 0, 0, 0, 0, 0, 258, 0, 259, 0, 0, 260, 0, 261, 262, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 263, 0, 0, 0, 264, 0, 0, 0, 0, 265, 0, 266, 0, 0, 0, 0, 0, 0, 0, 0, 0, 267, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 268, 0, 0, 269, 0, 0, 270, 0, 271, 0, 0, 0, 0, 0, 272, 0,
    0, 273, 0, 274, 275, 0, 0, 0, 276, 0, 0, 277, 0, 278, 279, 0, 280, 0, 0, 0, 281, 0, 0, 282, 0, 283, 0, 0, 284, 0, 0, 285,
    0, 0, 286, 0, 287, 288, 0, 289, 290, 0, 291, 0, 0, 292, 0, 0, 293, 0, 294, 295, 0, 296, 297, 298, 0, 0, 0, 299, 0, 300, 0, 0,
    301, 0, 302, 0, 0, 303, 0, 304, 0, 305, 0, 306, 0, 307, 0, 0, 308, 0, 309, 0, 310, 0, 311, 0, 312, 0, 0, 313, 0, 314, 0, 315,
    316, 0, 317, 318, 0, 319, 0, 320, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 321, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 322, 0, 323, 0, 0, 324, 0, 0, 325, 0, 326, 0, 0, 0, 327, 0,
    0, 328, 0, 0, 329, 330, 0, 0, 0, 0, 331, 0, 0, 0, 0, 0, 0, 0, 0, 0, 332, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    333, 0, 0, 334, 0, 0, 335, 0, 0, 0, 336, 0, 0, 0, 0, 0, 0, 0, 0, 337, 0, 0, 338, 0, 0, 339, 0, 0, 340, 0, 341, 0,
    342, 343, 0, 344, 0, 345, 0, 346, 347, 0, 348, 0, 349, 0, 350, 0, 0, 351, 0, 0, 0, 0, 0, 0, 0, 352, 0, 353, 0, 0, 0, 0,
    0, 0, 0, 354, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 355, 0, 0, 0, 356, 0,
    357, 0, 358, 359, 0, 360, 0, 361, 0, 362, 363, 0, 364, 0, 365, 0, 366, 0, 0, 0, 367, 0, 0, 0, 0, 0, 0, 0, 368, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 369, 0, 0, 370, 0, 0, 0, 0, 0, 371, 0, 372, 0, 373, 374, 0, 375, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 376, 0, 377, 0, 0, 378, 0, 0, 0, 379, 0, 0, 0, 380, 0, 0, 381, 0, 0, 382, 0, 0, 0, 0, 0,
    0, 0, 383, 0, 0, 0, 384, 0, 0, 0, 385, 0, 0, 0, 0, 0, 0, 0, 0, 386, 0, 0, 0, 387, 0, 0, 388, 0, 389, 0, 390, 0,
    0, 391, 0, 392, 0, 393, 0, 0, 394, 0, 0, 395, 0, 0, 0, 0, 396, 0, 0, 397, 0, 0, 0, 0, 398, 0, 0, 399, 0, 0, 400, 0,
    0, 0, 401, 0, 402, 0, 403, 0, 404, 0, 0, 0, 0, 405, 0, 0, 0, 0, 0, 0, 0, 0, 0, 406, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 407, 0, 0, 0, 0, 0, 408, 0, 0, 0, 0, 0, 0, 0, 0, 409, 0, 0, 0, 410, 0, 0, 411, 0, 0, 0, 0, 412, 0, 413, 0,
    0, 0, 0, 0, 0, 414, 0, 0, 0, 0, 0, 0, 0, 0, 0, 415, 0, 416, 0, 0, 417, 0, 0, 0, 0, 0, 418, 0, 0, 419, 0, 420,
    0, 421, 0, 0, 422, 423, 0, 0, 424, 0, 0, 0, 425, 0, 426, 0, 0, 0, 427, 0, 0, 0, 0, 0, 428, 0, 429, 0, 0, 0, 430, 0,
    0, 0, 0, 0, 431, 0, 0, 0, 432, 0, 0, 433, 0, 0, 0, 0, 0, 0, 0, 434, 0, 0, 435, 0, 0, 436, 0, 437, 0, 438, 0, 439,
    0, 0, 440, 0, 0, 0, 0, 441, 0, 0, 442, 0, 0, 0, 0, 443, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 444, 0, 0, 0, 0, 445, 0, 0, 0, 0, 0, 0, 0, 0, 446, 0, 0, 0, 0, 0, 0, 0, 447, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 448, 0, 0, 449, 0, 0, 0, 0, 0, 0, 0, 450, 451, 0, 0, 0, 0, 0, 452, 0, 0, 0, 453, 0, 454, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 455, 0, 0, 0, 0, 0, 0, 0, 0, 0, 456, 0, 0, 0, 457, 0, 0, 0, 458, 459, 460, 0,
    461, 0, 0, 0, 462, 0, 463, 0, 464, 0, 0, 465, 0, 466, 0, 467, 0, 0, 468, 0, 469, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 470, 0, 0, 471, 0, 0, 0, 472, 0, 0, 0, 0, 0, 473, 0, 0, 0, 0, 474, 475, 0, 0, 0, 476, 0, 0, 477, 0, 478, 0, 479,
    0, 0, 480, 0, 0, 0, 481, 0, 482, 0, 483, 0, 484, 0, 0, 485, 0, 0, 486, 487, 0, 0, 0, 0, 0, 0, 0, 0, 0, 488, 0, 489,
    0, 490, 0, 0, 0, 491, 0, 0, 0, 0, 0, 0, 0, 0, 0, 492, 0, 0, 0, 0, 0, 0, 0, 0, 493, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 494, 0, 0, 495, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 496, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 497, 0, 0, 498, 0, 0, 0, 0, 0, 0, 0, 0, 499, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 500, 0, 0, 0, 0, 501, 0, 0, 502, 0, 0, 503, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 504, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 505, 0, 0, 0, 506, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 507, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 508, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 509, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 510, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 511,
    0, 0, 512, 0, 0, 513, 0, 514, 0, 0, 0, 515, 0, 516, 0, 0, 517, 0, 0, 0, 0, 518, 0, 519, 0, 0, 520, 0, 521, 0, 522, 0,
    523, 0, 0, 0, 0, 524, 0, 0, 0, 525, 0, 0, 0, 0, 0, 526, 0, 527, 0, 528, 0, 529, 0, 0, 0, 0, 0, 530, 0, 0, 531, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 532, 0, 533, 0, 0, 0, 0, 0, 534, 0, 0, 0, 535, 0, 0, 536, 0, 537, 0, 0,
    0, 0, 0, 0, 538, 0, 0, 539, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 540, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 541, 0,
    542, 0, 0, 0, 543, 0, 0, 544, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 545, 0, 546, 0, 547, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 548, 0, 0, 0, 0, 0, 0, 0, 549, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 550, 0, 0, 0, 0, 551, 0, 0,
    0, 0, 552, 0, 0, 0, 0, 0, 0, 0, 553, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 554, 0, 0, 0, 0, 0, 0, 555, 0,
    556, 0, 557, 0, 0, 0, 0, 0, 0, 0, 0, 558, 0, 0, 0, 0, 0, 559, 0, 0, 0, 0, 0, 0, 0, 0, 560, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 561, 0, 562, 0, 0, 0, 0, 563, 0, 0, 0, 564, 0, 0, 0, 0, 0, 0, 565, 0, 0, 0, 0, 0,
    566, 0, 0, 567, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 568, 0, 0, 569, 0, 570, 571, 0, 0, 0, 572, 0, 0, 0, 573, 0,
    574, 0, 575, 0, 576, 0, 0, 0, 0, 0, 0, 0, 577, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 578, 0, 0, 0, 579, 0, 0, 0, 580, 0, 0, 0, 0, 0, 581, 0, 0, 582, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 583, 584, 0, 0, 0, 0, 0, 0, 0, 0, 0, 585, 0, 586, 0, 0, 0, 0, 587, 0, 0, 0, 0, 0, 588, 0, 0, 0,
    0, 0, 0, 589, 0, 590, 0, 0, 0, 0, 591, 0, 592, 0, 593, 0, 594, 0, 595, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 596, 0, 0, 0, 597, 0, 0, 598, 599, 0, 0, 0, 0, 0, 0, 0, 0, 0, 600, 0, 0, 0, 0, 0, 601, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 602, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 603, 0, 0, 0, 0, 0, 0, 604, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 605, 0, 0, 0, 606, 0, 607, 0, 0, 0, 0, 608, 0, 0, 609, 0, 610, 611,
    0, 0, 0, 612, 0, 0, 0, 613, 0, 614, 0, 615, 0, 616, 0, 617, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 618, 619, 0, 0, 0, 0,
    620, 621, 0, 0, 0, 0, 0, 0, 0, 622, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 623, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 624, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 625, 0, 626,
    0, 627, 0, 628, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 629, 0, 0, 0, 0, 0, 0, 0, 630, 0, 0, 0, 0, 631, 632, 0, 0, 0,
    0, 633, 0, 0, 634, 0, 0, 0, 0, 635, 0, 0, 636, 0, 0, 0, 637, 0, 638, 0, 639, 640, 0, 641, 642, 643, 0, 644, 0, 0, 0, 0,
    0, 645, 0, 0, 646, 647, 0, 0, 648, 0, 649, 0, 0, 0, 0, 0, 0, 0, 0, 0, 650, 651, 0, 0, 652, 0, 653, 0, 0, 0, 654, 655,
    0, 656, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 657, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 658, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 659, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 660, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 661,
    0, 0, 0, 0, 0, 0, 0, 662, 0, 0, 0, 0, 0, 663, 0, 0, 0, 664, 0, 0, 0, 0, 0, 0, 665, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 666, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 667, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 668, 0, 0, 0, 669, 0, 0, 670, 0, 0, 0, 0, 0, 0, 0, 0, 671, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 672, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 673, 0, 674, 0, 0, 0, 675, 0,
    0, 0, 0, 676, 0, 0, 677, 0, 0, 678, 0, 0, 0, 0, 0, 0, 0, 679, 0, 0, 0, 680, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    681, 0, 0, 0, 0, 0, 0, 0, 0, 682, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 683, 0, 0, 0, 0, 0, 0,
    684, 0, 0, 685, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 686, 0, 0, 0, 0, 0, 0, 687, 0, 0, 0, 0, 688, 0, 0, 0, 0, 0,
    0, 689, 0, 690, 0, 0, 0, 0, 0, 0, 0, 0, 691, 0, 0, 0, 0, 0, 0, 692, 0, 693, 0, 0, 694, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 695, 0, 0, 0, 0, 696, 0, 0, 697, 0, 0, 0, 0, 0, 0, 0, 698, 0, 0, 0, 699, 0, 0, 700, 0, 701,
    0, 0, 0, 702, 0, 0, 0, 0, 703, 0, 0, 0, 0, 0, 0, 704, 0, 0, 0, 0, 0, 0, 0, 705, 0, 0, 0, 0, 0, 0, 0, 706,
    0, 707, 0, 0, 708, 0, 0, 0, 0, 0, 0, 0, 709, 0, 710, 0, 0, 0, 0, 0, 0, 0, 711, 0, 0, 0, 712, 0, 713, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 714, 0, 0, 715, 0, 716, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 717, 0, 0, 718,
    0, 0, 0, 0, 719, 0, 720, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 721, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 722, 0, 0, 0, 0, 0, 723, 0, 0, 0, 724, 0, 0, 0, 725, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 726, 0, 0, 727, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 728, 0, 0, 0, 0, 0, 0, 0, 729, 0, 0, 0, 0, 0, 730, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 731, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 732, 0, 0, 0, 0, 0, 0, 0, 0, 733, 0, 0, 0,
    0, 0, 0, 0, 0, 734, 0, 0, 0, 735, 0, 0, 0, 736, 0, 0, 0, 737, 0, 0, 0, 738, 0, 0, 0, 0, 0, 739, 0, 0, 0, 0,
    0, 0, 0, 0, 740, 0, 0, 0, 0, 0, 0, 0, 741, 0, 0, 0, 0, 0, 0, 742, 0, 0, 0, 0, 0, 0, 743, 0, 0, 0, 0, 0,
    0, 744, 0, 0, 745, 0, 0, 0, 0, 746, 0, 0, 0, 0, 0, 0, 747, 0, 0, 0, 0, 0, 0, 748, 0, 749, 0, 750, 0, 0, 0, 0,
    0, 0, 751, 0, 0, 0, 752, 0, 0, 0, 753, 0, 0, 0, 754, 0, 0, 0, 0, 0, 755, 0, 0, 0, 0, 0, 0, 0, 0, 756, 0, 0,
    0, 0, 0, 0, 0, 757, 0, 0, 0, 0, 0, 0, 0, 0, 0, 758, 0, 0, 0, 759, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 760,
    0, 0, 761, 0, 0, 0, 0, 0, 0, 0, 0, 762, 0, 0, 0, 763, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 764, 0, 765, 0, 766,
};
void recomp_unit_0161_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08A88000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0161[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08A88000;
    case 2u: goto L_08A88008;
    case 3u: goto L_08A88020;
    case 4u: goto L_08A8802C;
    case 5u: goto L_08A88038;
    case 6u: goto L_08A88040;
    case 7u: goto L_08A88048;
    case 8u: goto L_08A8804C;
    case 9u: goto L_08A88058;
    case 10u: goto L_08A88060;
    case 11u: goto L_08A88068;
    case 12u: goto L_08A88078;
    case 13u: goto L_08A88080;
    case 14u: goto L_08A8808C;
    case 15u: goto L_08A88094;
    case 16u: goto L_08A880A0;
    case 17u: goto L_08A880A8;
    case 18u: goto L_08A880B0;
    case 19u: goto L_08A880B8;
    case 20u: goto L_08A880C0;
    case 21u: goto L_08A880CC;
    case 22u: goto L_08A880D4;
    case 23u: goto L_08A880DC;
    case 24u: goto L_08A880E4;
    case 25u: goto L_08A880EC;
    case 26u: goto L_08A880F8;
    case 27u: goto L_08A88100;
    case 28u: goto L_08A88108;
    case 29u: goto L_08A8810C;
    case 30u: goto L_08A88114;
    case 31u: goto L_08A8811C;
    case 32u: goto L_08A88128;
    case 33u: goto L_08A88130;
    case 34u: goto L_08A88138;
    case 35u: goto L_08A88140;
    case 36u: goto L_08A8814C;
    case 37u: goto L_08A88154;
    case 38u: goto L_08A8815C;
    case 39u: goto L_08A88164;
    case 40u: goto L_08A88168;
    case 41u: goto L_08A88170;
    case 42u: goto L_08A88178;
    case 43u: goto L_08A88180;
    case 44u: goto L_08A8818C;
    case 45u: goto L_08A8819C;
    case 46u: goto L_08A881A4;
    case 47u: goto L_08A881A8;
    case 48u: goto L_08A881B0;
    case 49u: goto L_08A881B8;
    case 50u: goto L_08A881E8;
    case 51u: goto L_08A881F4;
    case 52u: goto L_08A8824C;
    case 53u: goto L_08A8827C;
    case 54u: goto L_08A8828C;
    case 55u: goto L_08A8829C;
    case 56u: goto L_08A882B4;
    case 57u: goto L_08A882B8;
    case 58u: goto L_08A882C4;
    case 59u: goto L_08A882CC;
    case 60u: goto L_08A882D8;
    case 61u: goto L_08A882E0;
    case 62u: goto L_08A882EC;
    case 63u: goto L_08A882F4;
    case 64u: goto L_08A882FC;
    case 65u: goto L_08A88304;
    case 66u: goto L_08A8830C;
    case 67u: goto L_08A88318;
    case 68u: goto L_08A88320;
    case 69u: goto L_08A88328;
    case 70u: goto L_08A88330;
    case 71u: goto L_08A88338;
    case 72u: goto L_08A88344;
    case 73u: goto L_08A8834C;
    case 74u: goto L_08A88354;
    case 75u: goto L_08A88358;
    case 76u: goto L_08A88360;
    case 77u: goto L_08A88390;
    case 78u: goto L_08A883C4;
    case 79u: goto L_08A883CC;
    case 80u: goto L_08A883D8;
    case 81u: goto L_08A883DC;
    case 82u: goto L_08A88418;
    case 83u: goto L_08A88424;
    case 84u: goto L_08A88450;
    case 85u: goto L_08A88464;
    case 86u: goto L_08A88478;
    case 87u: goto L_08A8849C;
    case 88u: goto L_08A884BC;
    case 89u: goto L_08A884D0;
    case 90u: goto L_08A884D8;
    case 91u: goto L_08A884E0;
    case 92u: goto L_08A884E4;
    case 93u: goto L_08A884F8;
    case 94u: goto L_08A88534;
    case 95u: goto L_08A8853C;
    case 96u: goto L_08A88548;
    case 97u: goto L_08A8856C;
    case 98u: goto L_08A88588;
    case 99u: goto L_08A88598;
    case 100u: goto L_08A885C0;
    case 101u: goto L_08A885D0;
    case 102u: goto L_08A885E0;
    case 103u: goto L_08A885E4;
    case 104u: goto L_08A885E8;
    case 105u: goto L_08A885F0;
    case 106u: goto L_08A88600;
    case 107u: goto L_08A88624;
    case 108u: goto L_08A8863C;
    case 109u: goto L_08A88648;
    case 110u: goto L_08A88658;
    case 111u: goto L_08A88674;
    case 112u: goto L_08A8867C;
    case 113u: goto L_08A88690;
    case 114u: goto L_08A88698;
    case 115u: goto L_08A886A4;
    case 116u: goto L_08A886A8;
    case 117u: goto L_08A886C8;
    case 118u: goto L_08A886D0;
    case 119u: goto L_08A886D4;
    case 120u: goto L_08A886DC;
    case 121u: goto L_08A886F4;
    case 122u: goto L_08A88704;
    case 123u: goto L_08A88710;
    case 124u: goto L_08A8871C;
    case 125u: goto L_08A88724;
    case 126u: goto L_08A88728;
    case 127u: goto L_08A88734;
    case 128u: goto L_08A88784;
    case 129u: goto L_08A887A0;
    case 130u: goto L_08A887C8;
    case 131u: goto L_08A887D4;
    case 132u: goto L_08A887EC;
    case 133u: goto L_08A88800;
    case 134u: goto L_08A88804;
    case 135u: goto L_08A88834;
    case 136u: goto L_08A88850;
    case 137u: goto L_08A888B8;
    case 138u: goto L_08A888DC;
    case 139u: goto L_08A888EC;
    case 140u: goto L_08A888F4;
    case 141u: goto L_08A88914;
    case 142u: goto L_08A88958;
    case 143u: goto L_08A88984;
    case 144u: goto L_08A889FC;
    case 145u: goto L_08A88A08;
    case 146u: goto L_08A88A30;
    case 147u: goto L_08A88A3C;
    case 148u: goto L_08A88A44;
    case 149u: goto L_08A88A4C;
    case 150u: goto L_08A88A5C;
    case 151u: goto L_08A88A74;
    case 152u: goto L_08A88A80;
    case 153u: goto L_08A88AC0;
    case 154u: goto L_08A88AE4;
    case 155u: goto L_08A88AF8;
    case 156u: goto L_08A88B20;
    case 157u: goto L_08A88B30;
    case 158u: goto L_08A88B44;
    case 159u: goto L_08A88B54;
    case 160u: goto L_08A88B64;
    case 161u: goto L_08A88B74;
    case 162u: goto L_08A88B84;
    case 163u: goto L_08A88BA4;
    case 164u: goto L_08A88BB4;
    case 165u: goto L_08A88BC4;
    case 166u: goto L_08A88BCC;
    case 167u: goto L_08A88BF4;
    case 168u: goto L_08A88C04;
    case 169u: goto L_08A88C18;
    case 170u: goto L_08A88C28;
    case 171u: goto L_08A88C38;
    case 172u: goto L_08A88C5C;
    case 173u: goto L_08A88C6C;
    case 174u: goto L_08A88C78;
    case 175u: goto L_08A88C88;
    case 176u: goto L_08A88C90;
    case 177u: goto L_08A88CB4;
    case 178u: goto L_08A88CC4;
    case 179u: goto L_08A88CD4;
    case 180u: goto L_08A88CDC;
    case 181u: goto L_08A88CF8;
    case 182u: goto L_08A88D08;
    case 183u: goto L_08A88D10;
    case 184u: goto L_08A88D18;
    case 185u: goto L_08A88D20;
    case 186u: goto L_08A88D2C;
    case 187u: goto L_08A88D34;
    case 188u: goto L_08A88D38;
    case 189u: goto L_08A88D60;
    case 190u: goto L_08A88D70;
    case 191u: goto L_08A88D84;
    case 192u: goto L_08A88D8C;
    case 193u: goto L_08A88DB4;
    case 194u: goto L_08A88DC4;
    case 195u: goto L_08A88DD0;
    case 196u: goto L_08A88DE4;
    case 197u: goto L_08A88DEC;
    case 198u: goto L_08A88E10;
    case 199u: goto L_08A88E20;
    case 200u: goto L_08A88E2C;
    case 201u: goto L_08A88E40;
    case 202u: goto L_08A88E48;
    case 203u: goto L_08A88E5C;
    case 204u: goto L_08A88E64;
    case 205u: goto L_08A88E74;
    case 206u: goto L_08A88EA4;
    case 207u: goto L_08A88ECC;
    case 208u: goto L_08A88EDC;
    case 209u: goto L_08A88EF4;
    case 210u: goto L_08A88F04;
    case 211u: goto L_08A88F0C;
    case 212u: goto L_08A88F14;
    case 213u: goto L_08A88F1C;
    case 214u: goto L_08A88F44;
    case 215u: goto L_08A88F5C;
    case 216u: goto L_08A88F7C;
    case 217u: goto L_08A88F8C;
    case 218u: goto L_08A88FAC;
    case 219u: goto L_08A88FB4;
    case 220u: goto L_08A88FBC;
    case 221u: goto L_08A88FC8;
    case 222u: goto L_08A88FD0;
    case 223u: goto L_08A88FD4;
    case 224u: goto L_08A88FEC;
    case 225u: goto L_08A88FFC;
    case 226u: goto L_08A89028;
    case 227u: goto L_08A89038;
    case 228u: goto L_08A89054;
    case 229u: goto L_08A8905C;
    case 230u: goto L_08A8906C;
    case 231u: goto L_08A89078;
    case 232u: goto L_08A890A8;
    case 233u: goto L_08A890B4;
    case 234u: goto L_08A890C0;
    case 235u: goto L_08A890D0;
    case 236u: goto L_08A890D8;
    case 237u: goto L_08A890E8;
    case 238u: goto L_08A890F0;
    case 239u: goto L_08A890F8;
    case 240u: goto L_08A89154;
    case 241u: goto L_08A8915C;
    case 242u: goto L_08A89168;
    case 243u: goto L_08A89170;
    case 244u: goto L_08A89174;
    case 245u: goto L_08A891B0;
    case 246u: goto L_08A891C0;
    case 247u: goto L_08A891D4;
    case 248u: goto L_08A891DC;
    case 249u: goto L_08A89200;
    case 250u: goto L_08A89208;
    case 251u: goto L_08A89214;
    case 252u: goto L_08A8921C;
    case 253u: goto L_08A89220;
    case 254u: goto L_08A8925C;
    case 255u: goto L_08A8926C;
    case 256u: goto L_08A89280;
    case 257u: goto L_08A89288;
    case 258u: goto L_08A892AC;
    case 259u: goto L_08A892B4;
    case 260u: goto L_08A892C0;
    case 261u: goto L_08A892C8;
    case 262u: goto L_08A892CC;
    case 263u: goto L_08A8930C;
    case 264u: goto L_08A8931C;
    case 265u: goto L_08A89330;
    case 266u: goto L_08A89338;
    case 267u: goto L_08A89360;
    case 268u: goto L_08A893C0;
    case 269u: goto L_08A893CC;
    case 270u: goto L_08A893D8;
    case 271u: goto L_08A893E0;
    case 272u: goto L_08A893F8;
    case 273u: goto L_08A89404;
    case 274u: goto L_08A8940C;
    case 275u: goto L_08A89410;
    case 276u: goto L_08A89420;
    case 277u: goto L_08A8942C;
    case 278u: goto L_08A89434;
    case 279u: goto L_08A89438;
    case 280u: goto L_08A89440;
    case 281u: goto L_08A89450;
    case 282u: goto L_08A8945C;
    case 283u: goto L_08A89464;
    case 284u: goto L_08A89470;
    case 285u: goto L_08A8947C;
    case 286u: goto L_08A89488;
    case 287u: goto L_08A89490;
    case 288u: goto L_08A89494;
    case 289u: goto L_08A8949C;
    case 290u: goto L_08A894A0;
    case 291u: goto L_08A894A8;
    case 292u: goto L_08A894B4;
    case 293u: goto L_08A894C0;
    case 294u: goto L_08A894C8;
    case 295u: goto L_08A894CC;
    case 296u: goto L_08A894D4;
    case 297u: goto L_08A894D8;
    case 298u: goto L_08A894DC;
    case 299u: goto L_08A894EC;
    case 300u: goto L_08A894F4;
    case 301u: goto L_08A89500;
    case 302u: goto L_08A89508;
    case 303u: goto L_08A89514;
    case 304u: goto L_08A8951C;
    case 305u: goto L_08A89524;
    case 306u: goto L_08A8952C;
    case 307u: goto L_08A89534;
    case 308u: goto L_08A89540;
    case 309u: goto L_08A89548;
    case 310u: goto L_08A89550;
    case 311u: goto L_08A89558;
    case 312u: goto L_08A89560;
    case 313u: goto L_08A8956C;
    case 314u: goto L_08A89574;
    case 315u: goto L_08A8957C;
    case 316u: goto L_08A89580;
    case 317u: goto L_08A89588;
    case 318u: goto L_08A8958C;
    case 319u: goto L_08A89594;
    case 320u: goto L_08A8959C;
    case 321u: goto L_08A895E8;
    case 322u: goto L_08A89640;
    case 323u: goto L_08A89648;
    case 324u: goto L_08A89654;
    case 325u: goto L_08A89660;
    case 326u: goto L_08A89668;
    case 327u: goto L_08A89678;
    case 328u: goto L_08A89684;
    case 329u: goto L_08A89690;
    case 330u: goto L_08A89694;
    case 331u: goto L_08A896A8;
    case 332u: goto L_08A896D0;
    case 333u: goto L_08A89700;
    case 334u: goto L_08A8970C;
    case 335u: goto L_08A89718;
    case 336u: goto L_08A89728;
    case 337u: goto L_08A8974C;
    case 338u: goto L_08A89758;
    case 339u: goto L_08A89764;
    case 340u: goto L_08A89770;
    case 341u: goto L_08A89778;
    case 342u: goto L_08A89780;
    case 343u: goto L_08A89784;
    case 344u: goto L_08A8978C;
    case 345u: goto L_08A89794;
    case 346u: goto L_08A8979C;
    case 347u: goto L_08A897A0;
    case 348u: goto L_08A897A8;
    case 349u: goto L_08A897B0;
    case 350u: goto L_08A897B8;
    case 351u: goto L_08A897C4;
    case 352u: goto L_08A897E4;
    case 353u: goto L_08A897EC;
    case 354u: goto L_08A8980C;
    case 355u: goto L_08A89868;
    case 356u: goto L_08A89878;
    case 357u: goto L_08A89880;
    case 358u: goto L_08A89888;
    case 359u: goto L_08A8988C;
    case 360u: goto L_08A89894;
    case 361u: goto L_08A8989C;
    case 362u: goto L_08A898A4;
    case 363u: goto L_08A898A8;
    case 364u: goto L_08A898B0;
    case 365u: goto L_08A898B8;
    case 366u: goto L_08A898C0;
    case 367u: goto L_08A898D0;
    case 368u: goto L_08A898F0;
    case 369u: goto L_08A89918;
    case 370u: goto L_08A89924;
    case 371u: goto L_08A8993C;
    case 372u: goto L_08A89944;
    case 373u: goto L_08A8994C;
    case 374u: goto L_08A89950;
    case 375u: goto L_08A89958;
    case 376u: goto L_08A8999C;
    case 377u: goto L_08A899A4;
    case 378u: goto L_08A899B0;
    case 379u: goto L_08A899C0;
    case 380u: goto L_08A899D0;
    case 381u: goto L_08A899DC;
    case 382u: goto L_08A899E8;
    case 383u: goto L_08A89A08;
    case 384u: goto L_08A89A18;
    case 385u: goto L_08A89A28;
    case 386u: goto L_08A89A4C;
    case 387u: goto L_08A89A5C;
    case 388u: goto L_08A89A68;
    case 389u: goto L_08A89A70;
    case 390u: goto L_08A89A78;
    case 391u: goto L_08A89A84;
    case 392u: goto L_08A89A8C;
    case 393u: goto L_08A89A94;
    case 394u: goto L_08A89AA0;
    case 395u: goto L_08A89AAC;
    case 396u: goto L_08A89AC0;
    case 397u: goto L_08A89ACC;
    case 398u: goto L_08A89AE0;
    case 399u: goto L_08A89AEC;
    case 400u: goto L_08A89AF8;
    case 401u: goto L_08A89B08;
    case 402u: goto L_08A89B10;
    case 403u: goto L_08A89B18;
    case 404u: goto L_08A89B20;
    case 405u: goto L_08A89B34;
    case 406u: goto L_08A89B5C;
    case 407u: goto L_08A89B84;
    case 408u: goto L_08A89B9C;
    case 409u: goto L_08A89BC0;
    case 410u: goto L_08A89BD0;
    case 411u: goto L_08A89BDC;
    case 412u: goto L_08A89BF0;
    case 413u: goto L_08A89BF8;
    case 414u: goto L_08A89C14;
    case 415u: goto L_08A89C3C;
    case 416u: goto L_08A89C44;
    case 417u: goto L_08A89C50;
    case 418u: goto L_08A89C68;
    case 419u: goto L_08A89C74;
    case 420u: goto L_08A89C7C;
    case 421u: goto L_08A89C84;
    case 422u: goto L_08A89C90;
    case 423u: goto L_08A89C94;
    case 424u: goto L_08A89CA0;
    case 425u: goto L_08A89CB0;
    case 426u: goto L_08A89CB8;
    case 427u: goto L_08A89CC8;
    case 428u: goto L_08A89CE0;
    case 429u: goto L_08A89CE8;
    case 430u: goto L_08A89CF8;
    case 431u: goto L_08A89D10;
    case 432u: goto L_08A89D20;
    case 433u: goto L_08A89D2C;
    case 434u: goto L_08A89D4C;
    case 435u: goto L_08A89D58;
    case 436u: goto L_08A89D64;
    case 437u: goto L_08A89D6C;
    case 438u: goto L_08A89D74;
    case 439u: goto L_08A89D7C;
    case 440u: goto L_08A89D88;
    case 441u: goto L_08A89D9C;
    case 442u: goto L_08A89DA8;
    case 443u: goto L_08A89DBC;
    case 444u: goto L_08A89E08;
    case 445u: goto L_08A89E1C;
    case 446u: goto L_08A89E40;
    case 447u: goto L_08A89E60;
    case 448u: goto L_08A89E88;
    case 449u: goto L_08A89E94;
    case 450u: goto L_08A89EB4;
    case 451u: goto L_08A89EB8;
    case 452u: goto L_08A89ED0;
    case 453u: goto L_08A89EE0;
    case 454u: goto L_08A89EE8;
    case 455u: goto L_08A89F28;
    case 456u: goto L_08A89F50;
    case 457u: goto L_08A89F60;
    case 458u: goto L_08A89F70;
    case 459u: goto L_08A89F74;
    case 460u: goto L_08A89F78;
    case 461u: goto L_08A89F80;
    case 462u: goto L_08A89F90;
    case 463u: goto L_08A89F98;
    case 464u: goto L_08A89FA0;
    case 465u: goto L_08A89FAC;
    case 466u: goto L_08A89FB4;
    case 467u: goto L_08A89FBC;
    case 468u: goto L_08A89FC8;
    case 469u: goto L_08A89FD0;
    case 470u: goto L_08A8A004;
    case 471u: goto L_08A8A010;
    case 472u: goto L_08A8A020;
    case 473u: goto L_08A8A038;
    case 474u: goto L_08A8A04C;
    case 475u: goto L_08A8A050;
    case 476u: goto L_08A8A060;
    case 477u: goto L_08A8A06C;
    case 478u: goto L_08A8A074;
    case 479u: goto L_08A8A07C;
    case 480u: goto L_08A8A088;
    case 481u: goto L_08A8A098;
    case 482u: goto L_08A8A0A0;
    case 483u: goto L_08A8A0A8;
    case 484u: goto L_08A8A0B0;
    case 485u: goto L_08A8A0BC;
    case 486u: goto L_08A8A0C8;
    case 487u: goto L_08A8A0CC;
    case 488u: goto L_08A8A0F4;
    case 489u: goto L_08A8A0FC;
    case 490u: goto L_08A8A104;
    case 491u: goto L_08A8A114;
    case 492u: goto L_08A8A13C;
    case 493u: goto L_08A8A160;
    case 494u: goto L_08A8A1AC;
    case 495u: goto L_08A8A1B8;
    case 496u: goto L_08A8A1F4;
    case 497u: goto L_08A8A248;
    case 498u: goto L_08A8A254;
    case 499u: goto L_08A8A278;
    case 500u: goto L_08A8A2A4;
    case 501u: goto L_08A8A2B8;
    case 502u: goto L_08A8A2C4;
    case 503u: goto L_08A8A2D0;
    case 504u: goto L_08A8A304;
    case 505u: goto L_08A8A334;
    case 506u: goto L_08A8A344;
    case 507u: goto L_08A8A39C;
    case 508u: goto L_08A8A3CC;
    case 509u: goto L_08A8A3F8;
    case 510u: goto L_08A8A428;
    case 511u: goto L_08A8A47C;
    case 512u: goto L_08A8A488;
    case 513u: goto L_08A8A494;
    case 514u: goto L_08A8A49C;
    case 515u: goto L_08A8A4AC;
    case 516u: goto L_08A8A4B4;
    case 517u: goto L_08A8A4C0;
    case 518u: goto L_08A8A4D4;
    case 519u: goto L_08A8A4DC;
    case 520u: goto L_08A8A4E8;
    case 521u: goto L_08A8A4F0;
    case 522u: goto L_08A8A4F8;
    case 523u: goto L_08A8A500;
    case 524u: goto L_08A8A514;
    case 525u: goto L_08A8A524;
    case 526u: goto L_08A8A53C;
    case 527u: goto L_08A8A544;
    case 528u: goto L_08A8A54C;
    case 529u: goto L_08A8A554;
    case 530u: goto L_08A8A56C;
    case 531u: goto L_08A8A578;
    case 532u: goto L_08A8A5B0;
    case 533u: goto L_08A8A5B8;
    case 534u: goto L_08A8A5D0;
    case 535u: goto L_08A8A5E0;
    case 536u: goto L_08A8A5EC;
    case 537u: goto L_08A8A5F4;
    case 538u: goto L_08A8A610;
    case 539u: goto L_08A8A61C;
    case 540u: goto L_08A8A64C;
    case 541u: goto L_08A8A678;
    case 542u: goto L_08A8A680;
    case 543u: goto L_08A8A690;
    case 544u: goto L_08A8A69C;
    case 545u: goto L_08A8A750;
    case 546u: goto L_08A8A758;
    case 547u: goto L_08A8A760;
    case 548u: goto L_08A8A7A4;
    case 549u: goto L_08A8A7C4;
    case 550u: goto L_08A8A860;
    case 551u: goto L_08A8A874;
    case 552u: goto L_08A8A888;
    case 553u: goto L_08A8A8A8;
    case 554u: goto L_08A8A8DC;
    case 555u: goto L_08A8A8F8;
    case 556u: goto L_08A8A900;
    case 557u: goto L_08A8A908;
    case 558u: goto L_08A8A92C;
    case 559u: goto L_08A8A944;
    case 560u: goto L_08A8A968;
    case 561u: goto L_08A8A9A0;
    case 562u: goto L_08A8A9A8;
    case 563u: goto L_08A8A9BC;
    case 564u: goto L_08A8A9CC;
    case 565u: goto L_08A8A9E8;
    case 566u: goto L_08A8AA00;
    case 567u: goto L_08A8AA0C;
    case 568u: goto L_08A8AA40;
    case 569u: goto L_08A8AA4C;
    case 570u: goto L_08A8AA54;
    case 571u: goto L_08A8AA58;
    case 572u: goto L_08A8AA68;
    case 573u: goto L_08A8AA78;
    case 574u: goto L_08A8AA80;
    case 575u: goto L_08A8AA88;
    case 576u: goto L_08A8AA90;
    case 577u: goto L_08A8AAB0;
    case 578u: goto L_08A8AB98;
    case 579u: goto L_08A8ABA8;
    case 580u: goto L_08A8ABB8;
    case 581u: goto L_08A8ABD0;
    case 582u: goto L_08A8ABDC;
    case 583u: goto L_08A8AC10;
    case 584u: goto L_08A8AC14;
    case 585u: goto L_08A8AC3C;
    case 586u: goto L_08A8AC44;
    case 587u: goto L_08A8AC58;
    case 588u: goto L_08A8AC70;
    case 589u: goto L_08A8AC8C;
    case 590u: goto L_08A8AC94;
    case 591u: goto L_08A8ACA8;
    case 592u: goto L_08A8ACB0;
    case 593u: goto L_08A8ACB8;
    case 594u: goto L_08A8ACC0;
    case 595u: goto L_08A8ACC8;
    case 596u: goto L_08A8AD0C;
    case 597u: goto L_08A8AD1C;
    case 598u: goto L_08A8AD28;
    case 599u: goto L_08A8AD2C;
    case 600u: goto L_08A8AD54;
    case 601u: goto L_08A8AD6C;
    case 602u: goto L_08A8AD94;
    case 603u: goto L_08A8AE20;
    case 604u: goto L_08A8AE3C;
    case 605u: goto L_08A8AEB8;
    case 606u: goto L_08A8AEC8;
    case 607u: goto L_08A8AED0;
    case 608u: goto L_08A8AEE4;
    case 609u: goto L_08A8AEF0;
    case 610u: goto L_08A8AEF8;
    case 611u: goto L_08A8AEFC;
    case 612u: goto L_08A8AF0C;
    case 613u: goto L_08A8AF1C;
    case 614u: goto L_08A8AF24;
    case 615u: goto L_08A8AF2C;
    case 616u: goto L_08A8AF34;
    case 617u: goto L_08A8AF3C;
    case 618u: goto L_08A8AF68;
    case 619u: goto L_08A8AF6C;
    case 620u: goto L_08A8AF80;
    case 621u: goto L_08A8AF84;
    case 622u: goto L_08A8AFA4;
    case 623u: goto L_08A8AFD8;
    case 624u: goto L_08A8B028;
    case 625u: goto L_08A8B074;
    case 626u: goto L_08A8B07C;
    case 627u: goto L_08A8B084;
    case 628u: goto L_08A8B08C;
    case 629u: goto L_08A8B0B8;
    case 630u: goto L_08A8B0D8;
    case 631u: goto L_08A8B0EC;
    case 632u: goto L_08A8B0F0;
    case 633u: goto L_08A8B104;
    case 634u: goto L_08A8B110;
    case 635u: goto L_08A8B124;
    case 636u: goto L_08A8B130;
    case 637u: goto L_08A8B140;
    case 638u: goto L_08A8B148;
    case 639u: goto L_08A8B150;
    case 640u: goto L_08A8B154;
    case 641u: goto L_08A8B15C;
    case 642u: goto L_08A8B160;
    case 643u: goto L_08A8B164;
    case 644u: goto L_08A8B16C;
    case 645u: goto L_08A8B184;
    case 646u: goto L_08A8B190;
    case 647u: goto L_08A8B194;
    case 648u: goto L_08A8B1A0;
    case 649u: goto L_08A8B1A8;
    case 650u: goto L_08A8B1D0;
    case 651u: goto L_08A8B1D4;
    case 652u: goto L_08A8B1E0;
    case 653u: goto L_08A8B1E8;
    case 654u: goto L_08A8B1F8;
    case 655u: goto L_08A8B1FC;
    case 656u: goto L_08A8B204;
    case 657u: goto L_08A8B260;
    case 658u: goto L_08A8B28C;
    case 659u: goto L_08A8B374;
    case 660u: goto L_08A8B3AC;
    case 661u: goto L_08A8B3FC;
    case 662u: goto L_08A8B41C;
    case 663u: goto L_08A8B434;
    case 664u: goto L_08A8B444;
    case 665u: goto L_08A8B460;
    case 666u: goto L_08A8B494;
    case 667u: goto L_08A8B4F8;
    case 668u: goto L_08A8B538;
    case 669u: goto L_08A8B548;
    case 670u: goto L_08A8B554;
    case 671u: goto L_08A8B578;
    case 672u: goto L_08A8B5A4;
    case 673u: goto L_08A8B5E0;
    case 674u: goto L_08A8B5E8;
    case 675u: goto L_08A8B5F8;
    case 676u: goto L_08A8B60C;
    case 677u: goto L_08A8B618;
    case 678u: goto L_08A8B624;
    case 679u: goto L_08A8B644;
    case 680u: goto L_08A8B654;
    case 681u: goto L_08A8B680;
    case 682u: goto L_08A8B6A4;
    case 683u: goto L_08A8B6E4;
    case 684u: goto L_08A8B700;
    case 685u: goto L_08A8B70C;
    case 686u: goto L_08A8B738;
    case 687u: goto L_08A8B754;
    case 688u: goto L_08A8B768;
    case 689u: goto L_08A8B784;
    case 690u: goto L_08A8B78C;
    case 691u: goto L_08A8B7B0;
    case 692u: goto L_08A8B7CC;
    case 693u: goto L_08A8B7D4;
    case 694u: goto L_08A8B7E0;
    case 695u: goto L_08A8B818;
    case 696u: goto L_08A8B82C;
    case 697u: goto L_08A8B838;
    case 698u: goto L_08A8B858;
    case 699u: goto L_08A8B868;
    case 700u: goto L_08A8B874;
    case 701u: goto L_08A8B87C;
    case 702u: goto L_08A8B88C;
    case 703u: goto L_08A8B8A0;
    case 704u: goto L_08A8B8BC;
    case 705u: goto L_08A8B8DC;
    case 706u: goto L_08A8B8FC;
    case 707u: goto L_08A8B904;
    case 708u: goto L_08A8B910;
    case 709u: goto L_08A8B930;
    case 710u: goto L_08A8B938;
    case 711u: goto L_08A8B958;
    case 712u: goto L_08A8B968;
    case 713u: goto L_08A8B970;
    case 714u: goto L_08A8B9A4;
    case 715u: goto L_08A8B9B0;
    case 716u: goto L_08A8B9B8;
    case 717u: goto L_08A8B9F0;
    case 718u: goto L_08A8B9FC;
    case 719u: goto L_08A8BA10;
    case 720u: goto L_08A8BA18;
    case 721u: goto L_08A8BA48;
    case 722u: goto L_08A8BB34;
    case 723u: goto L_08A8BB4C;
    case 724u: goto L_08A8BB5C;
    case 725u: goto L_08A8BB6C;
    case 726u: goto L_08A8BBAC;
    case 727u: goto L_08A8BBB8;
    case 728u: goto L_08A8BC1C;
    case 729u: goto L_08A8BC3C;
    case 730u: goto L_08A8BC54;
    case 731u: goto L_08A8BC9C;
    case 732u: goto L_08A8BCCC;
    case 733u: goto L_08A8BCF0;
    case 734u: goto L_08A8BD14;
    case 735u: goto L_08A8BD24;
    case 736u: goto L_08A8BD34;
    case 737u: goto L_08A8BD44;
    case 738u: goto L_08A8BD54;
    case 739u: goto L_08A8BD6C;
    case 740u: goto L_08A8BD90;
    case 741u: goto L_08A8BDB0;
    case 742u: goto L_08A8BDCC;
    case 743u: goto L_08A8BDE8;
    case 744u: goto L_08A8BE04;
    case 745u: goto L_08A8BE10;
    case 746u: goto L_08A8BE24;
    case 747u: goto L_08A8BE40;
    case 748u: goto L_08A8BE5C;
    case 749u: goto L_08A8BE64;
    case 750u: goto L_08A8BE6C;
    case 751u: goto L_08A8BE88;
    case 752u: goto L_08A8BE98;
    case 753u: goto L_08A8BEA8;
    case 754u: goto L_08A8BEB8;
    case 755u: goto L_08A8BED0;
    case 756u: goto L_08A8BEF4;
    case 757u: goto L_08A8BF14;
    case 758u: goto L_08A8BF3C;
    case 759u: goto L_08A8BF4C;
    case 760u: goto L_08A8BF7C;
    case 761u: goto L_08A8BF88;
    case 762u: goto L_08A8BFAC;
    case 763u: goto L_08A8BFBC;
    case 764u: goto L_08A8BFE8;
    case 765u: goto L_08A8BFF0;
    case 766u: goto L_08A8BFF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08A88000:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A881B8;
      }
      goto L_08A88008;
    }
L_08A88008:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(120));
    ctx.gpr[23] = (ctx.gpr[16] + static_cast<std::uint32_t>(108));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[30] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08A88058;
      }
      goto L_08A88020;
    }
L_08A88020:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08A88040;
      }
      goto L_08A8802C;
    }
L_08A8802C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A88038u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A88038u) goto L_08A88038;
    return;
L_08A88038:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
      if (branch_taken) {
          goto L_08A8804C;
      }
      goto L_08A88040;
    }
L_08A88040:
    ctx.gpr[31] = (0x08A88048u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A88048u) goto L_08A88048;
    return;
L_08A88048:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    goto L_08A8804C;
L_08A8804C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A88020;
      }
      goto L_08A88058;
    }
L_08A88058:
    ctx.gpr[31] = (0x08A88060u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 151u, 0x08A3CB98u>(ctx, &aot_mem) && ctx.pc == 0x08A88060u) goto L_08A88060;
    return;
L_08A88060:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88138;
      }
      goto L_08A88068;
    }
L_08A88068:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(124)));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[19];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A88114;
      }
      goto L_08A88078;
    }
L_08A88078:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08A88108;
      }
      goto L_08A88080;
    }
L_08A88080:
    ctx.gpr[21] = (ctx.gpr[20] + static_cast<std::uint32_t>(20));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (ctx.gpr[20] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08A880B0;
      }
      goto L_08A8808C;
    }
L_08A8808C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A880B0;
      }
      goto L_08A88094;
    }
L_08A88094:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A880B0;
      }
      goto L_08A880A0;
    }
L_08A880A0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A880B0;
      }
      goto L_08A880A8;
    }
L_08A880A8:
    ctx.gpr[31] = (0x08A880B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A880B0u) goto L_08A880B0;
    return;
L_08A880B0:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A880DC;
      }
      goto L_08A880B8;
    }
L_08A880B8:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A880DC;
      }
      goto L_08A880C0;
    }
L_08A880C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A880DC;
      }
      goto L_08A880CC;
    }
L_08A880CC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A880DC;
      }
      goto L_08A880D4;
    }
L_08A880D4:
    ctx.gpr[31] = (0x08A880DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A880DCu) goto L_08A880DC;
    return;
L_08A880DC:
    if (ctx.gpr[22] == 0u) {
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(44));
        goto L_08A8810C;
    }
    goto L_08A880E4;
L_08A880E4:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A88108;
      }
      goto L_08A880EC;
    }
L_08A880EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(44));
        goto L_08A8810C;
    }
    goto L_08A880F8;
L_08A880F8:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(44));
        goto L_08A8810C;
    }
    goto L_08A88100;
L_08A88100:
    ctx.gpr[31] = (0x08A88108u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88108u) goto L_08A88108;
    return;
L_08A88108:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(44));
    goto L_08A8810C;
L_08A8810C:
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08A88078;
      }
      goto L_08A88114;
    }
L_08A88114:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88138;
      }
      goto L_08A8811C;
    }
L_08A8811C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88138;
      }
      goto L_08A88128;
    }
L_08A88128:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88138;
      }
      goto L_08A88130;
    }
L_08A88130:
    ctx.gpr[31] = (0x08A88138u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88138u) goto L_08A88138;
    return;
L_08A88138:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(56));
      if (branch_taken) {
          goto L_08A88168;
      }
      goto L_08A88140;
    }
L_08A88140:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    { const bool branch_taken = ctx.gpr[23] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A88164;
      }
      goto L_08A8814C;
    }
L_08A8814C:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(56));
        goto L_08A88168;
    }
    goto L_08A88154;
L_08A88154:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(56));
        goto L_08A88168;
    }
    goto L_08A8815C;
L_08A8815C:
    ctx.gpr[31] = (0x08A88164u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88164u) goto L_08A88164;
    return;
L_08A88164:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(56));
    goto L_08A88168;
L_08A88168:
    ctx.gpr[31] = (0x08A88170u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0094_entry, 94u, 957u, 0x0897FC30u>(ctx, &aot_mem) && ctx.pc == 0x08A88170u) goto L_08A88170;
    return;
L_08A88170:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
      if (branch_taken) {
          goto L_08A881A8;
      }
      goto L_08A88178;
    }
L_08A88178:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
      if (branch_taken) {
          goto L_08A881A8;
      }
      goto L_08A88180;
    }
L_08A88180:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
        goto L_08A881A8;
    }
    goto L_08A8818C;
L_08A8818C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A881A4;
      }
      goto L_08A8819C;
    }
L_08A8819C:
    ctx.gpr[31] = (0x08A881A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A881A4u) goto L_08A881A4;
    return;
L_08A881A4:
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
    goto L_08A881A8;
L_08A881A8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A881B8;
      }
      goto L_08A881B0;
    }
L_08A881B0:
    ctx.gpr[31] = (0x08A881B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A881B8u) goto L_08A881B8;
    return;
L_08A881B8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A881E8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A881F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] - ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (0u | 44u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08A882B8;
      }
      goto L_08A8824C;
    }
L_08A8824C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(6))))));
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08A8827Cu);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 584u, 0x08B6EB2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8827Cu) goto L_08A8827C;
    return;
L_08A8827C:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08A8828Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 584u, 0x08B6EB2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8828Cu) goto L_08A8828C;
    return;
L_08A8828C:
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08A8829Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 584u, 0x08B6EB2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8829Cu) goto L_08A8829C;
    return;
L_08A8829C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(44));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(44));
      if (branch_taken) {
          goto L_08A8824C;
      }
      goto L_08A882B4;
    }
L_08A882B4:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08A882B8;
L_08A882B8:
    ctx.gpr[18] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[19];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A88360;
      }
      goto L_08A882C4;
    }
L_08A882C4:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08A88354;
      }
      goto L_08A882CC;
    }
L_08A882CC:
    ctx.gpr[21] = (ctx.gpr[20] + static_cast<std::uint32_t>(20));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (ctx.gpr[20] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08A882FC;
      }
      goto L_08A882D8;
    }
L_08A882D8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A882FC;
      }
      goto L_08A882E0;
    }
L_08A882E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A882FC;
      }
      goto L_08A882EC;
    }
L_08A882EC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A882FC;
      }
      goto L_08A882F4;
    }
L_08A882F4:
    ctx.gpr[31] = (0x08A882FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A882FCu) goto L_08A882FC;
    return;
L_08A882FC:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88328;
      }
      goto L_08A88304;
    }
L_08A88304:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A88328;
      }
      goto L_08A8830C;
    }
L_08A8830C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88328;
      }
      goto L_08A88318;
    }
L_08A88318:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88328;
      }
      goto L_08A88320;
    }
L_08A88320:
    ctx.gpr[31] = (0x08A88328u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88328u) goto L_08A88328;
    return;
L_08A88328:
    if (ctx.gpr[22] == 0u) {
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(44));
        goto L_08A88358;
    }
    goto L_08A88330;
L_08A88330:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A88354;
      }
      goto L_08A88338;
    }
L_08A88338:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(44));
        goto L_08A88358;
    }
    goto L_08A88344;
L_08A88344:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(44));
        goto L_08A88358;
    }
    goto L_08A8834C;
L_08A8834C:
    ctx.gpr[31] = (0x08A88354u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88354u) goto L_08A88354;
    return;
L_08A88354:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(44));
    goto L_08A88358;
L_08A88358:
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08A882C4;
      }
      goto L_08A88360;
    }
L_08A88360:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08A88390:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08A883DC;
      }
      goto L_08A883C4;
    }
L_08A883C4:
    ctx.gpr[31] = (0x08A883CCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A883CCu) goto L_08A883CC;
    return;
L_08A883CC:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A883C4;
      }
      goto L_08A883D8;
    }
L_08A883D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    goto L_08A883DC;
L_08A883DC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(132)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(124)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(136), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), 0u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(52), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(120));
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08A88418u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08A881F4;
L_08A88418:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A88424u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08A8980C;
L_08A88424:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08A88464;
      }
      goto L_08A88450;
    }
L_08A88450:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A88478;
      }
      goto L_08A88464;
    }
L_08A88464:
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(108));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08A88478u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 608u, 0x08B6ED18u>(ctx, &aot_mem) && ctx.pc == 0x08A88478u) goto L_08A88478;
    return;
L_08A88478:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(104), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), 0u);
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
L_08A8849C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A884BCu);
    // nop
    goto L_08A88390;
L_08A884BC:
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(96), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A884D0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 145u, 0x08A3CB1Cu>(ctx, &aot_mem) && ctx.pc == 0x08A884D0u) goto L_08A884D0;
    return;
L_08A884D0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A884E0;
      }
      goto L_08A884D8;
    }
L_08A884D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A884E4;
      }
      goto L_08A884E0;
    }
L_08A884E0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A884E4;
L_08A884E4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A884F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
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
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    ctx.gpr[30] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A8853C;
      }
      goto L_08A88534;
    }
L_08A88534:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A88804;
      }
      goto L_08A8853C;
    }
L_08A8853C:
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(28), 0u);
    ctx.gpr[31] = (0x08A88548u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08A88548u) goto L_08A88548;
    return;
L_08A88548:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(48), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store16(ctx.gpr[30] + static_cast<std::uint32_t>(52), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[20] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88674;
      }
      goto L_08A8856C;
    }
L_08A8856C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(12));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(18));
    ctx.gpr[21] = (ctx.gpr[30] + static_cast<std::uint32_t>(12));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(2));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(26));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(2));
    goto L_08A88588;
L_08A88588:
    ctx.gpr[16] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A88598u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 155u, 0x08A3CBD4u>(ctx, &aot_mem) && ctx.pc == 0x08A88598u) goto L_08A88598;
    return;
L_08A88598:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(18))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A885E4;
      }
      goto L_08A885C0;
    }
L_08A885C0:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[5] != ctx.gpr[6]) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08A885E8;
    }
    goto L_08A885D0;
L_08A885D0:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A885E8;
      }
      goto L_08A885E0;
    }
L_08A885E0:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A885E4;
L_08A885E4:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A885E8;
L_08A885E8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8863C;
      }
      goto L_08A885F0;
    }
L_08A885F0:
    ctx.gpr[16] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A88600u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 155u, 0x08A3CBD4u>(ctx, &aot_mem) && ctx.pc == 0x08A88600u) goto L_08A88600;
    return;
L_08A88600:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(26))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A8863C;
      }
      goto L_08A88624;
    }
L_08A88624:
    aot_mem.aot_store16(ctx.gpr[30] + static_cast<std::uint32_t>(52), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(108)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(112)));
      if (branch_taken) {
          goto L_08A8867C;
      }
      goto L_08A8863C;
    }
L_08A8863C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A88658;
      }
      goto L_08A88648;
    }
L_08A88648:
    aot_mem.aot_store16(ctx.gpr[30] + static_cast<std::uint32_t>(52), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(108)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(112)));
      if (branch_taken) {
          goto L_08A8867C;
      }
      goto L_08A88658;
    }
L_08A88658:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[20] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08A88588;
      }
      goto L_08A88674;
    }
L_08A88674:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(108)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(112)));
    goto L_08A8867C;
L_08A8867C:
    ctx.gpr[16] = (ctx.gpr[20] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A886A8;
      }
      goto L_08A88690;
    }
L_08A88690:
    ctx.gpr[31] = (0x08A88698u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A88698u) goto L_08A88698;
    return;
L_08A88698:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A88690;
      }
      goto L_08A886A4;
    }
L_08A886A4:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(108)));
    goto L_08A886A8;
L_08A886A8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(42))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(45), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(112), ctx.gpr[20]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A886D4;
      }
      goto L_08A886C8;
    }
L_08A886C8:
    ctx.gpr[31] = (0x08A886D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08A886D0u) goto L_08A886D0;
    return;
L_08A886D0:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08A886D4;
L_08A886D4:
    ctx.gpr[31] = (0x08A886DCu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 647u, 0x08A536D8u>(ctx, &aot_mem) && ctx.pc == 0x08A886DCu) goto L_08A886DC;
    return;
L_08A886DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[16] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A887A0;
      }
      goto L_08A886F4;
    }
L_08A886F4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(12));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(34));
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(2));
    goto L_08A88704;
L_08A88704:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88784;
      }
      goto L_08A88710;
    }
L_08A88710:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08A88728;
    }
    goto L_08A8871C;
L_08A8871C:
    ctx.gpr[31] = (0x08A88724u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88724u) goto L_08A88724;
    return;
L_08A88724:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08A88728;
L_08A88728:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A88784;
      }
      goto L_08A88734;
    }
L_08A88734:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(35), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A88784u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08A89EE8;
L_08A88784:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[16] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08A88704;
      }
      goto L_08A887A0;
    }
L_08A887A0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(108)));
    ctx.gpr[7] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[8] = (ctx.gpr[8] >> 30u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[8] = (ctx.gpr[7] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88800;
      }
      goto L_08A887C8;
    }
L_08A887C8:
    ctx.gpr[8] = (ctx.gpr[4] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), 0u);
      if (branch_taken) {
          goto L_08A887EC;
      }
      goto L_08A887D4;
    }
L_08A887D4:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(53), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A88800;
      }
      goto L_08A887EC;
    }
L_08A887EC:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[30] + static_cast<std::uint32_t>(108));
    ctx.gpr[31] = (0x08A88800u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 608u, 0x08B6ED18u>(ctx, &aot_mem) && ctx.pc == 0x08A88800u) goto L_08A88800;
    return;
L_08A88800:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A88804;
L_08A88804:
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
L_08A88834:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A88850u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(56));
    if (rt.invoke_chained_direct<&recomp_unit_0094_entry, 94u, 965u, 0x0897FCE8u>(ctx, &aot_mem) && ctx.pc == 0x08A88850u) goto L_08A88850;
    return;
L_08A88850:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (19056u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(100), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(96));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[8] = (1u << 16u);
      if (branch_taken) {
          goto L_08A88A3C;
      }
      goto L_08A888B8;
    }
L_08A888B8:
    ctx.gpr[9] = (34953u << 16u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-30584));
    ctx.gpr[10] = (1u << 16u);
    ctx.gpr[2] = (0u | 45696u);
    ctx.gpr[13] = (0u | 45788u);
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[12] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[6] = (0u | 0u);
    goto L_08A888DC;
L_08A888DC:
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[3] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A888F4;
      }
      goto L_08A888EC;
    }
L_08A888EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88A08;
      }
      goto L_08A888F4;
    }
L_08A888F4:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[11] + ctx.gpr[8]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-19832)));
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[10]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-19836)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[9];
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(96))))));
      if (branch_taken) {
          goto L_08A88958;
      }
      goto L_08A88914;
    }
L_08A88914:
    ctx.gpr[5] = (ctx.gpr[11] - ctx.gpr[5]);
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[11] = (ctx.gpr[11] >> 31u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[11]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[3] + ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A88984;
      }
      goto L_08A88958;
    }
L_08A88958:
    ctx.gpr[5] = (ctx.gpr[11] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[3] + ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(6))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[2]);
    goto L_08A88984;
L_08A88984:
    ctx.gpr[11] = (ctx.gpr[7] << 16u);
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[11]) >> 16u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[3] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[12] = (ctx.gpr[5] << 16u);
    ctx.gpr[12] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[12]) >> 16u));
    ctx.gpr[7] = (ctx.gpr[11] - ctx.gpr[12]);
    ctx.gpr[7] = (ctx.gpr[7] << 16u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.gpr[7] = (ctx.gpr[7] << 16u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.gpr[7] = (ctx.gpr[7] << 16u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    aot_mem.aot_store16(ctx.gpr[3] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (ctx.gpr[7] + ctx.gpr[2]);
    ctx.gpr[15] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[3] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[13]);
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[14] = (ctx.gpr[14] << 16u);
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[14]) >> 16u));
    ctx.gpr[15] = (ctx.gpr[15] - ctx.gpr[14]);
    ctx.gpr[15] = (ctx.gpr[15] << 16u);
    ctx.gpr[15] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[15]) >> 16u));
    ctx.gpr[15] = (static_cast<std::int32_t>(ctx.gpr[15]) < 0 ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[15] & 255u);
    { const bool branch_taken = ctx.gpr[15] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88A08;
      }
      goto L_08A889FC;
    }
L_08A889FC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[3] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    goto L_08A88A08;
L_08A88A08:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[5]);
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[3] = (ctx.gpr[3] >> 30u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[3]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[4] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A888DC;
      }
      goto L_08A88A30;
    }
L_08A88A30:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[11]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[12]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[14]));
    goto L_08A88A3C;
L_08A88A3C:
    ctx.gpr[31] = (0x08A88A44u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A8AD94;
L_08A88A44:
    ctx.gpr[31] = (0x08A88A4Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 62u, 0x08A8C5A8u>(ctx, &aot_mem) && ctx.pc == 0x08A88A4Cu) goto L_08A88A4C;
    return;
L_08A88A4C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A88A5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x08A88A74u);
    // nop
    goto L_08A8ACC8;
L_08A88A74:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A88A80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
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
    ctx.gpr[23] = (ctx.gpr[6] | 0u);
    ctx.gpr[21] = (ctx.gpr[7] | 0u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[21];
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A88E74;
      }
      goto L_08A88AC0;
    }
L_08A88AC0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[21] - ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[22]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A88CDC;
      }
      goto L_08A88AE4;
    }
L_08A88AE4:
    ctx.gpr[17] = (ctx.gpr[22] - ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88BCC;
      }
      goto L_08A88AF8;
    }
L_08A88AF8:
    ctx.gpr[17] = (ctx.gpr[22] - ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[22] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(27))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(30))))));
    ctx.gpr[31] = (0x08A88B20u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(31), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 605u, 0x08A87E2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88B20u) goto L_08A88B20;
    return;
L_08A88B20:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(76))))));
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A88B44;
      }
      goto L_08A88B30;
    }
L_08A88B30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A88B64;
      }
      goto L_08A88B44;
    }
L_08A88B44:
    ctx.gpr[6] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A88B54u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A88B54u) goto L_08A88B54;
    return;
L_08A88B54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] - ctx.gpr[4]);
    goto L_08A88B64;
L_08A88B64:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[19] = (ctx.gpr[4] - ctx.gpr[20]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A88B84;
      }
      goto L_08A88B74;
    }
L_08A88B74:
    ctx.gpr[4] = (ctx.gpr[16] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A88B84u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A88B84u) goto L_08A88B84;
    return;
L_08A88B84:
    ctx.gpr[16] = (ctx.gpr[23] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(33))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[31] = (0x08A88BA4u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 605u, 0x08A87E2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88BA4u) goto L_08A88BA4;
    return;
L_08A88BA4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(80))))));
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[16];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(35), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A88BC4;
      }
      goto L_08A88BB4;
    }
L_08A88BB4:
    ctx.gpr[6] = (ctx.gpr[21] - ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A88BC4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A88BC4u) goto L_08A88BC4;
    return;
L_08A88BC4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88CD4;
      }
      goto L_08A88BCC;
    }
L_08A88BCC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(0u));
    ctx.gpr[18] = (ctx.gpr[23] + ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(40))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(43))))));
    ctx.gpr[31] = (0x08A88BF4u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 605u, 0x08A87E2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88BF4u) goto L_08A88BF4;
    return;
L_08A88BF4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(84))))));
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[18];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A88C18;
      }
      goto L_08A88C04;
    }
L_08A88C04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A88C38;
      }
      goto L_08A88C18;
    }
L_08A88C18:
    ctx.gpr[6] = (ctx.gpr[21] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A88C28u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A88C28u) goto L_08A88C28;
    return;
L_08A88C28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[17]);
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[4]);
    goto L_08A88C38;
L_08A88C38:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(46), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(46))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(45), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(49))))));
    ctx.gpr[31] = (0x08A88C5Cu);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 605u, 0x08A87E2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88C5Cu) goto L_08A88C5C;
    return;
L_08A88C5C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(88))))));
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[20];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A88C78;
      }
      goto L_08A88C6C;
    }
L_08A88C6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08A88C90;
      }
      goto L_08A88C78;
    }
L_08A88C78:
    ctx.gpr[6] = (ctx.gpr[16] - ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A88C88u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A88C88u) goto L_08A88C88;
    return;
L_08A88C88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[17]);
    goto L_08A88C90;
L_08A88C90:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[19] = (ctx.gpr[23] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(52))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(55), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(55))))));
    ctx.gpr[31] = (0x08A88CB4u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 605u, 0x08A87E2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88CB4u) goto L_08A88CB4;
    return;
L_08A88CB4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[19];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(54), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A88CD4;
      }
      goto L_08A88CC4;
    }
L_08A88CC4:
    ctx.gpr[6] = (ctx.gpr[18] - ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A88CD4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A88CD4u) goto L_08A88CD4;
    return;
L_08A88CD4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88E74;
      }
      goto L_08A88CDC;
    }
L_08A88CDC:
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[30] = (ctx.gpr[30] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[30]);
    ctx.gpr[4] = (ctx.gpr[30] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08A88D08;
      }
      goto L_08A88CF8;
    }
L_08A88CF8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[30] = (ctx.gpr[30] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A88D10;
      }
      goto L_08A88D08;
    }
L_08A88D08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[30] = (ctx.gpr[30] + ctx.gpr[4]);
    goto L_08A88D10;
L_08A88D10:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08A88D38;
      }
      goto L_08A88D18;
    }
L_08A88D18:
    ctx.gpr[31] = (0x08A88D20u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88D20u) goto L_08A88D20;
    return;
L_08A88D20:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A88D38;
      }
      goto L_08A88D2C;
    }
L_08A88D2C:
    ctx.gpr[31] = (0x08A88D34u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A88D34u) goto L_08A88D34;
    return;
L_08A88D34:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08A88D38;
L_08A88D38:
    ctx.gpr[22] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(58), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(58))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(57), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(61), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(61))))));
    ctx.gpr[31] = (0x08A88D60u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 605u, 0x08A87E2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88D60u) goto L_08A88D60;
    return;
L_08A88D60:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(96))))));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[16];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A88D8C;
      }
      goto L_08A88D70;
    }
L_08A88D70:
    ctx.gpr[17] = (ctx.gpr[20] - ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A88D84u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A88D84u) goto L_08A88D84;
    return;
L_08A88D84:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08A88D8C;
      }
      goto L_08A88D8C;
    }
L_08A88D8C:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (ctx.gpr[23] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(64), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(64))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(63), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(67), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(67))))));
    ctx.gpr[31] = (0x08A88DB4u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(68), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 605u, 0x08A87E2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88DB4u) goto L_08A88DB4;
    return;
L_08A88DB4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(100))))));
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[16];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(66), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A88DD0;
      }
      goto L_08A88DC4;
    }
L_08A88DC4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A88DEC;
      }
      goto L_08A88DD0;
    }
L_08A88DD0:
    ctx.gpr[17] = (ctx.gpr[21] - ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A88DE4u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A88DE4u) goto L_08A88DE4;
    return;
L_08A88DE4:
    ctx.gpr[16] = (ctx.gpr[2] + ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    goto L_08A88DEC;
L_08A88DEC:
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(70), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(70))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(69), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(73), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(73))))));
    ctx.gpr[31] = (0x08A88E10u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(74), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 605u, 0x08A87E2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88E10u) goto L_08A88E10;
    return;
L_08A88E10:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(104))))));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[20];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A88E2C;
      }
      goto L_08A88E20;
    }
L_08A88E20:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08A88E48;
      }
      goto L_08A88E2C;
    }
L_08A88E2C:
    ctx.gpr[16] = (ctx.gpr[17] - ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A88E40u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A88E40u) goto L_08A88E40;
    return;
L_08A88E40:
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    goto L_08A88E48;
L_08A88E48:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(75), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A88E64;
      }
      goto L_08A88E5C;
    }
L_08A88E5C:
    ctx.gpr[31] = (0x08A88E64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88E64u) goto L_08A88E64;
    return;
L_08A88E64:
    ctx.gpr[4] = (ctx.gpr[22] + ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08A88E74;
L_08A88E74:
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
L_08A88EA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A88ECCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A8B1A8;
L_08A88ECC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A88F14;
      }
      goto L_08A88EDC;
    }
L_08A88EDC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(10001) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88F0C;
      }
      goto L_08A88EF4;
    }
L_08A88EF4:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A88F1C;
      }
      goto L_08A88F04;
    }
L_08A88F04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88F1C;
      }
      goto L_08A88F0C;
    }
L_08A88F0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88F44;
      }
      goto L_08A88F14;
    }
L_08A88F14:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88F44;
      }
      goto L_08A88F1C;
    }
L_08A88F1C:
    ctx.gpr[7] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[7]));
    ctx.gpr[7] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[7]));
    ctx.gpr[7] = (ctx.gpr[7] & 65535u);
    ctx.gpr[7] = (ctx.gpr[16] + ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08A88F44u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08A88A80;
L_08A88F44:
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
L_08A88F5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A88FB4;
      }
      goto L_08A88F7C;
    }
L_08A88F7C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08A88F8Cu);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08A8B1A8;
L_08A88F8C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 51200u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A88FBC;
      }
      goto L_08A88FAC;
    }
L_08A88FAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A88FEC;
      }
      goto L_08A88FB4;
    }
L_08A88FB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A89028;
      }
      goto L_08A88FBC;
    }
L_08A88FBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08A88FD4;
    }
    goto L_08A88FC8;
L_08A88FC8:
    ctx.gpr[31] = (0x08A88FD0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08A88FD0u) goto L_08A88FD0;
    return;
L_08A88FD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08A88FD4;
L_08A88FD4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(68));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A89028;
      }
      goto L_08A88FEC;
    }
L_08A88FEC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A88FFC;
      }
      goto L_08A88FFC;
    }
L_08A88FFC:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (rt.memory().aot_load_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[7]));
    ctx.gpr[7] = (rt.memory().aot_load_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(3), ctx.gpr[7]));
    ctx.gpr[7] = (ctx.gpr[7] & 65535u);
    ctx.gpr[7] = (ctx.gpr[16] + ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08A89028u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08A88A80;
L_08A89028:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A89038:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08A8905C;
      }
      goto L_08A89054;
    }
L_08A89054:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8906C;
      }
      goto L_08A8905C;
    }
L_08A8905C:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08A8906Cu);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08A88EA4;
L_08A8906C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A89078:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(112)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[7] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A890E8;
      }
      goto L_08A890A8;
    }
L_08A890A8:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A890C0;
      }
      goto L_08A890B4;
    }
L_08A890B4:
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A890D8;
      }
      goto L_08A890C0;
    }
L_08A890C0:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[7] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A890A8;
      }
      goto L_08A890D0;
    }
L_08A890D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A890E8;
      }
      goto L_08A890D8;
    }
L_08A890D8:
    ctx.gpr[4] = (0u | 45788u);
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08A890F0;
      }
      goto L_08A890E8;
    }
L_08A890E8:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    goto L_08A890F0;
L_08A890F0:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A890F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(6))))));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), 0u);
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A89174;
      }
      goto L_08A89154;
    }
L_08A89154:
    ctx.gpr[31] = (0x08A8915Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8915Cu) goto L_08A8915C;
    return;
L_08A8915C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A89174;
      }
      goto L_08A89168;
    }
L_08A89168:
    ctx.gpr[31] = (0x08A89170u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A89170u) goto L_08A89170;
    return;
L_08A89170:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08A89174;
L_08A89174:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[31] = (0x08A891B0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 605u, 0x08A87E2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A891B0u) goto L_08A891B0;
    return;
L_08A891B0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[18];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A891DC;
      }
      goto L_08A891C0;
    }
L_08A891C0:
    ctx.gpr[19] = (ctx.gpr[19] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A891D4u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A891D4u) goto L_08A891D4;
    return;
L_08A891D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08A891DC;
      }
      goto L_08A891DC;
    }
L_08A891DC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[20]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A89220;
      }
      goto L_08A89200;
    }
L_08A89200:
    ctx.gpr[31] = (0x08A89208u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A89208u) goto L_08A89208;
    return;
L_08A89208:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A89220;
      }
      goto L_08A89214;
    }
L_08A89214:
    ctx.gpr[31] = (0x08A8921Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A8921Cu) goto L_08A8921C;
    return;
L_08A8921C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08A89220;
L_08A89220:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(11))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[31] = (0x08A8925Cu);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(15), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 605u, 0x08A87E2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8925Cu) goto L_08A8925C;
    return;
L_08A8925C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[18];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A89288;
      }
      goto L_08A8926C;
    }
L_08A8926C:
    ctx.gpr[19] = (ctx.gpr[19] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A89280u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A89280u) goto L_08A89280;
    return;
L_08A89280:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08A89288;
      }
      goto L_08A89288;
    }
L_08A89288:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A892CC;
      }
      goto L_08A892AC;
    }
L_08A892AC:
    ctx.gpr[31] = (0x08A892B4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A892B4u) goto L_08A892B4;
    return;
L_08A892B4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A892CC;
      }
      goto L_08A892C0;
    }
L_08A892C0:
    ctx.gpr[31] = (0x08A892C8u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A892C8u) goto L_08A892C8;
    return;
L_08A892C8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08A892CC;
L_08A892CC:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), ctx.gpr[6]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[31] = (0x08A8930Cu);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 605u, 0x08A87E2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8930Cu) goto L_08A8930C;
    return;
L_08A8930C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A89338;
      }
      goto L_08A8931C;
    }
L_08A8931C:
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A89330u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A89330u) goto L_08A89330;
    return;
L_08A89330:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[2] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A89338;
      }
      goto L_08A89338;
    }
L_08A89338:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A89360:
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
    ctx.gpr[19] = (ctx.gpr[9] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[9]);
    ctx.gpr[9] = (0u | 44u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[7]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[9]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[20] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[20]);
    ctx.gpr[7] = (ctx.gpr[20] < ctx.gpr[8] ? 1u : 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A893CC;
      }
      goto L_08A893C0;
    }
L_08A893C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A893D8;
      }
      goto L_08A893CC;
    }
L_08A893CC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
    goto L_08A893D8;
L_08A893D8:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[22] = (0u | 0u);
      if (branch_taken) {
          goto L_08A89410;
      }
      goto L_08A893E0;
    }
L_08A893E0:
    ctx.gpr[4] = (ctx.gpr[20] << 4u);
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[31] = (0x08A893F8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A893F8u) goto L_08A893F8;
    return;
L_08A893F8:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08A89410;
      }
      goto L_08A89404;
    }
L_08A89404:
    ctx.gpr[31] = (0x08A8940Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A8940Cu) goto L_08A8940C;
    return;
L_08A8940C:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    goto L_08A89410;
L_08A89410:
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A89440;
      }
      goto L_08A89420;
    }
L_08A89420:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(44));
        goto L_08A89438;
    }
    goto L_08A8942C;
L_08A8942C:
    ctx.gpr[31] = (0x08A89434u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    goto L_08A890F8;
L_08A89434:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(44));
    goto L_08A89438;
L_08A89438:
    { const bool branch_taken = ctx.gpr[23] != ctx.gpr[17];
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(44));
      if (branch_taken) {
          goto L_08A89420;
      }
      goto L_08A89440;
    }
L_08A89440:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[23] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08A89470;
      }
      goto L_08A89450;
    }
L_08A89450:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A89464;
      }
      goto L_08A8945C;
    }
L_08A8945C:
    ctx.gpr[31] = (0x08A89464u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08A890F8;
L_08A89464:
    ctx.gpr[23] = (ctx.gpr[22] + static_cast<std::uint32_t>(44));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A894A0;
      }
      goto L_08A89470;
    }
L_08A89470:
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A8949C;
      }
      goto L_08A8947C;
    }
L_08A8947C:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
        goto L_08A89494;
    }
    goto L_08A89488;
L_08A89488:
    ctx.gpr[31] = (0x08A89490u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08A890F8;
L_08A89490:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
    goto L_08A89494;
L_08A89494:
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(44));
      if (branch_taken) {
          goto L_08A8947C;
      }
      goto L_08A8949C;
    }
L_08A8949C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08A894A0;
L_08A894A0:
    if (ctx.gpr[19] != 0u) {
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
        goto L_08A894DC;
    }
    goto L_08A894A8;
L_08A894A8:
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[18];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A894D8;
      }
      goto L_08A894B4;
    }
L_08A894B4:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(44));
        goto L_08A894CC;
    }
    goto L_08A894C0;
L_08A894C0:
    ctx.gpr[31] = (0x08A894C8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A890F8;
L_08A894C8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(44));
    goto L_08A894CC;
L_08A894CC:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[18];
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(44));
      if (branch_taken) {
          goto L_08A894B4;
      }
      goto L_08A894D4;
    }
L_08A894D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08A894D8;
L_08A894D8:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08A894DC;
L_08A894DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A8958C;
      }
      goto L_08A894EC;
    }
L_08A894EC:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08A8957C;
      }
      goto L_08A894F4;
    }
L_08A894F4:
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(20));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08A89524;
      }
      goto L_08A89500;
    }
L_08A89500:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A89524;
      }
      goto L_08A89508;
    }
L_08A89508:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A89524;
      }
      goto L_08A89514;
    }
L_08A89514:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A89524;
      }
      goto L_08A8951C;
    }
L_08A8951C:
    ctx.gpr[31] = (0x08A89524u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A89524u) goto L_08A89524;
    return;
L_08A89524:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A89550;
      }
      goto L_08A8952C;
    }
L_08A8952C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A89550;
      }
      goto L_08A89534;
    }
L_08A89534:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A89550;
      }
      goto L_08A89540;
    }
L_08A89540:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A89550;
      }
      goto L_08A89548;
    }
L_08A89548:
    ctx.gpr[31] = (0x08A89550u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A89550u) goto L_08A89550;
    return;
L_08A89550:
    if (ctx.gpr[22] == 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(44));
        goto L_08A89580;
    }
    goto L_08A89558;
L_08A89558:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A8957C;
      }
      goto L_08A89560;
    }
L_08A89560:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(44));
        goto L_08A89580;
    }
    goto L_08A8956C;
L_08A8956C:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(44));
        goto L_08A89580;
    }
    goto L_08A89574;
L_08A89574:
    ctx.gpr[31] = (0x08A8957Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8957Cu) goto L_08A8957C;
    return;
L_08A8957C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(44));
    goto L_08A89580;
L_08A89580:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A894EC;
      }
      goto L_08A89588;
    }
L_08A89588:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08A8958C;
L_08A8958C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8959C;
      }
      goto L_08A89594;
    }
L_08A89594:
    ctx.gpr[31] = (0x08A8959Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8959Cu) goto L_08A8959C;
    return;
L_08A8959C:
    ctx.gpr[4] = (ctx.gpr[20] << 4u);
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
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
L_08A895E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.gpr[19] = (0u | 44u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[19]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[20] = (ctx.gpr[7] << 4u);
    ctx.gpr[7] = (ctx.gpr[20] - ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[20] = (ctx.gpr[7] - ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[8];
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A897C4;
      }
      goto L_08A89640;
    }
L_08A89640:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A89678;
      }
      goto L_08A89648;
    }
L_08A89648:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A89668;
      }
      goto L_08A89654;
    }
L_08A89654:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08A89660u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08A890F8;
L_08A89660:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08A89668;
L_08A89668:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(44));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08A897EC;
      }
      goto L_08A89678;
    }
L_08A89678:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-44));
      if (branch_taken) {
          goto L_08A89694;
      }
      goto L_08A89684;
    }
L_08A89684:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A89690u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    goto L_08A890F8;
L_08A89690:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08A89694;
L_08A89694:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(44));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08A896A8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08A890F8;
L_08A896A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-88));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[18] - ctx.gpr[17]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[19]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08A89728;
      }
      goto L_08A896D0;
    }
L_08A896D0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-44));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(6))))));
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08A89700u);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 584u, 0x08B6EB2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A89700u) goto L_08A89700;
    return;
L_08A89700:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(20));
    ctx.gpr[31] = (0x08A8970Cu);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 584u, 0x08B6EB2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8970Cu) goto L_08A8970C;
    return;
L_08A8970C:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08A89718u);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 584u, 0x08B6EB2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A89718u) goto L_08A89718;
    return;
L_08A89718:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08A896D0;
      }
      goto L_08A89728;
    }
L_08A89728:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(8))))));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(10))))));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08A8974Cu);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 584u, 0x08B6EB2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8974Cu) goto L_08A8974C;
    return;
L_08A8974C:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(20));
    ctx.gpr[31] = (0x08A89758u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 584u, 0x08B6EB2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A89758u) goto L_08A89758;
    return;
L_08A89758:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08A89764u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 584u, 0x08B6EB2Cu>(ctx, &aot_mem) && ctx.pc == 0x08A89764u) goto L_08A89764;
    return;
L_08A89764:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A89780;
      }
      goto L_08A89770;
    }
L_08A89770:
    if (ctx.gpr[17] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
        goto L_08A89784;
    }
    goto L_08A89778;
L_08A89778:
    ctx.gpr[31] = (0x08A89780u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A89780u) goto L_08A89780;
    return;
L_08A89780:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08A89784;
L_08A89784:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A8979C;
      }
      goto L_08A8978C;
    }
L_08A8978C:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
        goto L_08A897A0;
    }
    goto L_08A89794;
L_08A89794:
    ctx.gpr[31] = (0x08A8979Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8979Cu) goto L_08A8979C;
    return;
L_08A8979C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    goto L_08A897A0;
L_08A897A0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A897B8;
      }
      goto L_08A897A8;
    }
L_08A897A8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A897B8;
      }
      goto L_08A897B0;
    }
L_08A897B0:
    ctx.gpr[31] = (0x08A897B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A897B8u) goto L_08A897B8;
    return;
L_08A897B8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08A897EC;
      }
      goto L_08A897C4;
    }
L_08A897C4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08A897E4u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08A89360;
L_08A897E4:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[20]);
    goto L_08A897EC;
L_08A897EC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A8980C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(120));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(124)));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[31] = (0x08A89868u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_08A895E8;
L_08A89868:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(47), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A89888;
      }
      goto L_08A89878;
    }
L_08A89878:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
        goto L_08A8988C;
    }
    goto L_08A89880;
L_08A89880:
    ctx.gpr[31] = (0x08A89888u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A89888u) goto L_08A89888;
    return;
L_08A89888:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    goto L_08A8988C;
L_08A8988C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A898A4;
      }
      goto L_08A89894;
    }
L_08A89894:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
        goto L_08A898A8;
    }
    goto L_08A8989C;
L_08A8989C:
    ctx.gpr[31] = (0x08A898A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A898A4u) goto L_08A898A4;
    return;
L_08A898A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08A898A8;
L_08A898A8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A898C0;
      }
      goto L_08A898B0;
    }
L_08A898B0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A898C0;
      }
      goto L_08A898B8;
    }
L_08A898B8:
    ctx.gpr[31] = (0x08A898C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A898C0u) goto L_08A898C0;
    return;
L_08A898C0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08A898D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A8B0D8;
L_08A898D0:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A898F0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(124)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(120)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[4] = (0u | 44u);
    ctx.gpr[8] = (0u | 0u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[9] = (ctx.lo);
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8994C;
      }
      goto L_08A89918;
    }
L_08A89918:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A89944;
      }
      goto L_08A89924;
    }
L_08A89924:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[9] = (ctx.lo);
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(44));
      if (branch_taken) {
          goto L_08A89918;
      }
      goto L_08A8993C;
    }
L_08A8993C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8994C;
      }
      goto L_08A89944;
    }
L_08A89944:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A89950;
      }
      goto L_08A8994C;
    }
L_08A8994C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A89950;
L_08A89950:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A89958:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A89A28;
      }
      goto L_08A8999C;
    }
L_08A8999C:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A899D0;
      }
      goto L_08A899A4;
    }
L_08A899A4:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A899C0;
      }
      goto L_08A899B0;
    }
L_08A899B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08A899C0;
L_08A899C0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08A89B34;
      }
      goto L_08A899D0;
    }
L_08A899D0:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A899E8;
      }
      goto L_08A899DC;
    }
L_08A899DC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08A899E8;
L_08A899E8:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[17]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A89A18;
      }
      goto L_08A89A08;
    }
L_08A89A08:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[31] = (0x08A89A18u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A89A18u) goto L_08A89A18;
    return;
L_08A89A18:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[18]));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08A89B34;
      }
      goto L_08A89A28;
    }
L_08A89A28:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[20] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[20]);
      if (branch_taken) {
          goto L_08A89A5C;
      }
      goto L_08A89A4C;
    }
L_08A89A4C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A89A68;
      }
      goto L_08A89A5C;
    }
L_08A89A5C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[5]);
    goto L_08A89A68;
L_08A89A68:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08A89A94;
      }
      goto L_08A89A70;
    }
L_08A89A70:
    ctx.gpr[31] = (0x08A89A78u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A89A78u) goto L_08A89A78;
    return;
L_08A89A78:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08A89A94;
    }
    goto L_08A89A84;
L_08A89A84:
    ctx.gpr[31] = (0x08A89A8Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A89A8Cu) goto L_08A89A8C;
    return;
L_08A89A8C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08A89A94;
L_08A89A94:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[6];
    ctx.gpr[21] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A89AAC;
      }
      goto L_08A89AA0;
    }
L_08A89AA0:
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A89ACC;
      }
      goto L_08A89AAC;
    }
L_08A89AAC:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[22] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A89AC0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A89AC0u) goto L_08A89AC0;
    return;
L_08A89AC0:
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[22]);
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08A89ACC;
L_08A89ACC:
    ctx.gpr[22] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[22] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08A89AE0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A89AE0u) goto L_08A89AE0;
    return;
L_08A89AE0:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08A89AF8;
      }
      goto L_08A89AEC;
    }
L_08A89AEC:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08A89B10;
      }
      goto L_08A89AF8;
    }
L_08A89AF8:
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A89B08u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A89B08u) goto L_08A89B08;
    return;
L_08A89B08:
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08A89B10;
L_08A89B10:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A89B20;
      }
      goto L_08A89B18;
    }
L_08A89B18:
    ctx.gpr[31] = (0x08A89B20u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A89B20u) goto L_08A89B20;
    return;
L_08A89B20:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[21] + ctx.gpr[19]);
    goto L_08A89B34;
L_08A89B34:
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
L_08A89B5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[31] = (0x08A89B84u);
    // nop
    goto L_08A8B1A8;
L_08A89B84:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08A89B9Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 682u, 0x08B6F13Cu>(ctx, &aot_mem) && ctx.pc == 0x08A89B9Cu) goto L_08A89B9C;
    return;
L_08A89B9C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08A89BC0u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 683u, 0x08B6F150u>(ctx, &aot_mem) && ctx.pc == 0x08A89BC0u) goto L_08A89BC0;
    return;
L_08A89BC0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08A89BDC;
      }
      goto L_08A89BD0;
    }
L_08A89BD0:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A89BF0;
      }
      goto L_08A89BDC;
    }
L_08A89BDC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08A89BF0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    goto L_08A89958;
L_08A89BF0:
    ctx.gpr[31] = (0x08A89BF8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A8B0D8;
L_08A89BF8:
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
L_08A89C14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[31] = (0x08A89C3Cu);
    // nop
    goto L_08A89D2C;
L_08A89C3C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A89C7C;
      }
      goto L_08A89C44;
    }
L_08A89C44:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A89C50u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A8B1A8;
L_08A89C50:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A89C68u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 690u, 0x08B6F1B4u>(ctx, &aot_mem) && ctx.pc == 0x08A89C68u) goto L_08A89C68;
    return;
L_08A89C68:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A89C84;
      }
      goto L_08A89C74;
    }
L_08A89C74:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A89CB8;
      }
      goto L_08A89C7C;
    }
L_08A89C7C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A89CF8;
      }
      goto L_08A89C84;
    }
L_08A89C84:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08A89CB8;
      }
      goto L_08A89C90;
    }
L_08A89C90:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08A89C94;
L_08A89C94:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[6] == ctx.gpr[7]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
        goto L_08A89CB0;
    }
    goto L_08A89CA0;
L_08A89CA0:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08A89CB0;
L_08A89CB0:
    if (ctx.gpr[4] != ctx.gpr[18]) {
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08A89C94;
    }
    goto L_08A89CB8;
L_08A89CB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[6];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A89CE8;
      }
      goto L_08A89CC8;
    }
L_08A89CC8:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08A89CE0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A89CE0u) goto L_08A89CE0;
    return;
L_08A89CE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A89CE8;
      }
      goto L_08A89CE8;
    }
L_08A89CE8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[31] = (0x08A89CF8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A8B0D8;
L_08A89CF8:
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
L_08A89D10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A89D20u);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    goto L_08A89D2C;
L_08A89D20:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A89D2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A89D74;
      }
      goto L_08A89D4C;
    }
L_08A89D4C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A89D74;
      }
      goto L_08A89D58;
    }
L_08A89D58:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A89D64u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08A898F0;
L_08A89D64:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A89D7C;
      }
      goto L_08A89D6C;
    }
L_08A89D6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A89DA8;
      }
      goto L_08A89D74;
    }
L_08A89D74:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A89DA8;
      }
      goto L_08A89D7C;
    }
L_08A89D7C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A89D88u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08A8B1A8;
L_08A89D88:
    ctx.gpr[16] = (ctx.gpr[2] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A89D9Cu);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 657u, 0x08B6F048u>(ctx, &aot_mem) && ctx.pc == 0x08A89D9Cu) goto L_08A89D9C;
    return;
L_08A89D9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[2] ^ ctx.gpr[4]);
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    goto L_08A89DA8;
L_08A89DA8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A89DBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[19] = (0u | 44u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(124)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(120)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[19]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[20] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08A89E40;
      }
      goto L_08A89E08;
    }
L_08A89E08:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A89E1Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08A89C14;
L_08A89E1C:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(124)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(120)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[19]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[20] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(44));
      if (branch_taken) {
          goto L_08A89E08;
      }
      goto L_08A89E40;
    }
L_08A89E40:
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
L_08A89E60:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(124)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(120)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[5] = (0u | 44u);
    ctx.gpr[6] = (0u | 0u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[8] = (ctx.lo);
    ctx.gpr[8] = (ctx.gpr[6] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A89EE0;
      }
      goto L_08A89E88;
    }
L_08A89E88:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(32));
    goto L_08A89E94;
L_08A89E94:
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] - ctx.gpr[10]);
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A89ED0;
      }
      goto L_08A89EB4;
    }
L_08A89EB4:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    goto L_08A89EB8;
L_08A89EB8:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] - ctx.gpr[10]);
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08A89EB8;
      }
      goto L_08A89ED0;
    }
L_08A89ED0:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(44));
      if (branch_taken) {
          goto L_08A89E94;
      }
      goto L_08A89EE0;
    }
L_08A89EE0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A89EE8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08A89F28u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 155u, 0x08A3CBD4u>(ctx, &aot_mem) && ctx.pc == 0x08A89F28u) goto L_08A89F28;
    return;
L_08A89F28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08A89F74;
      }
      goto L_08A89F50;
    }
L_08A89F50:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(2)));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
        goto L_08A89F78;
    }
    goto L_08A89F60;
L_08A89F60:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08A89F78;
      }
      goto L_08A89F70;
    }
L_08A89F70:
    ctx.gpr[5] = (0u | 1u);
    goto L_08A89F74;
L_08A89F74:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08A89F78;
L_08A89F78:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08A89F98;
    }
    goto L_08A89F80;
L_08A89F80:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(6)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(10)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A89F98;
      }
      goto L_08A89F90;
    }
L_08A89F90:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A89F98;
L_08A89F98:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A89FD0;
      }
      goto L_08A89FA0;
    }
L_08A89FA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[19] & 255u);
      if (branch_taken) {
          goto L_08A89FBC;
      }
      goto L_08A89FAC;
    }
L_08A89FAC:
    ctx.gpr[31] = (0x08A89FB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08A89FB4u) goto L_08A89FB4;
    return;
L_08A89FB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[5] = (ctx.gpr[19] & 255u);
    goto L_08A89FBC;
L_08A89FBC:
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A89FC8u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 550u, 0x08A53068u>(ctx, &aot_mem) && ctx.pc == 0x08A89FC8u) goto L_08A89FC8;
    return;
L_08A89FC8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A114;
      }
      goto L_08A89FD0;
    }
L_08A89FD0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[9] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[8] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 2u));
    ctx.gpr[10] = (ctx.gpr[10] >> 30u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[10]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 2u));
    ctx.gpr[20] = (ctx.gpr[4] << 2u);
    if (ctx.gpr[9] == 0u) {
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
        goto L_08A8A004;
    }
    goto L_08A8A004;
L_08A8A004:
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A050;
      }
      goto L_08A8A010;
    }
L_08A8A010:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), 0u);
      if (branch_taken) {
          goto L_08A8A038;
      }
      goto L_08A8A020;
    }
L_08A8A020:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A8A050;
      }
      goto L_08A8A038;
    }
L_08A8A038:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(108));
    ctx.gpr[31] = (0x08A8A04Cu);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 608u, 0x08B6ED18u>(ctx, &aot_mem) && ctx.pc == 0x08A8A04Cu) goto L_08A8A04C;
    return;
L_08A8A04C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    goto L_08A8A050;
L_08A8A050:
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A074;
      }
      goto L_08A8A060;
    }
L_08A8A060:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (0u | 45792u);
      if (branch_taken) {
          goto L_08A8A07C;
      }
      goto L_08A8A06C;
    }
L_08A8A06C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08A8A0A8;
      }
      goto L_08A8A074;
    }
L_08A8A074:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A114;
      }
      goto L_08A8A07C;
    }
L_08A8A07C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08A8A088u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A8A088u) goto L_08A8A088;
    return;
L_08A8A088:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08A8A0CC;
      }
      goto L_08A8A098;
    }
L_08A8A098:
    ctx.gpr[31] = (0x08A8A0A0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_08A8B204;
L_08A8A0A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A0CC;
      }
      goto L_08A8A0A8;
    }
L_08A8A0A8:
    ctx.gpr[31] = (0x08A8A0B0u);
    ctx.gpr[21] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8A0B0u) goto L_08A8A0B0;
    return;
L_08A8A0B0:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08A8A0CC;
      }
      goto L_08A8A0BC;
    }
L_08A8A0BC:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A8A0C8u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_08A8B204;
L_08A8A0C8:
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    goto L_08A8A0CC;
L_08A8A0CC:
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[19]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(104), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[19] & 255u);
      if (branch_taken) {
          goto L_08A8A104;
      }
      goto L_08A8A0F4;
    }
L_08A8A0F4:
    ctx.gpr[31] = (0x08A8A0FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08A8A0FCu) goto L_08A8A0FC;
    return;
L_08A8A0FC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[5] = (ctx.gpr[19] & 255u);
    goto L_08A8A104;
L_08A8A104:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A8A114u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 550u, 0x08A53068u>(ctx, &aot_mem) && ctx.pc == 0x08A8A114u) goto L_08A8A114;
    return;
L_08A8A114:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A8A13C:
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[5]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A8A160:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1696));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1648), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1652), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1656), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1660), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1664), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1668), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1672), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1676), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1680), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1684), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1644), ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(220), static_cast<std::uint16_t>(0u));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(212));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A8A1ACu);
    ctx.gpr[6] = (0u | 1404u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8A1ACu) goto L_08A8A1AC;
    return;
L_08A8A1AC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A8A1B8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08A8AD6C;
L_08A8A1B8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(222));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(112)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1640), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[23] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_08A8A1F4;
    }
    goto L_08A8A1F4;
L_08A8A1F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(204));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10117)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (18766u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(17999));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[7] = (2217u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-24260));
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08A8A248u);
    ctx.gpr[6] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8A248u) goto L_08A8A248;
    return;
L_08A8A248:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (0u | 102u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1640)));
    goto L_08A8A254;
L_08A8A254:
    ctx.gpr[7] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[9] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    aot_mem.aot_store8(ctx.gpr[9] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A8A254;
      }
      goto L_08A8A278;
    }
L_08A8A278:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[20] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(1624));
      if (branch_taken) {
          goto L_08A8A3CC;
      }
      goto L_08A8A2A4;
    }
L_08A8A2A4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1640)));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(1616));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(1632));
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(14));
    ctx.gpr[17] = (0u | 0u);
    goto L_08A8A2B8;
L_08A8A2B8:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A8A334;
      }
      goto L_08A8A2C4;
    }
L_08A8A2C4:
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08A8A2D0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 155u, 0x08A3CBD4u>(ctx, &aot_mem) && ctx.pc == 0x08A8A2D0u) goto L_08A8A2D0;
    return;
L_08A8A2D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1624)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1628)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1616), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1620), ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[22] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[22] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[22] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A8A304u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 155u, 0x08A3CBD4u>(ctx, &aot_mem) && ctx.pc == 0x08A8A304u) goto L_08A8A304;
    return;
L_08A8A304:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1632)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1636)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1616), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1620), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(1622)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[1]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(48)));
    rt.memory().aot_store_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    rt.memory().aot_store_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(23), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(108)));
    goto L_08A8A334;
L_08A8A334:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A39C;
      }
      goto L_08A8A344;
    }
L_08A8A344:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(6)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[1]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    rt.memory().aot_store_word_right(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    rt.memory().aot_store_word_left(ctx.gpr[16] + static_cast<std::uint32_t>(23), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(108)));
    goto L_08A8A39C;
L_08A8A39C:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[20] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A8A2B8;
      }
      goto L_08A8A3CC;
    }
L_08A8A3CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1640)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(216));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A8A3F8u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1644)));
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 170u, 0x08A3CCE0u>(ctx, &aot_mem) && ctx.pc == 0x08A8A3F8u) goto L_08A8A3F8;
    return;
L_08A8A3F8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1648)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1652)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1656)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1660)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1664)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1668)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1672)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1676)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1680)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1684)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1696));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A8A428:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[18] = (ctx.gpr[17] << 2u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[7] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A4AC;
      }
      goto L_08A8A47C;
    }
L_08A8A47C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A49C;
      }
      goto L_08A8A488;
    }
L_08A8A488:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A8A49C;
      }
      goto L_08A8A494;
    }
L_08A8A494:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A4AC;
      }
      goto L_08A8A49C;
    }
L_08A8A49C:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[7] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A8A47C;
      }
      goto L_08A8A4AC;
    }
L_08A8A4AC:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A4E8;
      }
      goto L_08A8A4B4;
    }
L_08A8A4B4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A8A4C0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A8AAB0;
L_08A8A4C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08A8A4F0;
      }
      goto L_08A8A4D4;
    }
L_08A8A4D4:
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08A8A4DCu);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A8A4DCu) goto L_08A8A4DC;
    return;
L_08A8A4DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A8A500;
      }
      goto L_08A8A4E8;
    }
L_08A8A4E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A554;
      }
      goto L_08A8A4F0;
    }
L_08A8A4F0:
    ctx.gpr[31] = (0x08A8A4F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A8A4F8u) goto L_08A8A4F8;
    return;
L_08A8A4F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[18]);
    goto L_08A8A500;
L_08A8A500:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08A8A514u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08A89C14;
L_08A8A514:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A8A524u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08A89C14;
L_08A8A524:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(104), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08A8A54C;
      }
      goto L_08A8A53C;
    }
L_08A8A53C:
    ctx.gpr[31] = (0x08A8A544u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08A8A544u) goto L_08A8A544;
    return;
L_08A8A544:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[5] = (ctx.gpr[17] & 255u);
    goto L_08A8A54C;
L_08A8A54C:
    ctx.gpr[31] = (0x08A8A554u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 586u, 0x08A5329Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8A554u) goto L_08A8A554;
    return;
L_08A8A554:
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
L_08A8A56C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A8A578:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    ctx.gpr[19] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[20] = (ctx.gpr[6] << 2u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08A8A5B8;
      }
      goto L_08A8A5B0;
    }
L_08A8A5B0:
    ctx.gpr[31] = (0x08A8A5B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08A8A5B8u) goto L_08A8A5B8;
    return;
L_08A8A5B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A8A5D0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8A5D0u) goto L_08A8A5D0;
    return;
L_08A8A5D0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(14)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A7A4;
      }
      goto L_08A8A5E0;
    }
L_08A8A5E0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(13)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A7A4;
      }
      goto L_08A8A5EC;
    }
L_08A8A5EC:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A610;
      }
      goto L_08A8A5F4;
    }
L_08A8A5F4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(592)));
    ctx.gpr[6] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 8u));
      if (branch_taken) {
          goto L_08A8A61C;
      }
      goto L_08A8A610;
    }
L_08A8A610:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] & 255u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 8u));
    goto L_08A8A61C;
L_08A8A61C:
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[20]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[7] ^ 46u);
    ctx.gpr[7] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A680;
      }
      goto L_08A8A64C;
    }
L_08A8A64C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(100));
      if (branch_taken) {
          goto L_08A8A690;
      }
      goto L_08A8A678;
    }
L_08A8A678:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08A8A69C;
      }
      goto L_08A8A680;
    }
L_08A8A680:
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A888;
      }
      goto L_08A8A690;
    }
L_08A8A690:
    ctx.gpr[7] = (0u | 47u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08A8A69C;
L_08A8A69C:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(12));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 46u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A758;
      }
      goto L_08A8A750;
    }
L_08A8A750:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08A8A758;
L_08A8A758:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A7A4;
      }
      goto L_08A8A760;
    }
L_08A8A760:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(592));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(592));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 4095u);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08A8A7A4;
L_08A8A7A4:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[20]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A8A7C4u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(2));
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 170u, 0x08A3CCE0u>(ctx, &aot_mem) && ctx.pc == 0x08A8A7C4u) goto L_08A8A7C4;
    return;
L_08A8A7C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (1u << 16u);
    ctx.gpr[20] = (ctx.gpr[16] + ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(2392)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(42));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(2392), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(2384)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(42));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(2384), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (60u << 16u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (1u << 16u);
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(2400)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(100));
      if (branch_taken) {
          goto L_08A8A874;
      }
      goto L_08A8A860;
    }
L_08A8A860:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(2392)));
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(2396), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(2392), 0u);
    goto L_08A8A874;
L_08A8A874:
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2400));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08A8A888;
L_08A8A888:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A8A8A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[7] - ctx.gpr[8]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08A8A92C;
      }
      goto L_08A8A8DC;
    }
L_08A8A8DC:
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[9] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[7] ? 1u : 0u);
    goto L_08A8A8F8;
L_08A8A8F8:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A92C;
      }
      goto L_08A8A900;
    }
L_08A8A900:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A92C;
      }
      goto L_08A8A908;
    }
L_08A8A908:
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[8]);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[8]));
    ctx.gpr[8] = (rt.memory().aot_load_word_left(ctx.gpr[9] + static_cast<std::uint32_t>(3), ctx.gpr[8]));
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[7] ? 1u : 0u);
      if (branch_taken) {
          goto L_08A8A8F8;
      }
      goto L_08A8A92C;
    }
L_08A8A92C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08A8A944u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08A8A944u) goto L_08A8A944;
    return;
L_08A8A944:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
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
L_08A8A968:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (ctx.gpr[9] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[8]);
    ctx.gpr[19] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    goto L_08A8A9A0;
L_08A8A9A0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8AA90;
      }
      goto L_08A8A9A8;
    }
L_08A8A9A8:
    ctx.gpr[4] = (rt.memory().aot_load_word_right(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]));
    ctx.gpr[4] = (rt.memory().aot_load_word_left(ctx.gpr[19] + static_cast<std::uint32_t>(3), ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8AA90;
      }
      goto L_08A8A9BC;
    }
L_08A8A9BC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(2)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10116)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A8AA00;
      }
      goto L_08A8A9CC;
    }
L_08A8A9CC:
    ctx.gpr[6] = (rt.memory().aot_load_word_right(ctx.gpr[19] + static_cast<std::uint32_t>(3), ctx.gpr[6]));
    ctx.gpr[6] = (rt.memory().aot_load_word_left(ctx.gpr[19] + static_cast<std::uint32_t>(6), ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A8A9E8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A8BA48;
L_08A8A9E8:
    ctx.gpr[4] = (rt.memory().aot_load_word_right(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]));
    ctx.gpr[4] = (rt.memory().aot_load_word_left(ctx.gpr[19] + static_cast<std::uint32_t>(3), ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[16] ? 1u : 0u);
      if (branch_taken) {
          goto L_08A8A9A0;
      }
      goto L_08A8AA00;
    }
L_08A8AA00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A9E8;
      }
      goto L_08A8AA0C;
    }
L_08A8AA0C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[8] = (ctx.gpr[20] & 255u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    jump_target = ctx.gpr[9];
    ctx.gpr[31] = (0x08A8AA40u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A8AA40u) goto L_08A8AA40;
    return;
L_08A8AA40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08A8AA58;
    }
    goto L_08A8AA4C;
L_08A8AA4C:
    ctx.gpr[31] = (0x08A8AA54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8AA54u) goto L_08A8AA54;
    return;
L_08A8AA54:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08A8AA58;
L_08A8AA58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A8AA78;
      }
      goto L_08A8AA68;
    }
L_08A8AA68:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A8AA80;
      }
      goto L_08A8AA78;
    }
L_08A8AA78:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A8AA80;
L_08A8AA80:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8A9E8;
      }
      goto L_08A8AA88;
    }
L_08A8AA88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8AA90;
      }
      goto L_08A8AA90;
    }
L_08A8AA90:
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
L_08A8AAB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(108)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(16));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[9] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[10]);
    ctx.gpr[9] = (ctx.gpr[9] << 2u);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(576));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(16));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(576));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[9]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (ctx.gpr[7] ^ ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[7] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8AC14;
      }
      goto L_08A8AB98;
    }
L_08A8AB98:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8ABB8;
      }
      goto L_08A8ABA8;
    }
L_08A8ABA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    goto L_08A8ABB8;
L_08A8ABB8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[5] != ctx.gpr[7]) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
        goto L_08A8ABDC;
    }
    goto L_08A8ABD0;
L_08A8ABD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_08A8ABDC;
L_08A8ABDC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8AB98;
      }
      goto L_08A8AC10;
    }
L_08A8AC10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(108)));
    goto L_08A8AC14;
L_08A8AC14:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[5] = (0u | 47u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(140)));
    ctx.gpr[7] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    goto L_08A8AC3C;
L_08A8AC3C:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A8ACC0;
      }
      goto L_08A8AC44;
    }
L_08A8AC44:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(132)));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[8] = (ctx.gpr[7] < static_cast<std::uint32_t>(48) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(1412));
      if (branch_taken) {
          goto L_08A8AC70;
      }
      goto L_08A8AC58;
    }
L_08A8AC58:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(144));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08A8AC8C;
      }
      goto L_08A8AC70;
    }
L_08A8AC70:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-48));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(1412));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(144));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    goto L_08A8AC8C;
L_08A8AC8C:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8ACC0;
      }
      goto L_08A8AC94;
    }
L_08A8AC94:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(140), ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(136)));
    ctx.gpr[7] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
      if (branch_taken) {
          goto L_08A8ACB0;
      }
      goto L_08A8ACA8;
    }
L_08A8ACA8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(136), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A8ACB8;
      }
      goto L_08A8ACB0;
    }
L_08A8ACB0:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(136), ctx.gpr[8]);
    goto L_08A8ACB8;
L_08A8ACB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8AC3C;
      }
      goto L_08A8ACC0;
    }
L_08A8ACC0:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A8ACC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08A8AD54;
      }
      goto L_08A8AD0C;
    }
L_08A8AD0C:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8AD2C;
      }
      goto L_08A8AD1C;
    }
L_08A8AD1C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A8AD28u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08A8A428;
L_08A8AD28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    goto L_08A8AD2C;
L_08A8AD2C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A8AD0C;
      }
      goto L_08A8AD54;
    }
L_08A8AD54:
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
L_08A8AD6C:
    ctx.gpr[6] = (0u | 6u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(96));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A8AD94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1520));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1492), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1496), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1500), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1504), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1508), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1512), ctx.gpr[31]);
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(2388), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1448), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[6] = (60u << 16u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1456), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[7] = (1u << 16u);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(2412)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1464), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[7]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1472), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1480), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A8AE3C;
      }
      goto L_08A8AE20;
    }
L_08A8AE20:
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2404)));
    ctx.gpr[6] = (1u << 16u);
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(2408), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(2404), 0u);
    goto L_08A8AE3C;
L_08A8AE3C:
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2412));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(100));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1484), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1485), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1486), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1487), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1488), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1489), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(35), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1484)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(1488))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), 0u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint16_t>(0u));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_08A8AEB8;
L_08A8AEB8:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 1400u);
    ctx.gpr[31] = (0x08A8AEC8u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 156u, 0x08A3CBFCu>(ctx, &aot_mem) && ctx.pc == 0x08A8AEC8u) goto L_08A8AEC8;
    return;
L_08A8AEC8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08A8AF3C;
      }
      goto L_08A8AED0;
    }
L_08A8AED0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A8AEE4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 10u, 0x08A8C144u>(ctx, &aot_mem) && ctx.pc == 0x08A8AEE4u) goto L_08A8AEE4;
    return;
L_08A8AEE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08A8AEFC;
    }
    goto L_08A8AEF0;
L_08A8AEF0:
    ctx.gpr[31] = (0x08A8AEF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8AEF8u) goto L_08A8AEF8;
    return;
L_08A8AEF8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08A8AEFC;
L_08A8AEFC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A8AF1C;
      }
      goto L_08A8AF0C;
    }
L_08A8AF0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08A8AF24;
      }
      goto L_08A8AF1C;
    }
L_08A8AF1C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08A8AF24;
L_08A8AF24:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8AF34;
      }
      goto L_08A8AF2C;
    }
L_08A8AF2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08A8AEB8;
      }
      goto L_08A8AF34;
    }
L_08A8AF34:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B0B8;
      }
      goto L_08A8AF3C;
    }
L_08A8AF3C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (0u | 31u);
      if (branch_taken) {
          goto L_08A8B0B8;
      }
      goto L_08A8AF68;
    }
L_08A8AF68:
    ctx.gpr[18] = (0u | 0u);
    goto L_08A8AF6C;
L_08A8AF6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B08C;
      }
      goto L_08A8AF80;
    }
L_08A8AF80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    goto L_08A8AF84;
L_08A8AF84:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(596));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B08C;
      }
      goto L_08A8AFA4;
    }
L_08A8AFA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(596));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(1404));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B08C;
      }
      goto L_08A8AFD8;
    }
L_08A8AFD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(596));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(1404));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[20] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[20] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(6));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A8B028u);
    ctx.gpr[9] = (0u | 1u);
    goto L_08A8A968;
L_08A8B028:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(6)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(7)));
    ctx.gpr[5] = (ctx.gpr[5] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(594), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(596));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[5] != ctx.gpr[19]) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08A8B07C;
    }
    goto L_08A8B074;
L_08A8B074:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_08A8B084;
      }
      goto L_08A8B07C;
    }
L_08A8B07C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08A8B084;
L_08A8B084:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
      if (branch_taken) {
          goto L_08A8AF84;
      }
      goto L_08A8B08C;
    }
L_08A8B08C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A8AF6C;
      }
      goto L_08A8B0B8;
    }
L_08A8B0B8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1492)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1496)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1500)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1504)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1508)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1512)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1520));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A8B0D8:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(120)));
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(124)));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[5];
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A8B1A0;
      }
      goto L_08A8B0EC;
    }
L_08A8B0EC:
    ctx.gpr[5] = (0u | 44u);
    goto L_08A8B0F0;
L_08A8B0F0:
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(120)));
    ctx.gpr[6] = (ctx.gpr[9] | 0u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08A8B190;
      }
      goto L_08A8B104;
    }
L_08A8B104:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(36)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(32)));
    ctx.gpr[10] = (ctx.gpr[2] - ctx.gpr[11]);
    goto L_08A8B110;
L_08A8B110:
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(36)));
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(32)));
    ctx.gpr[13] = (ctx.gpr[13] - ctx.gpr[12]);
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[13];
    ctx.gpr[3] = (0u | 0u);
      if (branch_taken) {
          goto L_08A8B160;
      }
      goto L_08A8B124;
    }
L_08A8B124:
    ctx.gpr[13] = (ctx.gpr[11] | 0u);
    if (ctx.gpr[13] == ctx.gpr[2]) {
    ctx.gpr[12] = (0u | 1u);
        goto L_08A8B154;
    }
    goto L_08A8B130;
L_08A8B130:
    ctx.gpr[14] = (aot_mem.aot_load8(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    ctx.gpr[15] = (aot_mem.aot_load8(ctx.gpr[12] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[14] == ctx.gpr[15];
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08A8B148;
      }
      goto L_08A8B140;
    }
L_08A8B140:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[12] = (0u | 0u);
      if (branch_taken) {
          goto L_08A8B154;
      }
      goto L_08A8B148;
    }
L_08A8B148:
    { const bool branch_taken = ctx.gpr[13] != ctx.gpr[2];
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08A8B130;
      }
      goto L_08A8B150;
    }
L_08A8B150:
    ctx.gpr[12] = (0u | 1u);
    goto L_08A8B154;
L_08A8B154:
    { const bool branch_taken = ctx.gpr[12] == 0u;
    ctx.gpr[3] = (ctx.gpr[3] & 255u);
      if (branch_taken) {
          goto L_08A8B164;
      }
      goto L_08A8B15C;
    }
L_08A8B15C:
    ctx.gpr[3] = (0u | 1u);
    goto L_08A8B160;
L_08A8B160:
    ctx.gpr[3] = (ctx.gpr[3] & 255u);
    goto L_08A8B164;
L_08A8B164:
    { const bool branch_taken = ctx.gpr[3] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B184;
      }
      goto L_08A8B16C;
    }
L_08A8B16C:
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[9]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.lo);
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(124)));
      if (branch_taken) {
          goto L_08A8B194;
      }
      goto L_08A8B184;
    }
L_08A8B184:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(44));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08A8B110;
      }
      goto L_08A8B190;
    }
L_08A8B190:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(124)));
    goto L_08A8B194;
L_08A8B194:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(44));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08A8B0F0;
      }
      goto L_08A8B1A0;
    }
L_08A8B1A0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A8B1A8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(120)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(124)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[6] = (0u | 44u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A8B1F8;
      }
      goto L_08A8B1D0;
    }
L_08A8B1D0:
    ctx.gpr[2] = (ctx.gpr[7] + ctx.gpr[2]);
    goto L_08A8B1D4;
L_08A8B1D4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A8B1E8;
      }
      goto L_08A8B1E0;
    }
L_08A8B1E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B1FC;
      }
      goto L_08A8B1E8;
    }
L_08A8B1E8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(44));
      if (branch_taken) {
          goto L_08A8B1D4;
      }
      goto L_08A8B1F8;
    }
L_08A8B1F8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A8B1FC;
L_08A8B1FC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A8B204:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[9]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(6)));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    ctx.gpr[7] = (2217u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-23188));
    ctx.gpr[5] = (0u | 47u);
    ctx.gpr[31] = (0x08A8B260u);
    ctx.gpr[6] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8B260u) goto L_08A8B260;
    return;
L_08A8B260:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(592), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(594), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(596), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(600), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(604), 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(608));
    ctx.gpr[7] = (2216u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(32320));
    ctx.gpr[5] = (0u | 32u);
    ctx.gpr[31] = (0x08A8B28Cu);
    ctx.gpr[6] = (0u | 1404u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08A8B28Cu) goto L_08A8B28C;
    return;
L_08A8B28C:
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-20000), 0u);
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-19996), 0u);
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-19992), 0u);
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-19860), 0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-19856), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-19852), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (0u | 30u);
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-19848), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 30u);
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-19844), ctx.gpr[4]);
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-19840), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (34953u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-30584));
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-19836), ctx.gpr[4]);
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-19832), ctx.gpr[4]);
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-19828), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-19824), 0u);
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-19820), 0u);
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-19816), 0u);
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(-19748), static_cast<std::uint16_t>(0u));
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A8B374:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-2928));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2888), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2892), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2896), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2900), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2904), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2908), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2912), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2916), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2920), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2924), ctx.gpr[31]);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A8B3ACu);
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(56));
    if (rt.invoke_chained_direct<&recomp_unit_0094_entry, 94u, 965u, 0x0897FCE8u>(ctx, &aot_mem) && ctx.pc == 0x08A8B3ACu) goto L_08A8B3AC;
    return;
L_08A8B3AC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (19056u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(100), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(100));
    ctx.gpr[19] = (1u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2868), ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[20] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(2384), 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A8B3FCu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08A8B1A8;
L_08A8B3FC:
    ctx.gpr[16] = (ctx.gpr[2] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08A8B578;
      }
      goto L_08A8B41C;
    }
L_08A8B41C:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[23] = (ctx.gpr[20] + static_cast<std::uint32_t>(12));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(1428));
    ctx.gpr[21] = (ctx.gpr[20] + static_cast<std::uint32_t>(12));
    ctx.gpr[17] = (1u << 16u);
    ctx.gpr[17] = (ctx.gpr[20] + ctx.gpr[17]);
    goto L_08A8B434;
L_08A8B434:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A8B444u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08A8AD6C;
L_08A8B444:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2876), ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A8B460u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2872), ctx.gpr[18]);
    goto L_08A8A8A8;
L_08A8B460:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2880), ctx.gpr[20]);
    ctx.gpr[20] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[20]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[20]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[20]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[20]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[20]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[20]));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A8B494u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 155u, 0x08A3CBD4u>(ctx, &aot_mem) && ctx.pc == 0x08A8B494u) goto L_08A8B494;
    return;
L_08A8B494:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(1428))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(1430))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(1432))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(1434)));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[20]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[20]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[20]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[20]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[20]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[20]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2880)));
    ctx.gpr[31] = (0x08A8B4F8u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0142_entry, 142u, 170u, 0x08A3CCE0u>(ctx, &aot_mem) && ctx.pc == 0x08A8B4F8u) goto L_08A8B4F8;
    return;
L_08A8B4F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2392)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(42));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2392), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2384)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(42));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(2384), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2856), static_cast<std::uint8_t>(0u));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2872)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2876)));
      if (branch_taken) {
          goto L_08A8B554;
      }
      goto L_08A8B538;
    }
L_08A8B538:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2876), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[31] = (0x08A8B548u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A8B548u) goto L_08A8B548;
    return;
L_08A8B548:
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2876)));
      if (branch_taken) {
          goto L_08A8B554;
      }
      goto L_08A8B554;
    }
L_08A8B554:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2857), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B434;
      }
      goto L_08A8B578;
    }
L_08A8B578:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(124)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1440), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(120)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1436), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B9F0;
      }
      goto L_08A8B5A4;
    }
L_08A8B5A4:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[23] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    ctx.gpr[23] = (ctx.gpr[23] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(140)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2864), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] ^ 47u);
    ctx.gpr[19] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[19] = (ctx.gpr[19] & 255u);
    goto L_08A8B5E0;
L_08A8B5E0:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
      if (branch_taken) {
          goto L_08A8B938;
      }
      goto L_08A8B5E8;
    }
L_08A8B5E8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[30] != ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
      if (branch_taken) {
          goto L_08A8B618;
      }
      goto L_08A8B5F8;
    }
L_08A8B5F8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2864)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A8B938;
      }
      goto L_08A8B60C;
    }
L_08A8B60C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(33)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B938;
      }
      goto L_08A8B618;
    }
L_08A8B618:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1444));
    ctx.gpr[31] = (0x08A8B624u);
    ctx.gpr[5] = (0u | 1412u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 139u, 0x08B60BF8u>(ctx, &aot_mem) && ctx.pc == 0x08A8B624u) goto L_08A8B624;
    return;
L_08A8B624:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1448), 0u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(1460), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(140)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(140), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(132)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A8B654;
      }
      goto L_08A8B644;
    }
L_08A8B644:
    ctx.gpr[4] = (0u | 48u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(132), ctx.gpr[4]);
    ctx.gpr[6] = (0u | 48u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    goto L_08A8B654;
L_08A8B654:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(132), ctx.gpr[4]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(1412));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(144));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 176u);
    ctx.gpr[9] = (ctx.gpr[29] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(1444)));
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08A8B680;
L_08A8B680:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(1448)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (ctx.gpr[29] + ctx.gpr[7]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(1444)));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08A8B680;
      }
      goto L_08A8B6A4;
    }
L_08A8B6A4:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(132)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(1412));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[19] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(144));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2868)));
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A8B6E4u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    goto L_08A8AD6C;
L_08A8B6E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1440)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2864)));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A8B754;
      }
      goto L_08A8B700;
    }
L_08A8B700:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(33)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B754;
      }
      goto L_08A8B70C;
    }
L_08A8B70C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1440)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A8B738u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08A8A8A8;
L_08A8B738:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(14)));
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1440)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2864), ctx.gpr[5]);
    goto L_08A8B754;
L_08A8B754:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[30] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A8B78C;
      }
      goto L_08A8B768;
    }
L_08A8B768:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A8B784u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    goto L_08A8A8A8;
L_08A8B784:
    ctx.gpr[30] = (ctx.gpr[30] + ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1440)));
    goto L_08A8B78C;
L_08A8B78C:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A8B8BC;
      }
      goto L_08A8B7B0;
    }
L_08A8B7B0:
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B7D4;
      }
      goto L_08A8B7CC;
    }
L_08A8B7CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B8A0;
      }
      goto L_08A8B7D4;
    }
L_08A8B7D4:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[21]);
    { const bool branch_taken = ctx.gpr[23] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B87C;
      }
      goto L_08A8B7E0;
    }
L_08A8B7E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(120)));
    ctx.gpr[16] = (ctx.gpr[17] << 4u);
    ctx.gpr[5] = (ctx.gpr[16] - ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[16] = (ctx.gpr[5] - ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B87C;
      }
      goto L_08A8B818;
    }
L_08A8B818:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A8B82Cu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    goto L_08A8A8A8;
L_08A8B82C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A8B87C;
      }
      goto L_08A8B838;
    }
L_08A8B838:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(120)));
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2858), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A8B874;
      }
      goto L_08A8B858;
    }
L_08A8B858:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(2884), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[31] = (0x08A8B868u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A8B868u) goto L_08A8B868;
    return;
L_08A8B868:
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2884)));
      if (branch_taken) {
          goto L_08A8B874;
      }
      goto L_08A8B874;
    }
L_08A8B874:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2859), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08A8B87C;
L_08A8B87C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(7) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B8A0;
      }
      goto L_08A8B88C;
    }
L_08A8B88C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A8B8A0u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08A8A578;
L_08A8B8A0:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1440)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A8B7B0;
      }
      goto L_08A8B8BC;
    }
L_08A8B8BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(132)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(1412));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[20] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(144)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B910;
      }
      goto L_08A8B8DC;
    }
L_08A8B8DC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(140)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(140), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] ^ 47u);
    ctx.gpr[19] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (0u | 47u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[19] = (ctx.gpr[19] & 255u);
      if (branch_taken) {
          goto L_08A8B904;
      }
      goto L_08A8B8FC;
    }
L_08A8B8FC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(132), 0u);
      if (branch_taken) {
          goto L_08A8B930;
      }
      goto L_08A8B904;
    }
L_08A8B904:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(132), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A8B930;
      }
      goto L_08A8B910;
    }
L_08A8B910:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(14)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1440)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(140)));
    ctx.gpr[5] = (ctx.gpr[5] ^ 47u);
    ctx.gpr[19] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[19] = (ctx.gpr[19] & 255u);
    goto L_08A8B930;
L_08A8B930:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B5E0;
      }
      goto L_08A8B938;
    }
L_08A8B938:
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[30];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2860), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A8B970;
      }
      goto L_08A8B958;
    }
L_08A8B958:
    ctx.gpr[17] = (ctx.gpr[5] - ctx.gpr[30]);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08A8B968u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A8B968u) goto L_08A8B968;
    return;
L_08A8B968:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08A8B970;
      }
      goto L_08A8B970;
    }
L_08A8B970:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2861), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1440)));
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2862), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2864)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[17] = (ctx.gpr[5] - ctx.gpr[6]);
      if (branch_taken) {
          goto L_08A8B9B8;
      }
      goto L_08A8B9A4;
    }
L_08A8B9A4:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08A8B9B0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A8B9B0u) goto L_08A8B9B0;
    return;
L_08A8B9B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08A8B9B8;
      }
      goto L_08A8B9B8;
    }
L_08A8B9B8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2863), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1440)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-44));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1440), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(120)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1436), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A8B5A4;
      }
      goto L_08A8B9F0;
    }
L_08A8B9F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8BA18;
      }
      goto L_08A8B9FC;
    }
L_08A8B9FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(140)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A8BA18;
      }
      goto L_08A8BA10;
    }
L_08A8BA10:
    ctx.gpr[31] = (0x08A8BA18u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_08A88390;
L_08A8BA18:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2888)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2892)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2896)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2900)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2904)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2908)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2912)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2916)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2920)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(2924)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(2928));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A8BA48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-192));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[19]);
    ctx.gpr[8] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] & 65535u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[8]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(28));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(592));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[5] + static_cast<std::uint32_t>(28));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[8]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[11]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[10] = (ctx.gpr[9] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[10]);
    ctx.gpr[9] = (ctx.gpr[9] << 2u);
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(28));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[8]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (ctx.gpr[10] ^ ctx.gpr[11]);
    ctx.gpr[11] = (ctx.gpr[11] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[11] = (ctx.gpr[11] & 255u);
    ctx.gpr[11] = (ctx.gpr[11] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[11] = (ctx.gpr[11] & 255u);
    { const bool branch_taken = ctx.gpr[11] == 0u;
    ctx.gpr[11] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 9u, 0x08A8C12Cu>(ctx, &aot_mem); return;
      }
      goto L_08A8BB34;
    }
L_08A8BB34:
    ctx.gpr[14] = (ctx.gpr[7] & 4095u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    goto L_08A8BB4C;
L_08A8BB4C:
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(0)));
    ctx.gpr[25] = (aot_mem.aot_load8(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[25] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 6u, 0x08A8C0A0u>(ctx, &aot_mem); return;
      }
      goto L_08A8BB5C;
    }
L_08A8BB5C:
    ctx.gpr[25] = (aot_mem.aot_load16(ctx.gpr[13] + static_cast<std::uint32_t>(2)));
    ctx.gpr[25] = (ctx.gpr[25] & 4095u);
    { const bool branch_taken = ctx.gpr[25] != ctx.gpr[14];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 6u, 0x08A8C0A0u>(ctx, &aot_mem); return;
      }
      goto L_08A8BB6C;
    }
L_08A8BB6C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[12]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[9]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[7] & 61440u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08A8BBB8;
      }
      goto L_08A8BBAC;
    }
L_08A8BBAC:
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[13] + static_cast<std::uint32_t>(2)));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 5u, 0x08A8C098u>(ctx, &aot_mem); return;
      }
      goto L_08A8BBB8;
    }
L_08A8BBB8:
    ctx.gpr[25] = (ctx.gpr[6] | 0u);
    ctx.gpr[24] = (ctx.gpr[4] + static_cast<std::uint32_t>(100));
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(192))))));
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (1u << 16u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[7] = (1u << 16u);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[8] = (1u << 16u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[9] = (1u << 16u);
    ctx.gpr[10] = (1u << 16u);
    ctx.gpr[10] = (ctx.gpr[5] + ctx.gpr[10]);
    ctx.gpr[11] = (1u << 16u);
    ctx.gpr[11] = (ctx.gpr[5] + ctx.gpr[11]);
    ctx.gpr[2] = (1u << 16u);
    ctx.gpr[2] = (ctx.gpr[5] + ctx.gpr[2]);
    ctx.gpr[3] = (1u << 16u);
    ctx.gpr[12] = (1u << 16u);
    ctx.gpr[12] = (ctx.gpr[5] + ctx.gpr[12]);
    ctx.gpr[16] = (16128u << 16u);
    { const bool branch_taken = ctx.gpr[25] != 0u;
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[16]);
      if (branch_taken) {
          goto L_08A8BC3C;
      }
      goto L_08A8BC1C;
    }
L_08A8BC1C:
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[24] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[24]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(4)));
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(4));
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[13]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[13] = (ctx.gpr[24] - ctx.gpr[13]);
      if (branch_taken) {
          goto L_08A8BC54;
      }
      goto L_08A8BC3C;
    }
L_08A8BC3C:
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[24] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[24]);
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(8));
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[13]);
    ctx.gpr[13] = (ctx.gpr[24] - ctx.gpr[13]);
    goto L_08A8BC54;
L_08A8BC54:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(152), static_cast<std::uint16_t>(ctx.gpr[14]));
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[15]) >> 16u));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(148), static_cast<std::uint16_t>(ctx.gpr[14]));
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(148))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[14]));
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(152))))));
    ctx.gpr[15] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(154))))));
    ctx.gpr[14] = (ctx.gpr[14] - ctx.gpr[15]);
    ctx.gpr[14] = (ctx.gpr[14] << 16u);
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[14]) >> 16u));
    ctx.gpr[15] = (ctx.gpr[14] << 16u);
    ctx.gpr[15] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[15]) >> 16u));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-19992)));
    ctx.gpr[24] = (ctx.gpr[24] ^ 31u);
    ctx.gpr[24] = (ctx.gpr[24] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[24] & 255u);
    { const bool branch_taken = ctx.gpr[24] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-19828)));
      if (branch_taken) {
          goto L_08A8BF14;
      }
      goto L_08A8BC9C;
    }
L_08A8BC9C:
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-19816)));
    ctx.gpr[24] = (ctx.gpr[24] + static_cast<std::uint32_t>(-1));
    ctx.gpr[25] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(-19824)));
    ctx.gpr[24] = (ctx.gpr[24] + ctx.gpr[25]);
    ctx.gpr[19] = (ctx.gpr[24] < static_cast<std::uint32_t>(32) ? 1u : 0u);
    ctx.gpr[25] = (0u | 45724u);
    ctx.gpr[16] = (1u << 16u);
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[17] = (0u | 45548u);
    ctx.gpr[18] = (1u << 16u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[18] = (ctx.gpr[5] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A8BCF0;
      }
      goto L_08A8BCCC;
    }
L_08A8BCCC:
    ctx.gpr[24] = (ctx.gpr[24] + ctx.gpr[24]);
    ctx.gpr[24] = (ctx.gpr[5] + ctx.gpr[24]);
    ctx.gpr[24] = (ctx.gpr[24] + ctx.gpr[25]);
    ctx.gpr[24] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[24] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[15] = (ctx.gpr[15] - ctx.gpr[24]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[15]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
      if (branch_taken) {
          goto L_08A8BD14;
      }
      goto L_08A8BCF0;
    }
L_08A8BCF0:
    ctx.gpr[24] = (ctx.gpr[24] + static_cast<std::uint32_t>(-32));
    ctx.gpr[24] = (ctx.gpr[24] + ctx.gpr[24]);
    ctx.gpr[24] = (ctx.gpr[5] + ctx.gpr[24]);
    ctx.gpr[24] = (ctx.gpr[24] + ctx.gpr[25]);
    ctx.gpr[24] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[24] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[15] = (ctx.gpr[15] - ctx.gpr[24]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[15]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08A8BD14;
L_08A8BD14:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-19828), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-19820)));
    { const bool branch_taken = ctx.gpr[15] != 0u;
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A8BD34;
      }
      goto L_08A8BD24;
    }
L_08A8BD24:
    ctx.gpr[15] = (0u | 32u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-19820), ctx.gpr[15]);
    ctx.gpr[15] = (0u | 32u);
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(-1));
    goto L_08A8BD34;
L_08A8BD34:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-19820), ctx.gpr[15]);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(-19824)));
    { const bool branch_taken = ctx.gpr[15] != 0u;
    ctx.gpr[24] = (ctx.gpr[15] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A8BD54;
      }
      goto L_08A8BD44;
    }
L_08A8BD44:
    ctx.gpr[15] = (0u | 32u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(-19824), ctx.gpr[15]);
    ctx.gpr[15] = (0u | 32u);
    ctx.gpr[24] = (ctx.gpr[15] + static_cast<std::uint32_t>(-1));
    goto L_08A8BD54;
L_08A8BD54:
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(-19824), ctx.gpr[24]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-19820)));
    ctx.gpr[15] = (ctx.gpr[24] + ctx.gpr[24]);
    ctx.gpr[15] = (ctx.gpr[5] + ctx.gpr[15]);
    { const bool branch_taken = ctx.gpr[24] == ctx.gpr[16];
    ctx.gpr[15] = (ctx.gpr[15] + ctx.gpr[9]);
      if (branch_taken) {
          goto L_08A8BD90;
      }
      goto L_08A8BD6C;
    }
L_08A8BD6C:
    ctx.gpr[24] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[24] = (ctx.gpr[5] + ctx.gpr[24]);
    ctx.gpr[24] = (ctx.gpr[24] + ctx.gpr[9]);
    ctx.gpr[24] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[24] + static_cast<std::uint32_t>(-19812))))));
    aot_mem.aot_store16(ctx.gpr[15] + static_cast<std::uint32_t>(-19812), static_cast<std::uint16_t>(ctx.gpr[24]));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(-19824)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[15] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[15] = (ctx.gpr[15] + ctx.gpr[9]);
    goto L_08A8BD90;
L_08A8BD90:
    aot_mem.aot_store16(ctx.gpr[15] + static_cast<std::uint32_t>(-19812), static_cast<std::uint16_t>(ctx.gpr[14]));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-19992)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-20000)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[8] < static_cast<std::uint32_t>(32) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(-19860)));
      if (branch_taken) {
          goto L_08A8BDCC;
      }
      goto L_08A8BDB0;
    }
L_08A8BDB0:
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[17]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[13] - ctx.gpr[8]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (ctx.gpr[14] + ctx.gpr[8]);
      if (branch_taken) {
          goto L_08A8BDE8;
      }
      goto L_08A8BDCC;
    }
L_08A8BDCC:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-32));
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[17]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[13] - ctx.gpr[8]);
    ctx.gpr[14] = (ctx.gpr[14] + ctx.gpr[8]);
    goto L_08A8BDE8;
L_08A8BDE8:
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(-19860), ctx.gpr[14]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(-19856)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[13]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-19992)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[13]) >= 0;
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-20000)));
      if (branch_taken) {
          goto L_08A8BE10;
      }
      goto L_08A8BE04;
    }
L_08A8BE04:
    ctx.gpr[9] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08A8BE10;
L_08A8BE10:
    ctx.gpr[14] = (ctx.gpr[14] + static_cast<std::uint32_t>(-1));
    ctx.gpr[14] = (ctx.gpr[14] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[14] < static_cast<std::uint32_t>(32) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
      if (branch_taken) {
          goto L_08A8BE40;
      }
      goto L_08A8BE24;
    }
L_08A8BE24:
    ctx.gpr[8] = (ctx.gpr[14] << 2u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
      if (branch_taken) {
          goto L_08A8BE5C;
      }
      goto L_08A8BE40;
    }
L_08A8BE40:
    ctx.gpr[8] = (ctx.gpr[14] + static_cast<std::uint32_t>(-32));
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    goto L_08A8BE5C;
L_08A8BE5C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) >= 0;
    ctx.gpr[8] = (20352u << 16u);
      if (branch_taken) {
          goto L_08A8BE6C;
      }
      goto L_08A8BE64;
    }
L_08A8BE64:
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[16];
    goto L_08A8BE6C;
L_08A8BE6C:
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(-19856), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-19996)));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A8BE98;
      }
      goto L_08A8BE88;
    }
L_08A8BE88:
    ctx.gpr[8] = (0u | 32u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(-19996), ctx.gpr[8]);
    ctx.gpr[8] = (0u | 32u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    goto L_08A8BE98;
L_08A8BE98:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(-19996), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-20000)));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A8BEB8;
      }
      goto L_08A8BEA8;
    }
L_08A8BEA8:
    ctx.gpr[8] = (0u | 32u);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(-20000), ctx.gpr[8]);
    ctx.gpr[8] = (0u | 32u);
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    goto L_08A8BEB8;
L_08A8BEB8:
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(-20000), ctx.gpr[9]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-19996)));
    ctx.gpr[8] = (ctx.gpr[9] << 2u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[18];
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[3]);
      if (branch_taken) {
          goto L_08A8BEF4;
      }
      goto L_08A8BED0;
    }
L_08A8BED0:
    ctx.gpr[9] = (ctx.gpr[18] << 2u);
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[3]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(-19988)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(-19988), ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-20000)));
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[3]);
    goto L_08A8BEF4;
L_08A8BEF4:
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(-19988), ctx.gpr[13]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-19992)));
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(-19860)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[13]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
      if (branch_taken) {
          goto L_08A8BFE8;
      }
      goto L_08A8BF14;
    }
L_08A8BF14:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[15]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-19828), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-19816)));
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(-19816), ctx.gpr[15]);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(-19824)));
    { const bool branch_taken = ctx.gpr[15] != 0u;
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A8BF4C;
      }
      goto L_08A8BF3C;
    }
L_08A8BF3C:
    ctx.gpr[15] = (0u | 32u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(-19824), ctx.gpr[15]);
    ctx.gpr[15] = (0u | 32u);
    ctx.gpr[15] = (ctx.gpr[15] + static_cast<std::uint32_t>(-1));
    goto L_08A8BF4C;
L_08A8BF4C:
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(-19824), ctx.gpr[15]);
    ctx.gpr[8] = (ctx.gpr[15] + ctx.gpr[15]);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(-19812), static_cast<std::uint16_t>(ctx.gpr[14]));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(-19860)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[13]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(-19860), ctx.gpr[8]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[13]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[13]) >= 0;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(-19856)));
      if (branch_taken) {
          goto L_08A8BF88;
      }
      goto L_08A8BF7C;
    }
L_08A8BF7C:
    ctx.gpr[8] = (20352u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    goto L_08A8BF88;
L_08A8BF88:
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(-19856), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-19992)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-19992), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-20000)));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A8BFBC;
      }
      goto L_08A8BFAC;
    }
L_08A8BFAC:
    ctx.gpr[8] = (0u | 32u);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(-20000), ctx.gpr[8]);
    ctx.gpr[8] = (0u | 32u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    goto L_08A8BFBC;
L_08A8BFBC:
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(-20000), ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(-19988), ctx.gpr[13]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-19992)));
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(-19860)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[13]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    goto L_08A8BFE8;
L_08A8BFE8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[13]) >= 0;
    ctx.gpr[8] = (20352u << 16u);
      if (branch_taken) {
          goto L_08A8BFF8;
      }
      goto L_08A8BFF0;
    }
L_08A8BFF0:
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
    goto L_08A8BFF8;
L_08A8BFF8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[4] = (20352u << 16u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 2u, 0x08A8C008u>(ctx, &aot_mem); return;
      }
      (void)rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 1u, 0x08A8C000u>(ctx, &aot_mem); return;
    }
}

void recomp_unit_0161(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0161_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_161(Runtime &runtime) {
    runtime.register_generated_unit(161u, 0x08A88000u, 16384u, &recomp_unit_0161, &recomp_unit_0161_entry);
    runtime.register_function(0x08A88000u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88008u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88020u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8802Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88038u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88040u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88048u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8804Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88058u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88060u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88068u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88078u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88080u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8808Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88094u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A880A0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A880A8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A880B0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A880B8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A880C0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A880CCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A880D4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A880DCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A880E4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A880ECu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A880F8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88100u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88108u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8810Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88114u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8811Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88128u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88130u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88138u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88140u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8814Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88154u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8815Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88164u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88168u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88170u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88178u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88180u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8818Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8819Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A881A4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A881A8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A881B0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A881B8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A881E8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A881F4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8824Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8827Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8828Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8829Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A882B4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A882B8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A882C4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A882CCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A882D8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A882E0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A882ECu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A882F4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A882FCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88304u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8830Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88318u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88320u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88328u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88330u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88338u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88344u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8834Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88354u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88358u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88360u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88390u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A883C4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A883CCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A883D8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A883DCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88418u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88424u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88450u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88464u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88478u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8849Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A884BCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A884D0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A884D8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A884E0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A884E4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A884F8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88534u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8853Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88548u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8856Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88588u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88598u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A885C0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A885D0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A885E0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A885E4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A885E8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A885F0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88600u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88624u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8863Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88648u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88658u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88674u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8867Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88690u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88698u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A886A4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A886A8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A886C8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A886D0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A886D4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A886DCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A886F4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88704u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88710u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8871Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88724u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88728u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88734u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88784u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A887A0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A887C8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A887D4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A887ECu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88800u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88804u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88834u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88850u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A888B8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A888DCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A888ECu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A888F4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88914u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88958u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88984u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A889FCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88A08u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88A30u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88A3Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88A44u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88A4Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88A5Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88A74u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88A80u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88AC0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88AE4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88AF8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88B20u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88B30u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88B44u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88B54u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88B64u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88B74u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88B84u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88BA4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88BB4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88BC4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88BCCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88BF4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88C04u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88C18u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88C28u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88C38u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88C5Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88C6Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88C78u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88C88u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88C90u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88CB4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88CC4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88CD4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88CDCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88CF8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88D08u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88D10u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88D18u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88D20u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88D2Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88D34u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88D38u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88D60u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88D70u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88D84u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88D8Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88DB4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88DC4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88DD0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88DE4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88DECu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88E10u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88E20u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88E2Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88E40u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88E48u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88E5Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88E64u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88E74u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88EA4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88ECCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88EDCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88EF4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88F04u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88F0Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88F14u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88F1Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88F44u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88F5Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88F7Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88F8Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88FACu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88FB4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88FBCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88FC8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88FD0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88FD4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88FECu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A88FFCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89028u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89038u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89054u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8905Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8906Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89078u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A890A8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A890B4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A890C0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A890D0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A890D8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A890E8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A890F0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A890F8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89154u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8915Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89168u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89170u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89174u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A891B0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A891C0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A891D4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A891DCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89200u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89208u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89214u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8921Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89220u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8925Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8926Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89280u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89288u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A892ACu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A892B4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A892C0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A892C8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A892CCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8930Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8931Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89330u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89338u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89360u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A893C0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A893CCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A893D8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A893E0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A893F8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89404u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8940Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89410u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89420u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8942Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89434u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89438u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89440u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89450u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8945Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89464u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89470u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8947Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89488u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89490u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89494u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8949Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A894A0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A894A8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A894B4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A894C0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A894C8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A894CCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A894D4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A894D8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A894DCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A894ECu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A894F4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89500u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89508u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89514u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8951Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89524u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8952Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89534u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89540u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89548u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89550u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89558u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89560u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8956Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89574u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8957Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89580u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89588u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8958Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89594u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8959Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A895E8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89640u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89648u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89654u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89660u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89668u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89678u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89684u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89690u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89694u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A896A8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A896D0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89700u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8970Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89718u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89728u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8974Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89758u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89764u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89770u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89778u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89780u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89784u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8978Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89794u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8979Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A897A0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A897A8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A897B0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A897B8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A897C4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A897E4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A897ECu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8980Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89868u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89878u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89880u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89888u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8988Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89894u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8989Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A898A4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A898A8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A898B0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A898B8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A898C0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A898D0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A898F0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89918u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89924u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8993Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89944u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8994Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89950u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89958u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8999Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A899A4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A899B0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A899C0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A899D0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A899DCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A899E8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89A08u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89A18u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89A28u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89A4Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89A5Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89A68u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89A70u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89A78u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89A84u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89A8Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89A94u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89AA0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89AACu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89AC0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89ACCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89AE0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89AECu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89AF8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89B08u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89B10u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89B18u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89B20u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89B34u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89B5Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89B84u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89B9Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89BC0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89BD0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89BDCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89BF0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89BF8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89C14u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89C3Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89C44u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89C50u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89C68u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89C74u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89C7Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89C84u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89C90u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89C94u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89CA0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89CB0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89CB8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89CC8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89CE0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89CE8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89CF8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89D10u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89D20u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89D2Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89D4Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89D58u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89D64u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89D6Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89D74u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89D7Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89D88u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89D9Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89DA8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89DBCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89E08u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89E1Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89E40u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89E60u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89E88u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89E94u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89EB4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89EB8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89ED0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89EE0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89EE8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89F28u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89F50u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89F60u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89F70u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89F74u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89F78u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89F80u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89F90u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89F98u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89FA0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89FACu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89FB4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89FBCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89FC8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A89FD0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A004u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A010u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A020u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A038u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A04Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A050u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A060u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A06Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A074u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A07Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A088u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A098u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A0A0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A0A8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A0B0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A0BCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A0C8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A0CCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A0F4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A0FCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A104u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A114u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A13Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A160u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A1ACu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A1B8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A1F4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A248u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A254u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A278u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A2A4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A2B8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A2C4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A2D0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A304u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A334u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A344u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A39Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A3CCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A3F8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A428u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A47Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A488u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A494u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A49Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A4ACu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A4B4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A4C0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A4D4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A4DCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A4E8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A4F0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A4F8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A500u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A514u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A524u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A53Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A544u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A54Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A554u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A56Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A578u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A5B0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A5B8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A5D0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A5E0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A5ECu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A5F4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A610u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A61Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A64Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A678u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A680u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A690u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A69Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A750u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A758u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A760u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A7A4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A7C4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A860u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A874u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A888u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A8A8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A8DCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A8F8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A900u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A908u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A92Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A944u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A968u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A9A0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A9A8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A9BCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A9CCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8A9E8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AA00u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AA0Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AA40u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AA4Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AA54u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AA58u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AA68u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AA78u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AA80u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AA88u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AA90u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AAB0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AB98u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8ABA8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8ABB8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8ABD0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8ABDCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AC10u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AC14u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AC3Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AC44u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AC58u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AC70u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AC8Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AC94u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8ACA8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8ACB0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8ACB8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8ACC0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8ACC8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AD0Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AD1Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AD28u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AD2Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AD54u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AD6Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AD94u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AE20u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AE3Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AEB8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AEC8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AED0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AEE4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AEF0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AEF8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AEFCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AF0Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AF1Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AF24u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AF2Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AF34u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AF3Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AF68u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AF6Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AF80u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AF84u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AFA4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8AFD8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B028u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B074u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B07Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B084u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B08Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B0B8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B0D8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B0ECu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B0F0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B104u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B110u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B124u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B130u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B140u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B148u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B150u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B154u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B15Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B160u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B164u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B16Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B184u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B190u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B194u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B1A0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B1A8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B1D0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B1D4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B1E0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B1E8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B1F8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B1FCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B204u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B260u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B28Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B374u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B3ACu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B3FCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B41Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B434u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B444u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B460u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B494u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B4F8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B538u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B548u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B554u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B578u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B5A4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B5E0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B5E8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B5F8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B60Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B618u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B624u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B644u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B654u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B680u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B6A4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B6E4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B700u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B70Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B738u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B754u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B768u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B784u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B78Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B7B0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B7CCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B7D4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B7E0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B818u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B82Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B838u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B858u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B868u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B874u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B87Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B88Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B8A0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B8BCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B8DCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B8FCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B904u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B910u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B930u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B938u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B958u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B968u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B970u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B9A4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B9B0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B9B8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B9F0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8B9FCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BA10u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BA18u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BA48u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BB34u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BB4Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BB5Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BB6Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BBACu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BBB8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BC1Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BC3Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BC54u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BC9Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BCCCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BCF0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BD14u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BD24u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BD34u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BD44u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BD54u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BD6Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BD90u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BDB0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BDCCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BDE8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BE04u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BE10u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BE24u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BE40u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BE5Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BE64u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BE6Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BE88u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BE98u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BEA8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BEB8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BED0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BEF4u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BF14u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BF3Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BF4Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BF7Cu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BF88u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BFACu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BFBCu, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BFE8u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BFF0u, &recomp_unit_0161, "recomp_unit_0161");
    runtime.register_function(0x08A8BFF8u, &recomp_unit_0161, "recomp_unit_0161");
}
} // namespace psprecomp
