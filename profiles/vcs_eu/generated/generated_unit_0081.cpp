#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0081[4096] = {
    1, 0, 2, 0, 3, 0, 0, 0, 4, 0, 0, 0, 5, 0, 0, 0, 0, 0, 6, 0, 7, 0, 0, 8, 0, 9, 0, 10, 0, 11, 0, 0,
    0, 12, 0, 0, 0, 0, 13, 0, 0, 0, 0, 14, 0, 15, 0, 0, 0, 16, 0, 0, 0, 17, 0, 0, 18, 0, 19, 0, 0, 20, 21, 0,
    22, 0, 0, 23, 0, 0, 0, 24, 0, 0, 0, 0, 25, 0, 26, 0, 0, 27, 0, 0, 28, 29, 0, 30, 0, 0, 31, 0, 0, 0, 32, 0,
    0, 0, 0, 33, 0, 34, 0, 0, 0, 0, 35, 0, 0, 36, 0, 0, 37, 0, 38, 0, 39, 0, 0, 40, 0, 0, 41, 0, 42, 0, 43, 0,
    44, 0, 0, 0, 45, 0, 0, 0, 0, 46, 0, 0, 0, 0, 47, 0, 48, 0, 0, 0, 49, 0, 0, 0, 50, 0, 0, 51, 0, 52, 0, 0,
    53, 54, 0, 55, 0, 0, 56, 0, 0, 0, 57, 0, 0, 0, 0, 58, 0, 59, 0, 0, 60, 0, 0, 61, 62, 0, 63, 0, 0, 64, 0, 0,
    0, 65, 0, 0, 0, 0, 66, 0, 67, 0, 0, 0, 0, 68, 0, 0, 69, 0, 0, 70, 0, 71, 72, 0, 0, 0, 0, 0, 0, 0, 73, 0,
    74, 0, 0, 0, 0, 0, 0, 0, 75, 0, 0, 76, 0, 0, 0, 77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 78, 79, 0,
    0, 0, 0, 0, 0, 80, 0, 0, 0, 0, 0, 0, 0, 81, 0, 82, 0, 0, 0, 83, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 0, 0,
    0, 0, 85, 0, 0, 0, 0, 0, 86, 0, 0, 0, 0, 0, 87, 0, 0, 0, 0, 0, 88, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 0,
    90, 0, 91, 0, 92, 0, 0, 0, 0, 0, 93, 94, 0, 0, 95, 0, 0, 0, 96, 0, 0, 0, 0, 97, 0, 0, 0, 0, 0, 0, 0, 98,
    0, 0, 99, 0, 0, 0, 100, 0, 101, 0, 102, 0, 103, 0, 0, 104, 0, 105, 0, 0, 0, 106, 0, 107, 0, 108, 0, 0, 0, 0, 0, 109,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 111, 0, 112, 0, 0, 0, 0, 113,
    0, 0, 0, 0, 114, 115, 0, 116, 0, 117, 0, 118, 0, 0, 0, 0, 0, 0, 0, 119, 0, 120, 0, 121, 0, 122, 0, 123, 0, 0, 0, 0,
    0, 0, 0, 124, 0, 125, 0, 0, 0, 126, 0, 0, 0, 0, 0, 0, 0, 127, 128, 0, 0, 0, 0, 0, 129, 0, 0, 130, 0, 0, 0, 131,
    0, 132, 0, 133, 0, 0, 0, 134, 0, 0, 0, 135, 0, 136, 0, 0, 0, 0, 137, 0, 0, 0, 138, 139, 140, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 141, 0, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 0, 145, 0, 0, 146,
    0, 147, 0, 148, 0, 149, 0, 0, 150, 0, 0, 0, 0, 151, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 152, 0, 0, 0, 153, 0,
    154, 0, 0, 0, 155, 0, 0, 0, 156, 0, 0, 0, 157, 0, 158, 0, 0, 0, 159, 0, 0, 0, 160, 0, 161, 0, 0, 0, 162, 0, 0, 0,
    163, 0, 164, 0, 0, 0, 165, 166, 0, 0, 167, 0, 0, 0, 0, 0, 0, 168, 0, 0, 169, 0, 170, 0, 0, 171, 0, 172, 0, 173, 0, 0,
    174, 0, 0, 0, 0, 175, 0, 0, 0, 0, 176, 0, 0, 0, 0, 0, 0, 0, 0, 177, 0, 178, 0, 179, 0, 180, 181, 0, 0, 182, 0, 183,
    0, 0, 0, 0, 184, 0, 0, 0, 0, 0, 185, 0, 0, 0, 186, 0, 187, 0, 0, 188, 189, 0, 190, 0, 0, 191, 0, 0, 0, 0, 192, 0,
    0, 0, 0, 0, 0, 193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 194, 0, 0, 0, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 196,
    0, 0, 0, 0, 0, 197, 0, 0, 0, 0, 0, 0, 0, 0, 198, 0, 0, 0, 199, 0, 200, 0, 0, 201, 0, 0, 0, 0, 0, 202, 0, 0,
    0, 0, 203, 0, 0, 0, 0, 0, 0, 204, 0, 205, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 206, 0, 0, 0, 207, 0, 0, 0, 0, 0,
    0, 0, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 210, 0, 211, 0, 0, 0,
    0, 212, 0, 0, 0, 213, 0, 0, 0, 0, 0, 214, 0, 0, 0, 0, 0, 215, 0, 0, 0, 0, 216, 0, 0, 0, 0, 0, 0, 0, 217, 0,
    0, 0, 0, 0, 218, 0, 0, 0, 0, 0, 219, 0, 220, 0, 221, 0, 0, 222, 0, 0, 223, 0, 0, 0, 224, 0, 0, 225, 0, 0, 0, 226,
    0, 0, 227, 0, 0, 228, 229, 0, 230, 0, 231, 0, 0, 0, 0, 0, 0, 0, 232, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 233, 0, 0, 0, 234, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 235, 0, 236, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 237, 0, 0, 0, 238, 239, 0, 240, 241, 0, 0, 0, 242, 0, 0, 0, 243, 0, 244, 0, 245, 0, 0, 0, 246, 0, 0, 0,
    0, 0, 247, 0, 0, 0, 248, 0, 0, 0, 249, 0, 0, 0, 0, 0, 0, 250, 0, 251, 0, 0, 0, 252, 0, 0, 0, 0, 253, 0, 0, 0,
    0, 254, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 256, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 257, 0, 258, 0, 0, 0, 259, 260, 0,
    0, 261, 0, 0, 0, 262, 0, 0, 263, 0, 264, 0, 265, 0, 0, 266, 0, 0, 0, 0, 0, 0, 0, 0, 0, 267, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 268, 0, 0, 0, 0, 269, 0, 0, 0, 270, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 271, 0, 272, 0, 0, 273, 0, 274, 0, 275, 0, 276, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 277, 0, 0, 0, 0, 0, 0,
    0, 0, 278, 279, 0, 0, 280, 0, 281, 0, 282, 0, 283, 0, 284, 0, 285, 0, 0, 286, 0, 0, 287, 0, 288, 0, 0, 289, 0, 290, 0, 291,
    0, 292, 293, 0, 0, 0, 0, 0, 0, 0, 0, 0, 294, 0, 0, 0, 0, 295, 0, 296, 0, 0, 297, 0, 298, 0, 0, 0, 299, 0, 300, 0,
    0, 0, 0, 301, 0, 0, 0, 302, 0, 0, 303, 0, 304, 0, 0, 0, 0, 305, 0, 0, 0, 0, 0, 0, 0, 306, 0, 0, 307, 308, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 309, 0, 0, 0, 310, 0, 311, 0, 0, 312, 0, 313, 0, 0, 314, 315, 0, 0, 0, 0, 0, 316, 0, 317,
    0, 0, 318, 0, 319, 0, 320, 0, 321, 322, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 323, 0, 0, 0, 0, 0, 0, 0, 324, 0, 0, 325,
    0, 0, 0, 0, 0, 0, 0, 326, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 327, 0, 0, 0, 0, 0, 328, 0, 0, 0, 329, 0, 0, 0,
    330, 0, 0, 0, 331, 0, 0, 0, 332, 0, 0, 0, 333, 0, 0, 0, 334, 0, 0, 0, 0, 0, 0, 335, 0, 0, 0, 336, 0, 0, 337, 0,
    338, 0, 0, 0, 0, 0, 339, 0, 340, 0, 0, 0, 341, 0, 0, 0, 0, 342, 0, 343, 0, 0, 344, 0, 0, 0, 0, 0, 0, 345, 0, 0,
    0, 346, 0, 347, 0, 0, 0, 348, 0, 0, 0, 349, 0, 0, 0, 0, 0, 350, 0, 0, 0, 0, 351, 0, 352, 0, 0, 353, 0, 0, 0, 0,
    0, 0, 354, 0, 0, 0, 355, 0, 356, 0, 0, 0, 357, 0, 0, 358, 0, 0, 359, 0, 0, 0, 360, 0, 0, 361, 0, 0, 0, 0, 362, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 363, 0, 364, 0, 0, 0, 365, 0, 366, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 367, 0,
    0, 0, 0, 368, 0, 0, 0, 0, 0, 0, 369, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 370, 0, 0, 371, 0, 0, 0, 0, 0, 372, 0,
    0, 0, 0, 0, 0, 373, 0, 374, 0, 375, 0, 0, 0, 0, 0, 376, 0, 377, 0, 0, 0, 0, 0, 378, 0, 0, 0, 0, 379, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 380, 0, 0, 0, 0, 381, 0, 0, 0, 0, 0, 0, 0, 0, 0, 382, 0, 0, 383, 0, 384, 0, 385, 0, 386, 0,
    0, 0, 0, 0, 0, 387, 0, 0, 0, 0, 0, 0, 0, 0, 388, 0, 0, 389, 0, 390, 0, 391, 0, 392, 0, 393, 0, 0, 0, 394, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 395, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 396, 0, 0, 0, 397, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 398, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 399, 0, 400, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 401, 0, 0, 0, 402, 0, 0, 0, 403, 0, 0, 0, 404, 0, 0, 0, 405, 406, 407, 0, 408, 0, 0, 0, 409, 0,
    410, 0, 0, 411, 0, 412, 0, 0, 413, 0, 0, 414, 0, 0, 415, 0, 416, 0, 0, 0, 0, 417, 0, 418, 0, 0, 419, 0, 420, 0, 421, 0,
    0, 422, 0, 0, 0, 423, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 424, 0, 0, 0, 0, 0, 425, 0, 0, 0, 426, 0, 0, 0,
    0, 0, 427, 0, 0, 0, 0, 0, 0, 428, 0, 0, 429, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 430, 0, 0, 431, 0, 0, 0,
    0, 0, 432, 0, 0, 0, 0, 0, 0, 0, 433, 0, 434, 0, 0, 0, 435, 0, 0, 0, 0, 0, 0, 436, 0, 0, 0, 0, 437, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 438, 0, 0, 0, 0, 0, 439, 0, 0, 440, 0, 0, 0, 441, 0, 442, 0, 443, 444, 0, 0, 0, 445, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 446, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 447, 0, 0, 0, 0, 448, 0, 449, 0, 450, 451,
    0, 0, 0, 452, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 453, 0, 0, 0, 0, 0, 0, 454, 0, 0, 455, 0, 0, 456, 0, 0, 0, 0,
    0, 457, 0, 0, 0, 0, 0, 458, 0, 0, 0, 0, 0, 0, 459, 0, 460, 0, 461, 0, 0, 0, 0, 0, 462, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 463, 0, 0, 0, 464, 0, 465, 466, 0, 0, 0, 0, 0, 0, 467, 0, 0, 0, 0, 0, 0, 0,
    468, 0, 0, 469, 0, 0, 0, 470, 0, 0, 0, 0, 0, 471, 0, 0, 0, 0, 0, 0, 0, 0, 0, 472, 0, 0, 0, 0, 0, 0, 0, 0,
    473, 0, 0, 0, 0, 0, 0, 0, 474, 475, 476, 0, 0, 0, 477, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 478, 0, 0, 0,
    0, 0, 479, 0, 480, 0, 481, 0, 0, 482, 0, 0, 0, 483, 0, 484, 0, 0, 0, 485, 0, 0, 486, 0, 0, 0, 0, 487, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 488, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 489, 0, 0, 490, 0, 0, 0, 491, 0, 0, 492,
    0, 0, 493, 0, 0, 0, 0, 494, 0, 0, 0, 495, 0, 0, 496, 0, 497, 0, 0, 0, 498, 0, 0, 0, 499, 0, 0, 0, 0, 0, 0, 500,
    0, 0, 0, 0, 0, 0, 501, 0, 502, 0, 0, 0, 0, 0, 0, 0, 0, 0, 503, 0, 0, 504, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 505, 0, 0, 0, 0, 506, 0, 0, 507, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 508, 0, 509, 0, 0, 0, 0, 0, 0, 510, 0, 0, 0, 0,
    511, 0, 512, 513, 0, 514, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 515, 0, 0, 0, 0, 0, 0, 516, 0, 517, 0, 518, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 519, 0, 0, 0, 0, 0, 0, 0, 0, 520, 0, 0, 0, 0, 0, 0, 0, 0, 521, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 522, 0, 0, 0, 0, 0, 0, 523, 0, 0, 524, 0, 0, 0, 0, 0, 0, 0, 525, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 526, 0, 527, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 528, 0, 529, 0, 530, 0, 0, 531, 0, 0,
    532, 0, 0, 533, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 534, 0, 0, 0, 0, 0, 0, 0, 0, 0, 535, 0, 0, 0, 536, 0,
    0, 537, 0, 0, 0, 0, 0, 0, 0, 538, 0, 0, 539, 0, 0, 540, 0, 0, 0, 0, 541, 542, 0, 0, 0, 0, 543, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 544, 0, 0, 545, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 546, 0, 0,
    547, 0, 548, 0, 0, 0, 0, 0, 0, 0, 549, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 550, 0, 0,
    551, 0, 552, 0, 0, 553, 0, 554, 0, 0, 555, 0, 0, 0, 556, 0, 0, 557, 0, 558, 0, 559, 0, 0, 560, 0, 0, 561, 562, 0, 0, 563,
    0, 0, 0, 564, 0, 0, 565, 0, 566, 0, 567, 0, 0, 568, 0, 0, 0, 0, 0, 0, 0, 569, 0, 0, 0, 0, 570, 0, 0, 0, 571, 0,
    0, 0, 0, 0, 0, 0, 0, 572, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 573, 0, 0, 574, 0, 0, 0, 575, 0,
    0, 0, 576, 0, 0, 0, 577, 0, 0, 0, 578, 0, 0, 0, 579, 0, 0, 0, 0, 580, 0, 0, 0, 0, 581, 0, 0, 582, 0, 0, 583, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 584, 0, 585, 0, 586, 0, 587, 0, 0, 0, 0, 0, 0, 588, 0, 589, 0, 0, 590, 0, 591, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 592, 0, 593, 0, 594, 0, 0, 0, 0, 0, 0, 0, 595, 0, 0, 0, 0, 0, 0, 0, 0, 0, 596, 0, 0,
    0, 597, 0, 0, 598, 0, 0, 0, 0, 0, 0, 0, 599, 0, 0, 0, 600, 0, 0, 0, 0, 0, 0, 0, 0, 0, 601, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 602, 603, 0, 604, 0, 605, 0, 0, 0, 0, 0, 0, 0, 0, 606, 0, 0, 0, 0, 0, 607, 0, 0, 0, 0, 0, 608,
    0, 609, 0, 0, 0, 0, 0, 0, 610, 0, 611, 0, 0, 0, 0, 0, 612, 0, 0, 0, 0, 0, 0, 0, 613, 0, 0, 0, 0, 0, 0, 614,
    615, 0, 0, 0, 0, 0, 0, 0, 0, 0, 616, 617, 618, 0, 0, 0, 0, 0, 0, 0, 0, 619, 0, 0, 0, 620, 0, 621, 0, 622, 0, 0,
    0, 0, 0, 0, 623, 0, 0, 624, 0, 625, 0, 626, 0, 627, 0, 628, 0, 629, 0, 630, 0, 631, 0, 632, 0, 0, 0, 633, 0, 0, 0, 0,
    0, 0, 634, 0, 0, 635, 0, 0, 0, 636, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 637, 0, 0, 0, 0, 0, 638, 0, 0, 0, 0,
    0, 0, 0, 639, 0, 0, 640, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 641, 0, 0, 0, 0, 642, 0, 0, 0, 0, 643, 644, 0, 0, 645,
    0, 646, 0, 647, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 648, 0, 0, 0, 0, 0, 0, 0, 649, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 650, 0, 651, 0, 652, 0, 0, 653, 654, 0, 0, 0, 0, 655, 0, 656, 0, 657, 0, 0, 0, 0, 0, 0, 0, 0, 658, 0, 0, 659,
    0, 660, 661, 0, 662, 0, 663, 0, 0, 0, 0, 0, 0, 0, 664, 0, 0, 665, 0, 666, 667, 0, 668, 0, 669, 0, 670, 0, 0, 671, 0, 0,
    0, 0, 672, 0, 0, 0, 673, 0, 0, 0, 674, 0, 0, 0, 675, 0, 676, 0, 0, 677, 0, 0, 0, 0, 678, 0, 0, 679, 0, 0, 0, 680,
    0, 681, 0, 0, 682, 0, 683, 0, 0, 684, 0, 0, 0, 0, 0, 685, 0, 686, 0, 687, 0, 0, 0, 688, 0, 0, 0, 689, 0, 0, 0, 690,
    0, 0, 0, 0, 691, 0, 0, 692, 0, 0, 0, 0, 693, 0, 694, 0, 0, 0, 695, 0, 0, 0, 0, 696, 0, 697, 0, 0, 0, 698, 0, 0,
    699, 0, 700, 0, 701, 0, 0, 0, 0, 0, 0, 702, 0, 703, 0, 0, 0, 0, 0, 704, 0, 705, 0, 0, 0, 0, 0, 706, 707, 0, 0, 0,
    0, 0, 0, 0, 0, 708, 0, 0, 0, 0, 709, 0, 710, 0, 0, 0, 0, 711, 712, 0, 0, 0, 713, 0, 714, 0, 715, 0, 0, 716, 0, 0,
    0, 0, 0, 0, 0, 717, 0, 0, 0, 0, 0, 0, 0, 0, 0, 718, 0, 719, 0, 0, 720, 0, 0, 721, 0, 722, 0, 0, 0, 723, 0, 0,
    724, 0, 725, 0, 726, 0, 727, 0, 0, 0, 0, 0, 0, 0, 0, 0, 728, 0, 729, 0, 0, 0, 0, 0, 730, 0, 0, 731, 0, 732, 0, 0,
    0, 733, 0, 734, 0, 0, 735, 0, 0, 0, 736, 0, 0, 737, 0, 738, 0, 0, 0, 0, 0, 739, 0, 0, 0, 0, 0, 0, 0, 740, 0, 741,
    0, 742, 0, 743, 0, 744, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 745, 0, 0, 746, 0, 747, 0, 0, 748, 0, 749, 0, 750,
    0, 0, 751, 0, 752, 0, 753, 0, 754, 0, 0, 755, 0, 756, 0, 757, 0, 758, 0, 0, 759, 0, 0, 0, 0, 0, 0, 760, 0, 0, 0, 0,
    0, 761, 0, 0, 0, 762, 0, 763, 0, 764, 0, 765, 0, 0, 0, 766, 0, 0, 0, 767, 0, 0, 0, 0, 768, 0, 769, 0, 770, 0, 771, 0,
    772, 0, 773, 0, 0, 774, 0, 775, 0, 0, 776, 0, 0, 0, 0, 0, 0, 777, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 778,
    0, 0, 0, 779, 0, 0, 780, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 781, 782, 0, 783, 0, 0, 784, 0, 785, 0, 786, 0, 0, 787,
    0, 0, 788, 0, 0, 789, 790, 791, 0, 792, 0, 793, 0, 0, 794, 0, 0, 795, 0, 0, 796, 797, 798, 799, 0, 800, 0, 0, 801, 0, 0, 802,
    0, 0, 803, 804, 805, 0, 806, 0, 807, 0, 0, 808, 0, 0, 809, 0, 0, 810, 811, 812, 813, 0, 814, 0, 815, 0, 0, 0, 816, 0, 0, 0,
    817, 0, 818, 0, 0, 819, 0, 820, 0, 821, 0, 0, 822, 0, 0, 0, 0, 0, 823, 0, 0, 0, 0, 0, 0, 0, 0, 824, 0, 0, 0, 825,
    0, 0, 0, 0, 0, 0, 0, 826, 0, 0, 0, 0, 0, 0, 0, 0, 827, 0, 0, 0, 0, 0, 0, 0, 0, 828, 0, 0, 0, 0, 0, 0,
    0, 0, 829, 0, 0, 0, 0, 0, 0, 0, 0, 830, 831, 832, 0, 833, 0, 0, 0, 834, 0, 0, 835, 0, 836, 0, 0, 0, 837, 0, 0, 0,
    838, 0, 0, 0, 839, 0, 0, 0, 840, 0, 0, 0, 0, 0, 0, 0, 0, 0, 841, 0, 0, 842, 0, 0, 0, 843, 0, 0, 0, 844, 0, 845,
    0, 846, 0, 0, 847, 0, 848, 0, 849, 0, 850, 0, 851, 0, 0, 852, 0, 853, 0, 0, 0, 854, 0, 855, 0, 856, 0, 857, 0, 0, 0, 0,
    0, 858, 0, 0, 0, 0, 0, 859, 0, 0, 860, 0, 861, 0, 0, 862, 0, 863, 0, 0, 0, 864, 0, 0, 0, 865, 0, 0, 0, 866, 0, 0,
    0, 867, 0, 0, 868, 0, 0, 0, 869, 0, 0, 0, 870, 0, 0, 871, 0, 0, 0, 0, 0, 0, 0, 0, 0, 872, 0, 0, 0, 0, 0, 0,
    0, 0, 873, 0, 874, 0, 0, 875, 0, 876, 0, 877, 0, 0, 0, 878, 0, 0, 879, 0, 0, 880, 0, 881, 0, 882, 0, 0, 0, 883, 0, 884,
    0, 0, 885, 0, 886, 0, 0, 0, 0, 0, 887, 0, 0, 888, 0, 889, 0, 890, 0, 0, 891, 0, 0, 0, 892, 0, 0, 0, 893, 0, 0, 894,
    0, 0, 0, 0, 0, 0, 895, 0, 0, 0, 0, 0, 0, 896, 0, 0, 0, 897, 0, 0, 0, 0, 0, 898, 0, 899, 0, 0, 0, 0, 900, 0,
    901, 0, 902, 0, 903, 0, 0, 0, 904, 905, 0, 0, 906, 0, 0, 907, 0, 0, 0, 0, 0, 0, 0, 0, 908, 0, 909, 0, 910, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 911, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 912, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 913, 0, 0, 0, 914, 0, 0, 915, 0, 916, 0, 917, 0, 0, 0, 0, 0, 0, 0, 918, 0, 0, 0, 919, 0, 0, 0, 920,
    0, 0, 0, 921, 0, 922, 0, 923, 0, 0, 0, 0, 0, 0, 924, 0, 0, 0, 0, 0, 925, 0, 0, 0, 0, 0, 0, 0, 0, 0, 926, 0,
    0, 0, 0, 0, 0, 927, 0, 0, 0, 928, 0, 0, 0, 929, 0, 0, 0, 0, 0, 0, 0, 930, 0, 931, 0, 0, 0, 0, 0, 0, 0, 0,
    932, 0, 933, 0, 0, 0, 0, 934, 0, 0, 0, 0, 0, 0, 935, 0, 0, 0, 0, 0, 0, 0, 936, 0, 0, 0, 0, 0, 0, 0, 0, 937,
};
void recomp_unit_0081_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08948000u;
        entry_id = (entry_delta < 16384u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0081[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08948000;
    case 2u: goto L_08948008;
    case 3u: goto L_08948010;
    case 4u: goto L_08948020;
    case 5u: goto L_08948030;
    case 6u: goto L_08948048;
    case 7u: goto L_08948050;
    case 8u: goto L_0894805C;
    case 9u: goto L_08948064;
    case 10u: goto L_0894806C;
    case 11u: goto L_08948074;
    case 12u: goto L_08948084;
    case 13u: goto L_08948098;
    case 14u: goto L_089480AC;
    case 15u: goto L_089480B4;
    case 16u: goto L_089480C4;
    case 17u: goto L_089480D4;
    case 18u: goto L_089480E0;
    case 19u: goto L_089480E8;
    case 20u: goto L_089480F4;
    case 21u: goto L_089480F8;
    case 22u: goto L_08948100;
    case 23u: goto L_0894810C;
    case 24u: goto L_0894811C;
    case 25u: goto L_08948130;
    case 26u: goto L_08948138;
    case 27u: goto L_08948144;
    case 28u: goto L_08948150;
    case 29u: goto L_08948154;
    case 30u: goto L_0894815C;
    case 31u: goto L_08948168;
    case 32u: goto L_08948178;
    case 33u: goto L_0894818C;
    case 34u: goto L_08948194;
    case 35u: goto L_089481A8;
    case 36u: goto L_089481B4;
    case 37u: goto L_089481C0;
    case 38u: goto L_089481C8;
    case 39u: goto L_089481D0;
    case 40u: goto L_089481DC;
    case 41u: goto L_089481E8;
    case 42u: goto L_089481F0;
    case 43u: goto L_089481F8;
    case 44u: goto L_08948200;
    case 45u: goto L_08948210;
    case 46u: goto L_08948224;
    case 47u: goto L_08948238;
    case 48u: goto L_08948240;
    case 49u: goto L_08948250;
    case 50u: goto L_08948260;
    case 51u: goto L_0894826C;
    case 52u: goto L_08948274;
    case 53u: goto L_08948280;
    case 54u: goto L_08948284;
    case 55u: goto L_0894828C;
    case 56u: goto L_08948298;
    case 57u: goto L_089482A8;
    case 58u: goto L_089482BC;
    case 59u: goto L_089482C4;
    case 60u: goto L_089482D0;
    case 61u: goto L_089482DC;
    case 62u: goto L_089482E0;
    case 63u: goto L_089482E8;
    case 64u: goto L_089482F4;
    case 65u: goto L_08948304;
    case 66u: goto L_08948318;
    case 67u: goto L_08948320;
    case 68u: goto L_08948334;
    case 69u: goto L_08948340;
    case 70u: goto L_0894834C;
    case 71u: goto L_08948354;
    case 72u: goto L_08948358;
    case 73u: goto L_08948378;
    case 74u: goto L_08948380;
    case 75u: goto L_089483A0;
    case 76u: goto L_089483AC;
    case 77u: goto L_089483BC;
    case 78u: goto L_089483F4;
    case 79u: goto L_089483F8;
    case 80u: goto L_08948414;
    case 81u: goto L_08948434;
    case 82u: goto L_0894843C;
    case 83u: goto L_0894844C;
    case 84u: goto L_0894846C;
    case 85u: goto L_08948488;
    case 86u: goto L_089484A0;
    case 87u: goto L_089484B8;
    case 88u: goto L_089484D0;
    case 89u: goto L_089484F4;
    case 90u: goto L_08948500;
    case 91u: goto L_08948508;
    case 92u: goto L_08948510;
    case 93u: goto L_08948528;
    case 94u: goto L_0894852C;
    case 95u: goto L_08948538;
    case 96u: goto L_08948548;
    case 97u: goto L_0894855C;
    case 98u: goto L_0894857C;
    case 99u: goto L_08948588;
    case 100u: goto L_08948598;
    case 101u: goto L_089485A0;
    case 102u: goto L_089485A8;
    case 103u: goto L_089485B0;
    case 104u: goto L_089485BC;
    case 105u: goto L_089485C4;
    case 106u: goto L_089485D4;
    case 107u: goto L_089485DC;
    case 108u: goto L_089485E4;
    case 109u: goto L_089485FC;
    case 110u: goto L_08948630;
    case 111u: goto L_08948660;
    case 112u: goto L_08948668;
    case 113u: goto L_0894867C;
    case 114u: goto L_08948690;
    case 115u: goto L_08948694;
    case 116u: goto L_0894869C;
    case 117u: goto L_089486A4;
    case 118u: goto L_089486AC;
    case 119u: goto L_089486CC;
    case 120u: goto L_089486D4;
    case 121u: goto L_089486DC;
    case 122u: goto L_089486E4;
    case 123u: goto L_089486EC;
    case 124u: goto L_0894870C;
    case 125u: goto L_08948714;
    case 126u: goto L_08948724;
    case 127u: goto L_08948744;
    case 128u: goto L_08948748;
    case 129u: goto L_08948760;
    case 130u: goto L_0894876C;
    case 131u: goto L_0894877C;
    case 132u: goto L_08948784;
    case 133u: goto L_0894878C;
    case 134u: goto L_0894879C;
    case 135u: goto L_089487AC;
    case 136u: goto L_089487B4;
    case 137u: goto L_089487C8;
    case 138u: goto L_089487D8;
    case 139u: goto L_089487DC;
    case 140u: goto L_089487E0;
    case 141u: goto L_08948808;
    case 142u: goto L_08948820;
    case 143u: goto L_08948840;
    case 144u: goto L_08948860;
    case 145u: goto L_08948870;
    case 146u: goto L_0894887C;
    case 147u: goto L_08948884;
    case 148u: goto L_0894888C;
    case 149u: goto L_08948894;
    case 150u: goto L_089488A0;
    case 151u: goto L_089488B4;
    case 152u: goto L_089488E8;
    case 153u: goto L_089488F8;
    case 154u: goto L_08948900;
    case 155u: goto L_08948910;
    case 156u: goto L_08948920;
    case 157u: goto L_08948930;
    case 158u: goto L_08948938;
    case 159u: goto L_08948948;
    case 160u: goto L_08948958;
    case 161u: goto L_08948960;
    case 162u: goto L_08948970;
    case 163u: goto L_08948980;
    case 164u: goto L_08948988;
    case 165u: goto L_08948998;
    case 166u: goto L_0894899C;
    case 167u: goto L_089489A8;
    case 168u: goto L_089489C4;
    case 169u: goto L_089489D0;
    case 170u: goto L_089489D8;
    case 171u: goto L_089489E4;
    case 172u: goto L_089489EC;
    case 173u: goto L_089489F4;
    case 174u: goto L_08948A00;
    case 175u: goto L_08948A14;
    case 176u: goto L_08948A28;
    case 177u: goto L_08948A4C;
    case 178u: goto L_08948A54;
    case 179u: goto L_08948A5C;
    case 180u: goto L_08948A64;
    case 181u: goto L_08948A68;
    case 182u: goto L_08948A74;
    case 183u: goto L_08948A7C;
    case 184u: goto L_08948A90;
    case 185u: goto L_08948AA8;
    case 186u: goto L_08948AB8;
    case 187u: goto L_08948AC0;
    case 188u: goto L_08948ACC;
    case 189u: goto L_08948AD0;
    case 190u: goto L_08948AD8;
    case 191u: goto L_08948AE4;
    case 192u: goto L_08948AF8;
    case 193u: goto L_08948B14;
    case 194u: goto L_08948B44;
    case 195u: goto L_08948B54;
    case 196u: goto L_08948B7C;
    case 197u: goto L_08948B94;
    case 198u: goto L_08948BB8;
    case 199u: goto L_08948BC8;
    case 200u: goto L_08948BD0;
    case 201u: goto L_08948BDC;
    case 202u: goto L_08948BF4;
    case 203u: goto L_08948C08;
    case 204u: goto L_08948C24;
    case 205u: goto L_08948C2C;
    case 206u: goto L_08948C58;
    case 207u: goto L_08948C68;
    case 208u: goto L_08948C88;
    case 209u: goto L_08948CB4;
    case 210u: goto L_08948CE8;
    case 211u: goto L_08948CF0;
    case 212u: goto L_08948D04;
    case 213u: goto L_08948D14;
    case 214u: goto L_08948D2C;
    case 215u: goto L_08948D44;
    case 216u: goto L_08948D58;
    case 217u: goto L_08948D78;
    case 218u: goto L_08948D90;
    case 219u: goto L_08948DA8;
    case 220u: goto L_08948DB0;
    case 221u: goto L_08948DB8;
    case 222u: goto L_08948DC4;
    case 223u: goto L_08948DD0;
    case 224u: goto L_08948DE0;
    case 225u: goto L_08948DEC;
    case 226u: goto L_08948DFC;
    case 227u: goto L_08948E08;
    case 228u: goto L_08948E14;
    case 229u: goto L_08948E18;
    case 230u: goto L_08948E20;
    case 231u: goto L_08948E28;
    case 232u: goto L_08948E48;
    case 233u: goto L_08948E8C;
    case 234u: goto L_08948E9C;
    case 235u: goto L_08948ED8;
    case 236u: goto L_08948EE0;
    case 237u: goto L_08948F10;
    case 238u: goto L_08948F20;
    case 239u: goto L_08948F24;
    case 240u: goto L_08948F2C;
    case 241u: goto L_08948F30;
    case 242u: goto L_08948F40;
    case 243u: goto L_08948F50;
    case 244u: goto L_08948F58;
    case 245u: goto L_08948F60;
    case 246u: goto L_08948F70;
    case 247u: goto L_08948F88;
    case 248u: goto L_08948F98;
    case 249u: goto L_08948FA8;
    case 250u: goto L_08948FC4;
    case 251u: goto L_08948FCC;
    case 252u: goto L_08948FDC;
    case 253u: goto L_08948FF0;
    case 254u: goto L_08949004;
    case 255u: goto L_0894900C;
    case 256u: goto L_0894903C;
    case 257u: goto L_089490DC;
    case 258u: goto L_089490E4;
    case 259u: goto L_089490F4;
    case 260u: goto L_089490F8;
    case 261u: goto L_08949104;
    case 262u: goto L_08949114;
    case 263u: goto L_08949120;
    case 264u: goto L_08949128;
    case 265u: goto L_08949130;
    case 266u: goto L_0894913C;
    case 267u: goto L_08949164;
    case 268u: goto L_0894919C;
    case 269u: goto L_089491B0;
    case 270u: goto L_089491C0;
    case 271u: goto L_08949208;
    case 272u: goto L_08949210;
    case 273u: goto L_0894921C;
    case 274u: goto L_08949224;
    case 275u: goto L_0894922C;
    case 276u: goto L_08949234;
    case 277u: goto L_08949264;
    case 278u: goto L_08949288;
    case 279u: goto L_0894928C;
    case 280u: goto L_08949298;
    case 281u: goto L_089492A0;
    case 282u: goto L_089492A8;
    case 283u: goto L_089492B0;
    case 284u: goto L_089492B8;
    case 285u: goto L_089492C0;
    case 286u: goto L_089492CC;
    case 287u: goto L_089492D8;
    case 288u: goto L_089492E0;
    case 289u: goto L_089492EC;
    case 290u: goto L_089492F4;
    case 291u: goto L_089492FC;
    case 292u: goto L_08949304;
    case 293u: goto L_08949308;
    case 294u: goto L_08949330;
    case 295u: goto L_08949344;
    case 296u: goto L_0894934C;
    case 297u: goto L_08949358;
    case 298u: goto L_08949360;
    case 299u: goto L_08949370;
    case 300u: goto L_08949378;
    case 301u: goto L_0894938C;
    case 302u: goto L_0894939C;
    case 303u: goto L_089493A8;
    case 304u: goto L_089493B0;
    case 305u: goto L_089493C4;
    case 306u: goto L_089493E4;
    case 307u: goto L_089493F0;
    case 308u: goto L_089493F4;
    case 309u: goto L_08949420;
    case 310u: goto L_08949430;
    case 311u: goto L_08949438;
    case 312u: goto L_08949444;
    case 313u: goto L_0894944C;
    case 314u: goto L_08949458;
    case 315u: goto L_0894945C;
    case 316u: goto L_08949474;
    case 317u: goto L_0894947C;
    case 318u: goto L_08949488;
    case 319u: goto L_08949490;
    case 320u: goto L_08949498;
    case 321u: goto L_089494A0;
    case 322u: goto L_089494A4;
    case 323u: goto L_089494D0;
    case 324u: goto L_089494F0;
    case 325u: goto L_089494FC;
    case 326u: goto L_0894951C;
    case 327u: goto L_08949548;
    case 328u: goto L_08949560;
    case 329u: goto L_08949570;
    case 330u: goto L_08949580;
    case 331u: goto L_08949590;
    case 332u: goto L_089495A0;
    case 333u: goto L_089495B0;
    case 334u: goto L_089495C0;
    case 335u: goto L_089495DC;
    case 336u: goto L_089495EC;
    case 337u: goto L_089495F8;
    case 338u: goto L_08949600;
    case 339u: goto L_08949618;
    case 340u: goto L_08949620;
    case 341u: goto L_08949630;
    case 342u: goto L_08949644;
    case 343u: goto L_0894964C;
    case 344u: goto L_08949658;
    case 345u: goto L_08949674;
    case 346u: goto L_08949684;
    case 347u: goto L_0894968C;
    case 348u: goto L_0894969C;
    case 349u: goto L_089496AC;
    case 350u: goto L_089496C4;
    case 351u: goto L_089496D8;
    case 352u: goto L_089496E0;
    case 353u: goto L_089496EC;
    case 354u: goto L_08949708;
    case 355u: goto L_08949718;
    case 356u: goto L_08949720;
    case 357u: goto L_08949730;
    case 358u: goto L_0894973C;
    case 359u: goto L_08949748;
    case 360u: goto L_08949758;
    case 361u: goto L_08949764;
    case 362u: goto L_08949778;
    case 363u: goto L_089497A8;
    case 364u: goto L_089497B0;
    case 365u: goto L_089497C0;
    case 366u: goto L_089497C8;
    case 367u: goto L_089497F8;
    case 368u: goto L_0894980C;
    case 369u: goto L_08949828;
    case 370u: goto L_08949854;
    case 371u: goto L_08949860;
    case 372u: goto L_08949878;
    case 373u: goto L_08949894;
    case 374u: goto L_0894989C;
    case 375u: goto L_089498A4;
    case 376u: goto L_089498BC;
    case 377u: goto L_089498C4;
    case 378u: goto L_089498DC;
    case 379u: goto L_089498F0;
    case 380u: goto L_08949918;
    case 381u: goto L_0894992C;
    case 382u: goto L_08949954;
    case 383u: goto L_08949960;
    case 384u: goto L_08949968;
    case 385u: goto L_08949970;
    case 386u: goto L_08949978;
    case 387u: goto L_08949994;
    case 388u: goto L_089499B8;
    case 389u: goto L_089499C4;
    case 390u: goto L_089499CC;
    case 391u: goto L_089499D4;
    case 392u: goto L_089499DC;
    case 393u: goto L_089499E4;
    case 394u: goto L_089499F4;
    case 395u: goto L_08949A2C;
    case 396u: goto L_08949A64;
    case 397u: goto L_08949A74;
    case 398u: goto L_08949AAC;
    case 399u: goto L_08949AE0;
    case 400u: goto L_08949AE8;
    case 401u: goto L_08949B18;
    case 402u: goto L_08949B28;
    case 403u: goto L_08949B38;
    case 404u: goto L_08949B48;
    case 405u: goto L_08949B58;
    case 406u: goto L_08949B5C;
    case 407u: goto L_08949B60;
    case 408u: goto L_08949B68;
    case 409u: goto L_08949B78;
    case 410u: goto L_08949B80;
    case 411u: goto L_08949B8C;
    case 412u: goto L_08949B94;
    case 413u: goto L_08949BA0;
    case 414u: goto L_08949BAC;
    case 415u: goto L_08949BB8;
    case 416u: goto L_08949BC0;
    case 417u: goto L_08949BD4;
    case 418u: goto L_08949BDC;
    case 419u: goto L_08949BE8;
    case 420u: goto L_08949BF0;
    case 421u: goto L_08949BF8;
    case 422u: goto L_08949C04;
    case 423u: goto L_08949C14;
    case 424u: goto L_08949C48;
    case 425u: goto L_08949C60;
    case 426u: goto L_08949C70;
    case 427u: goto L_08949C88;
    case 428u: goto L_08949CA4;
    case 429u: goto L_08949CB0;
    case 430u: goto L_08949CE4;
    case 431u: goto L_08949CF0;
    case 432u: goto L_08949D08;
    case 433u: goto L_08949D28;
    case 434u: goto L_08949D30;
    case 435u: goto L_08949D40;
    case 436u: goto L_08949D5C;
    case 437u: goto L_08949D70;
    case 438u: goto L_08949DA0;
    case 439u: goto L_08949DB8;
    case 440u: goto L_08949DC4;
    case 441u: goto L_08949DD4;
    case 442u: goto L_08949DDC;
    case 443u: goto L_08949DE4;
    case 444u: goto L_08949DE8;
    case 445u: goto L_08949DF8;
    case 446u: goto L_08949E20;
    case 447u: goto L_08949E54;
    case 448u: goto L_08949E68;
    case 449u: goto L_08949E70;
    case 450u: goto L_08949E78;
    case 451u: goto L_08949E7C;
    case 452u: goto L_08949E8C;
    case 453u: goto L_08949EB8;
    case 454u: goto L_08949ED4;
    case 455u: goto L_08949EE0;
    case 456u: goto L_08949EEC;
    case 457u: goto L_08949F04;
    case 458u: goto L_08949F1C;
    case 459u: goto L_08949F38;
    case 460u: goto L_08949F40;
    case 461u: goto L_08949F48;
    case 462u: goto L_08949F60;
    case 463u: goto L_08949FA8;
    case 464u: goto L_08949FB8;
    case 465u: goto L_08949FC0;
    case 466u: goto L_08949FC4;
    case 467u: goto L_08949FE0;
    case 468u: goto L_0894A000;
    case 469u: goto L_0894A00C;
    case 470u: goto L_0894A01C;
    case 471u: goto L_0894A034;
    case 472u: goto L_0894A05C;
    case 473u: goto L_0894A080;
    case 474u: goto L_0894A0A0;
    case 475u: goto L_0894A0A4;
    case 476u: goto L_0894A0A8;
    case 477u: goto L_0894A0B8;
    case 478u: goto L_0894A0F0;
    case 479u: goto L_0894A108;
    case 480u: goto L_0894A110;
    case 481u: goto L_0894A118;
    case 482u: goto L_0894A124;
    case 483u: goto L_0894A134;
    case 484u: goto L_0894A13C;
    case 485u: goto L_0894A14C;
    case 486u: goto L_0894A158;
    case 487u: goto L_0894A16C;
    case 488u: goto L_0894A1AC;
    case 489u: goto L_0894A254;
    case 490u: goto L_0894A260;
    case 491u: goto L_0894A270;
    case 492u: goto L_0894A27C;
    case 493u: goto L_0894A288;
    case 494u: goto L_0894A29C;
    case 495u: goto L_0894A2AC;
    case 496u: goto L_0894A2B8;
    case 497u: goto L_0894A2C0;
    case 498u: goto L_0894A2D0;
    case 499u: goto L_0894A2E0;
    case 500u: goto L_0894A2FC;
    case 501u: goto L_0894A318;
    case 502u: goto L_0894A320;
    case 503u: goto L_0894A348;
    case 504u: goto L_0894A354;
    case 505u: goto L_0894A3D8;
    case 506u: goto L_0894A3EC;
    case 507u: goto L_0894A3F8;
    case 508u: goto L_0894A448;
    case 509u: goto L_0894A450;
    case 510u: goto L_0894A46C;
    case 511u: goto L_0894A480;
    case 512u: goto L_0894A488;
    case 513u: goto L_0894A48C;
    case 514u: goto L_0894A494;
    case 515u: goto L_0894A4C4;
    case 516u: goto L_0894A4E0;
    case 517u: goto L_0894A4E8;
    case 518u: goto L_0894A4F0;
    case 519u: goto L_0894A528;
    case 520u: goto L_0894A54C;
    case 521u: goto L_0894A570;
    case 522u: goto L_0894A5A0;
    case 523u: goto L_0894A5BC;
    case 524u: goto L_0894A5C8;
    case 525u: goto L_0894A5E8;
    case 526u: goto L_0894A61C;
    case 527u: goto L_0894A624;
    case 528u: goto L_0894A658;
    case 529u: goto L_0894A660;
    case 530u: goto L_0894A668;
    case 531u: goto L_0894A674;
    case 532u: goto L_0894A680;
    case 533u: goto L_0894A68C;
    case 534u: goto L_0894A6C0;
    case 535u: goto L_0894A6E8;
    case 536u: goto L_0894A6F8;
    case 537u: goto L_0894A704;
    case 538u: goto L_0894A724;
    case 539u: goto L_0894A730;
    case 540u: goto L_0894A73C;
    case 541u: goto L_0894A750;
    case 542u: goto L_0894A754;
    case 543u: goto L_0894A768;
    case 544u: goto L_0894A790;
    case 545u: goto L_0894A79C;
    case 546u: goto L_0894A7F4;
    case 547u: goto L_0894A800;
    case 548u: goto L_0894A808;
    case 549u: goto L_0894A828;
    case 550u: goto L_0894A874;
    case 551u: goto L_0894A880;
    case 552u: goto L_0894A888;
    case 553u: goto L_0894A894;
    case 554u: goto L_0894A89C;
    case 555u: goto L_0894A8A8;
    case 556u: goto L_0894A8B8;
    case 557u: goto L_0894A8C4;
    case 558u: goto L_0894A8CC;
    case 559u: goto L_0894A8D4;
    case 560u: goto L_0894A8E0;
    case 561u: goto L_0894A8EC;
    case 562u: goto L_0894A8F0;
    case 563u: goto L_0894A8FC;
    case 564u: goto L_0894A90C;
    case 565u: goto L_0894A918;
    case 566u: goto L_0894A920;
    case 567u: goto L_0894A928;
    case 568u: goto L_0894A934;
    case 569u: goto L_0894A954;
    case 570u: goto L_0894A968;
    case 571u: goto L_0894A978;
    case 572u: goto L_0894A99C;
    case 573u: goto L_0894A9DC;
    case 574u: goto L_0894A9E8;
    case 575u: goto L_0894A9F8;
    case 576u: goto L_0894AA08;
    case 577u: goto L_0894AA18;
    case 578u: goto L_0894AA28;
    case 579u: goto L_0894AA38;
    case 580u: goto L_0894AA4C;
    case 581u: goto L_0894AA60;
    case 582u: goto L_0894AA6C;
    case 583u: goto L_0894AA78;
    case 584u: goto L_0894AAA4;
    case 585u: goto L_0894AAAC;
    case 586u: goto L_0894AAB4;
    case 587u: goto L_0894AABC;
    case 588u: goto L_0894AAD8;
    case 589u: goto L_0894AAE0;
    case 590u: goto L_0894AAEC;
    case 591u: goto L_0894AAF4;
    case 592u: goto L_0894AB1C;
    case 593u: goto L_0894AB24;
    case 594u: goto L_0894AB2C;
    case 595u: goto L_0894AB4C;
    case 596u: goto L_0894AB74;
    case 597u: goto L_0894AB84;
    case 598u: goto L_0894AB90;
    case 599u: goto L_0894ABB0;
    case 600u: goto L_0894ABC0;
    case 601u: goto L_0894ABE8;
    case 602u: goto L_0894AC14;
    case 603u: goto L_0894AC18;
    case 604u: goto L_0894AC20;
    case 605u: goto L_0894AC28;
    case 606u: goto L_0894AC4C;
    case 607u: goto L_0894AC64;
    case 608u: goto L_0894AC7C;
    case 609u: goto L_0894AC84;
    case 610u: goto L_0894ACA0;
    case 611u: goto L_0894ACA8;
    case 612u: goto L_0894ACC0;
    case 613u: goto L_0894ACE0;
    case 614u: goto L_0894ACFC;
    case 615u: goto L_0894AD00;
    case 616u: goto L_0894AD28;
    case 617u: goto L_0894AD2C;
    case 618u: goto L_0894AD30;
    case 619u: goto L_0894AD54;
    case 620u: goto L_0894AD64;
    case 621u: goto L_0894AD6C;
    case 622u: goto L_0894AD74;
    case 623u: goto L_0894AD90;
    case 624u: goto L_0894AD9C;
    case 625u: goto L_0894ADA4;
    case 626u: goto L_0894ADAC;
    case 627u: goto L_0894ADB4;
    case 628u: goto L_0894ADBC;
    case 629u: goto L_0894ADC4;
    case 630u: goto L_0894ADCC;
    case 631u: goto L_0894ADD4;
    case 632u: goto L_0894ADDC;
    case 633u: goto L_0894ADEC;
    case 634u: goto L_0894AE08;
    case 635u: goto L_0894AE14;
    case 636u: goto L_0894AE24;
    case 637u: goto L_0894AE54;
    case 638u: goto L_0894AE6C;
    case 639u: goto L_0894AE8C;
    case 640u: goto L_0894AE98;
    case 641u: goto L_0894AEC4;
    case 642u: goto L_0894AED8;
    case 643u: goto L_0894AEEC;
    case 644u: goto L_0894AEF0;
    case 645u: goto L_0894AEFC;
    case 646u: goto L_0894AF04;
    case 647u: goto L_0894AF0C;
    case 648u: goto L_0894AF40;
    case 649u: goto L_0894AF60;
    case 650u: goto L_0894AF88;
    case 651u: goto L_0894AF90;
    case 652u: goto L_0894AF98;
    case 653u: goto L_0894AFA4;
    case 654u: goto L_0894AFA8;
    case 655u: goto L_0894AFBC;
    case 656u: goto L_0894AFC4;
    case 657u: goto L_0894AFCC;
    case 658u: goto L_0894AFF0;
    case 659u: goto L_0894AFFC;
    case 660u: goto L_0894B004;
    case 661u: goto L_0894B008;
    case 662u: goto L_0894B010;
    case 663u: goto L_0894B018;
    case 664u: goto L_0894B038;
    case 665u: goto L_0894B044;
    case 666u: goto L_0894B04C;
    case 667u: goto L_0894B050;
    case 668u: goto L_0894B058;
    case 669u: goto L_0894B060;
    case 670u: goto L_0894B068;
    case 671u: goto L_0894B074;
    case 672u: goto L_0894B088;
    case 673u: goto L_0894B098;
    case 674u: goto L_0894B0A8;
    case 675u: goto L_0894B0B8;
    case 676u: goto L_0894B0C0;
    case 677u: goto L_0894B0CC;
    case 678u: goto L_0894B0E0;
    case 679u: goto L_0894B0EC;
    case 680u: goto L_0894B0FC;
    case 681u: goto L_0894B104;
    case 682u: goto L_0894B110;
    case 683u: goto L_0894B118;
    case 684u: goto L_0894B124;
    case 685u: goto L_0894B13C;
    case 686u: goto L_0894B144;
    case 687u: goto L_0894B14C;
    case 688u: goto L_0894B15C;
    case 689u: goto L_0894B16C;
    case 690u: goto L_0894B17C;
    case 691u: goto L_0894B190;
    case 692u: goto L_0894B19C;
    case 693u: goto L_0894B1B0;
    case 694u: goto L_0894B1B8;
    case 695u: goto L_0894B1C8;
    case 696u: goto L_0894B1DC;
    case 697u: goto L_0894B1E4;
    case 698u: goto L_0894B1F4;
    case 699u: goto L_0894B200;
    case 700u: goto L_0894B208;
    case 701u: goto L_0894B210;
    case 702u: goto L_0894B22C;
    case 703u: goto L_0894B234;
    case 704u: goto L_0894B24C;
    case 705u: goto L_0894B254;
    case 706u: goto L_0894B26C;
    case 707u: goto L_0894B270;
    case 708u: goto L_0894B294;
    case 709u: goto L_0894B2A8;
    case 710u: goto L_0894B2B0;
    case 711u: goto L_0894B2C4;
    case 712u: goto L_0894B2C8;
    case 713u: goto L_0894B2D8;
    case 714u: goto L_0894B2E0;
    case 715u: goto L_0894B2E8;
    case 716u: goto L_0894B2F4;
    case 717u: goto L_0894B314;
    case 718u: goto L_0894B33C;
    case 719u: goto L_0894B344;
    case 720u: goto L_0894B350;
    case 721u: goto L_0894B35C;
    case 722u: goto L_0894B364;
    case 723u: goto L_0894B374;
    case 724u: goto L_0894B380;
    case 725u: goto L_0894B388;
    case 726u: goto L_0894B390;
    case 727u: goto L_0894B398;
    case 728u: goto L_0894B3C0;
    case 729u: goto L_0894B3C8;
    case 730u: goto L_0894B3E0;
    case 731u: goto L_0894B3EC;
    case 732u: goto L_0894B3F4;
    case 733u: goto L_0894B404;
    case 734u: goto L_0894B40C;
    case 735u: goto L_0894B418;
    case 736u: goto L_0894B428;
    case 737u: goto L_0894B434;
    case 738u: goto L_0894B43C;
    case 739u: goto L_0894B454;
    case 740u: goto L_0894B474;
    case 741u: goto L_0894B47C;
    case 742u: goto L_0894B484;
    case 743u: goto L_0894B48C;
    case 744u: goto L_0894B494;
    case 745u: goto L_0894B4CC;
    case 746u: goto L_0894B4D8;
    case 747u: goto L_0894B4E0;
    case 748u: goto L_0894B4EC;
    case 749u: goto L_0894B4F4;
    case 750u: goto L_0894B4FC;
    case 751u: goto L_0894B508;
    case 752u: goto L_0894B510;
    case 753u: goto L_0894B518;
    case 754u: goto L_0894B520;
    case 755u: goto L_0894B52C;
    case 756u: goto L_0894B534;
    case 757u: goto L_0894B53C;
    case 758u: goto L_0894B544;
    case 759u: goto L_0894B550;
    case 760u: goto L_0894B56C;
    case 761u: goto L_0894B584;
    case 762u: goto L_0894B594;
    case 763u: goto L_0894B59C;
    case 764u: goto L_0894B5A4;
    case 765u: goto L_0894B5AC;
    case 766u: goto L_0894B5BC;
    case 767u: goto L_0894B5CC;
    case 768u: goto L_0894B5E0;
    case 769u: goto L_0894B5E8;
    case 770u: goto L_0894B5F0;
    case 771u: goto L_0894B5F8;
    case 772u: goto L_0894B600;
    case 773u: goto L_0894B608;
    case 774u: goto L_0894B614;
    case 775u: goto L_0894B61C;
    case 776u: goto L_0894B628;
    case 777u: goto L_0894B644;
    case 778u: goto L_0894B67C;
    case 779u: goto L_0894B68C;
    case 780u: goto L_0894B698;
    case 781u: goto L_0894B6C8;
    case 782u: goto L_0894B6CC;
    case 783u: goto L_0894B6D4;
    case 784u: goto L_0894B6E0;
    case 785u: goto L_0894B6E8;
    case 786u: goto L_0894B6F0;
    case 787u: goto L_0894B6FC;
    case 788u: goto L_0894B708;
    case 789u: goto L_0894B714;
    case 790u: goto L_0894B718;
    case 791u: goto L_0894B71C;
    case 792u: goto L_0894B724;
    case 793u: goto L_0894B72C;
    case 794u: goto L_0894B738;
    case 795u: goto L_0894B744;
    case 796u: goto L_0894B750;
    case 797u: goto L_0894B754;
    case 798u: goto L_0894B758;
    case 799u: goto L_0894B75C;
    case 800u: goto L_0894B764;
    case 801u: goto L_0894B770;
    case 802u: goto L_0894B77C;
    case 803u: goto L_0894B788;
    case 804u: goto L_0894B78C;
    case 805u: goto L_0894B790;
    case 806u: goto L_0894B798;
    case 807u: goto L_0894B7A0;
    case 808u: goto L_0894B7AC;
    case 809u: goto L_0894B7B8;
    case 810u: goto L_0894B7C4;
    case 811u: goto L_0894B7C8;
    case 812u: goto L_0894B7CC;
    case 813u: goto L_0894B7D0;
    case 814u: goto L_0894B7D8;
    case 815u: goto L_0894B7E0;
    case 816u: goto L_0894B7F0;
    case 817u: goto L_0894B800;
    case 818u: goto L_0894B808;
    case 819u: goto L_0894B814;
    case 820u: goto L_0894B81C;
    case 821u: goto L_0894B824;
    case 822u: goto L_0894B830;
    case 823u: goto L_0894B848;
    case 824u: goto L_0894B86C;
    case 825u: goto L_0894B87C;
    case 826u: goto L_0894B89C;
    case 827u: goto L_0894B8C0;
    case 828u: goto L_0894B8E4;
    case 829u: goto L_0894B908;
    case 830u: goto L_0894B92C;
    case 831u: goto L_0894B930;
    case 832u: goto L_0894B934;
    case 833u: goto L_0894B93C;
    case 834u: goto L_0894B94C;
    case 835u: goto L_0894B958;
    case 836u: goto L_0894B960;
    case 837u: goto L_0894B970;
    case 838u: goto L_0894B980;
    case 839u: goto L_0894B990;
    case 840u: goto L_0894B9A0;
    case 841u: goto L_0894B9C8;
    case 842u: goto L_0894B9D4;
    case 843u: goto L_0894B9E4;
    case 844u: goto L_0894B9F4;
    case 845u: goto L_0894B9FC;
    case 846u: goto L_0894BA04;
    case 847u: goto L_0894BA10;
    case 848u: goto L_0894BA18;
    case 849u: goto L_0894BA20;
    case 850u: goto L_0894BA28;
    case 851u: goto L_0894BA30;
    case 852u: goto L_0894BA3C;
    case 853u: goto L_0894BA44;
    case 854u: goto L_0894BA54;
    case 855u: goto L_0894BA5C;
    case 856u: goto L_0894BA64;
    case 857u: goto L_0894BA6C;
    case 858u: goto L_0894BA84;
    case 859u: goto L_0894BA9C;
    case 860u: goto L_0894BAA8;
    case 861u: goto L_0894BAB0;
    case 862u: goto L_0894BABC;
    case 863u: goto L_0894BAC4;
    case 864u: goto L_0894BAD4;
    case 865u: goto L_0894BAE4;
    case 866u: goto L_0894BAF4;
    case 867u: goto L_0894BB04;
    case 868u: goto L_0894BB10;
    case 869u: goto L_0894BB20;
    case 870u: goto L_0894BB30;
    case 871u: goto L_0894BB3C;
    case 872u: goto L_0894BB64;
    case 873u: goto L_0894BB88;
    case 874u: goto L_0894BB90;
    case 875u: goto L_0894BB9C;
    case 876u: goto L_0894BBA4;
    case 877u: goto L_0894BBAC;
    case 878u: goto L_0894BBBC;
    case 879u: goto L_0894BBC8;
    case 880u: goto L_0894BBD4;
    case 881u: goto L_0894BBDC;
    case 882u: goto L_0894BBE4;
    case 883u: goto L_0894BBF4;
    case 884u: goto L_0894BBFC;
    case 885u: goto L_0894BC08;
    case 886u: goto L_0894BC10;
    case 887u: goto L_0894BC28;
    case 888u: goto L_0894BC34;
    case 889u: goto L_0894BC3C;
    case 890u: goto L_0894BC44;
    case 891u: goto L_0894BC50;
    case 892u: goto L_0894BC60;
    case 893u: goto L_0894BC70;
    case 894u: goto L_0894BC7C;
    case 895u: goto L_0894BC98;
    case 896u: goto L_0894BCB4;
    case 897u: goto L_0894BCC4;
    case 898u: goto L_0894BCDC;
    case 899u: goto L_0894BCE4;
    case 900u: goto L_0894BCF8;
    case 901u: goto L_0894BD00;
    case 902u: goto L_0894BD08;
    case 903u: goto L_0894BD10;
    case 904u: goto L_0894BD20;
    case 905u: goto L_0894BD24;
    case 906u: goto L_0894BD30;
    case 907u: goto L_0894BD3C;
    case 908u: goto L_0894BD60;
    case 909u: goto L_0894BD68;
    case 910u: goto L_0894BD70;
    case 911u: goto L_0894BDA4;
    case 912u: goto L_0894BDD0;
    case 913u: goto L_0894BE10;
    case 914u: goto L_0894BE20;
    case 915u: goto L_0894BE2C;
    case 916u: goto L_0894BE34;
    case 917u: goto L_0894BE3C;
    case 918u: goto L_0894BE5C;
    case 919u: goto L_0894BE6C;
    case 920u: goto L_0894BE7C;
    case 921u: goto L_0894BE8C;
    case 922u: goto L_0894BE94;
    case 923u: goto L_0894BE9C;
    case 924u: goto L_0894BEB8;
    case 925u: goto L_0894BED0;
    case 926u: goto L_0894BEF8;
    case 927u: goto L_0894BF14;
    case 928u: goto L_0894BF24;
    case 929u: goto L_0894BF34;
    case 930u: goto L_0894BF54;
    case 931u: goto L_0894BF5C;
    case 932u: goto L_0894BF80;
    case 933u: goto L_0894BF88;
    case 934u: goto L_0894BF9C;
    case 935u: goto L_0894BFB8;
    case 936u: goto L_0894BFD8;
    case 937u: goto L_0894BFFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08948000:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
      if (branch_taken) {
          goto L_08948030;
      }
      goto L_08948008;
    }
L_08948008:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08948358;
      }
      goto L_08948010;
    }
L_08948010:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(17));
    ctx.gpr[31] = (0x08948020u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08948020u) goto L_08948020;
    return;
L_08948020:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(17)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    goto L_08948030;
L_08948030:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(346)));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08948064;
      }
      goto L_08948048;
    }
L_08948048:
    ctx.gpr[31] = (0x08948050u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x08948050u) goto L_08948050;
    return;
L_08948050:
    ctx.gpr[4] = (0u | 4u);
    if (ctx.gpr[2] == ctx.gpr[4]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
        goto L_0894806C;
    }
    goto L_0894805C;
L_0894805C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089481C8;
      }
      goto L_08948064;
    }
L_08948064:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08948358;
      }
      goto L_0894806C;
    }
L_0894806C:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
        goto L_08948098;
    }
    goto L_08948074;
L_08948074:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(18));
    ctx.gpr[31] = (0x08948084u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08948084u) goto L_08948084;
    return;
L_08948084:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(18)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    goto L_08948098;
L_08948098:
    ctx.gpr[5] = (ctx.gpr[5] ^ 65535u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089481C8;
      }
      goto L_089480AC;
    }
L_089480AC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (0u | 65535u);
      if (branch_taken) {
          goto L_089480D4;
      }
      goto L_089480B4;
    }
L_089480B4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(19));
    ctx.gpr[31] = (0x089480C4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089480C4u) goto L_089480C4;
    return;
L_089480C4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_089480D4;
L_089480D4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089480E8;
      }
      goto L_089480E0;
    }
L_089480E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089480F8;
      }
      goto L_089480E8;
    }
L_089480E8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x089480F4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x089480F4u) goto L_089480F4;
    return;
L_089480F4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_089480F8;
L_089480F8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089481C8;
      }
      goto L_08948100;
    }
L_08948100:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
        goto L_08948130;
    }
    goto L_0894810C;
L_0894810C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[31] = (0x0894811Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x0894811Cu) goto L_0894811C;
    return;
L_0894811C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    goto L_08948130;
L_08948130:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08948144;
      }
      goto L_08948138;
    }
L_08948138:
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(112)));
      if (branch_taken) {
          goto L_08948154;
      }
      goto L_08948144;
    }
L_08948144:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x08948150u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08948150u) goto L_08948150;
    return;
L_08948150:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(112)));
    goto L_08948154;
L_08948154:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089481C8;
      }
      goto L_0894815C;
    }
L_0894815C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
        goto L_0894818C;
    }
    goto L_08948168;
L_08948168:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(21));
    ctx.gpr[31] = (0x08948178u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08948178u) goto L_08948178;
    return;
L_08948178:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(21)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    goto L_0894818C;
L_0894818C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089481A8;
      }
      goto L_08948194;
    }
L_08948194:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
      if (branch_taken) {
          goto L_089481C0;
      }
      goto L_089481A8;
    }
L_089481A8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x089481B4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x089481B4u) goto L_089481B4;
    return;
L_089481B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    goto L_089481C0;
L_089481C0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089481F8;
      }
      goto L_089481C8;
    }
L_089481C8:
    ctx.gpr[31] = (0x089481D0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 196u, 0x08ADCB14u>(ctx, &aot_mem) && ctx.pc == 0x089481D0u) goto L_089481D0;
    return;
L_089481D0:
    ctx.gpr[4] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089481F0;
      }
      goto L_089481DC;
    }
L_089481DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08948200;
      }
      goto L_089481E8;
    }
L_089481E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
      if (branch_taken) {
          goto L_08948224;
      }
      goto L_089481F0;
    }
L_089481F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08948358;
      }
      goto L_089481F8;
    }
L_089481F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08948358;
      }
      goto L_08948200;
    }
L_08948200:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(22));
    ctx.gpr[31] = (0x08948210u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08948210u) goto L_08948210;
    return;
L_08948210:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    goto L_08948224;
L_08948224:
    ctx.gpr[5] = (ctx.gpr[5] ^ 65535u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089481F0;
      }
      goto L_08948238;
    }
L_08948238:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (0u | 65535u);
      if (branch_taken) {
          goto L_08948260;
      }
      goto L_08948240;
    }
L_08948240:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(23));
    ctx.gpr[31] = (0x08948250u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08948250u) goto L_08948250;
    return;
L_08948250:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(23)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08948260;
L_08948260:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08948274;
      }
      goto L_0894826C;
    }
L_0894826C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08948284;
      }
      goto L_08948274;
    }
L_08948274:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x08948280u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08948280u) goto L_08948280;
    return;
L_08948280:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08948284;
L_08948284:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089481F0;
      }
      goto L_0894828C;
    }
L_0894828C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
        goto L_089482BC;
    }
    goto L_08948298;
L_08948298:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[31] = (0x089482A8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x089482A8u) goto L_089482A8;
    return;
L_089482A8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    goto L_089482BC;
L_089482BC:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089482D0;
      }
      goto L_089482C4;
    }
L_089482C4:
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(112)));
      if (branch_taken) {
          goto L_089482E0;
      }
      goto L_089482D0;
    }
L_089482D0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x089482DCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x089482DCu) goto L_089482DC;
    return;
L_089482DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(112)));
    goto L_089482E0;
L_089482E0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089481F0;
      }
      goto L_089482E8;
    }
L_089482E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
        goto L_08948318;
    }
    goto L_089482F4;
L_089482F4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(25));
    ctx.gpr[31] = (0x08948304u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08948304u) goto L_08948304;
    return;
L_08948304:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(25)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(176)));
    goto L_08948318;
L_08948318:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08948334;
      }
      goto L_08948320;
    }
L_08948320:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(112)));
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(62)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
      if (branch_taken) {
          goto L_0894834C;
      }
      goto L_08948334;
    }
L_08948334:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x08948340u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 251u, 0x08ADCE4Cu>(ctx, &aot_mem) && ctx.pc == 0x08948340u) goto L_08948340;
    return;
L_08948340:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(112)));
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(62)));
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    goto L_0894834C;
L_0894834C:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_089481F0;
      }
      goto L_08948354;
    }
L_08948354:
    ctx.gpr[2] = (0u | 0u);
    goto L_08948358;
L_08948358:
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
L_08948378:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3304)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08948380:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.gpr[6] = (8u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08948434;
      }
      goto L_089483A0;
    }
L_089483A0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (2236u << 16u);
      if (branch_taken) {
          goto L_089483F8;
      }
      goto L_089483AC;
    }
L_089483AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[16] = (2236u << 16u);
      if (branch_taken) {
          goto L_089483F8;
      }
      goto L_089483BC;
    }
L_089483BC:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (ctx.gpr[6] << 5u);
    ctx.gpr[7] = (0u - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[6] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0894843C;
      }
      goto L_089483F4;
    }
L_089483F4:
    ctx.gpr[16] = (2236u << 16u);
    goto L_089483F8;
L_089483F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[6] = (7168u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08948414u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0072_entry, 72u, 518u, 0x08926088u>(ctx, &aot_mem) && ctx.pc == 0x08948414u) goto L_08948414;
    return;
L_08948414:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (7168u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
      if (branch_taken) {
          goto L_0894843C;
      }
      goto L_08948434;
    }
L_08948434:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894843C;
      }
      goto L_0894843C;
    }
L_0894843C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0894844C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1360)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08948508;
      }
      goto L_0894846C;
    }
L_0894846C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(240));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08948488u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08948488u) goto L_08948488;
    return;
L_08948488:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089484A0u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089484A0u) goto L_089484A0;
    return;
L_089484A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089484F4;
      }
      goto L_089484B8;
    }
L_089484B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089484D0u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089484D0u) goto L_089484D0;
    return;
L_089484D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(40));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[6]);
    ctx.gpr[6] = (0u | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x089484F4u);
    ctx.gpr[7] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089484F4u) goto L_089484F4;
    return;
L_089484F4:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08948500u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 17u, 0x08A1C194u>(ctx, &aot_mem) && ctx.pc == 0x08948500u) goto L_08948500;
    return;
L_08948500:
    ctx.gpr[31] = (0x08948508u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0132_entry, 132u, 643u, 0x08A17D98u>(ctx, &aot_mem) && ctx.pc == 0x08948508u) goto L_08948508;
    return;
L_08948508:
    ctx.gpr[31] = (0x08948510u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 438u, 0x088E34ECu>(ctx, &aot_mem) && ctx.pc == 0x08948510u) goto L_08948510;
    return;
L_08948510:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3262), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(472)));
      if (branch_taken) {
          goto L_0894852C;
      }
      goto L_08948528;
    }
L_08948528:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3332), 0u);
    goto L_0894852C;
L_0894852C:
    ctx.gpr[5] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08948548;
      }
      goto L_08948538;
    }
L_08948538:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1716), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(472), ctx.gpr[4]);
    goto L_08948548;
L_08948548:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0894855C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    goto L_0894857C;
L_0894857C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(3176)));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089485A0;
      }
      goto L_08948588;
    }
L_08948588:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_0894857C;
      }
      goto L_08948598;
    }
L_08948598:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089485A8;
      }
      goto L_089485A0;
    }
L_089485A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089485E4;
      }
      goto L_089485A8;
    }
L_089485A8:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_089485B0;
L_089485B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    ctx.gpr[31] = (0x089485BCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3176)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 489u, 0x08B66108u>(ctx, &aot_mem) && ctx.pc == 0x089485BCu) goto L_089485BC;
    return;
L_089485BC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089485DC;
      }
      goto L_089485C4;
    }
L_089485C4:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089485B0;
      }
      goto L_089485D4;
    }
L_089485D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089485E4;
      }
      goto L_089485DC;
    }
L_089485DC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(3176), ctx.gpr[16]);
      if (branch_taken) {
          goto L_089485E4;
      }
      goto L_089485E4;
    }
L_089485E4:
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
L_089485FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08948630u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 534u, 0x08946E74u>(ctx, &aot_mem) && ctx.pc == 0x08948630u) goto L_08948630;
    return;
L_08948630:
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(3248));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[5]);
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08948668;
      }
      goto L_08948660;
    }
L_08948660:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08948694;
      }
      goto L_08948668;
    }
L_08948668:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1272)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08948690;
      }
      goto L_0894867C;
    }
L_0894867C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3264)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08948694;
      }
      goto L_08948690;
    }
L_08948690:
    ctx.gpr[18] = (0u | 1u);
    goto L_08948694;
L_08948694:
    ctx.gpr[31] = (0x0894869Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 515u, 0x0898D638u>(ctx, &aot_mem) && ctx.pc == 0x0894869Cu) goto L_0894869C;
    return;
L_0894869C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089486D4;
      }
      goto L_089486A4;
    }
L_089486A4:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_089486D4;
      }
      goto L_089486AC;
    }
L_089486AC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1272)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
        goto L_089486CC;
    }
    goto L_089486CC;
L_089486CC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1272), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08948748;
      }
      goto L_089486D4;
    }
L_089486D4:
    ctx.gpr[31] = (0x089486DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 624u, 0x0898DAF8u>(ctx, &aot_mem) && ctx.pc == 0x089486DCu) goto L_089486DC;
    return;
L_089486DC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1272)));
      if (branch_taken) {
          goto L_08948714;
      }
      goto L_089486E4;
    }
L_089486E4:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08948714;
      }
      goto L_089486EC;
    }
L_089486EC:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
        goto L_0894870C;
    }
    goto L_0894870C;
L_0894870C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1272), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08948748;
      }
      goto L_08948714;
    }
L_08948714:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08948748;
      }
      goto L_08948724;
    }
L_08948724:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
        goto L_08948744;
    }
    goto L_08948744;
L_08948744:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1272), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08948748;
L_08948748:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_0894876C;
      }
      goto L_08948760;
    }
L_08948760:
    ctx.fpr[24] = ctx.fpr[12] / ctx.fpr[14];
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_0894878C;
      }
      goto L_0894876C;
    }
L_0894876C:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894878C;
      }
      goto L_0894877C;
    }
L_0894877C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894878C;
      }
      goto L_08948784;
    }
L_08948784:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(20)));
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    goto L_0894878C;
L_0894878C:
    ctx.set_fpu_condition((ctx.fpr[24] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089487DC;
      }
      goto L_0894879C;
    }
L_0894879C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x089487ACu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 612u, 0x089473E8u>(ctx, &aot_mem) && ctx.pc == 0x089487ACu) goto L_089487AC;
    return;
L_089487AC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089487D8;
      }
      goto L_089487B4;
    }
L_089487B4:
    ctx.fpr[12] = ctx.fpr[24] - ctx.fpr[22];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
        goto L_089487C8;
    }
    goto L_089487C8;
L_089487C8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(28)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = ctx.fpr[0] + ctx.fpr[22];
      if (branch_taken) {
          goto L_089487E0;
      }
      goto L_089487D8;
    }
L_089487D8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1272), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_089487DC;
L_089487DC:
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_089487E0;
L_089487E0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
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
L_08948808:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1272)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17968)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[0] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08948860;
      }
      goto L_08948820;
    }
L_08948820:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[0]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
        goto L_08948840;
    }
    goto L_08948840;
L_08948840:
    ctx.gpr[4] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(3248));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = ctx.fpr[0] + ctx.fpr[13];
      if (branch_taken) {
          goto L_0894887C;
      }
      goto L_08948860;
    }
L_08948860:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894887C;
      }
      goto L_08948870;
    }
L_08948870:
    ctx.gpr[4] = (16256u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_0894887C;
      }
      goto L_0894887C;
    }
L_0894887C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08948884:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0894888C;
      }
      goto L_0894888C;
    }
L_0894888C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08948894:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3292)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(176));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089488A0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3262), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089488B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1396));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (0u | 32u);
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
      if (branch_taken) {
          goto L_08948900;
      }
      goto L_089488E8;
    }
L_089488E8:
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x089488F8u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 215u, 0x08A1D3ACu>(ctx, &aot_mem) && ctx.pc == 0x089488F8u) goto L_089488F8;
    return;
L_089488F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0894899C;
      }
      goto L_08948900;
    }
L_08948900:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (0u | 30u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08948920;
      }
      goto L_08948910;
    }
L_08948910:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (0u | 31u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08948938;
      }
      goto L_08948920;
    }
L_08948920:
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08948930u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 215u, 0x08A1D3ACu>(ctx, &aot_mem) && ctx.pc == 0x08948930u) goto L_08948930;
    return;
L_08948930:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0894899C;
      }
      goto L_08948938;
    }
L_08948938:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (0u | 38u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08948960;
      }
      goto L_08948948;
    }
L_08948948:
    ctx.gpr[5] = (0u | 46u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08948958u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 215u, 0x08A1D3ACu>(ctx, &aot_mem) && ctx.pc == 0x08948958u) goto L_08948958;
    return;
L_08948958:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0894899C;
      }
      goto L_08948960;
    }
L_08948960:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (0u | 39u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08948988;
      }
      goto L_08948970;
    }
L_08948970:
    ctx.gpr[5] = (0u | 47u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08948980u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 215u, 0x08A1D3ACu>(ctx, &aot_mem) && ctx.pc == 0x08948980u) goto L_08948980;
    return;
L_08948980:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0894899C;
      }
      goto L_08948988;
    }
L_08948988:
    ctx.gpr[5] = (0u | 34u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08948998u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 215u, 0x08A1D3ACu>(ctx, &aot_mem) && ctx.pc == 0x08948998u) goto L_08948998;
    return;
L_08948998:
    ctx.gpr[2] = (0u | 0u);
    goto L_0894899C;
L_0894899C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089489A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x089489C4u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 846u, 0x08907B5Cu>(ctx, &aot_mem) && ctx.pc == 0x089489C4u) goto L_089489C4;
    return;
L_089489C4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-1040)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08948A00;
      }
      goto L_089489D0;
    }
L_089489D0:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08948A00;
      }
      goto L_089489D8;
    }
L_089489D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3332)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089489EC;
      }
      goto L_089489E4;
    }
L_089489E4:
    ctx.gpr[31] = (0x089489ECu);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(3332));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x089489ECu) goto L_089489EC;
    return;
L_089489EC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(3332), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08948A00;
      }
      goto L_089489F4;
    }
L_089489F4:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(3332));
    ctx.gpr[31] = (0x08948A00u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08948A00u) goto L_08948A00;
    return;
L_08948A00:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08948A14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08948A64;
      }
      goto L_08948A28;
    }
L_08948A28:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(280)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08948A4Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 121u, 0x08804E00u>(ctx, &aot_mem) && ctx.pc == 0x08948A4Cu) goto L_08948A4C;
    return;
L_08948A4C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08948A5C;
      }
      goto L_08948A54;
    }
L_08948A54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08948A68;
      }
      goto L_08948A5C;
    }
L_08948A5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08948A68;
      }
      goto L_08948A64;
    }
L_08948A64:
    ctx.gpr[2] = (0u | 0u);
    goto L_08948A68;
L_08948A68:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08948A74:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3340)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08948A7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (4u << 16u);
      if (branch_taken) {
          goto L_08948ACC;
      }
      goto L_08948A90;
    }
L_08948A90:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[6] & ctx.gpr[5]);
    ctx.gpr[7] = (0u < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[6] & 16u);
      if (branch_taken) {
          goto L_08948AC0;
      }
      goto L_08948AA8;
    }
L_08948AA8:
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08948AC0;
      }
      goto L_08948AB8;
    }
L_08948AB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08948AD0;
      }
      goto L_08948AC0;
    }
L_08948AC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08948A90;
      }
      goto L_08948ACC;
    }
L_08948ACC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08948AD0;
L_08948AD0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08948AD8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08948AF8;
      }
      goto L_08948AE4;
    }
L_08948AE4:
    ctx.gpr[5] = (17658u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(3160), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(3264), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08948BC8;
      }
      goto L_08948AF8;
    }
L_08948AF8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3264)));
    ctx.gpr[5] = (49864u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3268)));
      if (branch_taken) {
          goto L_08948B7C;
      }
      goto L_08948B14;
    }
L_08948B14:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(333)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08948B7C;
      }
      goto L_08948B44;
    }
L_08948B44:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3261))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08948B7C;
      }
      goto L_08948B54;
    }
L_08948B54:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[5] = (16128u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(3264), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(3268), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08948B7C;
L_08948B7C:
    ctx.gpr[5] = (17402u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08948BC8;
      }
      goto L_08948B94;
    }
L_08948B94:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3160)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(3268), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (17658u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08948BC8;
      }
      goto L_08948BB8;
    }
L_08948BB8:
    ctx.gpr[5] = (16672u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(3160), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08948BC8;
L_08948BC8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08948BD0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-24920)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3264)));
      if (branch_taken) {
          goto L_08948BF4;
      }
      goto L_08948BDC;
    }
L_08948BDC:
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[5] = (16544u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    goto L_08948BF4;
L_08948BF4:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(3160)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08948C24;
      }
      goto L_08948C08;
    }
L_08948C08:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[5] = (16128u << 16u);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(3264), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08948C24;
L_08948C24:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08948C2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[31] = (0x08948C58u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 195u, 0x0898C824u>(ctx, &aot_mem) && ctx.pc == 0x08948C58u) goto L_08948C58;
    return;
L_08948C58:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08948C68u);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 205u, 0x0898C8B0u>(ctx, &aot_mem) && ctx.pc == 0x08948C68u) goto L_08948C68;
    return;
L_08948C68:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[24] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) ^ 0x80000000u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x08948C88u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 597u, 0x08A8F2B0u>(ctx, &aot_mem) && ctx.pc == 0x08948C88u) goto L_08948C88;
    return;
L_08948C88:
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = ctx.fpr[14] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[20] = std::sqrt(ctx.fpr[20]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (16457u << 16u);
      if (branch_taken) {
          goto L_08948D14;
      }
      goto L_08948CB4;
    }
L_08948CB4:
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17204u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1968)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[15];
    ctx.gpr[31] = (0x08948CE8u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 624u, 0x0898DAF8u>(ctx, &aot_mem) && ctx.pc == 0x08948CE8u) goto L_08948CE8;
    return;
L_08948CE8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (17008u << 16u);
      if (branch_taken) {
          goto L_08948D14;
      }
      goto L_08948CF0;
    }
L_08948CF0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08948D14;
      }
      goto L_08948D04;
    }
L_08948D04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    goto L_08948D14;
L_08948D14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08948D2Cu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08948D2Cu) goto L_08948D2C;
    return;
L_08948D2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08948D44u);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08948D44u) goto L_08948D44;
    return;
L_08948D44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(28));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08948E28;
      }
      goto L_08948D58;
    }
L_08948D58:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x08948D78u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08948D78u) goto L_08948D78;
    return;
L_08948D78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08948DA8;
      }
      goto L_08948D90;
    }
L_08948D90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (ctx.gpr[4] & 256u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08948E28;
      }
      goto L_08948DA8;
    }
L_08948DA8:
    ctx.gpr[31] = (0x08948DB0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 589u, 0x0898D978u>(ctx, &aot_mem) && ctx.pc == 0x08948DB0u) goto L_08948DB0;
    return;
L_08948DB0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08948E28;
      }
      goto L_08948DB8;
    }
L_08948DB8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3257)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08948DEC;
      }
      goto L_08948DC4;
    }
L_08948DC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3172)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08948DEC;
      }
      goto L_08948DD0;
    }
L_08948DD0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08948DE0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 550u, 0x0891ECB8u>(ctx, &aot_mem) && ctx.pc == 0x08948DE0u) goto L_08948DE0;
    return;
L_08948DE0:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3257), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3172), 0u);
      if (branch_taken) {
          goto L_08948E28;
      }
      goto L_08948DEC;
    }
L_08948DEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (ctx.gpr[4] & 256u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08948E18;
      }
      goto L_08948DFC;
    }
L_08948DFC:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08948E08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 765u, 0x0892FCA4u>(ctx, &aot_mem) && ctx.pc == 0x08948E08u) goto L_08948E08;
    return;
L_08948E08:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08948E18;
      }
      goto L_08948E14;
    }
L_08948E14:
    ctx.gpr[17] = (0u | 0u);
    goto L_08948E18;
L_08948E18:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08948E28;
      }
      goto L_08948E20;
    }
L_08948E20:
    ctx.gpr[31] = (0x08948E28u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 513u, 0x0890E2FCu>(ctx, &aot_mem) && ctx.pc == 0x08948E28u) goto L_08948E28;
    return;
L_08948E28:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08948E48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    ctx.fpr[24] = std::bit_cast<float>(0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1968)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    ctx.gpr[31] = (0x08948E8Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 195u, 0x0898C824u>(ctx, &aot_mem) && ctx.pc == 0x08948E8Cu) goto L_08948E8C;
    return;
L_08948E8C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08948E9Cu);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 205u, 0x0898C8B0u>(ctx, &aot_mem) && ctx.pc == 0x08948E9Cu) goto L_08948E9C;
    return;
L_08948E9C:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[15];
    ctx.fpr[20] = std::sqrt(ctx.fpr[13]);
    ctx.gpr[4] = (17008u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] / ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08948F2C;
      }
      goto L_08948ED8;
    }
L_08948ED8:
    ctx.gpr[31] = (0x08948EE0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]) ^ 0x80000000u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 616u, 0x08A8F448u>(ctx, &aot_mem) && ctx.pc == 0x08948EE0u) goto L_08948EE0;
    return;
L_08948EE0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[4] = (15759u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 23593u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3156)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[20] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08948F20;
      }
      goto L_08948F10;
    }
L_08948F10:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(3156)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(3156), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08948F24;
      }
      goto L_08948F20;
    }
L_08948F20:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(3156), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_08948F24;
L_08948F24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08948F30;
      }
      goto L_08948F2C;
    }
L_08948F2C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(3156), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_08948F30;
L_08948F30:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[6] = (0u | 43u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08948F50;
      }
      goto L_08948F40;
    }
L_08948F40:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[6] = (0u | 44u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08948F58;
      }
      goto L_08948F50;
    }
L_08948F50:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08948F58;
L_08948F58:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089490F8;
      }
      goto L_08948F60;
    }
L_08948F60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] & 4096u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089490E4;
      }
      goto L_08948F70;
    }
L_08948F70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089490F8;
      }
      goto L_08948F88;
    }
L_08948F88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089490F8;
      }
      goto L_08948F98;
    }
L_08948F98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] & 32768u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (16153u << 16u);
      if (branch_taken) {
          goto L_08948FC4;
      }
      goto L_08948FA8;
    }
L_08948FA8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(296)));
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089490F8;
      }
      goto L_08948FC4;
    }
L_08948FC4:
    ctx.gpr[31] = (0x08948FCCu);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(264)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08948FCCu) goto L_08948FCC;
    return;
L_08948FCC:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08948FDCu);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08948FDCu) goto L_08948FDC;
    return;
L_08948FDC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17956)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17960)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08948FF0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 445u, 0x08B623B0u>(ctx, &aot_mem) && ctx.pc == 0x08948FF0u) goto L_08948FF0;
    return;
L_08948FF0:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08949004u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08949004u) goto L_08949004;
    return;
L_08949004:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_089490F8;
      }
      goto L_0894900C;
    }
L_0894900C:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55051u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089490F8;
      }
      goto L_0894903C;
    }
L_0894903C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2256)));
    ctx.gpr[4] = (17204u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[4] = (15502u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 64012u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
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
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (49216u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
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
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::cos(vfpu_s[i] * 1.57079632679489661923f);
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<1u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (15692u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[31] = (0x089490DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 639u, 0x08A6706Cu>(ctx, &aot_mem) && ctx.pc == 0x089490DCu) goto L_089490DC;
    return;
L_089490DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089490F8;
      }
      goto L_089490E4;
    }
L_089490E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] & 8192u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089490F8;
      }
      goto L_089490F4;
    }
L_089490F4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(3156), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_089490F8;
L_089490F8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08949104u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_0894A0B8;
L_08949104:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08949130;
      }
      goto L_08949114;
    }
L_08949114:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[31] = (0x08949120u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 302u, 0x0881DF8Cu>(ctx, &aot_mem) && ctx.pc == 0x08949120u) goto L_08949120;
    return;
L_08949120:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08949130;
      }
      goto L_08949128;
    }
L_08949128:
    ctx.gpr[31] = (0x08949130u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 33u, 0x0894C22Cu>(ctx, &aot_mem) && ctx.pc == 0x08949130u) goto L_08949130;
    return;
L_08949130:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0894913Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 592u, 0x0894F020u>(ctx, &aot_mem) && ctx.pc == 0x0894913Cu) goto L_0894913C;
    return;
L_0894913C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08949164:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_0894921C;
      }
      goto L_0894919C;
    }
L_0894919C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2052)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08949210;
      }
      goto L_089491B0;
    }
L_089491B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 8192u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 224u);
      if (branch_taken) {
          goto L_08949210;
      }
      goto L_089491C0;
    }
L_089491C0:
    ctx.gpr[5] = (0u | 27u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 225u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 226u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 227u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 148u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), 0u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08949224;
      }
      goto L_08949208;
    }
L_08949208:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08949234;
      }
      goto L_08949210;
    }
L_08949210:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(184), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089494A4;
      }
      goto L_0894921C;
    }
L_0894921C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089494A4;
      }
      goto L_08949224;
    }
L_08949224:
    ctx.gpr[31] = (0x0894922Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0894922Cu) goto L_0894922C;
    return;
L_0894922C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    goto L_08949234;
L_08949234:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17984)));
    ctx.gpr[6] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08949264u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 980u, 0x0898BE5Cu>(ctx, &aot_mem) && ctx.pc == 0x08949264u) goto L_08949264;
    return;
L_08949264:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1396));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0894928C;
      }
      goto L_08949288;
    }
L_08949288:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    goto L_0894928C;
L_0894928C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < 30001 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08949438;
      }
      goto L_08949298;
    }
L_08949298:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_089492C0;
      }
      goto L_089492A0;
    }
L_089492A0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 12u);
      if (branch_taken) {
          goto L_089492C0;
      }
      goto L_089492A8;
    }
L_089492A8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 13u);
      if (branch_taken) {
          goto L_089492C0;
      }
      goto L_089492B0;
    }
L_089492B0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 14u);
      if (branch_taken) {
          goto L_089492C0;
      }
      goto L_089492B8;
    }
L_089492B8:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08949438;
      }
      goto L_089492C0;
    }
L_089492C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17984)));
    ctx.gpr[31] = (0x089492CCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 623u, 0x08AD3708u>(ctx, &aot_mem) && ctx.pc == 0x089492CCu) goto L_089492CC;
    return;
L_089492CC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089494A4;
      }
      goto L_089492D8;
    }
L_089492D8:
    ctx.gpr[31] = (0x089492E0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 271u, 0x0884D5D4u>(ctx, &aot_mem) && ctx.pc == 0x089492E0u) goto L_089492E0;
    return;
L_089492E0:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.gpr[22] = (0u | 40u);
      if (branch_taken) {
          goto L_08949358;
      }
      goto L_089492EC;
    }
L_089492EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[21] = (1u << 16u);
    goto L_089492F4;
L_089492F4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08949308;
      }
      goto L_089492FC;
    }
L_089492FC:
    ctx.gpr[31] = (0x08949304u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08949304u) goto L_08949304;
    return;
L_08949304:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08949308;
L_08949308:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[21]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(316)));
    ctx.gpr[5] = (ctx.gpr[20] - ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[22]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[20] = (ctx.lo);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894934C;
      }
      goto L_08949330;
    }
L_08949330:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894934C;
      }
      goto L_08949344;
    }
L_08949344:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08949358;
      }
      goto L_0894934C;
    }
L_0894934C:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[23] != 0u;
    // nop
      if (branch_taken) {
          goto L_089492F4;
      }
      goto L_08949358;
    }
L_08949358:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_089494A4;
      }
      goto L_08949360;
    }
L_08949360:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (ctx.gpr[4] & 16u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
      if (branch_taken) {
          goto L_089494A4;
      }
      goto L_08949370;
    }
L_08949370:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089494A4;
      }
      goto L_08949378;
    }
L_08949378:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17952)));
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 25001 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089494A4;
      }
      goto L_0894938C;
    }
L_0894938C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (ctx.gpr[4] & 256u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08949430;
      }
      goto L_0894939C;
    }
L_0894939C:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17940)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17944)));
    goto L_089493A8;
L_089493A8:
    ctx.gpr[31] = (0x089493B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089493B0u) goto L_089493B0;
    return;
L_089493B0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x089493C4u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x089493C4u) goto L_089493C4;
    return;
L_089493C4:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17948)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    ctx.gpr[5] = (ctx.gpr[18] << 3u);
      if (branch_taken) {
          goto L_089493F4;
      }
      goto L_089493E4;
    }
L_089493E4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089493A8;
      }
      goto L_089493F0;
    }
L_089493F0:
    ctx.gpr[5] = (ctx.gpr[18] << 3u);
    goto L_089493F4;
L_089493F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (16640u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08949420u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 163u, 0x089088F4u>(ctx, &aot_mem) && ctx.pc == 0x08949420u) goto L_08949420;
    return;
L_08949420:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 512u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17948), ctx.gpr[18]);
    goto L_08949430;
L_08949430:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17952), ctx.gpr[19]);
      if (branch_taken) {
          goto L_089494A4;
      }
      goto L_08949438;
    }
L_08949438:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089494A0;
      }
      goto L_08949444;
    }
L_08949444:
    ctx.gpr[31] = (0x0894944Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 271u, 0x0884D5D4u>(ctx, &aot_mem) && ctx.pc == 0x0894944Cu) goto L_0894944C;
    return;
L_0894944C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (49408u << 16u);
      if (branch_taken) {
          goto L_08949488;
      }
      goto L_08949458;
    }
L_08949458:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_0894945C;
L_0894945C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894947C;
      }
      goto L_08949474;
    }
L_08949474:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[18] = (0u | 1u);
    goto L_0894947C;
L_0894947C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894945C;
      }
      goto L_08949488;
    }
L_08949488:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_089494A4;
      }
      goto L_08949490;
    }
L_08949490:
    ctx.gpr[31] = (0x08949498u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17984)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 637u, 0x08AD3844u>(ctx, &aot_mem) && ctx.pc == 0x08949498u) goto L_08949498;
    return;
L_08949498:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089494A4;
      }
      goto L_089494A0;
    }
L_089494A0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17952), 0u);
    goto L_089494A4;
L_089494A4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089494D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[6] = (0u | 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08949748;
      }
      goto L_089494F0;
    }
L_089494F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2076)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08949748;
      }
      goto L_089494FC;
    }
L_089494FC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x0894951Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x0894951Cu) goto L_0894951C;
    return;
L_0894951C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-3));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(35) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0894973C;
      }
      goto L_08949548;
    }
L_08949548:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-8488)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08949560:
    ctx.gpr[4] = (15589u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 51450u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08949764;
      }
      goto L_08949570;
    }
L_08949570:
    ctx.gpr[4] = (15589u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 51450u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08949764;
      }
      goto L_08949580;
    }
L_08949580:
    ctx.gpr[4] = (15589u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 51450u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08949764;
      }
      goto L_08949590;
    }
L_08949590:
    ctx.gpr[4] = (15589u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 51450u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08949764;
      }
      goto L_089495A0;
    }
L_089495A0:
    ctx.gpr[4] = (15506u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 14868u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08949764;
      }
      goto L_089495B0;
    }
L_089495B0:
    ctx.gpr[4] = (15648u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55676u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08949764;
      }
      goto L_089495C0;
    }
L_089495C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (16u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08949600;
      }
      goto L_089495DC;
    }
L_089495DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (0u | 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (0u | 216u);
        goto L_089495EC;
    }
    goto L_089495EC;
L_089495EC:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x089495F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 216u, 0x08908C10u>(ctx, &aot_mem) && ctx.pc == 0x089495F8u) goto L_089495F8;
    return;
L_089495F8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08949620;
      }
      goto L_08949600;
    }
L_08949600:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] & 8192u);
    ctx.gpr[17] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[17] & 255u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08949630;
      }
      goto L_08949618;
    }
L_08949618:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08949644;
      }
      goto L_08949620;
    }
L_08949620:
    ctx.gpr[4] = (15561u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08949764;
      }
      goto L_08949630;
    }
L_08949630:
    ctx.gpr[4] = (8u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    goto L_08949644;
L_08949644:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894969C;
      }
      goto L_0894964C;
    }
L_0894964C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[4] = (0u | 215u);
      if (branch_taken) {
          goto L_08949674;
      }
      goto L_08949658;
    }
L_08949658:
    ctx.gpr[4] = (8u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[4]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 218u);
        goto L_08949674;
    }
    goto L_08949674;
L_08949674:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08949684u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 216u, 0x08908C10u>(ctx, &aot_mem) && ctx.pc == 0x08949684u) goto L_08949684;
    return;
L_08949684:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894969C;
      }
      goto L_0894968C;
    }
L_0894968C:
    ctx.gpr[4] = (15506u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 14868u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08949764;
      }
      goto L_0894969C;
    }
L_0894969C:
    ctx.gpr[4] = (15648u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55676u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08949764;
      }
      goto L_089496AC;
    }
L_089496AC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[17] & 8192u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_089496D8;
      }
      goto L_089496C4;
    }
L_089496C4:
    ctx.gpr[5] = (8u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] & ctx.gpr[5]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    goto L_089496D8;
L_089496D8:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08949730;
      }
      goto L_089496E0;
    }
L_089496E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 215u);
      if (branch_taken) {
          goto L_08949708;
      }
      goto L_089496EC;
    }
L_089496EC:
    ctx.gpr[5] = (8u << 16u);
    ctx.gpr[6] = (ctx.gpr[17] & ctx.gpr[5]);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (0u | 218u);
        goto L_08949708;
    }
    goto L_08949708;
L_08949708:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08949718u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 216u, 0x08908C10u>(ctx, &aot_mem) && ctx.pc == 0x08949718u) goto L_08949718;
    return;
L_08949718:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08949730;
      }
      goto L_08949720;
    }
L_08949720:
    ctx.gpr[4] = (15506u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 14868u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08949764;
      }
      goto L_08949730;
    }
L_08949730:
    ctx.gpr[4] = (49024u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08949764;
      }
      goto L_0894973C;
    }
L_0894973C:
    ctx.gpr[4] = (49024u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08949764;
      }
      goto L_08949748;
    }
L_08949748:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 8192u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894973C;
      }
      goto L_08949758;
    }
L_08949758:
    ctx.gpr[4] = (15589u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 51450u);
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08949764;
L_08949764:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08949778:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(1914)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (16256u << 16u);
      if (branch_taken) {
          goto L_0894980C;
      }
      goto L_089497A8;
    }
L_089497A8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089497B0;
L_089497B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089497C0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 571u, 0x089068C8u>(ctx, &aot_mem) && ctx.pc == 0x089497C0u) goto L_089497C0;
    return;
L_089497C0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089497F8;
      }
      goto L_089497C8;
    }
L_089497C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[5] = (0u | 56u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 16u);
    ctx.gpr[8] = (0u | 255u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089497F8u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 40u, 0x08A1830Cu>(ctx, &aot_mem) && ctx.pc == 0x089497F8u) goto L_089497F8;
    return;
L_089497F8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089497B0;
      }
      goto L_0894980C;
    }
L_0894980C:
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
L_08949828:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08949854u);
    ctx.gpr[6] = (0u | 141u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 216u, 0x08908C10u>(ctx, &aot_mem) && ctx.pc == 0x08949854u) goto L_08949854;
    return;
L_08949854:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08949978;
      }
      goto L_08949860;
    }
L_08949860:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08949978;
      }
      goto L_08949878;
    }
L_08949878:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3156)));
    ctx.gpr[4] = (16320u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08949978;
      }
      goto L_08949894;
    }
L_08949894:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08949978;
      }
      goto L_0894989C;
    }
L_0894989C:
    ctx.gpr[31] = (0x089498A4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 195u, 0x0898C824u>(ctx, &aot_mem) && ctx.pc == 0x089498A4u) goto L_089498A4;
    return;
L_089498A4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089498DC;
      }
      goto L_089498BC;
    }
L_089498BC:
    ctx.gpr[31] = (0x089498C4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 205u, 0x0898C8B0u>(ctx, &aot_mem) && ctx.pc == 0x089498C4u) goto L_089498C4;
    return;
L_089498C4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08949978;
      }
      goto L_089498DC;
    }
L_089498DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x089498F0u);
    ctx.gpr[7] = (0u | 138u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 175u, 0x089089B8u>(ctx, &aot_mem) && ctx.pc == 0x089498F0u) goto L_089498F0;
    return;
L_089498F0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[31] = (0x08949918u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 89u, 0x0889057Cu>(ctx, &aot_mem) && ctx.pc == 0x08949918u) goto L_08949918;
    return;
L_08949918:
    ctx.gpr[5] = (2193u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894992Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6296));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x0894992Cu) goto L_0894992C;
    return;
L_0894992C:
    ctx.gpr[4] = (50298u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 43u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[5];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08949960;
      }
      goto L_08949954;
    }
L_08949954:
    ctx.gpr[5] = (0u | 44u);
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08949968;
      }
      goto L_08949960;
    }
L_08949960:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08949968;
L_08949968:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08949978;
      }
      goto L_08949970;
    }
L_08949970:
    ctx.gpr[31] = (0x08949978u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x08949978u) goto L_08949978;
    return;
L_08949978:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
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
L_08949994:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[6] = (ctx.gpr[4] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08949AE0;
      }
      goto L_089499B8;
    }
L_089499B8:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_089499F4;
      }
      goto L_089499C4;
    }
L_089499C4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08949A2C;
      }
      goto L_089499CC;
    }
L_089499CC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08949A64;
      }
      goto L_089499D4;
    }
L_089499D4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08949A74;
      }
      goto L_089499DC;
    }
L_089499DC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08949AAC;
      }
      goto L_089499E4;
    }
L_089499E4:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08949AE0;
      }
      goto L_089499F4;
    }
L_089499F4:
    ctx.gpr[4] = (16221u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 46039u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[16] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08949AE0;
      }
      goto L_08949A2C;
    }
L_08949A2C:
    ctx.gpr[4] = (16221u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 46039u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[16] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08949AE0;
      }
      goto L_08949A64;
    }
L_08949A64:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08949AE0;
      }
      goto L_08949A74;
    }
L_08949A74:
    ctx.gpr[4] = (16221u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 46039u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[16] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08949AE0;
      }
      goto L_08949AAC;
    }
L_08949AAC:
    ctx.gpr[4] = (16221u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 46039u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[16] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08949AE0;
L_08949AE0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08949AE8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08949B5C;
      }
      goto L_08949B18;
    }
L_08949B18:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (0u | 24u);
    if (ctx.gpr[6] == ctx.gpr[7]) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08949B5C;
    }
    goto L_08949B28;
L_08949B28:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (0u | 25u);
    if (ctx.gpr[6] == ctx.gpr[7]) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08949B5C;
    }
    goto L_08949B38;
L_08949B38:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (0u | 26u);
    if (ctx.gpr[6] == ctx.gpr[7]) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08949B5C;
    }
    goto L_08949B48;
L_08949B48:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (0u | 27u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08949B60;
      }
      goto L_08949B58;
    }
L_08949B58:
    ctx.gpr[4] = (0u | 1u);
    goto L_08949B5C;
L_08949B5C:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08949B60;
L_08949B60:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08949BC0;
      }
      goto L_08949B68;
    }
L_08949B68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(472)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08949BB8;
      }
      goto L_08949B78;
    }
L_08949B78:
    ctx.gpr[31] = (0x08949B80u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 575u, 0x0891241Cu>(ctx, &aot_mem) && ctx.pc == 0x08949B80u) goto L_08949B80;
    return;
L_08949B80:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08949B8Cu);
    ctx.gpr[5] = (0u | 0u);
    goto L_0894844C;
L_08949B8C:
    ctx.gpr[31] = (0x08949B94u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 454u, 0x08909B60u>(ctx, &aot_mem) && ctx.pc == 0x08949B94u) goto L_08949B94;
    return;
L_08949B94:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08949BA0u);
    ctx.gpr[5] = (0u | 51u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08949BA0u) goto L_08949BA0;
    return;
L_08949BA0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08949BACu);
    ctx.gpr[5] = (0u | 51u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08949BACu) goto L_08949BAC;
    return;
L_08949BAC:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08949BB8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 158u, 0x08A1CDA0u>(ctx, &aot_mem) && ctx.pc == 0x08949BB8u) goto L_08949BB8;
    return;
L_08949BB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08949C04;
      }
      goto L_08949BC0;
    }
L_08949BC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08949BF0;
      }
      goto L_08949BD4;
    }
L_08949BD4:
    ctx.gpr[31] = (0x08949BDCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08948378;
L_08949BDC:
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08949BE8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 529u, 0x08911F98u>(ctx, &aot_mem) && ctx.pc == 0x08949BE8u) goto L_08949BE8;
    return;
L_08949BE8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08949C04;
      }
      goto L_08949BF0;
    }
L_08949BF0:
    ctx.gpr[31] = (0x08949BF8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08948378;
L_08949BF8:
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08949C04u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 20u, 0x08930380u>(ctx, &aot_mem) && ctx.pc == 0x08949C04u) goto L_08949C04;
    return;
L_08949C04:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08949C14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08949C48u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08949C48u) goto L_08949C48;
    return;
L_08949C48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08949D5C;
      }
      goto L_08949C60;
    }
L_08949C60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08949D5C;
      }
      goto L_08949C70;
    }
L_08949C70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08949C88u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08949C88u) goto L_08949C88;
    return;
L_08949C88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08949CA4u);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08949CA4u) goto L_08949CA4;
    return;
L_08949CA4:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08949D28;
      }
      goto L_08949CB0;
    }
L_08949CB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2076)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (16095u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26355u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08949CE4u);
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[15];
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08949CE4u) goto L_08949CE4;
    return;
L_08949CE4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2256)));
    ctx.gpr[31] = (0x08949CF0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[0];
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 616u, 0x08A8F448u>(ctx, &aot_mem) && ctx.pc == 0x08949CF0u) goto L_08949CF0;
    return;
L_08949CF0:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) ^ 0x80000000u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08949D30;
      }
      goto L_08949D08;
    }
L_08949D08:
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2256)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2260)));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[12];
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2256), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08949D5C;
      }
      goto L_08949D28;
    }
L_08949D28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08949D5C;
      }
      goto L_08949D30;
    }
L_08949D30:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08949D5C;
      }
      goto L_08949D40;
    }
L_08949D40:
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2256)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2260)));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[12];
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2256), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08949D5C;
L_08949D5C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08949D70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08949DA0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08949DA0u) goto L_08949DA0;
    return;
L_08949DA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08949DC4;
      }
      goto L_08949DB8;
    }
L_08949DB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2076)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08949DDC;
      }
      goto L_08949DC4;
    }
L_08949DC4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08949DE4;
      }
      goto L_08949DD4;
    }
L_08949DD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08949DE8;
      }
      goto L_08949DDC;
    }
L_08949DDC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08949DE8;
      }
      goto L_08949DE4;
    }
L_08949DE4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08949DE8;
L_08949DE8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08949DF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08949E70;
      }
      goto L_08949E20;
    }
L_08949E20:
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x08949E54u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08949E54u) goto L_08949E54;
    return;
L_08949E54:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08949E78;
      }
      goto L_08949E68;
    }
L_08949E68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08949E7C;
      }
      goto L_08949E70;
    }
L_08949E70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08949E7C;
      }
      goto L_08949E78;
    }
L_08949E78:
    ctx.gpr[2] = (0u | 0u);
    goto L_08949E7C;
L_08949E7C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08949E8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08949F40;
      }
      goto L_08949EB8;
    }
L_08949EB8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(48)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    ctx.gpr[31] = (0x08949ED4u);
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[15];
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08949ED4u) goto L_08949ED4;
    return;
L_08949ED4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2256)));
    ctx.gpr[31] = (0x08949EE0u);
    ctx.fpr[12] = ctx.fpr[0] - ctx.fpr[12];
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 616u, 0x08A8F448u>(ctx, &aot_mem) && ctx.pc == 0x08949EE0u) goto L_08949EE0;
    return;
L_08949EE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08949EECu);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08949EECu) goto L_08949EEC;
    return;
L_08949EEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08949F40;
      }
      goto L_08949F04;
    }
L_08949F04:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) ^ 0x80000000u);
        goto L_08949F1C;
    }
    goto L_08949F1C;
L_08949F1C:
    ctx.gpr[4] = (16329u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08949F40;
      }
      goto L_08949F38;
    }
L_08949F38:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08949FC4;
      }
      goto L_08949F40;
    }
L_08949F40:
    ctx.gpr[31] = (0x08949F48u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x08949F48u) goto L_08949F48;
    return;
L_08949F48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08949FC0;
      }
      goto L_08949F60;
    }
L_08949F60:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(48)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[13] = std::sqrt(ctx.fpr[13]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[16] = std::bit_cast<float>(0u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(56)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[15];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[16]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
        goto L_08949FA8;
    }
    goto L_08949FA8;
L_08949FA8:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08949FC0;
      }
      goto L_08949FB8;
    }
L_08949FB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08949FC4;
      }
      goto L_08949FC0;
    }
L_08949FC0:
    ctx.gpr[2] = (0u | 1u);
    goto L_08949FC4;
L_08949FC4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08949FE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0894A000u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 471u, 0x08A3A008u>(ctx, &aot_mem) && ctx.pc == 0x0894A000u) goto L_0894A000;
    return;
L_0894A000:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(2016));
    ctx.gpr[31] = (0x0894A00Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 528u, 0x08AD9DACu>(ctx, &aot_mem) && ctx.pc == 0x0894A00Cu) goto L_0894A00C;
    return;
L_0894A00C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0894A01C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2076)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0894A0A8;
      }
      goto L_0894A034;
    }
L_0894A034:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2076)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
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
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x0894A05Cu);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x0894A05Cu) goto L_0894A05C;
    return;
L_0894A05C:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (16585u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
        goto L_0894A080;
    }
    goto L_0894A080;
L_0894A080:
    ctx.gpr[4] = (16329u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894A0A4;
      }
      goto L_0894A0A0;
    }
L_0894A0A0:
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    goto L_0894A0A4;
L_0894A0A4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0894A0A8;
L_0894A0A8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0894A0B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0894A0F0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x0894A0F0u) goto L_0894A0F0;
    return;
L_0894A0F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894A158;
      }
      goto L_0894A108;
    }
L_0894A108:
    ctx.gpr[31] = (0x0894A110u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 624u, 0x0898DAF8u>(ctx, &aot_mem) && ctx.pc == 0x0894A110u) goto L_0894A110;
    return;
L_0894A110:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894A158;
      }
      goto L_0894A118;
    }
L_0894A118:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1300)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894A13C;
      }
      goto L_0894A124;
    }
L_0894A124:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(236)));
    ctx.gpr[5] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
      if (branch_taken) {
          goto L_0894A13C;
      }
      goto L_0894A134;
    }
L_0894A134:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894A158;
      }
      goto L_0894A13C;
    }
L_0894A13C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(472)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894A158;
      }
      goto L_0894A14C;
    }
L_0894A14C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894A158u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x0894A158u) goto L_0894A158;
    return;
L_0894A158:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0894A16C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    ctx.gpr[31] = (0x0894A1ACu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 838u, 0x08913670u>(ctx, &aot_mem) && ctx.pc == 0x0894A1ACu) goto L_0894A1AC;
    return;
L_0894A1AC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3262), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[21] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24320));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3262), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(92), ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3261))))));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3156), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3232), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-17));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3236), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[5] | 64u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3261), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3262), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[22] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[22]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3262), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3262), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3312), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3316), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3320), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3332), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3336), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(2288));
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(3200));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3340), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[31] = (0x0894A254u);
    ctx.gpr[4] = (0u | 6320u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0894A254u) goto L_0894A254;
    return;
L_0894A254:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (0u + static_cast<std::uint32_t>(-2));
      if (branch_taken) {
          goto L_0894A2D0;
      }
      goto L_0894A260;
    }
L_0894A260:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x0894A270u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 492u, 0x08A3A1C8u>(ctx, &aot_mem) && ctx.pc == 0x0894A270u) goto L_0894A270;
    return;
L_0894A270:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x0894A27Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(152));
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 768u, 0x08887688u>(ctx, &aot_mem) && ctx.pc == 0x0894A27Cu) goto L_0894A27C;
    return;
L_0894A27C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x0894A288u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(176));
    if (rt.invoke_chained_direct<&recomp_unit_0123_entry, 123u, 423u, 0x089F26F4u>(ctx, &aot_mem) && ctx.pc == 0x0894A288u) goto L_0894A288;
    return;
L_0894A288:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (0u | 36u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(6000), 0u);
    ctx.gpr[31] = (0x0894A29Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x0894A29Cu) goto L_0894A29C;
    return;
L_0894A29C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
      if (branch_taken) {
          goto L_0894A2C0;
      }
      goto L_0894A2AC;
    }
L_0894A2AC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[31] = (0x0894A2B8u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x0894A2B8u) goto L_0894A2B8;
    return;
L_0894A2B8:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    goto L_0894A2C0;
L_0894A2C0:
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(4), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6000), ctx.gpr[23]);
    ctx.gpr[23] = (ctx.gpr[4] | 0u);
    goto L_0894A2D0;
L_0894A2D0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3292), ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(176));
    ctx.gpr[31] = (0x0894A2E0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0123_entry, 123u, 426u, 0x089F2740u>(ctx, &aot_mem) && ctx.pc == 0x0894A2E0u) goto L_0894A2E0;
    return;
L_0894A2E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x0894A2FCu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x0894A2FCu) goto L_0894A2FC;
    return;
L_0894A2FC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-9));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3304), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3262), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x0894A318u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0894A528;
L_0894A318:
    ctx.gpr[31] = (0x0894A320u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 936u, 0x08AB3A6Cu>(ctx, &aot_mem) && ctx.pc == 0x0894A320u) goto L_0894A320;
    return;
L_0894A320:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3152), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1929), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3261))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3256), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3272), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3261), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894A348u);
    ctx.gpr[5] = (0u | 0u);
    goto L_089489A8;
L_0894A348:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894A354u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x0894A354u) goto L_0894A354;
    return;
L_0894A354:
    ctx.gpr[4] = (17174u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3261))))));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3160), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3264), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3268), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3261), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3257), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3172), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3164), 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3261))))));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3168), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[30]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3261), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3262), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3261))))));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3224), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[22]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3261), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3228), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3240), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3244), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(472)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3248), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3252), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(472), ctx.gpr[4]);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_0894A3D8;
L_0894A3D8:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(3176), ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[17]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_0894A3D8;
      }
      goto L_0894A3EC;
    }
L_0894A3EC:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (0u | 0u);
    goto L_0894A3F8;
L_0894A3F8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(6096));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(6112), 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(6116))))));
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[30]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(6116), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_0894A3F8;
      }
      goto L_0894A448;
    }
L_0894A448:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    goto L_0894A450;
L_0894A450:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(6288), 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_0894A450;
      }
      goto L_0894A46C;
    }
L_0894A46C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(3328), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3280), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_0894A48C;
    }
    goto L_0894A480;
L_0894A480:
    ctx.gpr[31] = (0x0894A488u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x0894A488u) goto L_0894A488;
    return;
L_0894A488:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_0894A48C;
L_0894A48C:
    ctx.gpr[31] = (0x0894A494u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-17904));
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 717u, 0x0893F084u>(ctx, &aot_mem) && ctx.pc == 0x0894A494u) goto L_0894A494;
    return;
L_0894A494:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17984), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3296), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3330), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3300), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3260), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x0894A4C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 573u, 0x0894708Cu>(ctx, &aot_mem) && ctx.pc == 0x0894A4C4u) goto L_0894A4C4;
    return;
L_0894A4C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x0894A4E0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x0894A4E0u) goto L_0894A4E0;
    return;
L_0894A4E0:
    ctx.gpr[31] = (0x0894A4E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08949FE0;
L_0894A4E8:
    ctx.gpr[31] = (0x0894A4F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 83u, 0x08B145C4u>(ctx, &aot_mem) && ctx.pc == 0x0894A4F0u) goto L_0894A4F0;
    return;
L_0894A4F0:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0894A528:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[31]);
    ctx.gpr[31] = (0x0894A54Cu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08949FE0;
L_0894A54C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3261))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3258), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3261), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[31] = (0x0894A570u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2856));
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 517u, 0x088BA728u>(ctx, &aot_mem) && ctx.pc == 0x0894A570u) goto L_0894A570;
    return;
L_0894A570:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3261))))));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-9));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3259), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3261), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3192), 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7704), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x0894A5A0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 50u, 0x0891034Cu>(ctx, &aot_mem) && ctx.pc == 0x0894A5A0u) goto L_0894A5A0;
    return;
L_0894A5A0:
    ctx.fpr[20] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x0894A5BCu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 34u, 0x08910218u>(ctx, &aot_mem) && ctx.pc == 0x0894A5BCu) goto L_0894A5BC;
    return;
L_0894A5BC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894A5C8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 60u, 0x089103CCu>(ctx, &aot_mem) && ctx.pc == 0x0894A5C8u) goto L_0894A5C8;
    return;
L_0894A5C8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x0894A5E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 44u, 0x089102D4u>(ctx, &aot_mem) && ctx.pc == 0x0894A5E8u) goto L_0894A5E8;
    return;
L_0894A5E8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1368), 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(304))))));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2196), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(640), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-513));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(304), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] | 512u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x0894A61Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 410u, 0x08909880u>(ctx, &aot_mem) && ctx.pc == 0x0894A61Cu) goto L_0894A61C;
    return;
L_0894A61C:
    ctx.gpr[31] = (0x0894A624u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 454u, 0x08909B60u>(ctx, &aot_mem) && ctx.pc == 0x0894A624u) goto L_0894A624;
    return;
L_0894A624:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(464)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[5] = (8u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1712)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894A660;
      }
      goto L_0894A658;
    }
L_0894A658:
    ctx.gpr[31] = (0x0894A660u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1712)));
    if (rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 668u, 0x089CFCC8u>(ctx, &aot_mem) && ctx.pc == 0x0894A660u) goto L_0894A660;
    return;
L_0894A660:
    ctx.gpr[31] = (0x0894A668u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 195u, 0x0886D420u>(ctx, &aot_mem) && ctx.pc == 0x0894A668u) goto L_0894A668;
    return;
L_0894A668:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894A674u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x0894A674u) goto L_0894A674;
    return;
L_0894A674:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894A680u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x0894A680u) goto L_0894A680;
    return;
L_0894A680:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894A68Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x0894A68Cu) goto L_0894A68C;
    return;
L_0894A68C:
    ctx.gpr[4] = (0u | 30u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(776), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3156), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3256), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (57344u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3257), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3172), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x0894A6C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 33u, 0x0894C22Cu>(ctx, &aot_mem) && ctx.pc == 0x0894A6C0u) goto L_0894A6C0;
    return;
L_0894A6C0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3261))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1364)));
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3261), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 50u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3224), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2120)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894A704;
      }
      goto L_0894A6E8;
    }
L_0894A6E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894A704;
      }
      goto L_0894A6F8;
    }
L_0894A6F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] | 512u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    goto L_0894A704;
L_0894A704:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2120), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1892), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3262), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3304)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894A768;
      }
      goto L_0894A724;
    }
L_0894A724:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x0894A730u);
    ctx.gpr[4] = (0u | 496u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 392u, 0x0882B994u>(ctx, &aot_mem) && ctx.pc == 0x0894A730u) goto L_0894A730;
    return;
L_0894A730:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894A754;
      }
      goto L_0894A73C;
    }
L_0894A73C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(134)));
    ctx.gpr[31] = (0x0894A750u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 351u, 0x0882B688u>(ctx, &aot_mem) && ctx.pc == 0x0894A750u) goto L_0894A750;
    return;
L_0894A750:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    goto L_0894A754;
L_0894A754:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3304), ctx.gpr[19]);
    ctx.gpr[4] = (0u | 5u);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(476), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x0894A768u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3304)));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x0894A768u) goto L_0894A768;
    return;
L_0894A768:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(3312));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0894A790u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 912u, 0x0885F828u>(ctx, &aot_mem) && ctx.pc == 0x0894A790u) goto L_0894A790;
    return;
L_0894A790:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3304)));
    ctx.gpr[31] = (0x0894A79Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 7u, 0x08860358u>(ctx, &aot_mem) && ctx.pc == 0x0894A79Cu) goto L_0894A79C;
    return;
L_0894A79C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3304)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (65528u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3304)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3304)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-16385));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(76), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894A808;
      }
      goto L_0894A7F4;
    }
L_0894A7F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894A808;
      }
      goto L_0894A800;
    }
L_0894A800:
    ctx.gpr[31] = (0x0894A808u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x0894A808u) goto L_0894A808;
    return;
L_0894A808:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0894A828:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-208));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (8u << 16u);
      if (branch_taken) {
          goto L_0894A89C;
      }
      goto L_0894A874;
    }
L_0894A874:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4235)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894A89C;
      }
      goto L_0894A880;
    }
L_0894A880:
    ctx.gpr[31] = (0x0894A888u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 534u, 0x08946E74u>(ctx, &aot_mem) && ctx.pc == 0x0894A888u) goto L_0894A888;
    return;
L_0894A888:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894A89C;
      }
      goto L_0894A894;
    }
L_0894A894:
    ctx.gpr[31] = (0x0894A89Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 969u, 0x0898BD6Cu>(ctx, &aot_mem) && ctx.pc == 0x0894A89Cu) goto L_0894A89C;
    return;
L_0894A89C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3292)));
    ctx.gpr[31] = (0x0894A8A8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(176));
    if (rt.invoke_chained_direct<&recomp_unit_0123_entry, 123u, 427u, 0x089F2748u>(ctx, &aot_mem) && ctx.pc == 0x0894A8A8u) goto L_0894A8A8;
    return;
L_0894A8A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894A8CC;
      }
      goto L_0894A8B8;
    }
L_0894A8B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3257)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_0894A8D4;
      }
      goto L_0894A8C4;
    }
L_0894A8C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894A8E0;
      }
      goto L_0894A8CC;
    }
L_0894A8CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 32u, 0x0894C1ECu>(ctx, &aot_mem); return;
      }
      goto L_0894A8D4;
    }
L_0894A8D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3257)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3257), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_0894A8E0;
L_0894A8E0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3257)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894A8F0;
      }
      goto L_0894A8EC;
    }
L_0894A8EC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3172), 0u);
    goto L_0894A8F0;
L_0894A8F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894A90C;
      }
      goto L_0894A8FC;
    }
L_0894A8FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1025));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    goto L_0894A90C;
L_0894A90C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2320)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_0894A920;
      }
      goto L_0894A918;
    }
L_0894A918:
    ctx.gpr[31] = (0x0894A920u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 339u, 0x0894D814u>(ctx, &aot_mem) && ctx.pc == 0x0894A920u) goto L_0894A920;
    return;
L_0894A920:
    ctx.gpr[31] = (0x0894A928u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 679u, 0x08953128u>(ctx, &aot_mem) && ctx.pc == 0x0894A928u) goto L_0894A928;
    return;
L_0894A928:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1300)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894A978;
      }
      goto L_0894A934;
    }
L_0894A934:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1300)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 4u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894A978;
      }
      goto L_0894A954;
    }
L_0894A954:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1300)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894A978;
      }
      goto L_0894A968;
    }
L_0894A968:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
      if (branch_taken) {
          goto L_0894AA18;
      }
      goto L_0894A978;
    }
L_0894A978:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (16320u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[4] = (ctx.gpr[4] >> 22u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & 15u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894AA18;
      }
      goto L_0894A99C;
    }
L_0894A99C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (16608u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[31] = (0x0894A9DCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 487u, 0x0889ACD0u>(ctx, &aot_mem) && ctx.pc == 0x0894A9DCu) goto L_0894A9DC;
    return;
L_0894A9DC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894AA08;
      }
      goto L_0894A9E8;
    }
L_0894A9E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894AA08;
      }
      goto L_0894A9F8;
    }
L_0894A9F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
      if (branch_taken) {
          goto L_0894AA18;
      }
      goto L_0894AA08;
    }
L_0894AA08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(464)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    goto L_0894AA18;
L_0894AA18:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3261))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894AA6C;
      }
      goto L_0894AA28;
    }
L_0894AA28:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3258)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_0894AA60;
      }
      goto L_0894AA38;
    }
L_0894AA38:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3258), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x0894AA4Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2856));
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 517u, 0x088BA728u>(ctx, &aot_mem) && ctx.pc == 0x0894AA4Cu) goto L_0894AA4C;
    return;
L_0894AA4C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3261))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3261), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0894AA6C;
      }
      goto L_0894AA60;
    }
L_0894AA60:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3258)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3258), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_0894AA6C;
L_0894AA6C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3258)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894AAA4;
      }
      goto L_0894AA78;
    }
L_0894AA78:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3258)));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(2856));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (17279u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[31] = (0x0894AAA4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 514u, 0x088BA6F0u>(ctx, &aot_mem) && ctx.pc == 0x0894AAA4u) goto L_0894AAA4;
    return;
L_0894AAA4:
    ctx.gpr[31] = (0x0894AAACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 832u, 0x0891FD10u>(ctx, &aot_mem) && ctx.pc == 0x0894AAACu) goto L_0894AAAC;
    return;
L_0894AAAC:
    ctx.gpr[31] = (0x0894AAB4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 713u, 0x089534BCu>(ctx, &aot_mem) && ctx.pc == 0x0894AAB4u) goto L_0894AAB4;
    return;
L_0894AAB4:
    ctx.gpr[31] = (0x0894AABCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 446u, 0x0894E27Cu>(ctx, &aot_mem) && ctx.pc == 0x0894AABCu) goto L_0894AABC;
    return;
L_0894AABC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894AB24;
      }
      goto L_0894AAD8;
    }
L_0894AAD8:
    ctx.gpr[31] = (0x0894AAE0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 534u, 0x08946E74u>(ctx, &aot_mem) && ctx.pc == 0x0894AAE0u) goto L_0894AAE0;
    return;
L_0894AAE0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0894AAECu);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(2288));
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 943u, 0x08AB3B5Cu>(ctx, &aot_mem) && ctx.pc == 0x0894AAECu) goto L_0894AAEC;
    return;
L_0894AAEC:
    ctx.gpr[31] = (0x0894AAF4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 472u, 0x08A9348Cu>(ctx, &aot_mem) && ctx.pc == 0x0894AAF4u) goto L_0894AAF4;
    return;
L_0894AAF4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 35u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[22] = (0u | 58u);
      if (branch_taken) {
          goto L_0894AB2C;
      }
      goto L_0894AB1C;
    }
L_0894AB1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
      if (branch_taken) {
          goto L_0894AD30;
      }
      goto L_0894AB24;
    }
L_0894AB24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 32u, 0x0894C1ECu>(ctx, &aot_mem); return;
      }
      goto L_0894AB2C;
    }
L_0894AB2C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x0894AB4Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x0894AB4Cu) goto L_0894AB4C;
    return;
L_0894AB4C:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (32u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (0u | 214u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 55u);
        goto L_0894AB74;
    }
    goto L_0894AB74;
L_0894AB74:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894AB84u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 216u, 0x08908C10u>(ctx, &aot_mem) && ctx.pc == 0x0894AB84u) goto L_0894AB84;
    return;
L_0894AB84:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894ACA8;
      }
      goto L_0894AB90;
    }
L_0894AB90:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(40)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(72)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894ACA8;
      }
      goto L_0894ABB0;
    }
L_0894ABB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894ACA8;
      }
      goto L_0894ABC0;
    }
L_0894ABC0:
    ctx.gpr[4] = (16102u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3244)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16256u << 16u);
    ctx.gpr[21] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_0894AC18;
      }
      goto L_0894ABE8;
    }
L_0894ABE8:
    ctx.gpr[4] = (15444u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[4] = (ctx.gpr[4] | 65012u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3244)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3244), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0894AC18;
      }
      goto L_0894AC14;
    }
L_0894AC14:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3244), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_0894AC18;
L_0894AC18:
    ctx.gpr[31] = (0x0894AC20u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 493u, 0x0898D564u>(ctx, &aot_mem) && ctx.pc == 0x0894AC20u) goto L_0894AC20;
    return;
L_0894AC20:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894AC84;
      }
      goto L_0894AC28;
    }
L_0894AC28:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_0894AC84;
      }
      goto L_0894AC4C;
    }
L_0894AC4C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(40)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(68)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894AC84;
      }
      goto L_0894AC64;
    }
L_0894AC64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x0894AC7Cu);
    ctx.gpr[6] = (0u | 191u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x0894AC7Cu) goto L_0894AC7C;
    return;
L_0894AC7C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894AD2C;
      }
      goto L_0894AC84;
    }
L_0894AC84:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3244)));
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x0894ACA0u);
    ctx.gpr[6] = (0u | 192u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x0894ACA0u) goto L_0894ACA0;
    return;
L_0894ACA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894AD2C;
      }
      goto L_0894ACA8;
    }
L_0894ACA8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3244)));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894AD2C;
      }
      goto L_0894ACC0;
    }
L_0894ACC0:
    ctx.gpr[4] = (16102u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3244)));
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (15172u << 16u);
      if (branch_taken) {
          goto L_0894AD00;
      }
      goto L_0894ACE0;
    }
L_0894ACE0:
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x0894ACFCu);
    ctx.gpr[6] = (0u | 193u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x0894ACFCu) goto L_0894ACFC;
    return;
L_0894ACFC:
    ctx.gpr[4] = (15172u << 16u);
    goto L_0894AD00;
L_0894AD00:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[4] = (ctx.gpr[4] | 39846u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3244)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3244), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0894AD2C;
      }
      goto L_0894AD28;
    }
L_0894AD28:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3244), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_0894AD2C;
L_0894AD2C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    goto L_0894AD30;
L_0894AD30:
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894AD90;
      }
      goto L_0894AD54;
    }
L_0894AD54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894AD90;
      }
      goto L_0894AD64;
    }
L_0894AD64:
    ctx.gpr[31] = (0x0894AD6Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x0894AD6Cu) goto L_0894AD6C;
    return;
L_0894AD6C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894AD90;
      }
      goto L_0894AD74;
    }
L_0894AD74:
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x0894AD90u);
    ctx.gpr[6] = (0u | 52u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x0894AD90u) goto L_0894AD90;
    return;
L_0894AD90:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894AEF0;
      }
      goto L_0894AD9C;
    }
L_0894AD9C:
    ctx.gpr[31] = (0x0894ADA4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 710u, 0x08947974u>(ctx, &aot_mem) && ctx.pc == 0x0894ADA4u) goto L_0894ADA4;
    return;
L_0894ADA4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894AEF0;
      }
      goto L_0894ADAC;
    }
L_0894ADAC:
    ctx.gpr[31] = (0x0894ADB4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 754u, 0x08947BECu>(ctx, &aot_mem) && ctx.pc == 0x0894ADB4u) goto L_0894ADB4;
    return;
L_0894ADB4:
    ctx.gpr[31] = (0x0894ADBCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 758u, 0x08947C60u>(ctx, &aot_mem) && ctx.pc == 0x0894ADBCu) goto L_0894ADBC;
    return;
L_0894ADBC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    // nop
      if (branch_taken) {
          goto L_0894ADCC;
      }
      goto L_0894ADC4;
    }
L_0894ADC4:
    ctx.gpr[31] = (0x0894ADCCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 760u, 0x08947C7Cu>(ctx, &aot_mem) && ctx.pc == 0x0894ADCCu) goto L_0894ADCC;
    return;
L_0894ADCC:
    ctx.gpr[31] = (0x0894ADD4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 724u, 0x08947A10u>(ctx, &aot_mem) && ctx.pc == 0x0894ADD4u) goto L_0894ADD4;
    return;
L_0894ADD4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894AEF0;
      }
      goto L_0894ADDC;
    }
L_0894ADDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (ctx.gpr[4] & 256u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894AEF0;
      }
      goto L_0894ADEC;
    }
L_0894ADEC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1252)));
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894AEF0;
      }
      goto L_0894AE08;
    }
L_0894AE08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_0894AEF0;
      }
      goto L_0894AE14;
    }
L_0894AE14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_0894AEF0;
      }
      goto L_0894AE24;
    }
L_0894AE24:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3300)));
      if (branch_taken) {
          goto L_0894AE6C;
      }
      goto L_0894AE54;
    }
L_0894AE54:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0894AE8C;
      }
      goto L_0894AE6C;
    }
L_0894AE6C:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[5] = (32768u << 16u);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    goto L_0894AE8C;
L_0894AE8C:
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3300), ctx.gpr[4]);
      if (branch_taken) {
          goto L_0894AEF0;
      }
      goto L_0894AE98;
    }
L_0894AE98:
    ctx.gpr[4] = (0u | 2000u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3300), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1252)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17988)));
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[13] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1252), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_0894AED8;
      }
      goto L_0894AEC4;
    }
L_0894AEC4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_0894AEEC;
      }
      goto L_0894AED8;
    }
L_0894AED8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1252)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    goto L_0894AEEC;
L_0894AEEC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1252), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0894AEF0;
L_0894AEF0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B058;
      }
      goto L_0894AEFC;
    }
L_0894AEFC:
    ctx.gpr[31] = (0x0894AF04u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08948A14;
L_0894AF04:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.fpr[16] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_0894AFA4;
      }
      goto L_0894AF0C;
    }
L_0894AF0C:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[17] = ctx.fpr[12] / ctx.fpr[15];
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[5] = (20224u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[17] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3340)));
      if (branch_taken) {
          goto L_0894AF60;
      }
      goto L_0894AF40;
    }
L_0894AF40:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[15];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
      if (branch_taken) {
          goto L_0894AF88;
      }
      goto L_0894AF60;
    }
L_0894AF60:
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = ctx.fpr[17] / ctx.fpr[15];
    ctx.gpr[4] = (32768u << 16u);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    goto L_0894AF88;
L_0894AF88:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[4] = (20352u << 16u);
      if (branch_taken) {
          goto L_0894AF98;
      }
      goto L_0894AF90;
    }
L_0894AF90:
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
    goto L_0894AF98;
L_0894AF98:
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3340), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0894AFA8;
      }
      goto L_0894AFA4;
    }
L_0894AFA4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3340), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    goto L_0894AFA8;
L_0894AFA8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3340)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[16]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894B058;
      }
      goto L_0894AFBC;
    }
L_0894AFBC:
    ctx.gpr[31] = (0x0894AFC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x0894AFC4u) goto L_0894AFC4;
    return;
L_0894AFC4:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
        goto L_0894B018;
    }
    goto L_0894AFCC;
L_0894AFCC:
    ctx.gpr[10] = (17530u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 47u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x0894AFF0u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 692u, 0x088EB674u>(ctx, &aot_mem) && ctx.pc == 0x0894AFF0u) goto L_0894AFF0;
    return;
L_0894AFF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
        goto L_0894B008;
    }
    goto L_0894AFFC;
L_0894AFFC:
    ctx.gpr[31] = (0x0894B004u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0894B004u) goto L_0894B004;
    return;
L_0894B004:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_0894B008;
L_0894B008:
    ctx.gpr[31] = (0x0894B010u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 718u, 0x089BB62Cu>(ctx, &aot_mem) && ctx.pc == 0x0894B010u) goto L_0894B010;
    return;
L_0894B010:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B058;
      }
      goto L_0894B018;
    }
L_0894B018:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(328));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x0894B038u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x0894B038u) goto L_0894B038;
    return;
L_0894B038:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
        goto L_0894B050;
    }
    goto L_0894B044;
L_0894B044:
    ctx.gpr[31] = (0x0894B04Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0894B04Cu) goto L_0894B04C;
    return;
L_0894B04C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_0894B050;
L_0894B050:
    ctx.gpr[31] = (0x0894B058u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 718u, 0x089BB62Cu>(ctx, &aot_mem) && ctx.pc == 0x0894B058u) goto L_0894B058;
    return;
L_0894B058:
    ctx.gpr[31] = (0x0894B060u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x0894B060u) goto L_0894B060;
    return;
L_0894B060:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B088;
      }
      goto L_0894B068;
    }
L_0894B068:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B088;
      }
      goto L_0894B074;
    }
L_0894B074:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894B0E0;
      }
      goto L_0894B088;
    }
L_0894B088:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2244)));
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0894B0C0;
      }
      goto L_0894B098;
    }
L_0894B098:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2244)));
    ctx.gpr[6] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0894B0C0;
      }
      goto L_0894B0A8;
    }
L_0894B0A8:
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B0B8u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_08948BD0;
L_0894B0B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B0E0;
      }
      goto L_0894B0C0;
    }
L_0894B0C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2244)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0894B0E0;
      }
      goto L_0894B0CC;
    }
L_0894B0CC:
    ctx.gpr[5] = (16025u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 39322u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B0E0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_08948BD0;
L_0894B0E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_0894B104;
      }
      goto L_0894B0EC;
    }
L_0894B0EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894B118;
      }
      goto L_0894B0FC;
    }
L_0894B0FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B14C;
      }
      goto L_0894B104;
    }
L_0894B104:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B110u);
    ctx.gpr[5] = (0u | 0u);
    goto L_0894844C;
L_0894B110:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 32u, 0x0894C1ECu>(ctx, &aot_mem); return;
      }
      goto L_0894B118;
    }
L_0894B118:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B124u);
    ctx.gpr[5] = (0u | 0u);
    goto L_0894844C;
L_0894B124:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1768)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4000));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B144;
      }
      goto L_0894B13C;
    }
L_0894B13C:
    ctx.gpr[31] = (0x0894B144u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 854u, 0x0890B608u>(ctx, &aot_mem) && ctx.pc == 0x0894B144u) goto L_0894B144;
    return;
L_0894B144:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 32u, 0x0894C1ECu>(ctx, &aot_mem); return;
      }
      goto L_0894B14C;
    }
L_0894B14C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894B344;
      }
      goto L_0894B15C;
    }
L_0894B15C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894B344;
      }
      goto L_0894B16C;
    }
L_0894B16C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B190;
      }
      goto L_0894B17C;
    }
L_0894B17C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894B33C;
      }
      goto L_0894B190;
    }
L_0894B190:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B33C;
      }
      goto L_0894B19C;
    }
L_0894B19C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[17] = (0u | 2u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(944));
    ctx.gpr[31] = (0x0894B1B0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 413u, 0x08B0DD20u>(ctx, &aot_mem) && ctx.pc == 0x0894B1B0u) goto L_0894B1B0;
    return;
L_0894B1B0:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_0894B33C;
      }
      goto L_0894B1B8;
    }
L_0894B1B8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B1C8u);
    ctx.gpr[6] = (0u | 75u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 216u, 0x08908C10u>(ctx, &aot_mem) && ctx.pc == 0x0894B1C8u) goto L_0894B1C8;
    return;
L_0894B1C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(564)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0894B2E0;
      }
      goto L_0894B1DC;
    }
L_0894B1DC:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894B2E0;
      }
      goto L_0894B1E4;
    }
L_0894B1E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B1F4u);
    ctx.gpr[6] = (0u | 76u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 216u, 0x08908C10u>(ctx, &aot_mem) && ctx.pc == 0x0894B1F4u) goto L_0894B1F4;
    return;
L_0894B1F4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894B2E0;
      }
      goto L_0894B200;
    }
L_0894B200:
    if (ctx.gpr[18] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
        goto L_0894B270;
    }
    goto L_0894B208;
L_0894B208:
    ctx.gpr[31] = (0x0894B210u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 511u, 0x0898D610u>(ctx, &aot_mem) && ctx.pc == 0x0894B210u) goto L_0894B210;
    return;
L_0894B210:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894B2E0;
      }
      goto L_0894B22C;
    }
L_0894B22C:
    ctx.gpr[31] = (0x0894B234u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 1167u, 0x0898F6A4u>(ctx, &aot_mem) && ctx.pc == 0x0894B234u) goto L_0894B234;
    return;
L_0894B234:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894B2E0;
      }
      goto L_0894B24C;
    }
L_0894B24C:
    ctx.gpr[31] = (0x0894B254u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 469u, 0x0898D478u>(ctx, &aot_mem) && ctx.pc == 0x0894B254u) goto L_0894B254;
    return;
L_0894B254:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894B2E0;
      }
      goto L_0894B26C;
    }
L_0894B26C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    goto L_0894B270;
L_0894B270:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(564));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B2B0;
      }
      goto L_0894B294;
    }
L_0894B294:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0894B2A8u);
    ctx.gpr[7] = (0u | 76u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 175u, 0x089089B8u>(ctx, &aot_mem) && ctx.pc == 0x0894B2A8u) goto L_0894B2A8;
    return;
L_0894B2A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0894B2C8;
      }
      goto L_0894B2B0;
    }
L_0894B2B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0894B2C4u);
    ctx.gpr[7] = (0u | 75u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 175u, 0x089089B8u>(ctx, &aot_mem) && ctx.pc == 0x0894B2C4u) goto L_0894B2C4;
    return;
L_0894B2C4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_0894B2C8;
L_0894B2C8:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B2D8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-19824));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x0894B2D8u) goto L_0894B2D8;
    return;
L_0894B2D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 32u, 0x0894C1ECu>(ctx, &aot_mem); return;
      }
      goto L_0894B2E0;
    }
L_0894B2E0:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B33C;
      }
      goto L_0894B2E8;
    }
L_0894B2E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B33C;
      }
      goto L_0894B2F4;
    }
L_0894B2F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(352)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (ctx.gpr[4] & 256u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894B33C;
      }
      goto L_0894B314;
    }
L_0894B314:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(272));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[5] = (0u | 10u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x0894B33Cu);
    ctx.gpr[6] = (0u | 75u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x0894B33Cu) goto L_0894B33C;
    return;
L_0894B33C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 32u, 0x0894C1ECu>(ctx, &aot_mem); return;
      }
      goto L_0894B344;
    }
L_0894B344:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894B35C;
      }
      goto L_0894B350;
    }
L_0894B350:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B35Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x0894B35Cu) goto L_0894B35C;
    return;
L_0894B35C:
    ctx.gpr[31] = (0x0894B364u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08949778;
L_0894B364:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] & 8192u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B380;
      }
      goto L_0894B374;
    }
L_0894B374:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B380u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08949828;
L_0894B380:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B428;
      }
      goto L_0894B388;
    }
L_0894B388:
    ctx.gpr[31] = (0x0894B390u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 500u, 0x0898D5A8u>(ctx, &aot_mem) && ctx.pc == 0x0894B390u) goto L_0894B390;
    return;
L_0894B390:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B428;
      }
      goto L_0894B398;
    }
L_0894B398:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x0894B3C0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 322u, 0x08A1DB58u>(ctx, &aot_mem) && ctx.pc == 0x0894B3C0u) goto L_0894B3C0;
    return;
L_0894B3C0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894B428;
      }
      goto L_0894B3C8;
    }
L_0894B3C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (ctx.gpr[4] & 256u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894B428;
      }
      goto L_0894B3E0;
    }
L_0894B3E0:
    ctx.gpr[4] = (0u | 31u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 30u);
      if (branch_taken) {
          goto L_0894B3F4;
      }
      goto L_0894B3EC;
    }
L_0894B3EC:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0894B40C;
      }
      goto L_0894B3F4;
    }
L_0894B3F4:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 59u);
    ctx.gpr[31] = (0x0894B404u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x0894B404u) goto L_0894B404;
    return;
L_0894B404:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B428;
      }
      goto L_0894B40C;
    }
L_0894B40C:
    ctx.gpr[4] = (0u | 32u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0894B428;
      }
      goto L_0894B418;
    }
L_0894B418:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 60u);
    ctx.gpr[31] = (0x0894B428u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x0894B428u) goto L_0894B428;
    return;
L_0894B428:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 66 ? 1u : 0u);
      if (branch_taken) {
          goto L_0894BCE4;
      }
      goto L_0894B434;
    }
L_0894B434:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BCE4;
      }
      goto L_0894B43C;
    }
L_0894B43C:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-8344)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0894B454:
    ctx.gpr[6] = (15820u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2232)));
    ctx.gpr[6] = (ctx.gpr[6] | 52429u);
    ctx.gpr[5] = (0u | 60u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[19] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[21] = (0u | 12u);
      if (branch_taken) {
          goto L_0894B48C;
      }
      goto L_0894B474;
    }
L_0894B474:
    ctx.gpr[31] = (0x0894B47Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x0894B47Cu) goto L_0894B47C;
    return;
L_0894B47C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B48C;
      }
      goto L_0894B484;
    }
L_0894B484:
    ctx.gpr[31] = (0x0894B48Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 653u, 0x089AEAD8u>(ctx, &aot_mem) && ctx.pc == 0x0894B48Cu) goto L_0894B48C;
    return;
L_0894B48C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BCF8;
      }
      goto L_0894B494;
    }
L_0894B494:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (15820u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.gpr[6] = (0u | 30u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[19] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[21] = (0u | 12u);
      if (branch_taken) {
          goto L_0894B4F4;
      }
      goto L_0894B4CC;
    }
L_0894B4CC:
    ctx.gpr[5] = (0u | 31u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894B4F4;
      }
      goto L_0894B4D8;
    }
L_0894B4D8:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B508;
      }
      goto L_0894B4E0;
    }
L_0894B4E0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B4ECu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 770u, 0x0894FCA8u>(ctx, &aot_mem) && ctx.pc == 0x0894B4ECu) goto L_0894B4EC;
    return;
L_0894B4EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B508;
      }
      goto L_0894B4F4;
    }
L_0894B4F4:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B508;
      }
      goto L_0894B4FC;
    }
L_0894B4FC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B508u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 715u, 0x0894F8B0u>(ctx, &aot_mem) && ctx.pc == 0x0894B508u) goto L_0894B508;
    return;
L_0894B508:
    ctx.gpr[31] = (0x0894B510u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x0894B510u) goto L_0894B510;
    return;
L_0894B510:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B52C;
      }
      goto L_0894B518;
    }
L_0894B518:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B52C;
      }
      goto L_0894B520;
    }
L_0894B520:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B52Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 105u, 0x08950BB8u>(ctx, &aot_mem) && ctx.pc == 0x0894B52Cu) goto L_0894B52C;
    return;
L_0894B52C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BCF8;
      }
      goto L_0894B534;
    }
L_0894B534:
    ctx.gpr[31] = (0x0894B53Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 3u, 0x08910020u>(ctx, &aot_mem) && ctx.pc == 0x0894B53Cu) goto L_0894B53C;
    return;
L_0894B53C:
    ctx.gpr[31] = (0x0894B544u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 3u, 0x08910020u>(ctx, &aot_mem) && ctx.pc == 0x0894B544u) goto L_0894B544;
    return;
L_0894B544:
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x0894B550u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 34u, 0x08910218u>(ctx, &aot_mem) && ctx.pc == 0x0894B550u) goto L_0894B550;
    return;
L_0894B550:
    ctx.gpr[5] = (15820u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.gpr[19] = (0u | 5u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (0u | 12u);
      if (branch_taken) {
          goto L_0894B584;
      }
      goto L_0894B56C;
    }
L_0894B56C:
    ctx.gpr[5] = (15820u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.gpr[19] = (0u | 5u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[21] = (0u | 12u);
    goto L_0894B584;
L_0894B584:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2244)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894B5AC;
      }
      goto L_0894B594;
    }
L_0894B594:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    ctx.gpr[5] = (0u | 4u);
      if (branch_taken) {
          goto L_0894B5BC;
      }
      goto L_0894B59C;
    }
L_0894B59C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_0894B5CC;
      }
      goto L_0894B5A4;
    }
L_0894B5A4:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894B5E0;
      }
      goto L_0894B5AC;
    }
L_0894B5AC:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3156), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0894B5E8;
      }
      goto L_0894B5BC;
    }
L_0894B5BC:
    ctx.gpr[4] = (16416u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3156), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0894B5E8;
      }
      goto L_0894B5CC;
    }
L_0894B5CC:
    ctx.gpr[4] = (16358u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3156), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0894B5E8;
      }
      goto L_0894B5E0;
    }
L_0894B5E0:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3156), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0894B5E8;
L_0894B5E8:
    ctx.gpr[31] = (0x0894B5F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 33u, 0x0894C22Cu>(ctx, &aot_mem) && ctx.pc == 0x0894B5F0u) goto L_0894B5F0;
    return;
L_0894B5F0:
    ctx.gpr[31] = (0x0894B5F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0068_entry, 68u, 461u, 0x08916ABCu>(ctx, &aot_mem) && ctx.pc == 0x0894B5F8u) goto L_0894B5F8;
    return;
L_0894B5F8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B614;
      }
      goto L_0894B600;
    }
L_0894B600:
    ctx.gpr[31] = (0x0894B608u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x0894B608u) goto L_0894B608;
    return;
L_0894B608:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B614u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x0894B614u) goto L_0894B614;
    return;
L_0894B614:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BCF8;
      }
      goto L_0894B61C;
    }
L_0894B61C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x0894B628u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 10u, 0x08910074u>(ctx, &aot_mem) && ctx.pc == 0x0894B628u) goto L_0894B628;
    return;
L_0894B628:
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.fpr[20] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[31] = (0x0894B644u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 10u, 0x08910074u>(ctx, &aot_mem) && ctx.pc == 0x0894B644u) goto L_0894B644;
    return;
L_0894B644:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (15820u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.gpr[19] = (0u | 5u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (0u | 12u);
      if (branch_taken) {
          goto L_0894B68C;
      }
      goto L_0894B67C;
    }
L_0894B67C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    if (ctx.gpr[4] == 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
        goto L_0894B698;
    }
    goto L_0894B68C;
L_0894B68C:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3156), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0894B6CC;
      }
      goto L_0894B698;
    }
L_0894B698:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = std::sqrt(ctx.fpr[12]);
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3156), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_0894B6CC;
      }
      goto L_0894B6C8;
    }
L_0894B6C8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(3156), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0894B6CC;
L_0894B6CC:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B808;
      }
      goto L_0894B6D4;
    }
L_0894B6D4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(154)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894B808;
      }
      goto L_0894B6E0;
    }
L_0894B6E0:
    ctx.gpr[31] = (0x0894B6E8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 570u, 0x0898D898u>(ctx, &aot_mem) && ctx.pc == 0x0894B6E8u) goto L_0894B6E8;
    return;
L_0894B6E8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894B7D8;
      }
      goto L_0894B6F0;
    }
L_0894B6F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(18))))));
        goto L_0894B724;
    }
    goto L_0894B6FC;
L_0894B6FC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(2))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0894B718;
      }
      goto L_0894B708;
    }
L_0894B708:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(52))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0894B71C;
      }
      goto L_0894B714;
    }
L_0894B714:
    ctx.gpr[4] = (0u | 1u);
    goto L_0894B718;
L_0894B718:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0894B71C;
L_0894B71C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0894B75C;
      }
      goto L_0894B724;
    }
L_0894B724:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0894B738;
      }
      goto L_0894B72C;
    }
L_0894B72C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(68))))));
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (0u | 1u);
        goto L_0894B754;
    }
    goto L_0894B738;
L_0894B738:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(20))))));
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_0894B758;
    }
    goto L_0894B744;
L_0894B744:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(70))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0894B758;
      }
      goto L_0894B750;
    }
L_0894B750:
    ctx.gpr[4] = (0u | 1u);
    goto L_0894B754;
L_0894B754:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0894B758;
L_0894B758:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0894B75C;
L_0894B75C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894B7D8;
      }
      goto L_0894B764;
    }
L_0894B764:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(22))))));
        goto L_0894B798;
    }
    goto L_0894B770;
L_0894B770:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(4))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0894B78C;
      }
      goto L_0894B77C;
    }
L_0894B77C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(54))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0894B790;
      }
      goto L_0894B788;
    }
L_0894B788:
    ctx.gpr[4] = (0u | 1u);
    goto L_0894B78C;
L_0894B78C:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0894B790;
L_0894B790:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0894B7D0;
      }
      goto L_0894B798;
    }
L_0894B798:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0894B7AC;
      }
      goto L_0894B7A0;
    }
L_0894B7A0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(72))))));
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (0u | 1u);
        goto L_0894B7C8;
    }
    goto L_0894B7AC;
L_0894B7AC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(24))))));
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_0894B7CC;
    }
    goto L_0894B7B8;
L_0894B7B8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(74))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0894B7CC;
      }
      goto L_0894B7C4;
    }
L_0894B7C4:
    ctx.gpr[4] = (0u | 1u);
    goto L_0894B7C8;
L_0894B7C8:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0894B7CC;
L_0894B7CC:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0894B7D0;
L_0894B7D0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B808;
      }
      goto L_0894B7D8;
    }
L_0894B7D8:
    ctx.gpr[31] = (0x0894B7E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x0894B7E0u) goto L_0894B7E0;
    return;
L_0894B7E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894B800;
      }
      goto L_0894B7F0;
    }
L_0894B7F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894B808;
      }
      goto L_0894B800;
    }
L_0894B800:
    ctx.gpr[31] = (0x0894B808u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 73u, 0x08AC8344u>(ctx, &aot_mem) && ctx.pc == 0x0894B808u) goto L_0894B808;
    return;
L_0894B808:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B814u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_0894A0B8;
L_0894B814:
    ctx.gpr[31] = (0x0894B81Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 33u, 0x0894C22Cu>(ctx, &aot_mem) && ctx.pc == 0x0894B81Cu) goto L_0894B81C;
    return;
L_0894B81C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BCF8;
      }
      goto L_0894B824;
    }
L_0894B824:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B830u);
    ctx.gpr[5] = (0u | 0u);
    goto L_0894844C;
L_0894B830:
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[19] = (0u | 5u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (0u | 12u);
      if (branch_taken) {
          goto L_0894BCF8;
      }
      goto L_0894B848;
    }
L_0894B848:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[5] = (15820u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.gpr[19] = (0u | 5u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    ctx.gpr[20] = (0u | 50u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (0u | 12u);
      if (branch_taken) {
          goto L_0894B970;
      }
      goto L_0894B86C;
    }
L_0894B86C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 51u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894B970;
      }
      goto L_0894B87C;
    }
L_0894B87C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1396));
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0894B930;
      }
      goto L_0894B89C;
    }
L_0894B89C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[7] = (ctx.gpr[6] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (0u | 24u);
    if (ctx.gpr[6] == ctx.gpr[7]) {
    ctx.gpr[5] = (0u | 1u);
        goto L_0894B930;
    }
    goto L_0894B8C0;
L_0894B8C0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[7] = (ctx.gpr[6] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (0u | 25u);
    if (ctx.gpr[6] == ctx.gpr[7]) {
    ctx.gpr[5] = (0u | 1u);
        goto L_0894B930;
    }
    goto L_0894B8E4;
L_0894B8E4:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[7] = (ctx.gpr[6] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (0u | 26u);
    if (ctx.gpr[6] == ctx.gpr[7]) {
    ctx.gpr[5] = (0u | 1u);
        goto L_0894B930;
    }
    goto L_0894B908;
L_0894B908:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[7] = (ctx.gpr[6] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (0u | 27u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0894B934;
      }
      goto L_0894B92C;
    }
L_0894B92C:
    ctx.gpr[5] = (0u | 1u);
    goto L_0894B930;
L_0894B930:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_0894B934;
L_0894B934:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B970;
      }
      goto L_0894B93C;
    }
L_0894B93C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(472)));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B970;
      }
      goto L_0894B94C;
    }
L_0894B94C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894B958u);
    ctx.gpr[5] = (0u | 50u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x0894B958u) goto L_0894B958;
    return;
L_0894B958:
    ctx.gpr[31] = (0x0894B960u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 305u, 0x0894D4F0u>(ctx, &aot_mem) && ctx.pc == 0x0894B960u) goto L_0894B960;
    return;
L_0894B960:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3262), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_0894B970;
L_0894B970:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B9C8;
      }
      goto L_0894B980;
    }
L_0894B980:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B9C8;
      }
      goto L_0894B990;
    }
L_0894B990:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(3304)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x0894B9A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 551u, 0x0894EAD4u>(ctx, &aot_mem) && ctx.pc == 0x0894B9A0u) goto L_0894B9A0;
    return;
L_0894B9A0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(3262), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_0894B9C8;
L_0894B9C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2120)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894B9E4;
      }
      goto L_0894B9D4;
    }
L_0894B9D4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBC8;
      }
      goto L_0894B9E4;
    }
L_0894B9E4:
    ctx.gpr[22] = (2237u << 16u);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[31] = (0x0894B9F4u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 322u, 0x08A1DB58u>(ctx, &aot_mem) && ctx.pc == 0x0894B9F4u) goto L_0894B9F4;
    return;
L_0894B9F4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BA18;
      }
      goto L_0894B9FC;
    }
L_0894B9FC:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBC8;
      }
      goto L_0894BA04;
    }
L_0894BA04:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894BA10u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 715u, 0x0894F8B0u>(ctx, &aot_mem) && ctx.pc == 0x0894BA10u) goto L_0894BA10;
    return;
L_0894BA10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBC8;
      }
      goto L_0894BA18;
    }
L_0894BA18:
    ctx.gpr[31] = (0x0894BA20u);
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(112));
    if (rt.invoke_chained_direct<&recomp_unit_0101_entry, 101u, 145u, 0x0899946Cu>(ctx, &aot_mem) && ctx.pc == 0x0894BA20u) goto L_0894BA20;
    return;
L_0894BA20:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BA44;
      }
      goto L_0894BA28;
    }
L_0894BA28:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBC8;
      }
      goto L_0894BA30;
    }
L_0894BA30:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894BA3Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08948E48;
L_0894BA3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBC8;
      }
      goto L_0894BA44;
    }
L_0894BA44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894BAC4;
      }
      goto L_0894BA54;
    }
L_0894BA54:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBC8;
      }
      goto L_0894BA5C;
    }
L_0894BA5C:
    ctx.gpr[31] = (0x0894BA64u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08948884;
L_0894BA64:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894BA9C;
      }
      goto L_0894BA6C;
    }
L_0894BA6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x0894BA84u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x0894BA84u) goto L_0894BA84;
    return;
L_0894BA84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 1024u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BAB0;
      }
      goto L_0894BA9C;
    }
L_0894BA9C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894BAA8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08948C2C;
L_0894BAA8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBC8;
      }
      goto L_0894BAB0;
    }
L_0894BAB0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894BABCu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 652u, 0x0894F360u>(ctx, &aot_mem) && ctx.pc == 0x0894BABCu) goto L_0894BABC;
    return;
L_0894BABC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBC8;
      }
      goto L_0894BAC4;
    }
L_0894BAC4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBA4;
      }
      goto L_0894BAD4;
    }
L_0894BAD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 22u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894BB88;
      }
      goto L_0894BAE4;
    }
L_0894BAE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894BB88;
      }
      goto L_0894BAF4;
    }
L_0894BAF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 51u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894BB88;
      }
      goto L_0894BB04;
    }
L_0894BB04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_0894BB88;
      }
      goto L_0894BB10;
    }
L_0894BB10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894BBA4;
      }
      goto L_0894BB20;
    }
L_0894BB20:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBA4;
      }
      goto L_0894BB30;
    }
L_0894BB30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2120)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBA4;
      }
      goto L_0894BB3C;
    }
L_0894BB3C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894BB88;
      }
      goto L_0894BB64;
    }
L_0894BB64:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBA4;
      }
      goto L_0894BB88;
    }
L_0894BB88:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBC8;
      }
      goto L_0894BB90;
    }
L_0894BB90:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894BB9Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 9u, 0x08950114u>(ctx, &aot_mem) && ctx.pc == 0x0894BB9Cu) goto L_0894BB9C;
    return;
L_0894BB9C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBC8;
      }
      goto L_0894BBA4;
    }
L_0894BBA4:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BBC8;
      }
      goto L_0894BBAC;
    }
L_0894BBAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 51u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894BBC8;
      }
      goto L_0894BBBC;
    }
L_0894BBBC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894BBC8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 652u, 0x0894F360u>(ctx, &aot_mem) && ctx.pc == 0x0894BBC8u) goto L_0894BBC8;
    return;
L_0894BBC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_0894BBF4;
      }
      goto L_0894BBD4;
    }
L_0894BBD4:
    ctx.gpr[31] = (0x0894BBDCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x0894BBDCu) goto L_0894BBDC;
    return;
L_0894BBDC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BC08;
      }
      goto L_0894BBE4;
    }
L_0894BBE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 36u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894BC08;
      }
      goto L_0894BBF4;
    }
L_0894BBF4:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BC08;
      }
      goto L_0894BBFC;
    }
L_0894BBFC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894BC08u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 105u, 0x08950BB8u>(ctx, &aot_mem) && ctx.pc == 0x0894BC08u) goto L_0894BC08;
    return;
L_0894BC08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BCF8;
      }
      goto L_0894BC10;
    }
L_0894BC10:
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[19] = (0u | 5u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[21] = (0u | 12u);
      if (branch_taken) {
          goto L_0894BC34;
      }
      goto L_0894BC28;
    }
L_0894BC28:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894BC34u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 652u, 0x0894F360u>(ctx, &aot_mem) && ctx.pc == 0x0894BC34u) goto L_0894BC34;
    return;
L_0894BC34:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BCF8;
      }
      goto L_0894BC3C;
    }
L_0894BC3C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BC50;
      }
      goto L_0894BC44;
    }
L_0894BC44:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894BC50u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 652u, 0x0894F360u>(ctx, &aot_mem) && ctx.pc == 0x0894BC50u) goto L_0894BC50;
    return;
L_0894BC50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] & 4096u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BCB4;
      }
      goto L_0894BC60;
    }
L_0894BC60:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894BC70u);
    ctx.gpr[6] = (0u | 136u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 216u, 0x08908C10u>(ctx, &aot_mem) && ctx.pc == 0x0894BC70u) goto L_0894BC70;
    return;
L_0894BC70:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BCB4;
      }
      goto L_0894BC7C;
    }
L_0894BC7C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894BCB4;
      }
      goto L_0894BC98;
    }
L_0894BC98:
    ctx.gpr[8] = (16256u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0894BCB4u);
    ctx.gpr[7] = (0u | 140u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 163u, 0x089088F4u>(ctx, &aot_mem) && ctx.pc == 0x0894BCB4u) goto L_0894BCB4;
    return;
L_0894BCB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] & 8192u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BCDC;
      }
      goto L_0894BCC4;
    }
L_0894BCC4:
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[19] = (0u | 5u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (0u | 12u);
      if (branch_taken) {
          goto L_0894BCF8;
      }
      goto L_0894BCDC;
    }
L_0894BCDC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 32u, 0x0894C1ECu>(ctx, &aot_mem); return;
      }
      goto L_0894BCE4;
    }
L_0894BCE4:
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[19] = (0u | 5u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (0u | 12u);
    goto L_0894BCF8;
L_0894BCF8:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0894BD60;
      }
      goto L_0894BD00;
    }
L_0894BD00:
    ctx.gpr[31] = (0x0894BD08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 627u, 0x08906E38u>(ctx, &aot_mem) && ctx.pc == 0x0894BD08u) goto L_0894BD08;
    return;
L_0894BD08:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
        goto L_0894BD24;
    }
    goto L_0894BD10;
L_0894BD10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 50u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894BD60;
      }
      goto L_0894BD20;
    }
L_0894BD20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    goto L_0894BD24;
L_0894BD24:
    ctx.gpr[5] = (0u | 36u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894BD60;
      }
      goto L_0894BD30;
    }
L_0894BD30:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0894BD3Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 495u, 0x089526C4u>(ctx, &aot_mem) && ctx.pc == 0x0894BD3Cu) goto L_0894BD3C;
    return;
L_0894BD3C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[31] = (0x0894BD60u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0144_entry, 144u, 441u, 0x08A462B4u>(ctx, &aot_mem) && ctx.pc == 0x0894BD60u) goto L_0894BD60;
    return;
L_0894BD60:
    ctx.gpr[31] = (0x0894BD68u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 607u, 0x08952CCCu>(ctx, &aot_mem) && ctx.pc == 0x0894BD68u) goto L_0894BD68;
    return;
L_0894BD68:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 8u, 0x0894C064u>(ctx, &aot_mem); return;
      }
      goto L_0894BD70;
    }
L_0894BD70:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[6] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 8u, 0x0894C064u>(ctx, &aot_mem); return;
      }
      goto L_0894BDA4;
    }
L_0894BDA4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(228)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 8u, 0x0894C064u>(ctx, &aot_mem); return;
      }
      goto L_0894BDD0;
    }
L_0894BDD0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1736), 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(128)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[12])) && ctx.fpr[13] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(132)));
      if (branch_taken) {
          goto L_0894BE20;
      }
      goto L_0894BE10;
    }
L_0894BE10:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[14]) || std::isnan(ctx.fpr[12])) && ctx.fpr[14] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894BE34;
      }
      goto L_0894BE20;
    }
L_0894BE20:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x0894BE2Cu);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x0894BE2Cu) goto L_0894BE2C;
    return;
L_0894BE2C:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_0894BE34;
      }
      goto L_0894BE34;
    }
L_0894BE34:
    ctx.gpr[31] = (0x0894BE3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 616u, 0x08A8F448u>(ctx, &aot_mem) && ctx.pc == 0x0894BE3Cu) goto L_0894BE3C;
    return;
L_0894BE3C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2256)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) & 0x7FFFFFFFu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894BE8C;
      }
      goto L_0894BE5C;
    }
L_0894BE5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894BE8C;
      }
      goto L_0894BE6C;
    }
L_0894BE6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 61u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894BE8C;
      }
      goto L_0894BE7C;
    }
L_0894BE7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 63u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0894BE9C;
      }
      goto L_0894BE8C;
    }
L_0894BE8C:
    ctx.gpr[31] = (0x0894BE94u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 454u, 0x08909B60u>(ctx, &aot_mem) && ctx.pc == 0x0894BE94u) goto L_0894BE94;
    return;
L_0894BE94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 8u, 0x0894C064u>(ctx, &aot_mem); return;
      }
      goto L_0894BE9C;
    }
L_0894BE9C:
    ctx.gpr[4] = (16134u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 2706u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (16568u << 16u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 7u, 0x0894C05Cu>(ctx, &aot_mem); return;
      }
      goto L_0894BEB8;
    }
L_0894BEB8:
    ctx.gpr[4] = (ctx.gpr[4] | 20105u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16423u << 16u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 7u, 0x0894C05Cu>(ctx, &aot_mem); return;
      }
      goto L_0894BED0;
    }
L_0894BED0:
    ctx.gpr[4] = (ctx.gpr[4] | 36151u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16968u << 16u);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[26]));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (20224u << 16u);
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_0894BF88;
      }
      goto L_0894BEF8;
    }
L_0894BEF8:
    ctx.gpr[4] = (16490u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 37504u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894BF88;
      }
      goto L_0894BF14;
    }
L_0894BF14:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2256)));
    ctx.fpr[30] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x0894BF24u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[30];
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 616u, 0x08A8F448u>(ctx, &aot_mem) && ctx.pc == 0x0894BF24u) goto L_0894BF24;
    return;
L_0894BF24:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2256)));
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x0894BF34u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[30];
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 616u, 0x08A8F448u>(ctx, &aot_mem) && ctx.pc == 0x0894BF34u) goto L_0894BF34;
    return;
L_0894BF34:
    ctx.gpr[4] = (18804u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1720)));
    ctx.gpr[4] = (ctx.gpr[4] | 9200u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[14])) && ctx.fpr[13] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_0894BF5C;
      }
      goto L_0894BF54;
    }
L_0894BF54:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_0894BF88;
      }
      goto L_0894BF5C;
    }
L_0894BF5C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1720)));
    ctx.fpr[14] = ctx.fpr[26] - ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]) & 0x7FFFFFFFu);
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) & 0x7FFFFFFFu);
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0894BF88;
      }
      goto L_0894BF80;
    }
L_0894BF80:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_0894BF88;
      }
      goto L_0894BF88;
    }
L_0894BF88:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x0894BF9Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 430u, 0x08909990u>(ctx, &aot_mem) && ctx.pc == 0x0894BF9Cu) goto L_0894BF9C;
    return;
L_0894BF9C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[24]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
        goto L_0894BFD8;
    }
    goto L_0894BFB8;
L_0894BFB8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
      if (branch_taken) {
          goto L_0894BFFC;
      }
      goto L_0894BFD8;
    }
L_0894BFD8:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    ctx.gpr[4] = (32768u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[24];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
    goto L_0894BFFC;
L_0894BFFC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[4] = (16544u << 16u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 2u, 0x0894C014u>(ctx, &aot_mem); return;
      }
      (void)rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 1u, 0x0894C004u>(ctx, &aot_mem); return;
    }
}

void recomp_unit_0081(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0081_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_81(Runtime &runtime) {
    runtime.register_generated_unit(81u, 0x08948000u, 16384u, &recomp_unit_0081, &recomp_unit_0081_entry);
    runtime.register_function(0x08948000u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948008u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948010u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948020u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948030u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948048u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948050u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894805Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948064u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894806Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948074u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948084u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948098u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089480ACu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089480B4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089480C4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089480D4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089480E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089480E8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089480F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089480F8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948100u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894810Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894811Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948130u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948138u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948144u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948150u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948154u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894815Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948168u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948178u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894818Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948194u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089481A8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089481B4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089481C0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089481C8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089481D0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089481DCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089481E8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089481F0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089481F8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948200u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948210u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948224u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948238u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948240u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948250u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948260u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894826Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948274u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948280u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948284u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894828Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948298u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089482A8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089482BCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089482C4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089482D0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089482DCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089482E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089482E8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089482F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948304u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948318u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948320u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948334u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948340u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894834Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948354u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948358u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948378u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948380u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089483A0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089483ACu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089483BCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089483F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089483F8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948414u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948434u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894843Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894844Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894846Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948488u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089484A0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089484B8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089484D0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089484F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948500u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948508u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948510u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948528u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894852Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948538u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948548u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894855Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894857Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948588u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948598u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089485A0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089485A8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089485B0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089485BCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089485C4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089485D4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089485DCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089485E4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089485FCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948630u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948660u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948668u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894867Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948690u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948694u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894869Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089486A4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089486ACu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089486CCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089486D4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089486DCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089486E4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089486ECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894870Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948714u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948724u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948744u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948748u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948760u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894876Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894877Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948784u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894878Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894879Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089487ACu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089487B4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089487C8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089487D8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089487DCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089487E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948808u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948820u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948840u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948860u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948870u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894887Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948884u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894888Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948894u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089488A0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089488B4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089488E8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089488F8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948900u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948910u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948920u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948930u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948938u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948948u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948958u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948960u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948970u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948980u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948988u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948998u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894899Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089489A8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089489C4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089489D0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089489D8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089489E4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089489ECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089489F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948A00u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948A14u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948A28u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948A4Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948A54u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948A5Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948A64u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948A68u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948A74u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948A7Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948A90u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948AA8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948AB8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948AC0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948ACCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948AD0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948AD8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948AE4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948AF8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948B14u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948B44u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948B54u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948B7Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948B94u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948BB8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948BC8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948BD0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948BDCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948BF4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948C08u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948C24u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948C2Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948C58u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948C68u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948C88u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948CB4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948CE8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948CF0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948D04u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948D14u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948D2Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948D44u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948D58u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948D78u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948D90u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948DA8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948DB0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948DB8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948DC4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948DD0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948DE0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948DECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948DFCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948E08u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948E14u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948E18u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948E20u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948E28u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948E48u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948E8Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948E9Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948ED8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948EE0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948F10u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948F20u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948F24u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948F2Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948F30u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948F40u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948F50u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948F58u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948F60u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948F70u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948F88u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948F98u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948FA8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948FC4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948FCCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948FDCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08948FF0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949004u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894900Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894903Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089490DCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089490E4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089490F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089490F8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949104u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949114u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949120u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949128u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949130u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894913Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949164u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894919Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089491B0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089491C0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949208u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949210u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894921Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949224u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894922Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949234u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949264u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949288u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894928Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949298u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089492A0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089492A8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089492B0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089492B8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089492C0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089492CCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089492D8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089492E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089492ECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089492F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089492FCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949304u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949308u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949330u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949344u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894934Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949358u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949360u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949370u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949378u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894938Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894939Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089493A8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089493B0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089493C4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089493E4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089493F0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089493F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949420u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949430u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949438u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949444u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894944Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949458u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894945Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949474u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894947Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949488u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949490u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949498u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089494A0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089494A4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089494D0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089494F0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089494FCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894951Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949548u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949560u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949570u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949580u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949590u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089495A0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089495B0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089495C0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089495DCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089495ECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089495F8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949600u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949618u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949620u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949630u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949644u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894964Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949658u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949674u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949684u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894968Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894969Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089496ACu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089496C4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089496D8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089496E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089496ECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949708u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949718u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949720u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949730u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894973Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949748u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949758u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949764u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949778u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089497A8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089497B0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089497C0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089497C8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089497F8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894980Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949828u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949854u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949860u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949878u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949894u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894989Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089498A4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089498BCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089498C4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089498DCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089498F0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949918u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894992Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949954u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949960u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949968u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949970u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949978u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949994u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089499B8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089499C4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089499CCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089499D4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089499DCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089499E4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x089499F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949A2Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949A64u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949A74u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949AACu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949AE0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949AE8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949B18u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949B28u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949B38u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949B48u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949B58u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949B5Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949B60u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949B68u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949B78u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949B80u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949B8Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949B94u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949BA0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949BACu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949BB8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949BC0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949BD4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949BDCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949BE8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949BF0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949BF8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949C04u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949C14u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949C48u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949C60u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949C70u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949C88u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949CA4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949CB0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949CE4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949CF0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949D08u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949D28u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949D30u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949D40u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949D5Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949D70u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949DA0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949DB8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949DC4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949DD4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949DDCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949DE4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949DE8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949DF8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949E20u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949E54u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949E68u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949E70u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949E78u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949E7Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949E8Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949EB8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949ED4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949EE0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949EECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949F04u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949F1Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949F38u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949F40u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949F48u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949F60u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949FA8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949FB8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949FC0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949FC4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x08949FE0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A000u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A00Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A01Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A034u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A05Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A080u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A0A0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A0A4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A0A8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A0B8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A0F0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A108u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A110u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A118u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A124u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A134u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A13Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A14Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A158u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A16Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A1ACu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A254u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A260u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A270u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A27Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A288u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A29Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A2ACu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A2B8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A2C0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A2D0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A2E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A2FCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A318u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A320u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A348u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A354u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A3D8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A3ECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A3F8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A448u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A450u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A46Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A480u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A488u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A48Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A494u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A4C4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A4E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A4E8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A4F0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A528u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A54Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A570u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A5A0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A5BCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A5C8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A5E8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A61Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A624u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A658u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A660u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A668u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A674u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A680u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A68Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A6C0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A6E8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A6F8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A704u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A724u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A730u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A73Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A750u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A754u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A768u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A790u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A79Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A7F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A800u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A808u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A828u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A874u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A880u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A888u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A894u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A89Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A8A8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A8B8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A8C4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A8CCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A8D4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A8E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A8ECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A8F0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A8FCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A90Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A918u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A920u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A928u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A934u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A954u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A968u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A978u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A99Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A9DCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A9E8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894A9F8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AA08u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AA18u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AA28u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AA38u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AA4Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AA60u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AA6Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AA78u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AAA4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AAACu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AAB4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AABCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AAD8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AAE0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AAECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AAF4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AB1Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AB24u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AB2Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AB4Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AB74u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AB84u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AB90u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ABB0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ABC0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ABE8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AC14u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AC18u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AC20u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AC28u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AC4Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AC64u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AC7Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AC84u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ACA0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ACA8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ACC0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ACE0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ACFCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AD00u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AD28u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AD2Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AD30u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AD54u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AD64u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AD6Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AD74u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AD90u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AD9Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ADA4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ADACu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ADB4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ADBCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ADC4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ADCCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ADD4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ADDCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894ADECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AE08u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AE14u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AE24u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AE54u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AE6Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AE8Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AE98u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AEC4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AED8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AEECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AEF0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AEFCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AF04u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AF0Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AF40u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AF60u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AF88u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AF90u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AF98u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AFA4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AFA8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AFBCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AFC4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AFCCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AFF0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894AFFCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B004u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B008u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B010u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B018u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B038u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B044u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B04Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B050u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B058u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B060u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B068u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B074u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B088u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B098u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B0A8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B0B8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B0C0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B0CCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B0E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B0ECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B0FCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B104u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B110u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B118u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B124u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B13Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B144u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B14Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B15Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B16Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B17Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B190u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B19Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B1B0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B1B8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B1C8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B1DCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B1E4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B1F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B200u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B208u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B210u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B22Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B234u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B24Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B254u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B26Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B270u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B294u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B2A8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B2B0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B2C4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B2C8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B2D8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B2E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B2E8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B2F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B314u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B33Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B344u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B350u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B35Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B364u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B374u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B380u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B388u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B390u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B398u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B3C0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B3C8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B3E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B3ECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B3F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B404u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B40Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B418u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B428u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B434u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B43Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B454u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B474u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B47Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B484u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B48Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B494u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B4CCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B4D8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B4E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B4ECu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B4F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B4FCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B508u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B510u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B518u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B520u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B52Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B534u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B53Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B544u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B550u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B56Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B584u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B594u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B59Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B5A4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B5ACu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B5BCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B5CCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B5E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B5E8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B5F0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B5F8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B600u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B608u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B614u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B61Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B628u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B644u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B67Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B68Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B698u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B6C8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B6CCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B6D4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B6E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B6E8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B6F0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B6FCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B708u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B714u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B718u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B71Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B724u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B72Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B738u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B744u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B750u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B754u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B758u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B75Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B764u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B770u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B77Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B788u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B78Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B790u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B798u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B7A0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B7ACu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B7B8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B7C4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B7C8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B7CCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B7D0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B7D8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B7E0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B7F0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B800u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B808u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B814u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B81Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B824u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B830u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B848u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B86Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B87Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B89Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B8C0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B8E4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B908u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B92Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B930u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B934u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B93Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B94Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B958u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B960u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B970u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B980u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B990u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B9A0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B9C8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B9D4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B9E4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B9F4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894B9FCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BA04u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BA10u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BA18u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BA20u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BA28u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BA30u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BA3Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BA44u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BA54u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BA5Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BA64u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BA6Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BA84u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BA9Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BAA8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BAB0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BABCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BAC4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BAD4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BAE4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BAF4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BB04u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BB10u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BB20u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BB30u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BB3Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BB64u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BB88u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BB90u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BB9Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BBA4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BBACu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BBBCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BBC8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BBD4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BBDCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BBE4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BBF4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BBFCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BC08u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BC10u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BC28u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BC34u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BC3Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BC44u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BC50u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BC60u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BC70u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BC7Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BC98u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BCB4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BCC4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BCDCu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BCE4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BCF8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BD00u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BD08u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BD10u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BD20u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BD24u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BD30u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BD3Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BD60u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BD68u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BD70u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BDA4u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BDD0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BE10u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BE20u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BE2Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BE34u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BE3Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BE5Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BE6Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BE7Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BE8Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BE94u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BE9Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BEB8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BED0u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BEF8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BF14u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BF24u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BF34u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BF54u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BF5Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BF80u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BF88u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BF9Cu, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BFB8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BFD8u, &recomp_unit_0081, "recomp_unit_0081");
    runtime.register_function(0x0894BFFCu, &recomp_unit_0081, "recomp_unit_0081");
}
} // namespace psprecomp
