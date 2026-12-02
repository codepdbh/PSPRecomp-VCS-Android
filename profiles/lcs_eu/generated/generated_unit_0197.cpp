#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0197[3758] = {
    1, 0, 0, 0, 2, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0,
    6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 11, 0, 0, 0, 0, 0, 0, 12, 13, 0, 0, 14, 0, 0, 0, 0, 0, 0, 15, 16, 0,
    0, 17, 0, 0, 0, 0, 0, 0, 18, 19, 0, 0, 20, 0, 0, 0, 0, 0, 0, 21, 22, 0, 0, 23, 0, 0, 0, 0, 0, 24, 0, 25,
    0, 0, 26, 0, 0, 0, 0, 0, 27, 0, 28, 0, 0, 29, 0, 0, 0, 0, 0, 0, 0, 30, 0, 0, 31, 0, 0, 0, 0, 0, 0, 0,
    32, 0, 0, 0, 33, 0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 35, 0, 0, 0, 0, 36, 37, 0, 38, 0, 0, 0, 39, 0, 40, 0, 0,
    0, 0, 0, 41, 0, 0, 0, 42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 43, 0, 44, 0, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 0, 46, 0, 0, 0, 47, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0,
    49, 0, 0, 50, 0, 0, 0, 0, 0, 51, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 53, 0, 0, 0, 0, 54, 0, 55, 0, 0, 56, 57,
    0, 0, 58, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 60, 0, 61, 0, 62, 0, 63, 0, 0, 0, 0, 64, 65, 0, 0, 0, 66, 0, 0, 0, 67, 0, 0, 68,
    0, 0, 0, 0, 0, 69, 0, 0, 0, 70, 0, 71, 0, 0, 72, 0, 0, 0, 73, 74, 0, 0, 75, 0, 0, 76, 0, 77, 0, 0, 78, 0,
    0, 0, 0, 79, 0, 0, 80, 0, 0, 0, 81, 0, 0, 0, 0, 82, 0, 0, 83, 0, 0, 84, 0, 0, 85, 86, 0, 0, 0, 87, 0, 0,
    88, 0, 89, 0, 0, 90, 0, 91, 0, 0, 0, 0, 0, 92, 0, 0, 0, 0, 0, 93, 0, 0, 0, 0, 0, 94, 0, 0, 95, 0, 0, 0,
    96, 0, 97, 0, 0, 0, 0, 98, 0, 0, 99, 0, 0, 100, 0, 0, 101, 0, 0, 102, 0, 0, 103, 0, 0, 104, 0, 0, 105, 0, 106, 0,
    0, 107, 108, 0, 0, 0, 109, 0, 0, 0, 0, 110, 0, 0, 0, 0, 0, 0, 111, 0, 0, 0, 0, 0, 0, 0, 112, 0, 0, 0, 0, 0,
    0, 113, 0, 0, 0, 0, 0, 0, 0, 114, 0, 0, 0, 0, 0, 0, 0, 115, 116, 0, 0, 0, 117, 0, 0, 0, 118, 0, 0, 0, 0, 119,
    0, 0, 0, 0, 0, 0, 120, 0, 0, 0, 0, 0, 0, 121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 122, 0, 0, 123, 0, 0, 124, 0, 125,
    0, 0, 126, 127, 0, 0, 128, 0, 0, 129, 0, 0, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 131, 0, 0, 0, 132, 0,
    133, 0, 134, 0, 135, 0, 136, 0, 137, 0, 138, 0, 139, 0, 140, 0, 141, 0, 142, 0, 143, 0, 144, 0, 145, 0, 146, 0, 147, 0, 148, 0,
    149, 0, 150, 0, 151, 0, 152, 0, 153, 0, 154, 0, 155, 0, 156, 0, 157, 0, 158, 0, 159, 0, 160, 0, 161, 0, 162, 0, 163, 0, 164, 0,
    165, 0, 166, 0, 167, 0, 168, 0, 169, 0, 170, 0, 171, 0, 172, 0, 173, 0, 174, 0, 175, 0, 176, 0, 177, 0, 178, 0, 179, 0, 180, 0,
    181, 0, 182, 0, 183, 0, 184, 0, 185, 0, 186, 0, 187, 0, 188, 0, 189, 0, 190, 0, 191, 0, 192, 0, 193, 0, 194, 0, 195, 0, 196, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 197, 198, 0, 0, 0, 199, 0, 200, 0, 0, 201, 0, 0, 202, 0, 0, 203, 0, 0, 0, 204, 0, 0, 205,
    0, 0, 206, 0, 0, 0, 207, 0, 0, 208, 0, 209, 0, 0, 210, 0, 211, 0, 212, 0, 0, 213, 214, 0, 0, 215, 0, 0, 216, 0, 0, 217,
    0, 0, 218, 0, 0, 219, 0, 220, 0, 0, 221, 0, 0, 222, 0, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 0, 229, 0, 0,
    0, 230, 0, 0, 0, 231, 0, 0, 0, 232, 0, 0, 0, 233, 0, 0, 234, 0, 0, 235, 0, 0, 236, 0, 0, 0, 237, 0, 0, 0, 238, 0,
    0, 239, 0, 0, 240, 0, 0, 0, 241, 0, 0, 242, 0, 0, 0, 243, 0, 244, 0, 0, 0, 245, 0, 0, 246, 0, 0, 0, 247, 0, 248, 0,
    249, 0, 0, 0, 250, 0, 0, 0, 251, 0, 0, 252, 0, 0, 253, 0, 0, 254, 0, 0, 255, 0, 0, 256, 0, 0, 257, 0, 0, 258, 0, 0,
    259, 0, 0, 0, 0, 0, 260, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 261, 0, 262, 0, 263, 0, 264, 0, 265, 0,
    266, 0, 267, 0, 268, 0, 269, 0, 270, 0, 271, 0, 272, 0, 273, 0, 274, 0, 275, 0, 276, 0, 277, 0, 278, 0, 279, 0, 280, 0, 281, 0,
    282, 0, 283, 0, 284, 0, 285, 0, 286, 0, 287, 0, 288, 0, 289, 0, 290, 0, 291, 0, 292, 0, 293, 0, 294, 0, 295, 0, 296, 0, 297, 0,
    298, 0, 299, 0, 300, 0, 301, 0, 302, 0, 303, 0, 304, 0, 305, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 306, 0, 0, 0, 307, 0, 0, 0,
    0, 0, 308, 0, 0, 0, 0, 0, 309, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 310, 0, 0, 0, 0, 0, 311, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 312, 0, 313, 0, 0, 0, 0, 0, 314, 0, 0, 0, 0, 0, 0, 315, 0, 0, 0, 316,
    0, 317, 0, 0, 0, 318, 0, 0, 319, 0, 0, 0, 320, 0, 321, 0, 0, 0, 0, 0, 0, 0, 322, 0, 0, 0, 323, 0, 324, 0, 0, 0,
    0, 325, 0, 0, 326, 0, 0, 0, 327, 0, 328, 0, 0, 329, 0, 0, 0, 0, 330, 0, 0, 0, 331, 0, 332, 0, 0, 333, 0, 0, 0, 0,
    334, 0, 0, 0, 335, 0, 336, 0, 0, 337, 0, 0, 338, 0, 0, 0, 339, 0, 340, 0, 0, 0, 0, 341, 0, 0, 0, 342, 0, 343, 0, 0,
    0, 0, 0, 0, 0, 344, 0, 0, 0, 345, 0, 346, 0, 0, 0, 0, 0, 0, 0, 347, 0, 0, 0, 0, 0, 0, 0, 0, 348, 0, 0, 0,
    349, 0, 350, 0, 0, 0, 351, 0, 352, 0, 0, 0, 353, 0, 354, 0, 0, 0, 0, 0, 0, 355, 0, 0, 0, 356, 0, 357, 0, 0, 0, 0,
    358, 0, 0, 359, 0, 0, 0, 360, 0, 361, 0, 0, 362, 0, 0, 0, 363, 0, 0, 0, 364, 0, 365, 0, 0, 0, 0, 0, 366, 0, 0, 0,
    367, 0, 368, 0, 0, 0, 0, 0, 0, 0, 369, 0, 0, 0, 370, 0, 371, 0, 0, 0, 0, 0, 0, 372, 0, 0, 0, 373, 0, 374, 0, 0,
    0, 0, 375, 0, 0, 0, 376, 0, 377, 0, 0, 378, 0, 0, 0, 379, 0, 0, 0, 380, 0, 381, 0, 0, 382, 0, 383, 0, 0, 0, 384, 0,
    385, 0, 0, 0, 386, 0, 0, 0, 387, 0, 388, 0, 0, 0, 0, 0, 0, 389, 0, 0, 0, 0, 0, 0, 0, 0, 390, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 391, 0, 0, 392, 0, 0, 0, 393, 0, 0, 394, 0, 0, 395, 0, 0, 0, 0, 0, 396, 0, 0, 0, 0, 397, 0, 398, 0,
    399, 0, 400, 0, 0, 0, 401, 0, 402, 0, 403, 0, 404, 0, 0, 405, 0, 406, 407, 0, 408, 409, 0, 0, 0, 410, 0, 0, 0, 0, 411, 0,
    0, 0, 412, 0, 0, 0, 0, 413, 0, 0, 0, 414, 0, 0, 0, 0, 0, 415, 0, 0, 0, 416, 0, 0, 0, 0, 0, 417, 0, 0, 0, 418,
    0, 0, 419, 0, 0, 0, 420, 0, 0, 0, 0, 421, 0, 0, 0, 422, 0, 0, 0, 0, 423, 0, 0, 424, 0, 0, 0, 0, 0, 425, 0, 0,
    0, 426, 0, 0, 427, 0, 0, 0, 0, 0, 428, 0, 0, 0, 429, 0, 0, 430, 0, 0, 0, 0, 0, 431, 0, 0, 0, 0, 432, 0, 0, 433,
    0, 0, 0, 0, 0, 434, 0, 0, 0, 0, 435, 0, 0, 436, 0, 0, 0, 0, 0, 437, 0, 0, 438, 0, 0, 439, 0, 0, 0, 0, 0, 440,
    0, 0, 0, 441, 0, 0, 442, 0, 0, 0, 0, 0, 443, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 444, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 445, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 446, 0, 447, 0,
    448, 0, 449, 0, 0, 0, 450, 0, 0, 0, 0, 0, 0, 0, 0, 0, 451, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 452, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 453, 0, 454, 0, 0, 455, 0, 456, 0, 0,
    0, 0, 0, 0, 0, 457, 0, 0, 0, 458, 0, 0, 0, 0, 0, 0, 0, 0, 0, 459, 0, 0, 460, 0, 0, 461, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 462, 0, 0, 0, 0, 0, 463, 464, 0, 0, 0, 0, 0, 0, 0, 0, 465, 0, 0, 0, 0, 0, 0, 466, 0, 0,
    0, 0, 0, 467, 0, 0, 0, 0, 468, 0, 0, 0, 0, 469, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 470, 0, 0, 0, 471,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 472, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 473,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 474, 0, 0, 0, 0, 0, 0, 0, 475, 0, 476, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 477, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 478, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 479, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 480, 0, 0, 0, 0, 0, 0, 481, 0, 0, 0, 0, 0, 482, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 483, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 484, 0, 0, 485, 0, 486, 0, 0, 487, 488,
    489, 0, 490, 0, 0, 491, 0, 0, 0, 492, 0, 0, 0, 493, 0, 0, 0, 494, 0, 495, 0, 496, 0, 0, 497, 0, 498, 0, 0, 499, 500, 0,
    501, 502, 0, 503, 0, 504, 0, 0, 505, 0, 0, 0, 506, 0, 0, 0, 507, 0, 0, 0, 0, 508, 0, 509, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 510, 0, 511, 0, 0, 0, 512, 0, 513, 0, 514, 0, 515, 0, 516, 0, 517, 0, 518, 0, 0, 519, 0, 0, 520, 0,
    521, 0, 522, 523, 0, 524, 0, 525, 0, 526, 0, 527, 0, 0, 528, 0, 529, 0, 0, 530, 0, 531, 0, 532, 0, 0, 533, 0, 0, 534, 0, 535,
    0, 0, 536, 0, 537, 0, 0, 538, 0, 539, 0, 0, 540, 0, 541, 0, 542, 0, 0, 543, 0, 0, 544, 545, 0, 546, 0, 547, 0, 0, 548, 0,
    0, 549, 0, 0, 550, 0, 0, 0, 551, 0, 0, 552, 0, 0, 0, 553, 0, 554, 0, 555, 0, 556, 0, 557, 0, 558, 0, 559, 560, 0, 561, 562,
    563, 0, 564, 0, 565, 0, 566, 0, 567, 0, 0, 568, 0, 0, 569, 0, 570, 0, 571, 572, 0, 573, 0, 574, 0, 0, 575, 0, 576, 0, 577, 0,
    578, 0, 579, 0, 0, 580, 0, 0, 581, 0, 0, 0, 582, 0, 583, 0, 584, 0, 585, 0, 586, 0, 0, 587, 0, 588, 589, 0, 590, 591, 0, 592,
    593, 0, 0, 594, 0, 0, 595, 0, 596, 0, 0, 597, 0, 0, 598, 0, 0, 599, 0, 0, 600, 0, 0, 601, 0, 0, 0, 602, 0, 0, 0, 603,
    0, 604, 0, 0, 605, 606, 0, 607, 0, 0, 0, 0, 608, 609, 610, 611, 0, 612, 0, 0, 613, 0, 614, 0, 615, 0, 616, 617, 618, 0, 619, 0,
    620, 0, 621, 0, 622, 0, 623, 0, 624, 0, 625, 0, 626, 0, 627, 0, 628, 0, 629, 0, 630, 0, 631, 0, 632, 0, 633, 0, 634, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 635, 0, 0, 0, 636, 0, 0, 637, 0, 638, 0, 0, 0, 0, 0, 0, 0, 639, 0, 640, 0, 0, 0, 0, 641, 0,
    0, 0, 0, 0, 0, 0, 0, 642, 0, 643, 0, 0, 0, 0, 644, 0, 0, 0, 0, 0, 0, 645, 0, 646, 0, 0, 0, 0, 647, 0, 0, 0,
    0, 0, 648, 0, 649, 0, 0, 0, 0, 650, 0, 0, 0, 0, 0, 0, 651, 0, 0, 0, 0, 652, 0, 0, 653, 0, 0, 0, 0, 0, 654, 0,
    0, 0, 0, 0, 0, 0, 655, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 656, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 657, 0, 0, 0, 658, 0, 659, 0, 0, 660, 0, 661, 0, 0,
    0, 0, 662, 0, 0, 0, 0, 0, 0, 663, 0, 0, 0, 0, 664, 665, 0, 0, 0, 0, 666, 667, 0, 0, 0, 668, 0, 0, 0, 669, 0, 670,
    0, 0, 0, 671, 0, 0, 0, 0, 0, 672, 0, 0, 0, 0, 0, 673, 0, 0, 0, 0, 0, 0, 0, 674, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 675, 0, 0, 0, 0, 0, 0, 0, 676, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 677, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 678, 0, 0, 0, 0, 679, 680, 0, 0, 0, 681, 0, 0, 0, 0, 682, 0, 0, 0, 0, 0, 683, 0, 0, 0, 0,
    0, 684, 0, 0, 0, 685, 0, 0, 0, 686, 0, 0, 687, 688, 0, 0, 0, 689, 690, 0, 691, 0, 692, 0, 693, 0, 0, 0, 694, 0, 0, 695,
    696, 0, 0, 0, 697, 698, 0, 699, 0, 0, 700, 0, 0, 701, 0, 0, 702, 0, 703, 0, 0, 0, 0, 0, 704, 0, 0, 0, 0, 705, 706, 0,
    0, 0, 707, 0, 0, 0, 708, 0, 709, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 710, 0, 0, 0, 0, 0, 0, 0,
    711, 0, 0, 0, 0, 0, 0, 0, 0, 712, 0, 0, 713, 0, 0, 714, 0, 0, 715, 0, 0, 716, 0, 717, 0, 718, 0, 0, 719, 0, 720, 0,
    0, 0, 721, 0, 722, 0, 723, 0, 0, 724, 0, 0, 725, 0, 726, 0, 0, 0, 727, 0, 0, 0, 728, 0, 0, 729, 0, 0, 730, 0, 731, 0,
    0, 0, 732, 0, 0, 733, 0, 0, 734, 0, 735, 0, 0, 736, 0, 0, 737, 0, 0, 0, 738, 0, 739, 0, 0, 740, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 741, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 742, 0, 743, 0, 0, 0, 0, 0, 744, 0, 0, 0, 0, 0, 0, 0, 0, 745, 0, 0, 746, 747, 0, 748,
    0, 749, 0, 750, 0, 751, 0, 752, 0, 753, 0, 754, 0, 755, 0, 756, 0, 757, 0, 758, 0, 759, 0, 760, 0, 761, 0, 762, 0, 763, 0, 764,
    0, 765, 0, 766, 0, 767, 0, 768, 0, 769, 0, 770, 0, 0, 0, 771, 0, 0, 0, 0, 0, 772, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    773, 0, 0, 0, 0, 0, 0, 0, 0, 774, 0, 775, 0, 776,
};
void recomp_unit_0197_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B18000u;
        entry_id = (entry_delta < 15032u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0197[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B18000;
    case 2u: goto L_08B18010;
    case 3u: goto L_08B18028;
    case 4u: goto L_08B18040;
    case 5u: goto L_08B18074;
    case 6u: goto L_08B18080;
    case 7u: goto L_08B180AC;
    case 8u: goto L_08B180C8;
    case 9u: goto L_08B180EC;
    case 10u: goto L_08B18120;
    case 11u: goto L_08B1812C;
    case 12u: goto L_08B18148;
    case 13u: goto L_08B1814C;
    case 14u: goto L_08B18158;
    case 15u: goto L_08B18174;
    case 16u: goto L_08B18178;
    case 17u: goto L_08B18184;
    case 18u: goto L_08B181A0;
    case 19u: goto L_08B181A4;
    case 20u: goto L_08B181B0;
    case 21u: goto L_08B181CC;
    case 22u: goto L_08B181D0;
    case 23u: goto L_08B181DC;
    case 24u: goto L_08B181F4;
    case 25u: goto L_08B181FC;
    case 26u: goto L_08B18208;
    case 27u: goto L_08B18220;
    case 28u: goto L_08B18228;
    case 29u: goto L_08B18234;
    case 30u: goto L_08B18254;
    case 31u: goto L_08B18260;
    case 32u: goto L_08B18280;
    case 33u: goto L_08B18290;
    case 34u: goto L_08B182A0;
    case 35u: goto L_08B182BC;
    case 36u: goto L_08B182D0;
    case 37u: goto L_08B182D4;
    case 38u: goto L_08B182DC;
    case 39u: goto L_08B182EC;
    case 40u: goto L_08B182F4;
    case 41u: goto L_08B1830C;
    case 42u: goto L_08B1831C;
    case 43u: goto L_08B18388;
    case 44u: goto L_08B18390;
    case 45u: goto L_08B183B4;
    case 46u: goto L_08B183C4;
    case 47u: goto L_08B183D4;
    case 48u: goto L_08B183F0;
    case 49u: goto L_08B18400;
    case 50u: goto L_08B1840C;
    case 51u: goto L_08B18424;
    case 52u: goto L_08B18448;
    case 53u: goto L_08B18450;
    case 54u: goto L_08B18464;
    case 55u: goto L_08B1846C;
    case 56u: goto L_08B18478;
    case 57u: goto L_08B1847C;
    case 58u: goto L_08B18488;
    case 59u: goto L_08B1848C;
    case 60u: goto L_08B189A0;
    case 61u: goto L_08B189A8;
    case 62u: goto L_08B189B0;
    case 63u: goto L_08B189B8;
    case 64u: goto L_08B189CC;
    case 65u: goto L_08B189D0;
    case 66u: goto L_08B189E0;
    case 67u: goto L_08B189F0;
    case 68u: goto L_08B189FC;
    case 69u: goto L_08B18A14;
    case 70u: goto L_08B18A24;
    case 71u: goto L_08B18A2C;
    case 72u: goto L_08B18A38;
    case 73u: goto L_08B18A48;
    case 74u: goto L_08B18A4C;
    case 75u: goto L_08B18A58;
    case 76u: goto L_08B18A64;
    case 77u: goto L_08B18A6C;
    case 78u: goto L_08B18A78;
    case 79u: goto L_08B18A8C;
    case 80u: goto L_08B18A98;
    case 81u: goto L_08B18AA8;
    case 82u: goto L_08B18ABC;
    case 83u: goto L_08B18AC8;
    case 84u: goto L_08B18AD4;
    case 85u: goto L_08B18AE0;
    case 86u: goto L_08B18AE4;
    case 87u: goto L_08B18AF4;
    case 88u: goto L_08B18B00;
    case 89u: goto L_08B18B08;
    case 90u: goto L_08B18B14;
    case 91u: goto L_08B18B1C;
    case 92u: goto L_08B18B34;
    case 93u: goto L_08B18B4C;
    case 94u: goto L_08B18B64;
    case 95u: goto L_08B18B70;
    case 96u: goto L_08B18B80;
    case 97u: goto L_08B18B88;
    case 98u: goto L_08B18B9C;
    case 99u: goto L_08B18BA8;
    case 100u: goto L_08B18BB4;
    case 101u: goto L_08B18BC0;
    case 102u: goto L_08B18BCC;
    case 103u: goto L_08B18BD8;
    case 104u: goto L_08B18BE4;
    case 105u: goto L_08B18BF0;
    case 106u: goto L_08B18BF8;
    case 107u: goto L_08B18C04;
    case 108u: goto L_08B18C08;
    case 109u: goto L_08B18C18;
    case 110u: goto L_08B18C2C;
    case 111u: goto L_08B18C48;
    case 112u: goto L_08B18C68;
    case 113u: goto L_08B18C84;
    case 114u: goto L_08B18CA4;
    case 115u: goto L_08B18CC4;
    case 116u: goto L_08B18CC8;
    case 117u: goto L_08B18CD8;
    case 118u: goto L_08B18CE8;
    case 119u: goto L_08B18CFC;
    case 120u: goto L_08B18D18;
    case 121u: goto L_08B18D34;
    case 122u: goto L_08B18D5C;
    case 123u: goto L_08B18D68;
    case 124u: goto L_08B18D74;
    case 125u: goto L_08B18D7C;
    case 126u: goto L_08B18D88;
    case 127u: goto L_08B18D8C;
    case 128u: goto L_08B18D98;
    case 129u: goto L_08B18DA4;
    case 130u: goto L_08B18DB0;
    case 131u: goto L_08B18DE8;
    case 132u: goto L_08B18DF8;
    case 133u: goto L_08B18E00;
    case 134u: goto L_08B18E08;
    case 135u: goto L_08B18E10;
    case 136u: goto L_08B18E18;
    case 137u: goto L_08B18E20;
    case 138u: goto L_08B18E28;
    case 139u: goto L_08B18E30;
    case 140u: goto L_08B18E38;
    case 141u: goto L_08B18E40;
    case 142u: goto L_08B18E48;
    case 143u: goto L_08B18E50;
    case 144u: goto L_08B18E58;
    case 145u: goto L_08B18E60;
    case 146u: goto L_08B18E68;
    case 147u: goto L_08B18E70;
    case 148u: goto L_08B18E78;
    case 149u: goto L_08B18E80;
    case 150u: goto L_08B18E88;
    case 151u: goto L_08B18E90;
    case 152u: goto L_08B18E98;
    case 153u: goto L_08B18EA0;
    case 154u: goto L_08B18EA8;
    case 155u: goto L_08B18EB0;
    case 156u: goto L_08B18EB8;
    case 157u: goto L_08B18EC0;
    case 158u: goto L_08B18EC8;
    case 159u: goto L_08B18ED0;
    case 160u: goto L_08B18ED8;
    case 161u: goto L_08B18EE0;
    case 162u: goto L_08B18EE8;
    case 163u: goto L_08B18EF0;
    case 164u: goto L_08B18EF8;
    case 165u: goto L_08B18F00;
    case 166u: goto L_08B18F08;
    case 167u: goto L_08B18F10;
    case 168u: goto L_08B18F18;
    case 169u: goto L_08B18F20;
    case 170u: goto L_08B18F28;
    case 171u: goto L_08B18F30;
    case 172u: goto L_08B18F38;
    case 173u: goto L_08B18F40;
    case 174u: goto L_08B18F48;
    case 175u: goto L_08B18F50;
    case 176u: goto L_08B18F58;
    case 177u: goto L_08B18F60;
    case 178u: goto L_08B18F68;
    case 179u: goto L_08B18F70;
    case 180u: goto L_08B18F78;
    case 181u: goto L_08B18F80;
    case 182u: goto L_08B18F88;
    case 183u: goto L_08B18F90;
    case 184u: goto L_08B18F98;
    case 185u: goto L_08B18FA0;
    case 186u: goto L_08B18FA8;
    case 187u: goto L_08B18FB0;
    case 188u: goto L_08B18FB8;
    case 189u: goto L_08B18FC0;
    case 190u: goto L_08B18FC8;
    case 191u: goto L_08B18FD0;
    case 192u: goto L_08B18FD8;
    case 193u: goto L_08B18FE0;
    case 194u: goto L_08B18FE8;
    case 195u: goto L_08B18FF0;
    case 196u: goto L_08B18FF8;
    case 197u: goto L_08B19020;
    case 198u: goto L_08B19024;
    case 199u: goto L_08B19034;
    case 200u: goto L_08B1903C;
    case 201u: goto L_08B19048;
    case 202u: goto L_08B19054;
    case 203u: goto L_08B19060;
    case 204u: goto L_08B19070;
    case 205u: goto L_08B1907C;
    case 206u: goto L_08B19088;
    case 207u: goto L_08B19098;
    case 208u: goto L_08B190A4;
    case 209u: goto L_08B190AC;
    case 210u: goto L_08B190B8;
    case 211u: goto L_08B190C0;
    case 212u: goto L_08B190C8;
    case 213u: goto L_08B190D4;
    case 214u: goto L_08B190D8;
    case 215u: goto L_08B190E4;
    case 216u: goto L_08B190F0;
    case 217u: goto L_08B190FC;
    case 218u: goto L_08B19108;
    case 219u: goto L_08B19114;
    case 220u: goto L_08B1911C;
    case 221u: goto L_08B19128;
    case 222u: goto L_08B19134;
    case 223u: goto L_08B19140;
    case 224u: goto L_08B19148;
    case 225u: goto L_08B19150;
    case 226u: goto L_08B19158;
    case 227u: goto L_08B19160;
    case 228u: goto L_08B19168;
    case 229u: goto L_08B19174;
    case 230u: goto L_08B19184;
    case 231u: goto L_08B19194;
    case 232u: goto L_08B191A4;
    case 233u: goto L_08B191B4;
    case 234u: goto L_08B191C0;
    case 235u: goto L_08B191CC;
    case 236u: goto L_08B191D8;
    case 237u: goto L_08B191E8;
    case 238u: goto L_08B191F8;
    case 239u: goto L_08B19204;
    case 240u: goto L_08B19210;
    case 241u: goto L_08B19220;
    case 242u: goto L_08B1922C;
    case 243u: goto L_08B1923C;
    case 244u: goto L_08B19244;
    case 245u: goto L_08B19254;
    case 246u: goto L_08B19260;
    case 247u: goto L_08B19270;
    case 248u: goto L_08B19278;
    case 249u: goto L_08B19280;
    case 250u: goto L_08B19290;
    case 251u: goto L_08B192A0;
    case 252u: goto L_08B192AC;
    case 253u: goto L_08B192B8;
    case 254u: goto L_08B192C4;
    case 255u: goto L_08B192D0;
    case 256u: goto L_08B192DC;
    case 257u: goto L_08B192E8;
    case 258u: goto L_08B192F4;
    case 259u: goto L_08B19300;
    case 260u: goto L_08B19318;
    case 261u: goto L_08B19358;
    case 262u: goto L_08B19360;
    case 263u: goto L_08B19368;
    case 264u: goto L_08B19370;
    case 265u: goto L_08B19378;
    case 266u: goto L_08B19380;
    case 267u: goto L_08B19388;
    case 268u: goto L_08B19390;
    case 269u: goto L_08B19398;
    case 270u: goto L_08B193A0;
    case 271u: goto L_08B193A8;
    case 272u: goto L_08B193B0;
    case 273u: goto L_08B193B8;
    case 274u: goto L_08B193C0;
    case 275u: goto L_08B193C8;
    case 276u: goto L_08B193D0;
    case 277u: goto L_08B193D8;
    case 278u: goto L_08B193E0;
    case 279u: goto L_08B193E8;
    case 280u: goto L_08B193F0;
    case 281u: goto L_08B193F8;
    case 282u: goto L_08B19400;
    case 283u: goto L_08B19408;
    case 284u: goto L_08B19410;
    case 285u: goto L_08B19418;
    case 286u: goto L_08B19420;
    case 287u: goto L_08B19428;
    case 288u: goto L_08B19430;
    case 289u: goto L_08B19438;
    case 290u: goto L_08B19440;
    case 291u: goto L_08B19448;
    case 292u: goto L_08B19450;
    case 293u: goto L_08B19458;
    case 294u: goto L_08B19460;
    case 295u: goto L_08B19468;
    case 296u: goto L_08B19470;
    case 297u: goto L_08B19478;
    case 298u: goto L_08B19480;
    case 299u: goto L_08B19488;
    case 300u: goto L_08B19490;
    case 301u: goto L_08B19498;
    case 302u: goto L_08B194A0;
    case 303u: goto L_08B194A8;
    case 304u: goto L_08B194B0;
    case 305u: goto L_08B194B8;
    case 306u: goto L_08B195E0;
    case 307u: goto L_08B195F0;
    case 308u: goto L_08B19608;
    case 309u: goto L_08B19620;
    case 310u: goto L_08B19650;
    case 311u: goto L_08B19668;
    case 312u: goto L_08B196B0;
    case 313u: goto L_08B196B8;
    case 314u: goto L_08B196D0;
    case 315u: goto L_08B196EC;
    case 316u: goto L_08B196FC;
    case 317u: goto L_08B19704;
    case 318u: goto L_08B19714;
    case 319u: goto L_08B19720;
    case 320u: goto L_08B19730;
    case 321u: goto L_08B19738;
    case 322u: goto L_08B19758;
    case 323u: goto L_08B19768;
    case 324u: goto L_08B19770;
    case 325u: goto L_08B19784;
    case 326u: goto L_08B19790;
    case 327u: goto L_08B197A0;
    case 328u: goto L_08B197A8;
    case 329u: goto L_08B197B4;
    case 330u: goto L_08B197C8;
    case 331u: goto L_08B197D8;
    case 332u: goto L_08B197E0;
    case 333u: goto L_08B197EC;
    case 334u: goto L_08B19800;
    case 335u: goto L_08B19810;
    case 336u: goto L_08B19818;
    case 337u: goto L_08B19824;
    case 338u: goto L_08B19830;
    case 339u: goto L_08B19840;
    case 340u: goto L_08B19848;
    case 341u: goto L_08B1985C;
    case 342u: goto L_08B1986C;
    case 343u: goto L_08B19874;
    case 344u: goto L_08B19894;
    case 345u: goto L_08B198A4;
    case 346u: goto L_08B198AC;
    case 347u: goto L_08B198CC;
    case 348u: goto L_08B198F0;
    case 349u: goto L_08B19900;
    case 350u: goto L_08B19908;
    case 351u: goto L_08B19918;
    case 352u: goto L_08B19920;
    case 353u: goto L_08B19930;
    case 354u: goto L_08B19938;
    case 355u: goto L_08B19954;
    case 356u: goto L_08B19964;
    case 357u: goto L_08B1996C;
    case 358u: goto L_08B19980;
    case 359u: goto L_08B1998C;
    case 360u: goto L_08B1999C;
    case 361u: goto L_08B199A4;
    case 362u: goto L_08B199B0;
    case 363u: goto L_08B199C0;
    case 364u: goto L_08B199D0;
    case 365u: goto L_08B199D8;
    case 366u: goto L_08B199F0;
    case 367u: goto L_08B19A00;
    case 368u: goto L_08B19A08;
    case 369u: goto L_08B19A28;
    case 370u: goto L_08B19A38;
    case 371u: goto L_08B19A40;
    case 372u: goto L_08B19A5C;
    case 373u: goto L_08B19A6C;
    case 374u: goto L_08B19A74;
    case 375u: goto L_08B19A88;
    case 376u: goto L_08B19A98;
    case 377u: goto L_08B19AA0;
    case 378u: goto L_08B19AAC;
    case 379u: goto L_08B19ABC;
    case 380u: goto L_08B19ACC;
    case 381u: goto L_08B19AD4;
    case 382u: goto L_08B19AE0;
    case 383u: goto L_08B19AE8;
    case 384u: goto L_08B19AF8;
    case 385u: goto L_08B19B00;
    case 386u: goto L_08B19B10;
    case 387u: goto L_08B19B20;
    case 388u: goto L_08B19B28;
    case 389u: goto L_08B19B44;
    case 390u: goto L_08B19B68;
    case 391u: goto L_08B19B90;
    case 392u: goto L_08B19B9C;
    case 393u: goto L_08B19BAC;
    case 394u: goto L_08B19BB8;
    case 395u: goto L_08B19BC4;
    case 396u: goto L_08B19BDC;
    case 397u: goto L_08B19BF0;
    case 398u: goto L_08B19BF8;
    case 399u: goto L_08B19C00;
    case 400u: goto L_08B19C08;
    case 401u: goto L_08B19C18;
    case 402u: goto L_08B19C20;
    case 403u: goto L_08B19C28;
    case 404u: goto L_08B19C30;
    case 405u: goto L_08B19C3C;
    case 406u: goto L_08B19C44;
    case 407u: goto L_08B19C48;
    case 408u: goto L_08B19C50;
    case 409u: goto L_08B19C54;
    case 410u: goto L_08B19C64;
    case 411u: goto L_08B19C78;
    case 412u: goto L_08B19C88;
    case 413u: goto L_08B19C9C;
    case 414u: goto L_08B19CAC;
    case 415u: goto L_08B19CC4;
    case 416u: goto L_08B19CD4;
    case 417u: goto L_08B19CEC;
    case 418u: goto L_08B19CFC;
    case 419u: goto L_08B19D08;
    case 420u: goto L_08B19D18;
    case 421u: goto L_08B19D2C;
    case 422u: goto L_08B19D3C;
    case 423u: goto L_08B19D50;
    case 424u: goto L_08B19D5C;
    case 425u: goto L_08B19D74;
    case 426u: goto L_08B19D84;
    case 427u: goto L_08B19D90;
    case 428u: goto L_08B19DA8;
    case 429u: goto L_08B19DB8;
    case 430u: goto L_08B19DC4;
    case 431u: goto L_08B19DDC;
    case 432u: goto L_08B19DF0;
    case 433u: goto L_08B19DFC;
    case 434u: goto L_08B19E14;
    case 435u: goto L_08B19E28;
    case 436u: goto L_08B19E34;
    case 437u: goto L_08B19E4C;
    case 438u: goto L_08B19E58;
    case 439u: goto L_08B19E64;
    case 440u: goto L_08B19E7C;
    case 441u: goto L_08B19E8C;
    case 442u: goto L_08B19E98;
    case 443u: goto L_08B19EB0;
    case 444u: goto L_08B19F08;
    case 445u: goto L_08B19F34;
    case 446u: goto L_08B19F70;
    case 447u: goto L_08B19F78;
    case 448u: goto L_08B19F80;
    case 449u: goto L_08B19F88;
    case 450u: goto L_08B19F98;
    case 451u: goto L_08B19FC0;
    case 452u: goto L_08B19FF4;
    case 453u: goto L_08B1A0D8;
    case 454u: goto L_08B1A0E0;
    case 455u: goto L_08B1A0EC;
    case 456u: goto L_08B1A0F4;
    case 457u: goto L_08B1A114;
    case 458u: goto L_08B1A124;
    case 459u: goto L_08B1A14C;
    case 460u: goto L_08B1A158;
    case 461u: goto L_08B1A164;
    case 462u: goto L_08B1A318;
    case 463u: goto L_08B1A330;
    case 464u: goto L_08B1A334;
    case 465u: goto L_08B1A358;
    case 466u: goto L_08B1A374;
    case 467u: goto L_08B1A38C;
    case 468u: goto L_08B1A3A0;
    case 469u: goto L_08B1A3B4;
    case 470u: goto L_08B1A3EC;
    case 471u: goto L_08B1A3FC;
    case 472u: goto L_08B1A440;
    case 473u: goto L_08B1A47C;
    case 474u: goto L_08B1A4AC;
    case 475u: goto L_08B1A4CC;
    case 476u: goto L_08B1A4D4;
    case 477u: goto L_08B1A50C;
    case 478u: goto L_08B1A548;
    case 479u: goto L_08B1A58C;
    case 480u: goto L_08B1A5C4;
    case 481u: goto L_08B1A5E0;
    case 482u: goto L_08B1A5F8;
    case 483u: goto L_08B1A62C;
    case 484u: goto L_08B1A658;
    case 485u: goto L_08B1A664;
    case 486u: goto L_08B1A66C;
    case 487u: goto L_08B1A678;
    case 488u: goto L_08B1A67C;
    case 489u: goto L_08B1A680;
    case 490u: goto L_08B1A688;
    case 491u: goto L_08B1A694;
    case 492u: goto L_08B1A6A4;
    case 493u: goto L_08B1A6B4;
    case 494u: goto L_08B1A6C4;
    case 495u: goto L_08B1A6CC;
    case 496u: goto L_08B1A6D4;
    case 497u: goto L_08B1A6E0;
    case 498u: goto L_08B1A6E8;
    case 499u: goto L_08B1A6F4;
    case 500u: goto L_08B1A6F8;
    case 501u: goto L_08B1A700;
    case 502u: goto L_08B1A704;
    case 503u: goto L_08B1A70C;
    case 504u: goto L_08B1A714;
    case 505u: goto L_08B1A720;
    case 506u: goto L_08B1A730;
    case 507u: goto L_08B1A740;
    case 508u: goto L_08B1A754;
    case 509u: goto L_08B1A75C;
    case 510u: goto L_08B1A798;
    case 511u: goto L_08B1A7A0;
    case 512u: goto L_08B1A7B0;
    case 513u: goto L_08B1A7B8;
    case 514u: goto L_08B1A7C0;
    case 515u: goto L_08B1A7C8;
    case 516u: goto L_08B1A7D0;
    case 517u: goto L_08B1A7D8;
    case 518u: goto L_08B1A7E0;
    case 519u: goto L_08B1A7EC;
    case 520u: goto L_08B1A7F8;
    case 521u: goto L_08B1A800;
    case 522u: goto L_08B1A808;
    case 523u: goto L_08B1A80C;
    case 524u: goto L_08B1A814;
    case 525u: goto L_08B1A81C;
    case 526u: goto L_08B1A824;
    case 527u: goto L_08B1A82C;
    case 528u: goto L_08B1A838;
    case 529u: goto L_08B1A840;
    case 530u: goto L_08B1A84C;
    case 531u: goto L_08B1A854;
    case 532u: goto L_08B1A85C;
    case 533u: goto L_08B1A868;
    case 534u: goto L_08B1A874;
    case 535u: goto L_08B1A87C;
    case 536u: goto L_08B1A888;
    case 537u: goto L_08B1A890;
    case 538u: goto L_08B1A89C;
    case 539u: goto L_08B1A8A4;
    case 540u: goto L_08B1A8B0;
    case 541u: goto L_08B1A8B8;
    case 542u: goto L_08B1A8C0;
    case 543u: goto L_08B1A8CC;
    case 544u: goto L_08B1A8D8;
    case 545u: goto L_08B1A8DC;
    case 546u: goto L_08B1A8E4;
    case 547u: goto L_08B1A8EC;
    case 548u: goto L_08B1A8F8;
    case 549u: goto L_08B1A904;
    case 550u: goto L_08B1A910;
    case 551u: goto L_08B1A920;
    case 552u: goto L_08B1A92C;
    case 553u: goto L_08B1A93C;
    case 554u: goto L_08B1A944;
    case 555u: goto L_08B1A94C;
    case 556u: goto L_08B1A954;
    case 557u: goto L_08B1A95C;
    case 558u: goto L_08B1A964;
    case 559u: goto L_08B1A96C;
    case 560u: goto L_08B1A970;
    case 561u: goto L_08B1A978;
    case 562u: goto L_08B1A97C;
    case 563u: goto L_08B1A980;
    case 564u: goto L_08B1A988;
    case 565u: goto L_08B1A990;
    case 566u: goto L_08B1A998;
    case 567u: goto L_08B1A9A0;
    case 568u: goto L_08B1A9AC;
    case 569u: goto L_08B1A9B8;
    case 570u: goto L_08B1A9C0;
    case 571u: goto L_08B1A9C8;
    case 572u: goto L_08B1A9CC;
    case 573u: goto L_08B1A9D4;
    case 574u: goto L_08B1A9DC;
    case 575u: goto L_08B1A9E8;
    case 576u: goto L_08B1A9F0;
    case 577u: goto L_08B1A9F8;
    case 578u: goto L_08B1AA00;
    case 579u: goto L_08B1AA08;
    case 580u: goto L_08B1AA14;
    case 581u: goto L_08B1AA20;
    case 582u: goto L_08B1AA30;
    case 583u: goto L_08B1AA38;
    case 584u: goto L_08B1AA40;
    case 585u: goto L_08B1AA48;
    case 586u: goto L_08B1AA50;
    case 587u: goto L_08B1AA5C;
    case 588u: goto L_08B1AA64;
    case 589u: goto L_08B1AA68;
    case 590u: goto L_08B1AA70;
    case 591u: goto L_08B1AA74;
    case 592u: goto L_08B1AA7C;
    case 593u: goto L_08B1AA80;
    case 594u: goto L_08B1AA8C;
    case 595u: goto L_08B1AA98;
    case 596u: goto L_08B1AAA0;
    case 597u: goto L_08B1AAAC;
    case 598u: goto L_08B1AAB8;
    case 599u: goto L_08B1AAC4;
    case 600u: goto L_08B1AAD0;
    case 601u: goto L_08B1AADC;
    case 602u: goto L_08B1AAEC;
    case 603u: goto L_08B1AAFC;
    case 604u: goto L_08B1AB04;
    case 605u: goto L_08B1AB10;
    case 606u: goto L_08B1AB14;
    case 607u: goto L_08B1AB1C;
    case 608u: goto L_08B1AB30;
    case 609u: goto L_08B1AB34;
    case 610u: goto L_08B1AB38;
    case 611u: goto L_08B1AB3C;
    case 612u: goto L_08B1AB44;
    case 613u: goto L_08B1AB50;
    case 614u: goto L_08B1AB58;
    case 615u: goto L_08B1AB60;
    case 616u: goto L_08B1AB68;
    case 617u: goto L_08B1AB6C;
    case 618u: goto L_08B1AB70;
    case 619u: goto L_08B1AB78;
    case 620u: goto L_08B1AB80;
    case 621u: goto L_08B1AB88;
    case 622u: goto L_08B1AB90;
    case 623u: goto L_08B1AB98;
    case 624u: goto L_08B1ABA0;
    case 625u: goto L_08B1ABA8;
    case 626u: goto L_08B1ABB0;
    case 627u: goto L_08B1ABB8;
    case 628u: goto L_08B1ABC0;
    case 629u: goto L_08B1ABC8;
    case 630u: goto L_08B1ABD0;
    case 631u: goto L_08B1ABD8;
    case 632u: goto L_08B1ABE0;
    case 633u: goto L_08B1ABE8;
    case 634u: goto L_08B1ABF0;
    case 635u: goto L_08B1AC18;
    case 636u: goto L_08B1AC28;
    case 637u: goto L_08B1AC34;
    case 638u: goto L_08B1AC3C;
    case 639u: goto L_08B1AC5C;
    case 640u: goto L_08B1AC64;
    case 641u: goto L_08B1AC78;
    case 642u: goto L_08B1AC9C;
    case 643u: goto L_08B1ACA4;
    case 644u: goto L_08B1ACB8;
    case 645u: goto L_08B1ACD4;
    case 646u: goto L_08B1ACDC;
    case 647u: goto L_08B1ACF0;
    case 648u: goto L_08B1AD08;
    case 649u: goto L_08B1AD10;
    case 650u: goto L_08B1AD24;
    case 651u: goto L_08B1AD40;
    case 652u: goto L_08B1AD54;
    case 653u: goto L_08B1AD60;
    case 654u: goto L_08B1AD78;
    case 655u: goto L_08B1AD98;
    case 656u: goto L_08B1AF64;
    case 657u: goto L_08B1B0C8;
    case 658u: goto L_08B1B0D8;
    case 659u: goto L_08B1B0E0;
    case 660u: goto L_08B1B0EC;
    case 661u: goto L_08B1B0F4;
    case 662u: goto L_08B1B108;
    case 663u: goto L_08B1B124;
    case 664u: goto L_08B1B138;
    case 665u: goto L_08B1B13C;
    case 666u: goto L_08B1B150;
    case 667u: goto L_08B1B154;
    case 668u: goto L_08B1B164;
    case 669u: goto L_08B1B174;
    case 670u: goto L_08B1B17C;
    case 671u: goto L_08B1B18C;
    case 672u: goto L_08B1B1A4;
    case 673u: goto L_08B1B1BC;
    case 674u: goto L_08B1B1DC;
    case 675u: goto L_08B1B208;
    case 676u: goto L_08B1B228;
    case 677u: goto L_08B1B270;
    case 678u: goto L_08B1B298;
    case 679u: goto L_08B1B2AC;
    case 680u: goto L_08B1B2B0;
    case 681u: goto L_08B1B2C0;
    case 682u: goto L_08B1B2D4;
    case 683u: goto L_08B1B2EC;
    case 684u: goto L_08B1B304;
    case 685u: goto L_08B1B314;
    case 686u: goto L_08B1B324;
    case 687u: goto L_08B1B330;
    case 688u: goto L_08B1B334;
    case 689u: goto L_08B1B344;
    case 690u: goto L_08B1B348;
    case 691u: goto L_08B1B350;
    case 692u: goto L_08B1B358;
    case 693u: goto L_08B1B360;
    case 694u: goto L_08B1B370;
    case 695u: goto L_08B1B37C;
    case 696u: goto L_08B1B380;
    case 697u: goto L_08B1B390;
    case 698u: goto L_08B1B394;
    case 699u: goto L_08B1B39C;
    case 700u: goto L_08B1B3A8;
    case 701u: goto L_08B1B3B4;
    case 702u: goto L_08B1B3C0;
    case 703u: goto L_08B1B3C8;
    case 704u: goto L_08B1B3E0;
    case 705u: goto L_08B1B3F4;
    case 706u: goto L_08B1B3F8;
    case 707u: goto L_08B1B408;
    case 708u: goto L_08B1B418;
    case 709u: goto L_08B1B420;
    case 710u: goto L_08B1B460;
    case 711u: goto L_08B1B480;
    case 712u: goto L_08B1B4A4;
    case 713u: goto L_08B1B4B0;
    case 714u: goto L_08B1B4BC;
    case 715u: goto L_08B1B4C8;
    case 716u: goto L_08B1B4D4;
    case 717u: goto L_08B1B4DC;
    case 718u: goto L_08B1B4E4;
    case 719u: goto L_08B1B4F0;
    case 720u: goto L_08B1B4F8;
    case 721u: goto L_08B1B508;
    case 722u: goto L_08B1B510;
    case 723u: goto L_08B1B518;
    case 724u: goto L_08B1B524;
    case 725u: goto L_08B1B530;
    case 726u: goto L_08B1B538;
    case 727u: goto L_08B1B548;
    case 728u: goto L_08B1B558;
    case 729u: goto L_08B1B564;
    case 730u: goto L_08B1B570;
    case 731u: goto L_08B1B578;
    case 732u: goto L_08B1B588;
    case 733u: goto L_08B1B594;
    case 734u: goto L_08B1B5A0;
    case 735u: goto L_08B1B5A8;
    case 736u: goto L_08B1B5B4;
    case 737u: goto L_08B1B5C0;
    case 738u: goto L_08B1B5D0;
    case 739u: goto L_08B1B5D8;
    case 740u: goto L_08B1B5E4;
    case 741u: goto L_08B1B8E0;
    case 742u: goto L_08B1B920;
    case 743u: goto L_08B1B928;
    case 744u: goto L_08B1B940;
    case 745u: goto L_08B1B964;
    case 746u: goto L_08B1B970;
    case 747u: goto L_08B1B974;
    case 748u: goto L_08B1B97C;
    case 749u: goto L_08B1B984;
    case 750u: goto L_08B1B98C;
    case 751u: goto L_08B1B994;
    case 752u: goto L_08B1B99C;
    case 753u: goto L_08B1B9A4;
    case 754u: goto L_08B1B9AC;
    case 755u: goto L_08B1B9B4;
    case 756u: goto L_08B1B9BC;
    case 757u: goto L_08B1B9C4;
    case 758u: goto L_08B1B9CC;
    case 759u: goto L_08B1B9D4;
    case 760u: goto L_08B1B9DC;
    case 761u: goto L_08B1B9E4;
    case 762u: goto L_08B1B9EC;
    case 763u: goto L_08B1B9F4;
    case 764u: goto L_08B1B9FC;
    case 765u: goto L_08B1BA04;
    case 766u: goto L_08B1BA0C;
    case 767u: goto L_08B1BA14;
    case 768u: goto L_08B1BA1C;
    case 769u: goto L_08B1BA24;
    case 770u: goto L_08B1BA2C;
    case 771u: goto L_08B1BA3C;
    case 772u: goto L_08B1BA54;
    case 773u: goto L_08B1BA80;
    case 774u: goto L_08B1BAA4;
    case 775u: goto L_08B1BAAC;
    case 776u: goto L_08B1BAB4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B18000:
    rt.unsupported(0x08B18000u, 0x61432D2Du, "vfpu0 not lowered yet"); return;
L_08B18010:
    rt.unsupported(0x08B18010u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18028:
    ctx.execute_vfpu_vcmp_ct<111u, 108u, 1u, 0u>();
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    rt.unsupported(0x08B18030u, 0x6E696D61u, "vfpu3 not lowered yet"); return;
L_08B18040:
    ctx.execute_vfpu_vcmp_ct<111u, 108u, 1u, 0u>();
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    rt.unsupported(0x08B18048u, 0x6E696D61u, "vfpu3 not lowered yet"); return;
L_08B18074:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<100u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<110u, 1u>(vfpu_d); }
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(15648));
    ctx.gpr[1] = (0u & 0u);
    goto L_08B18080;
L_08B18080:
    ctx.execute_vfpu_vcmp_ct<111u, 108u, 1u, 0u>();
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    rt.unsupported(0x08B18088u, 0x6E696D61u, "vfpu3 not lowered yet"); return;
L_08B180AC:
    ctx.execute_vfpu_vcmp_ct<111u, 108u, 1u, 0u>();
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    rt.unsupported(0x08B180B4u, 0x6E696D61u, "vfpu3 not lowered yet"); return;
L_08B180C8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<85u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<109u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<99u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    ctx.gpr[26] = (ctx.gpr[17] ^ 28001u);
    rt.unsupported(0x08B180D4u, 0x75716341u, "unknown not lowered yet"); return;
L_08B180EC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<85u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<109u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<99u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    ctx.gpr[26] = (ctx.gpr[17] ^ 28001u);
    ctx.execute_vfpu_vscl_ct<82u, 101u, 108u, 1u>();
    rt.unsupported(0x08B180FCu, 0x4C657361u, "unknown not lowered yet"); return;
L_08B18120:
    rt.unsupported(0x08B18120u, 0x43534944u, "unknown not lowered yet"); return;
L_08B1812C:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B18130u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B18134u, 0x4D2F5249u, "unknown not lowered yet"); return;
L_08B18148:
    // nop
    goto L_08B1814C;
L_08B1814C:
    rt.unsupported(0x08B1814Cu, 0x43534944u, "unknown not lowered yet"); return;
L_08B18158:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B1815Cu, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B18160u, 0x4D2F5249u, "unknown not lowered yet"); return;
L_08B18174:
    // nop
    goto L_08B18178;
L_08B18178:
    rt.unsupported(0x08B18178u, 0x43534944u, "unknown not lowered yet"); return;
L_08B18184:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B18188u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1818Cu, 0x4D2F5249u, "unknown not lowered yet"); return;
L_08B181A0:
    // nop
    goto L_08B181A4;
L_08B181A4:
    rt.unsupported(0x08B181A4u, 0x43534944u, "unknown not lowered yet"); return;
L_08B181B0:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B181B4u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B181B8u, 0x4D2F5249u, "unknown not lowered yet"); return;
L_08B181CC:
    // nop
    goto L_08B181D0;
L_08B181D0:
    rt.unsupported(0x08B181D0u, 0x43534944u, "unknown not lowered yet"); return;
L_08B181DC:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B181E0u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B181E4u, 0x4D2F5249u, "unknown not lowered yet"); return;
L_08B181F4:
    if (static_cast<std::int32_t>(ctx.gpr[18]) <= 0) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 297u, 0x08B2B2B0u>(ctx, &aot_mem); return;
    }
    goto L_08B181FC;
L_08B181FC:
    rt.unsupported(0x08B181FCu, 0x43534944u, "unknown not lowered yet"); return;
L_08B18208:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B1820Cu, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B18210u, 0x4D2F5249u, "unknown not lowered yet"); return;
L_08B18220:
    rt.unsupported(0x08B18220u, 0x474D492Eu, "cop1? not lowered yet"); return;
L_08B18228:
    rt.unsupported(0x08B18228u, 0x43534944u, "unknown not lowered yet"); return;
L_08B18234:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B18238u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1823Cu, 0x4D2F5249u, "unknown not lowered yet"); return;
L_08B18254:
    rt.unsupported(0x08B18254u, 0x43534944u, "unknown not lowered yet"); return;
L_08B18260:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B18264u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B18268u, 0x4D2F5249u, "unknown not lowered yet"); return;
L_08B18280:
    rt.unsupported(0x08B18280u, 0x45524C41u, "cop1? not lowered yet"); return;
L_08B18290:
    rt.unsupported(0x08B18290u, 0x45534552u, "cop1? not lowered yet"); return;
L_08B182A0:
    rt.unsupported(0x08B182A0u, 0x45524C41u, "cop1? not lowered yet"); return;
L_08B182BC:
    rt.unsupported(0x08B182BCu, 0x74696177u, "unknown not lowered yet"); return;
L_08B182D0:
    rt.unsupported(0x08B182D0u, 0x000A6B6Fu, "special? not lowered yet"); return;
L_08B182D4:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B182D8u, 0x4D414552u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 997u, 0x08B2378Cu>(ctx, &aot_mem); return;
    }
    goto L_08B182DC;
L_08B182DC:
    rt.unsupported(0x08B182DCu, 0x20474E49u, "unknown not lowered yet"); return;
L_08B182EC:
    ctx.gpr[13] = (ctx.gpr[9] < static_cast<std::uint32_t>(26917) ? 1u : 0u);
    if (0u == 0u) (void)(0u);
    goto L_08B182F4;
L_08B182F4:
    rt.unsupported(0x08B182F4u, 0x45524C41u, "cop1? not lowered yet"); return;
L_08B1830C:
    ctx.execute_vfpu_compare3(114u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B18310u, 0x676E6976u, "vfpu1 not lowered yet"); return;
L_08B1831C:
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    rt.unsupported(0x08B18320u, 0x6E696D61u, "vfpu3 not lowered yet"); return;
L_08B18388:
    ctx.gpr[5] = (ctx.gpr[1] & 25705u);
    rt.unsupported(0x08B1838Cu, 0x00006932u, "special? not lowered yet"); return;
L_08B18390:
    rt.unsupported(0x08B18390u, 0x736F6C63u, "unknown not lowered yet"); return;
L_08B183B4:
    rt.unsupported(0x08B183B4u, 0x202A2A2Au, "unknown not lowered yet"); return;
L_08B183C4:
    rt.unsupported(0x08B183C4u, 0x4C434948u, "unknown not lowered yet"); return;
L_08B183D4:
    rt.unsupported(0x08B183D4u, 0x202A2A2Au, "unknown not lowered yet"); return;
L_08B183F0:
    rt.unsupported(0x08B183F0u, 0x202A2A2Au, "unknown not lowered yet"); return;
L_08B18400:
    rt.unsupported(0x08B18400u, 0x69252044u, "unknown not lowered yet"); return;
L_08B1840C:
    rt.unsupported(0x08B1840Cu, 0x202A2A2Au, "unknown not lowered yet"); return;
L_08B18424:
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(9766));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(9766));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(9766));
    ctx.execute_vfpu_vscl_ct<38u, 67u, 114u, 1u>();
    rt.unsupported(0x08B18434u, 0x6E697461u, "vfpu3 not lowered yet"); return;
L_08B18448:
    rt.unsupported(0x08B18448u, 0x79616C70u, "unknown not lowered yet"); return;
L_08B18450:
    ctx.execute_vfpu_vscl_ct<67u, 84u, 104u, 1u>();
    rt.unsupported(0x08B18454u, 0x69726353u, "unknown not lowered yet"); return;
L_08B18464:
    rt.unsupported(0x08B18464u, 0x41544144u, "unknown not lowered yet"); return;
L_08B1846C:
    rt.unsupported(0x08B1846Cu, 0x6E69616Du, "vfpu3 not lowered yet"); return;
L_08B18478:
    rt.unsupported(0x08B18478u, 0x00006272u, "special? not lowered yet"); return;
L_08B1847C:
    rt.unsupported(0x08B1847Cu, 0x69726353u, "unknown not lowered yet"); return;
L_08B18488:
    // nop
    goto L_08B1848C;
L_08B1848C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    rt.unsupported(0x08B18490u, 0x61746164u, "vfpu0 not lowered yet"); return;
L_08B189A0:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B189A4u, 0x00006576u, "special? not lowered yet"); return;
L_08B189A8:
    rt.unsupported(0x08B189A8u, 0x63675F5Fu, "vfpu0 not lowered yet"); return;
L_08B189B0:
    if (ctx.gpr[27] == ctx.gpr[4]) {
    rt.unsupported(0x08B189B4u, 0x74697270u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 236u, 0x08B31AB8u>(ctx, &aot_mem); return;
    }
    goto L_08B189B8;
L_08B189B8:
    rt.unsupported(0x08B189B8u, 0x696C4265u, "unknown not lowered yet"); return;
L_08B189CC:
    // nop
    goto L_08B189D0;
L_08B189D0:
    rt.unsupported(0x08B189D0u, 0x42646441u, "unknown not lowered yet"); return;
L_08B189E0:
    rt.unsupported(0x08B189E0u, 0x61647055u, "vfpu0 not lowered yet"); return;
L_08B189F0:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    ctx.execute_vfpu_vcmp_ct<101u, 66u, 1u, 6u>();
    rt.unsupported(0x08B189F8u, 0x00007069u, "special? not lowered yet"); return;
L_08B189FC:
    rt.unsupported(0x08B189FCu, 0x4C646441u, "unknown not lowered yet"); return;
L_08B18A14:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    ctx.execute_vfpu_compare3(118u, 101u, 76u, 1u, 6u);
    if (ctx.gpr[19] == ctx.gpr[12]) {
    rt.unsupported(0x08B18A20u, 0x72616461u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 103u, 0x08B30FACu>(ctx, &aot_mem); return;
    }
    goto L_08B18A24;
L_08B18A24:
    rt.unsupported(0x08B18A24u, 0x70696C42u, "unknown not lowered yet"); return;
L_08B18A2C:
    rt.unsupported(0x08B18A2Cu, 0x42746553u, "unknown not lowered yet"); return;
L_08B18A38:
    ctx.execute_vfpu_compare3(108u, 101u, 70u, 1u, 6u);
    rt.unsupported(0x08B18A3Cu, 0x616C5072u, "vfpu0 not lowered yet"); return;
L_08B18A48:
    // nop
    goto L_08B18A4C;
L_08B18A4C:
    rt.unsupported(0x08B18A4Cu, 0x77617244u, "unknown not lowered yet"); return;
L_08B18A58:
    rt.unsupported(0x08B18A58u, 0x77617244u, "unknown not lowered yet"); return;
L_08B18A64:
    if (ctx.gpr[19] == ctx.gpr[20]) {
    rt.unsupported(0x08B18A68u, 0x72616461u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 274u, 0x08B31FB4u>(ctx, &aot_mem); return;
    }
    goto L_08B18A6C;
L_08B18A6C:
    rt.unsupported(0x08B18A6Cu, 0x70696C42u, "unknown not lowered yet"); return;
L_08B18A78:
    rt.unsupported(0x08B18A78u, 0x776F6853u, "unknown not lowered yet"); return;
L_08B18A8C:
    rt.unsupported(0x08B18A8Cu, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18A98:
    rt.unsupported(0x08B18A98u, 0x61657243u, "vfpu0 not lowered yet"); return;
L_08B18AA8:
    rt.unsupported(0x08B18AA8u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18ABC:
    rt.unsupported(0x08B18ABCu, 0x69686556u, "unknown not lowered yet"); return;
L_08B18AC8:
    rt.unsupported(0x08B18AC8u, 0x4D643365u, "unknown not lowered yet"); return;
L_08B18AD4:
    rt.unsupported(0x08B18AD4u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18AE0:
    rt.unsupported(0x08B18AE0u, 0x006E6F69u, "special? not lowered yet"); return;
L_08B18AE4:
    rt.unsupported(0x08B18AE4u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18AF4:
    rt.unsupported(0x08B18AF4u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18B00:
    rt.unsupported(0x08B18B00u, 0x68746C61u, "unknown not lowered yet"); return;
L_08B18B08:
    rt.unsupported(0x08B18B08u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18B14:
    rt.unsupported(0x08B18B14u, 0x69746973u, "unknown not lowered yet"); return;
L_08B18B1C:
    rt.unsupported(0x08B18B1Cu, 0x69686556u, "unknown not lowered yet"); return;
L_08B18B34:
    rt.unsupported(0x08B18B34u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18B4C:
    rt.unsupported(0x08B18B4Cu, 0x69686556u, "unknown not lowered yet"); return;
L_08B18B64:
    rt.unsupported(0x08B18B64u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18B70:
    rt.unsupported(0x08B18B70u, 0x746E6563u, "unknown not lowered yet"); return;
L_08B18B80:
    rt.unsupported(0x08B18B80u, 0x72657961u, "unknown not lowered yet"); return;
L_08B18B88:
    rt.unsupported(0x08B18B88u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18B9C:
    rt.unsupported(0x08B18B9Cu, 0x69686556u, "unknown not lowered yet"); return;
L_08B18BA8:
    ctx.execute_vfpu_vscl_ct<101u, 114u, 103u, 1u>();
    if (ctx.gpr[27] == ctx.gpr[25]) {
    rt.unsupported(0x08B18BB0u, 0x00706F74u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 230u, 0x08B31968u>(ctx, &aot_mem); return;
    }
    goto L_08B18BB4;
L_08B18BB4:
    rt.unsupported(0x08B18BB4u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18BC0:
    ctx.execute_vfpu_compare3(114u, 68u, 111u, 1u, 6u);
    rt.unsupported(0x08B18BC4u, 0x636F4C72u, "vfpu0 not lowered yet"); return;
L_08B18BCC:
    rt.unsupported(0x08B18BCCu, 0x69686556u, "unknown not lowered yet"); return;
L_08B18BD8:
    rt.unsupported(0x08B18BD8u, 0x4E736572u, "unknown not lowered yet"); return;
L_08B18BE4:
    rt.unsupported(0x08B18BE4u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18BF0:
    rt.unsupported(0x08B18BF0u, 0x72756F6Cu, "unknown not lowered yet"); return;
L_08B18BF8:
    rt.unsupported(0x08B18BF8u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18C04:
    rt.unsupported(0x08B18C04u, 0x00000072u, "special? not lowered yet"); return;
L_08B18C08:
    ctx.execute_vfpu_vscl_ct<68u, 101u, 108u, 1u>();
    ctx.execute_vfpu_vscl_ct<116u, 101u, 86u, 1u>();
    ctx.execute_vfpu_vcmp_ct<105u, 99u, 1u, 8u>();
    (void)(0u | 0u);
    goto L_08B18C18;
L_08B18C18:
    ctx.execute_vfpu_vscl_ct<73u, 115u, 86u, 1u>();
    ctx.execute_vfpu_vcmp_ct<105u, 99u, 1u, 8u>();
    ctx.execute_vfpu_vscl_ct<101u, 87u, 114u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<107u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<99u, 1u>(vfpu_d); }
    // nop
    goto L_08B18C2C;
L_08B18C2C:
    rt.unsupported(0x08B18C2Cu, 0x69686556u, "unknown not lowered yet"); return;
L_08B18C48:
    rt.unsupported(0x08B18C48u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18C68:
    rt.unsupported(0x08B18C68u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18C84:
    rt.unsupported(0x08B18C84u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18CA4:
    rt.unsupported(0x08B18CA4u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18CC4:
    rt.unsupported(0x08B18CC4u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18CC8:
    rt.unsupported(0x08B18CC8u, 0x41656C63u, "unknown not lowered yet"); return;
L_08B18CD8:
    rt.unsupported(0x08B18CD8u, 0x696D694Cu, "unknown not lowered yet"); return;
L_08B18CE8:
    rt.unsupported(0x08B18CE8u, 0x696D694Cu, "unknown not lowered yet"); return;
L_08B18CFC:
    rt.unsupported(0x08B18CFCu, 0x69686556u, "unknown not lowered yet"); return;
L_08B18D18:
    rt.unsupported(0x08B18D18u, 0x69686556u, "unknown not lowered yet"); return;
L_08B18D34:
    rt.unsupported(0x08B18D34u, 0x61766E49u, "vfpu0 not lowered yet"); return;
L_08B18D5C:
    rt.unsupported(0x08B18D5Cu, 0x4D5E545Eu, "unknown not lowered yet"); return;
L_08B18D68:
    rt.unsupported(0x08B18D68u, 0x4C524143u, "unknown not lowered yet"); return;
L_08B18D74:
    rt.unsupported(0x08B18D74u, 0x44454B43u, "unsupported CFC1 control register"); return;
    // nop
    goto L_08B18D7C;
L_08B18D7C:
    rt.unsupported(0x08B18D7Cu, 0x4C524143u, "unknown not lowered yet"); return;
L_08B18D88:
    rt.unsupported(0x08B18D88u, 0x00004445u, "special? not lowered yet"); return;
L_08B18D8C:
    rt.unsupported(0x08B18D8Cu, 0x4C524143u, "unknown not lowered yet"); return;
L_08B18D98:
    rt.unsupported(0x08B18D98u, 0x4F4C5F31u, "unknown not lowered yet"); return;
L_08B18DA4:
    rt.unsupported(0x08B18DA4u, 0x4C524143u, "unknown not lowered yet"); return;
L_08B18DB0:
    rt.unsupported(0x08B18DB0u, 0x4F4C5F32u, "unknown not lowered yet"); return;
L_08B18DE8:
    ctx.execute_vfpu_vminmax(67u, 68u, 117u, 1u, false);
    rt.unsupported(0x08B18DECu, 0x624F796Du, "vfpu0 not lowered yet"); return;
L_08B18DF8:
    rt.unsupported(0x08B18DF8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E00:
    rt.unsupported(0x08B18E00u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E08:
    rt.unsupported(0x08B18E08u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E10:
    rt.unsupported(0x08B18E10u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E18:
    rt.unsupported(0x08B18E18u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E20:
    rt.unsupported(0x08B18E20u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E28:
    rt.unsupported(0x08B18E28u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E30:
    rt.unsupported(0x08B18E30u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E38:
    rt.unsupported(0x08B18E38u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E40:
    rt.unsupported(0x08B18E40u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E48:
    rt.unsupported(0x08B18E48u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E50:
    rt.unsupported(0x08B18E50u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E58:
    rt.unsupported(0x08B18E58u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E60:
    rt.unsupported(0x08B18E60u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E68:
    rt.unsupported(0x08B18E68u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E70:
    rt.unsupported(0x08B18E70u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E78:
    rt.unsupported(0x08B18E78u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E80:
    rt.unsupported(0x08B18E80u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E88:
    rt.unsupported(0x08B18E88u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E90:
    rt.unsupported(0x08B18E90u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18E98:
    rt.unsupported(0x08B18E98u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18EA0:
    rt.unsupported(0x08B18EA0u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18EA8:
    rt.unsupported(0x08B18EA8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18EB0:
    rt.unsupported(0x08B18EB0u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18EB8:
    rt.unsupported(0x08B18EB8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18EC0:
    rt.unsupported(0x08B18EC0u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18EC8:
    rt.unsupported(0x08B18EC8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18ED0:
    rt.unsupported(0x08B18ED0u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18ED8:
    rt.unsupported(0x08B18ED8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18EE0:
    rt.unsupported(0x08B18EE0u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18EE8:
    rt.unsupported(0x08B18EE8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18EF0:
    rt.unsupported(0x08B18EF0u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18EF8:
    rt.unsupported(0x08B18EF8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F00:
    rt.unsupported(0x08B18F00u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F08:
    rt.unsupported(0x08B18F08u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F10:
    rt.unsupported(0x08B18F10u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F18:
    rt.unsupported(0x08B18F18u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F20:
    rt.unsupported(0x08B18F20u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F28:
    rt.unsupported(0x08B18F28u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F30:
    rt.unsupported(0x08B18F30u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F38:
    rt.unsupported(0x08B18F38u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F40:
    rt.unsupported(0x08B18F40u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F48:
    rt.unsupported(0x08B18F48u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F50:
    rt.unsupported(0x08B18F50u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F58:
    rt.unsupported(0x08B18F58u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F60:
    rt.unsupported(0x08B18F60u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F68:
    rt.unsupported(0x08B18F68u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F70:
    rt.unsupported(0x08B18F70u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F78:
    rt.unsupported(0x08B18F78u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F80:
    rt.unsupported(0x08B18F80u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F88:
    rt.unsupported(0x08B18F88u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F90:
    rt.unsupported(0x08B18F90u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18F98:
    rt.unsupported(0x08B18F98u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18FA0:
    rt.unsupported(0x08B18FA0u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18FA8:
    rt.unsupported(0x08B18FA8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18FB0:
    rt.unsupported(0x08B18FB0u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18FB8:
    rt.unsupported(0x08B18FB8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18FC0:
    rt.unsupported(0x08B18FC0u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18FC8:
    rt.unsupported(0x08B18FC8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18FD0:
    rt.unsupported(0x08B18FD0u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18FD8:
    rt.unsupported(0x08B18FD8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18FE0:
    rt.unsupported(0x08B18FE0u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18FE8:
    rt.unsupported(0x08B18FE8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18FF0:
    rt.unsupported(0x08B18FF0u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B18FF8:
    rt.unsupported(0x08B18FF8u, 0x79646954u, "unknown not lowered yet"); return;
L_08B19020:
    rt.unsupported(0x08B19020u, 0x00647568u, "special? not lowered yet"); return;
L_08B19024:
    rt.unsupported(0x08B19024u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B19034:
    ctx.execute_vfpu_compare3(97u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B19038u, 0x00000077u, "special? not lowered yet"); return;
L_08B1903C:
    rt.unsupported(0x08B1903Cu, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B19048:
    rt.unsupported(0x08B19048u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B19054:
    rt.unsupported(0x08B19054u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B19060:
    rt.unsupported(0x08B19060u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B19070:
    rt.unsupported(0x08B19070u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B1907C:
    rt.unsupported(0x08B1907Cu, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B19088:
    rt.unsupported(0x08B19088u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B19098:
    rt.unsupported(0x08B19098u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B190A4:
    ctx.execute_vfpu_vscl_ct<98u, 105u, 107u, 1u>();
    rt.unsupported(0x08B190A8u, 0x00007372u, "special? not lowered yet"); return;
L_08B190AC:
    rt.unsupported(0x08B190ACu, 0x74616F62u, "unknown not lowered yet"); return;
L_08B190B8:
    rt.unsupported(0x08B190B8u, 0x62756C63u, "vfpu0 not lowered yet"); return;
L_08B190C0:
    rt.unsupported(0x08B190C0u, 0x61627563u, "vfpu0 not lowered yet"); return;
L_08B190C8:
    ctx.execute_vfpu_vminmax(102u, 105u, 108u, 1u, false);
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<116u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<117u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    rt.unsupported(0x08B190D0u, 0x00006F69u, "special? not lowered yet"); return;
L_08B190D4:
    ctx.gpr[14] = (~(ctx.gpr[3] | ctx.gpr[14]));
    goto L_08B190D8;
L_08B190D8:
    rt.unsupported(0x08B190D8u, 0x74696168u, "unknown not lowered yet"); return;
L_08B190E4:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<114u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<119u, 97u, 114u, 1u>();
    // nop
    goto L_08B190F0;
L_08B190F0:
    rt.unsupported(0x08B190F0u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B190FC:
    rt.unsupported(0x08B190FCu, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B19108:
    rt.unsupported(0x08B19108u, 0x63656369u, "vfpu0 not lowered yet"); return;
L_08B19114:
    rt.unsupported(0x08B19114u, 0x6261636Bu, "vfpu0 not lowered yet"); return;
L_08B1911C:
    ctx.execute_vfpu_vscl_ct<108u, 111u, 118u, 1u>();
    rt.unsupported(0x08B19120u, 0x74736966u, "unknown not lowered yet"); return;
L_08B19128:
    rt.unsupported(0x08B19128u, 0x6E697270u, "vfpu3 not lowered yet"); return;
L_08B19134:
    rt.unsupported(0x08B19134u, 0x706F7270u, "unknown not lowered yet"); return;
L_08B19140:
    if (static_cast<std::int32_t>(ctx.gpr[11]) <= 0) {
    ctx.gpr[14] = (ctx.gpr[3] + ctx.gpr[4]);
        (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 382u, 0x08B36690u>(ctx, &aot_mem); return;
    }
    goto L_08B19148;
L_08B19148:
    rt.unsupported(0x08B19148u, 0x61727073u, "vfpu0 not lowered yet"); return;
L_08B19150:
    rt.unsupported(0x08B19150u, 0x69687374u, "unknown not lowered yet"); return;
L_08B19158:
    ctx.execute_vfpu_vminmax(116u, 111u, 109u, 1u, false);
    rt.unsupported(0x08B1915Cu, 0x00000079u, "special? not lowered yet"); return;
L_08B19160:
    rt.unsupported(0x08B19160u, 0x6E6F6870u, "vfpu3 not lowered yet"); return;
L_08B19168:
    rt.unsupported(0x08B19168u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B19174:
    rt.unsupported(0x08B19174u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B19184:
    rt.unsupported(0x08B19184u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B19194:
    rt.unsupported(0x08B19194u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B191A4:
    rt.unsupported(0x08B191A4u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B191B4:
    rt.unsupported(0x08B191B4u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B191C0:
    rt.unsupported(0x08B191C0u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B191CC:
    rt.unsupported(0x08B191CCu, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B191D8:
    rt.unsupported(0x08B191D8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B191E8:
    rt.unsupported(0x08B191E8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B191F8:
    rt.unsupported(0x08B191F8u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B19204:
    rt.unsupported(0x08B19204u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B19210:
    rt.unsupported(0x08B19210u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B19220:
    rt.unsupported(0x08B19220u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B1922C:
    rt.unsupported(0x08B1922Cu, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B1923C:
    rt.unsupported(0x08B1923Cu, 0x625F706Du, "vfpu0 not lowered yet"); return;
L_08B19244:
    rt.unsupported(0x08B19244u, 0x635F706Du, "vfpu0 not lowered yet"); return;
L_08B19254:
    rt.unsupported(0x08B19254u, 0x705F706Du, "unknown not lowered yet"); return;
L_08B19260:
    ctx.execute_vfpu_compare3(109u, 112u, 95u, 1u, 6u);
    rt.unsupported(0x08B19264u, 0x63656A62u, "vfpu0 not lowered yet"); return;
L_08B19270:
    rt.unsupported(0x08B19270u, 0x635F706Du, "vfpu0 not lowered yet"); return;
L_08B19278:
    rt.unsupported(0x08B19278u, 0x745F706Du, "unknown not lowered yet"); return;
L_08B19280:
    rt.unsupported(0x08B19280u, 0x635F706Du, "vfpu0 not lowered yet"); return;
L_08B19290:
    rt.unsupported(0x08B19290u, 0x745F706Du, "unknown not lowered yet"); return;
L_08B192A0:
    ctx.execute_vfpu_compare3(97u, 114u, 114u, 1u, 6u);
    ctx.gpr[16] = (ctx.gpr[1] & 24439u);
    // nop
    goto L_08B192AC;
L_08B192AC:
    ctx.execute_vfpu_compare3(97u, 114u, 114u, 1u, 6u);
    ctx.gpr[16] = (ctx.gpr[9] & 24439u);
    // nop
    goto L_08B192B8;
L_08B192B8:
    ctx.execute_vfpu_compare3(97u, 114u, 114u, 1u, 6u);
    ctx.gpr[16] = (ctx.gpr[17] & 24439u);
    // nop
    goto L_08B192C4;
L_08B192C4:
    ctx.execute_vfpu_compare3(97u, 114u, 114u, 1u, 6u);
    ctx.gpr[16] = (ctx.gpr[25] & 24439u);
    // nop
    goto L_08B192D0;
L_08B192D0:
    ctx.execute_vfpu_compare3(97u, 114u, 114u, 1u, 6u);
    ctx.gpr[16] = (ctx.gpr[1] | 24439u);
    // nop
    goto L_08B192DC;
L_08B192DC:
    ctx.execute_vfpu_compare3(97u, 114u, 114u, 1u, 6u);
    ctx.gpr[16] = (ctx.gpr[9] | 24439u);
    // nop
    goto L_08B192E8;
L_08B192E8:
    ctx.execute_vfpu_compare3(97u, 114u, 114u, 1u, 6u);
    ctx.gpr[16] = (ctx.gpr[17] | 24439u);
    // nop
    goto L_08B192F4;
L_08B192F4:
    ctx.execute_vfpu_compare3(97u, 114u, 114u, 1u, 6u);
    ctx.gpr[16] = (ctx.gpr[25] | 24439u);
    // nop
    goto L_08B19300;
L_08B19300:
    rt.unsupported(0x08B19300u, 0x20646441u, "unknown not lowered yet"); return;
L_08B19318:
    rt.unsupported(0x08B19318u, 0x4D646441u, "unknown not lowered yet"); return;
L_08B19358:
    ctx.gpr[31] = (ctx.gpr[2] & 18252u);
    rt.unsupported(0x08B1935Cu, 0x00000031u, "special? not lowered yet"); return;
L_08B19360:
    ctx.gpr[31] = (ctx.gpr[2] & 18252u);
    rt.unsupported(0x08B19364u, 0x00000032u, "special? not lowered yet"); return;
L_08B19368:
    ctx.gpr[31] = (ctx.gpr[2] & 18252u);
    rt.unsupported(0x08B1936Cu, 0x00000033u, "special? not lowered yet"); return;
L_08B19370:
    ctx.gpr[31] = (ctx.gpr[2] & 18252u);
    rt.unsupported(0x08B19374u, 0x00000034u, "special? not lowered yet"); return;
L_08B19378:
    ctx.gpr[31] = (ctx.gpr[2] & 18252u);
    rt.unsupported(0x08B1937Cu, 0x00000035u, "special? not lowered yet"); return;
L_08B19380:
    ctx.gpr[31] = (ctx.gpr[2] & 18252u);
    rt.unsupported(0x08B19384u, 0x00000036u, "special? not lowered yet"); return;
L_08B19388:
    ctx.gpr[31] = (ctx.gpr[2] & 18252u);
    rt.unsupported(0x08B1938Cu, 0x00000037u, "special? not lowered yet"); return;
L_08B19390:
    ctx.gpr[31] = (ctx.gpr[2] & 18252u);
    rt.unsupported(0x08B19394u, 0x00000038u, "special? not lowered yet"); return;
L_08B19398:
    ctx.gpr[31] = (ctx.gpr[2] & 18252u);
    rt.unsupported(0x08B1939Cu, 0x00000039u, "special? not lowered yet"); return;
L_08B193A0:
    ctx.gpr[31] = (ctx.gpr[10] & 18252u);
    rt.unsupported(0x08B193A4u, 0x00000030u, "special? not lowered yet"); return;
L_08B193A8:
    ctx.gpr[31] = (ctx.gpr[10] & 18252u);
    rt.unsupported(0x08B193ACu, 0x00000031u, "special? not lowered yet"); return;
L_08B193B0:
    ctx.gpr[31] = (ctx.gpr[10] & 18252u);
    rt.unsupported(0x08B193B4u, 0x00000032u, "special? not lowered yet"); return;
L_08B193B8:
    ctx.gpr[31] = (ctx.gpr[10] & 18252u);
    rt.unsupported(0x08B193BCu, 0x00000033u, "special? not lowered yet"); return;
L_08B193C0:
    ctx.gpr[31] = (ctx.gpr[10] & 18252u);
    rt.unsupported(0x08B193C4u, 0x00000034u, "special? not lowered yet"); return;
L_08B193C8:
    ctx.gpr[31] = (ctx.gpr[10] & 18252u);
    rt.unsupported(0x08B193CCu, 0x00000035u, "special? not lowered yet"); return;
L_08B193D0:
    ctx.gpr[31] = (ctx.gpr[10] & 18252u);
    rt.unsupported(0x08B193D4u, 0x00000036u, "special? not lowered yet"); return;
L_08B193D8:
    ctx.gpr[31] = (ctx.gpr[10] & 18252u);
    rt.unsupported(0x08B193DCu, 0x00000037u, "special? not lowered yet"); return;
L_08B193E0:
    ctx.gpr[31] = (ctx.gpr[10] & 18252u);
    rt.unsupported(0x08B193E4u, 0x00000038u, "special? not lowered yet"); return;
L_08B193E8:
    ctx.gpr[31] = (ctx.gpr[10] & 18252u);
    rt.unsupported(0x08B193ECu, 0x00000039u, "special? not lowered yet"); return;
L_08B193F0:
    ctx.gpr[31] = (ctx.gpr[18] & 18252u);
    rt.unsupported(0x08B193F4u, 0x00000030u, "special? not lowered yet"); return;
L_08B193F8:
    ctx.gpr[31] = (ctx.gpr[18] & 18252u);
    rt.unsupported(0x08B193FCu, 0x00000031u, "special? not lowered yet"); return;
L_08B19400:
    ctx.gpr[31] = (ctx.gpr[18] & 18252u);
    rt.unsupported(0x08B19404u, 0x00000032u, "special? not lowered yet"); return;
L_08B19408:
    ctx.gpr[31] = (ctx.gpr[18] & 18252u);
    rt.unsupported(0x08B1940Cu, 0x00000033u, "special? not lowered yet"); return;
L_08B19410:
    ctx.gpr[31] = (ctx.gpr[18] & 18252u);
    rt.unsupported(0x08B19414u, 0x00000034u, "special? not lowered yet"); return;
L_08B19418:
    ctx.gpr[31] = (ctx.gpr[18] & 18252u);
    rt.unsupported(0x08B1941Cu, 0x00000035u, "special? not lowered yet"); return;
L_08B19420:
    ctx.gpr[31] = (ctx.gpr[26] & 18252u);
    rt.unsupported(0x08B19424u, 0x00000035u, "special? not lowered yet"); return;
L_08B19428:
    ctx.gpr[31] = (ctx.gpr[10] | 18252u);
    rt.unsupported(0x08B1942Cu, 0x00000032u, "special? not lowered yet"); return;
L_08B19430:
    ctx.gpr[31] = (ctx.gpr[10] | 18252u);
    rt.unsupported(0x08B19434u, 0x00000031u, "special? not lowered yet"); return;
L_08B19438:
    ctx.gpr[31] = (ctx.gpr[10] | 18252u);
    rt.unsupported(0x08B1943Cu, 0x00000033u, "special? not lowered yet"); return;
L_08B19440:
    ctx.gpr[31] = (ctx.gpr[26] & 18252u);
    rt.unsupported(0x08B19444u, 0x00000036u, "special? not lowered yet"); return;
L_08B19448:
    ctx.gpr[31] = (ctx.gpr[26] & 18252u);
    rt.unsupported(0x08B1944Cu, 0x00000037u, "special? not lowered yet"); return;
L_08B19450:
    ctx.gpr[31] = (ctx.gpr[26] & 18252u);
    rt.unsupported(0x08B19454u, 0x00000038u, "special? not lowered yet"); return;
L_08B19458:
    ctx.gpr[31] = (ctx.gpr[26] & 18252u);
    rt.unsupported(0x08B1945Cu, 0x00000039u, "special? not lowered yet"); return;
L_08B19460:
    ctx.gpr[31] = (ctx.gpr[2] | 18252u);
    rt.unsupported(0x08B19464u, 0x00000030u, "special? not lowered yet"); return;
L_08B19468:
    ctx.gpr[31] = (ctx.gpr[2] | 18252u);
    rt.unsupported(0x08B1946Cu, 0x00000031u, "special? not lowered yet"); return;
L_08B19470:
    ctx.gpr[31] = (ctx.gpr[2] | 18252u);
    rt.unsupported(0x08B19474u, 0x00000032u, "special? not lowered yet"); return;
L_08B19478:
    ctx.gpr[31] = (ctx.gpr[2] | 18252u);
    rt.unsupported(0x08B1947Cu, 0x00000033u, "special? not lowered yet"); return;
L_08B19480:
    ctx.gpr[31] = (ctx.gpr[2] | 18252u);
    rt.unsupported(0x08B19484u, 0x00000034u, "special? not lowered yet"); return;
L_08B19488:
    ctx.gpr[31] = (ctx.gpr[2] | 18252u);
    rt.unsupported(0x08B1948Cu, 0x00000035u, "special? not lowered yet"); return;
L_08B19490:
    ctx.gpr[31] = (ctx.gpr[2] | 18252u);
    rt.unsupported(0x08B19494u, 0x00000036u, "special? not lowered yet"); return;
L_08B19498:
    ctx.gpr[31] = (ctx.gpr[2] | 18252u);
    rt.unsupported(0x08B1949Cu, 0x00000037u, "special? not lowered yet"); return;
L_08B194A0:
    ctx.gpr[31] = (ctx.gpr[2] | 18252u);
    rt.unsupported(0x08B194A4u, 0x00000038u, "special? not lowered yet"); return;
L_08B194A8:
    ctx.gpr[31] = (ctx.gpr[2] | 18252u);
    rt.unsupported(0x08B194ACu, 0x00000039u, "special? not lowered yet"); return;
L_08B194B0:
    ctx.gpr[31] = (ctx.gpr[10] | 18252u);
    rt.unsupported(0x08B194B4u, 0x00000030u, "special? not lowered yet"); return;
L_08B194B8:
    ctx.gpr[31] = (ctx.gpr[10] | 18252u);
    rt.unsupported(0x08B194BCu, 0x00000034u, "special? not lowered yet"); return;
L_08B195E0:
    rt.unsupported(0x08B195E0u, 0x74696E69u, "unknown not lowered yet"); return;
L_08B195F0:
    rt.unsupported(0x08B195F0u, 0x6E65706Fu, "vfpu3 not lowered yet"); return;
L_08B19608:
    rt.unsupported(0x08B19608u, 0x736F6C63u, "unknown not lowered yet"); return;
L_08B19620:
    rt.unsupported(0x08B19620u, 0x74746573u, "unknown not lowered yet"); return;
L_08B19650:
    ctx.execute_vfpu_vminmax(97u, 110u, 105u, 1u, false);
    rt.unsupported(0x08B19654u, 0x20732520u, "unknown not lowered yet"); return;
L_08B19668:
    rt.unsupported(0x08B19668u, 0x4170702Au, "unknown not lowered yet"); return;
L_08B196B0:
    ctx.execute_vfpu_vcmp_ct<117u, 108u, 1u, 14u>();
    // nop
    goto L_08B196B8;
L_08B196B8:
    ctx.execute_vfpu_vscl_ct<67u, 69u, 108u, 1u>();
    rt.unsupported(0x08B196BCu, 0x746E656Du, "unknown not lowered yet"); return;
L_08B196D0:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B196D4u, 0x706F2072u, "unknown not lowered yet"); return;
L_08B196EC:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B196F0u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B196FC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19700u, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 194u, 0x08B2AC38u>(ctx, &aot_mem); return;
    }
    goto L_08B19704;
L_08B19704:
    rt.unsupported(0x08B19704u, 0x4E495F43u, "unknown not lowered yet"); return;
L_08B19714:
    rt.unsupported(0x08B19714u, 0x63657220u, "vfpu0 not lowered yet"); return;
L_08B19720:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19724u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B19730:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19734u, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 199u, 0x08B2AC6Cu>(ctx, &aot_mem); return;
    }
    goto L_08B19738;
L_08B19738:
    rt.unsupported(0x08B19738u, 0x4F4E5F43u, "unknown not lowered yet"); return;
L_08B19758:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B1975Cu, 0x4353202Au, "unknown not lowered yet"); return;
L_08B19768:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B1976Cu, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 202u, 0x08B2ACA4u>(ctx, &aot_mem); return;
    }
    goto L_08B19770;
L_08B19770:
    rt.unsupported(0x08B19770u, 0x4E495F43u, "unknown not lowered yet"); return;
L_08B19784:
    rt.unsupported(0x08B19784u, 0x72206E6Fu, "unknown not lowered yet"); return;
L_08B19790:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19794u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B197A0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B197A4u, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 207u, 0x08B2ACDCu>(ctx, &aot_mem); return;
    }
    goto L_08B197A8;
L_08B197A8:
    rt.unsupported(0x08B197A8u, 0x4F535F43u, "unknown not lowered yet"); return;
L_08B197B4:
    rt.unsupported(0x08B197B4u, 0x44455445u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B197B8u, 0x206E6F20u, "unknown not lowered yet"); return;
L_08B197C8:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B197CCu, 0x4353202Au, "unknown not lowered yet"); return;
L_08B197D8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B197DCu, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 212u, 0x08B2AD14u>(ctx, &aot_mem); return;
    }
    goto L_08B197E0;
L_08B197E0:
    rt.unsupported(0x08B197E0u, 0x4F535F43u, "unknown not lowered yet"); return;
L_08B197EC:
    rt.unsupported(0x08B197ECu, 0x44455452u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B197F0u, 0x206E6F20u, "unknown not lowered yet"); return;
L_08B19800:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19804u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B19810:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19814u, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 217u, 0x08B2AD4Cu>(ctx, &aot_mem); return;
    }
    goto L_08B19818;
L_08B19818:
    rt.unsupported(0x08B19818u, 0x49545F43u, "cop2/vfpu not lowered yet"); return;
L_08B19824:
    rt.unsupported(0x08B19824u, 0x63657220u, "vfpu0 not lowered yet"); return;
L_08B19830:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19834u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B19840:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19844u, 0x45544E49u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 222u, 0x08B2AD7Cu>(ctx, &aot_mem); return;
    }
    goto L_08B19848;
L_08B19848:
    rt.unsupported(0x08B19848u, 0x4C414E52u, "unknown not lowered yet"); return;
L_08B1985C:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19860u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B1986C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19870u, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 225u, 0x08B2ADA8u>(ctx, &aot_mem); return;
    }
    goto L_08B19874;
L_08B19874:
    rt.unsupported(0x08B19874u, 0x4F4E5F43u, "unknown not lowered yet"); return;
L_08B19894:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19898u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B198A4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B198A8u, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 232u, 0x08B2ADE0u>(ctx, &aot_mem); return;
    }
    goto L_08B198AC;
L_08B198AC:
    rt.unsupported(0x08B198ACu, 0x48545F43u, "cop2/vfpu not lowered yet"); return;
L_08B198CC:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B198D0u, 0x6E55202Au, "vfpu3 not lowered yet"); return;
L_08B198F0:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B198F4u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B19900:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19904u, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 239u, 0x08B2AE3Cu>(ctx, &aot_mem); return;
    }
    goto L_08B19908;
L_08B19908:
    rt.unsupported(0x08B19908u, 0x4E495F43u, "unknown not lowered yet"); return;
L_08B19918:
    rt.unsupported(0x08B19918u, 0x6E657320u, "vfpu3 not lowered yet"); return;
L_08B19920:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19924u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B19930:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19934u, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 244u, 0x08B2AE6Cu>(ctx, &aot_mem); return;
    }
    goto L_08B19938;
L_08B19938:
    rt.unsupported(0x08B19938u, 0x4F4E5F43u, "unknown not lowered yet"); return;
L_08B19954:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19958u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B19964:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19968u, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 246u, 0x08B2AEA0u>(ctx, &aot_mem); return;
    }
    goto L_08B1996C;
L_08B1996C:
    rt.unsupported(0x08B1996Cu, 0x4E495F43u, "unknown not lowered yet"); return;
L_08B19980:
    rt.unsupported(0x08B19980u, 0x73206E6Fu, "unknown not lowered yet"); return;
L_08B1998C:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19990u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B1999C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B199A0u, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 247u, 0x08B2AED8u>(ctx, &aot_mem); return;
    }
    goto L_08B199A4;
L_08B199A4:
    rt.unsupported(0x08B199A4u, 0x4F535F43u, "unknown not lowered yet"); return;
L_08B199B0:
    rt.unsupported(0x08B199B0u, 0x44455445u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B199B4u, 0x206E6F20u, "unknown not lowered yet"); return;
L_08B199C0:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B199C4u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B199D0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B199D4u, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 248u, 0x08B2AF0Cu>(ctx, &aot_mem); return;
    }
    goto L_08B199D8;
L_08B199D8:
    rt.unsupported(0x08B199D8u, 0x4E495F43u, "unknown not lowered yet"); return;
L_08B199F0:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B199F4u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B19A00:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19A04u, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 252u, 0x08B2AF3Cu>(ctx, &aot_mem); return;
    }
    goto L_08B19A08;
L_08B19A08:
    rt.unsupported(0x08B19A08u, 0x4E495F43u, "unknown not lowered yet"); return;
L_08B19A28:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19A2Cu, 0x4353202Au, "unknown not lowered yet"); return;
L_08B19A38:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19A3Cu, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 253u, 0x08B2AF74u>(ctx, &aot_mem); return;
    }
    goto L_08B19A40;
L_08B19A40:
    rt.unsupported(0x08B19A40u, 0x4E495F43u, "unknown not lowered yet"); return;
L_08B19A5C:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19A60u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B19A6C:
    rt.unsupported(0x08B19A70u, 0x535F4F4Eu, "control flow in delay slot"); return;
L_08B19A74:
    rt.unsupported(0x08B19A74u, 0x45434150u, "cop1? not lowered yet"); return;
L_08B19A88:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19A8Cu, 0x4353202Au, "unknown not lowered yet"); return;
L_08B19A98:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19A9Cu, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 257u, 0x08B2AFD4u>(ctx, &aot_mem); return;
    }
    goto L_08B19AA0;
L_08B19AA0:
    rt.unsupported(0x08B19AA0u, 0x4F535F43u, "unknown not lowered yet"); return;
L_08B19AAC:
    rt.unsupported(0x08B19AACu, 0x44455452u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B19AB0u, 0x206E6F20u, "unknown not lowered yet"); return;
L_08B19ABC:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19AC0u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B19ACC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19AD0u, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 259u, 0x08B2B008u>(ctx, &aot_mem); return;
    }
    goto L_08B19AD4;
L_08B19AD4:
    rt.unsupported(0x08B19AD4u, 0x49545F43u, "cop2/vfpu not lowered yet"); return;
L_08B19AE0:
    rt.unsupported(0x08B19AE0u, 0x6E657320u, "vfpu3 not lowered yet"); return;
L_08B19AE8:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19AECu, 0x4353202Au, "unknown not lowered yet"); return;
L_08B19AF8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19AFCu, 0x45544E49u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 261u, 0x08B2B034u>(ctx, &aot_mem); return;
    }
    goto L_08B19B00;
L_08B19B00:
    rt.unsupported(0x08B19B00u, 0x4C414E52u, "unknown not lowered yet"); return;
L_08B19B10:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19B14u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B19B20:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19B24u, 0x4F484441u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 266u, 0x08B2B05Cu>(ctx, &aot_mem); return;
    }
    goto L_08B19B28;
L_08B19B28:
    rt.unsupported(0x08B19B28u, 0x48545F43u, "cop2/vfpu not lowered yet"); return;
L_08B19B44:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B19B48u, 0x6E55202Au, "vfpu3 not lowered yet"); return;
L_08B19B68:
    rt.unsupported(0x08B19B68u, 0x70737553u, "unknown not lowered yet"); return;
L_08B19B90:
    rt.unsupported(0x08B19B90u, 0x2041554Cu, "unknown not lowered yet"); return;
L_08B19B9C:
    rt.unsupported(0x08B19B9Cu, 0x6E69614Du, "vfpu3 not lowered yet"); return;
L_08B19BAC:
    rt.unsupported(0x08B19BACu, 0x2041554Cu, "unknown not lowered yet"); return;
L_08B19BB8:
    rt.unsupported(0x08B19BB8u, 0x43534944u, "unknown not lowered yet"); return;
L_08B19BC4:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B19BC8u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B19BCCu, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B19BDC:
    ctx.gpr[1] = (ctx.gpr[18] < static_cast<std::uint32_t>(21836) ? 1u : 0u);
    rt.unsupported(0x08B19BE0u, 0x443B434Cu, "cop1? not lowered yet"); return;
L_08B19BF0:
    if (ctx.gpr[9] != ctx.gpr[15]) {
    rt.unsupported(0x08B19BF4u, 0x49445253u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 281u, 0x08B2B128u>(ctx, &aot_mem); return;
    }
    goto L_08B19BF8;
L_08B19BF8:
    rt.unsupported(0x08B19BFCu, 0x52435341u, "control flow in delay slot"); return;
L_08B19C00:
    if (ctx.gpr[26] == ctx.gpr[20]) {
    rt.unsupported(0x08B19C04u, 0x4C2E3F2Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 409u, 0x08B2DD28u>(ctx, &aot_mem); return;
    }
    goto L_08B19C08;
L_08B19C08:
    rt.unsupported(0x08B19C08u, 0x443B4155u, "cop1? not lowered yet"); return;
L_08B19C18:
    if (ctx.gpr[9] != ctx.gpr[15]) {
    rt.unsupported(0x08B19C1Cu, 0x49445253u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 283u, 0x08B2B150u>(ctx, &aot_mem); return;
    }
    goto L_08B19C20;
L_08B19C20:
    rt.unsupported(0x08B19C24u, 0x52435341u, "control flow in delay slot"); return;
L_08B19C28:
    if (ctx.gpr[26] == ctx.gpr[20]) {
    rt.unsupported(0x08B19C2Cu, 0x443B3F2Fu, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 416u, 0x08B2DD50u>(ctx, &aot_mem); return;
    }
    goto L_08B19C30;
L_08B19C30:
    ctx.gpr[3] = (ctx.gpr[2] & 21321u);
    if (ctx.gpr[26] == ctx.gpr[16]) {
    rt.unsupported(0x08B19C38u, 0x41475F50u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 829u, 0x08B25920u>(ctx, &aot_mem); return;
    }
    goto L_08B19C3C;
L_08B19C3C:
    if (ctx.gpr[9] != ctx.gpr[15]) {
    rt.unsupported(0x08B19C40u, 0x49445253u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 285u, 0x08B2B174u>(ctx, &aot_mem); return;
    }
    goto L_08B19C44;
L_08B19C44:
    ctx.gpr[5] = (ctx.lo);
    goto L_08B19C48;
L_08B19C48:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B19C4Cu, 0x48544150u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 725u, 0x08B2F17Cu>(ctx, &aot_mem); return;
    }
    goto L_08B19C50;
L_08B19C50:
    // nop
    goto L_08B19C54;
L_08B19C54:
    rt.unsupported(0x08B19C54u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B19C64:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<83u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<47u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<84u, 1u>(vfpu_d); }
    rt.unsupported(0x08B19C68u, 0x68746165u, "unknown not lowered yet"); return;
L_08B19C78:
    rt.unsupported(0x08B19C78u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B19C88:
    ctx.execute_vfpu_vminmax(84u, 83u, 47u, 1u, false);
    rt.unsupported(0x08B19C8Cu, 0x69746C75u, "unknown not lowered yet"); return;
L_08B19C9C:
    rt.unsupported(0x08B19C9Cu, 0x74736F68u, "unknown not lowered yet"); return;
L_08B19CAC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<83u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<47u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<84u, 1u>(vfpu_d); }
    rt.unsupported(0x08B19CB0u, 0x6E656665u, "vfpu3 not lowered yet"); return;
L_08B19CC4:
    rt.unsupported(0x08B19CC4u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B19CD4:
    rt.unsupported(0x08B19CD4u, 0x632F5354u, "vfpu0 not lowered yet"); return;
L_08B19CEC:
    rt.unsupported(0x08B19CECu, 0x74736F68u, "unknown not lowered yet"); return;
L_08B19CFC:
    rt.unsupported(0x08B19CFCu, 0x742F5354u, "unknown not lowered yet"); return;
L_08B19D08:
    rt.unsupported(0x08B19D08u, 0x74736F68u, "unknown not lowered yet"); return;
L_08B19D18:
    rt.unsupported(0x08B19D18u, 0x682F5354u, "unknown not lowered yet"); return;
L_08B19D2C:
    rt.unsupported(0x08B19D2Cu, 0x74736F68u, "unknown not lowered yet"); return;
L_08B19D3C:
    rt.unsupported(0x08B19D3Cu, 0x732F5354u, "unknown not lowered yet"); return;
L_08B19D50:
    rt.unsupported(0x08B19D50u, 0x43534944u, "unknown not lowered yet"); return;
L_08B19D5C:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B19D60u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B19D64u, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B19D74:
    ctx.execute_vfpu_vminmax(97u, 116u, 104u, 1u, false);
    rt.unsupported(0x08B19D78u, 0x68637461u, "unknown not lowered yet"); return;
L_08B19D84:
    rt.unsupported(0x08B19D84u, 0x43534944u, "unknown not lowered yet"); return;
L_08B19D90:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B19D94u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B19D98u, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B19DA8:
    rt.unsupported(0x08B19DA8u, 0x7269746Cu, "unknown not lowered yet"); return;
L_08B19DB8:
    rt.unsupported(0x08B19DB8u, 0x43534944u, "unknown not lowered yet"); return;
L_08B19DC4:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B19DC8u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B19DCCu, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B19DDC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<102u, 1u>(vfpu_d); }
    rt.unsupported(0x08B19DE0u, 0x62656874u, "vfpu0 not lowered yet"); return;
L_08B19DF0:
    rt.unsupported(0x08B19DF0u, 0x43534944u, "unknown not lowered yet"); return;
L_08B19DFC:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B19E00u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B19E04u, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B19E14:
    rt.unsupported(0x08B19E14u, 0x72757470u, "unknown not lowered yet"); return;
L_08B19E28:
    rt.unsupported(0x08B19E28u, 0x43534944u, "unknown not lowered yet"); return;
L_08B19E34:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B19E38u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B19E3Cu, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B19E4C:
    ctx.execute_vfpu_vcmp_ct<107u, 46u, 1u, 14u>();
    ctx.execute_vfpu_vcmp_ct<97u, 46u, 1u, 5u>();
    (void)(0u - 0u);
    goto L_08B19E58;
L_08B19E58:
    rt.unsupported(0x08B19E58u, 0x43534944u, "unknown not lowered yet"); return;
L_08B19E64:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B19E68u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B19E6Cu, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B19E7C:
    rt.unsupported(0x08B19E7Cu, 0x72617074u, "unknown not lowered yet"); return;
L_08B19E8C:
    rt.unsupported(0x08B19E8Cu, 0x43534944u, "unknown not lowered yet"); return;
L_08B19E98:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B19E9Cu, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B19EA0u, 0x4C2F5249u, "unknown not lowered yet"); return;
L_08B19EB0:
    rt.unsupported(0x08B19EB0u, 0x73797478u, "unknown not lowered yet"); return;
L_08B19F08:
    rt.unsupported(0x08B19F08u, 0x61766E49u, "vfpu0 not lowered yet"); return;
L_08B19F34:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<110u, 1u>(vfpu_d); }
    rt.unsupported(0x08B19F38u, 0x206F7420u, "unknown not lowered yet"); return;
L_08B19F70:
    ctx.gpr[31] = (ctx.gpr[18] & 16711u);
    rt.unsupported(0x08B19F74u, 0x00000030u, "special? not lowered yet"); return;
L_08B19F78:
    ctx.gpr[31] = (ctx.gpr[10] & 16711u);
    rt.unsupported(0x08B19F7Cu, 0x00000039u, "special? not lowered yet"); return;
L_08B19F80:
    ctx.gpr[31] = (ctx.gpr[10] & 21059u);
    // nop
    goto L_08B19F88;
L_08B19F88:
    rt.unsupported(0x08B19F88u, 0x74696E69u, "unknown not lowered yet"); return;
L_08B19F98:
    rt.unsupported(0x08B19F98u, 0x74746573u, "unknown not lowered yet"); return;
L_08B19FC0:
    rt.unsupported(0x08B19FC0u, 0x74746573u, "unknown not lowered yet"); return;
L_08B19FF4:
    ctx.gpr[31] = (ctx.gpr[10] & 16711u);
    rt.unsupported(0x08B19FF8u, 0x00000030u, "special? not lowered yet"); return;
L_08B1A0D8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B1A0DCu, 0x454A424Fu, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 105u, 0x08B2A5FCu>(ctx, &aot_mem); return;
    }
    goto L_08B1A0E0;
L_08B1A0E0:
    rt.unsupported(0x08B1A0E0u, 0x425F5443u, "unknown not lowered yet"); return;
L_08B1A0EC:
    rt.unsupported(0x08B1A0F0u, 0x575F5942u, "control flow in delay slot"); return;
L_08B1A0F4:
    rt.unsupported(0x08B1A0F4u, 0x4F504145u, "unknown not lowered yet"); return;
L_08B1A114:
    rt.unsupported(0x08B1A114u, 0x41454C43u, "unknown not lowered yet"); return;
L_08B1A124:
    rt.unsupported(0x08B1A124u, 0x45575F54u, "cop1? not lowered yet"); return;
L_08B1A14C:
    rt.unsupported(0x08B1A14Cu, 0x4D4D4F43u, "unknown not lowered yet"); return;
L_08B1A158:
    rt.unsupported(0x08B1A158u, 0x414C5049u, "unknown not lowered yet"); return;
L_08B1A164:
    rt.unsupported(0x08B1A164u, 0x445F5450u, "unsupported CFC1 control register"); return;
    // nop
    (void)(ctx.pc = 0x0915393Cu, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B1A318:
    rt.unsupported(0x08B1A318u, 0x20296425u, "unknown not lowered yet"); return;
L_08B1A330:
    ctx.gpr[12] = (0u | ctx.gpr[10]);
    goto L_08B1A334;
L_08B1A334:
    rt.unsupported(0x08B1A334u, 0x69797274u, "unknown not lowered yet"); return;
L_08B1A358:
    rt.unsupported(0x08B1A358u, 0x69797254u, "unknown not lowered yet"); return;
L_08B1A374:
    rt.unsupported(0x08B1A374u, 0x6E617254u, "vfpu3 not lowered yet"); return;
L_08B1A38C:
    rt.unsupported(0x08B1A38Cu, 0x20646550u, "unknown not lowered yet"); return;
L_08B1A3A0:
    rt.unsupported(0x08B1A3A0u, 0x736E6172u, "unknown not lowered yet"); return;
L_08B1A3B4:
    rt.unsupported(0x08B1A3B4u, 0x20646550u, "unknown not lowered yet"); return;
L_08B1A3EC:
    rt.unsupported(0x08B1A3ECu, 0x20646550u, "unknown not lowered yet"); return;
L_08B1A3FC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<80u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1A400u, 0x74617453u, "unknown not lowered yet"); return;
L_08B1A440:
    rt.unsupported(0x08B1A440u, 0x6E612020u, "vfpu3 not lowered yet"); return;
L_08B1A47C:
    rt.unsupported(0x08B1A47Cu, 0x7373696Du, "unknown not lowered yet"); return;
L_08B1A4AC:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    rt.unsupported(0x08B1A4B0u, 0x75632064u, "unknown not lowered yet"); return;
L_08B1A4CC:
    if (ctx.gpr[27] == ctx.gpr[4]) {
    ctx.execute_vfpu_vscl_ct<116u, 97u, 116u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 385u, 0x08B33A10u>(ctx, &aot_mem); return;
    }
    goto L_08B1A4D4;
L_08B1A4D4:
    ctx.execute_vfpu_vhdp(32u, 40u, 37u, 1u);
    rt.unsupported(0x08B1A4D8u, 0x20662520u, "unknown not lowered yet"); return;
L_08B1A50C:
    rt.unsupported(0x08B1A50Cu, 0x696E6120u, "unknown not lowered yet"); return;
L_08B1A548:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < 10537 ? 1u : 0u);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < 10537 ? 1u : 0u);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < 10537 ? 1u : 0u);
    rt.unsupported(0x08B1A554u, 0x20292929u, "unknown not lowered yet"); return;
L_08B1A58C:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < 10537 ? 1u : 0u);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < 10537 ? 1u : 0u);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < 10537 ? 1u : 0u);
    rt.unsupported(0x08B1A598u, 0x20292929u, "unknown not lowered yet"); return;
L_08B1A5C4:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < 10537 ? 1u : 0u);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < 10537 ? 1u : 0u);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < 10537 ? 1u : 0u);
    rt.unsupported(0x08B1A5D0u, 0x20292929u, "unknown not lowered yet"); return;
L_08B1A5E0:
    rt.unsupported(0x08B1A5E0u, 0x4320444Eu, "unknown not lowered yet"); return;
L_08B1A5F8:
    rt.unsupported(0x08B1A5F8u, 0x200A4445u, "unknown not lowered yet"); return;
L_08B1A62C:
    rt.unsupported(0x08B1A62Cu, 0x6E726157u, "vfpu3 not lowered yet"); return;
L_08B1A658:
    rt.unsupported(0x08B1A658u, 0x48474946u, "cop2/vfpu not lowered yet"); return;
L_08B1A664:
    if (ctx.gpr[2] != ctx.gpr[15]) {
    ctx.gpr[8] = (ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 98u, 0x08B2C7B4u>(ctx, &aot_mem); return;
    }
    goto L_08B1A66C;
L_08B1A66C:
    rt.unsupported(0x08B1A66Cu, 0x45524946u, "cop1? not lowered yet"); return;
L_08B1A678:
    jump_target = 0u;
    ctx.gpr[10] = (0x08B1A680u);
    rt.unsupported(0x08B1A67Cu, 0x45524946u, "cop1? not lowered yet"); return;
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B1A680u) goto L_08B1A680;
    return;
L_08B1A67C:
    rt.unsupported(0x08B1A67Cu, 0x45524946u, "cop1? not lowered yet"); return;
L_08B1A680:
    if (ctx.gpr[2] == ctx.gpr[9]) {
    rt.unsupported(0x08B1A684u, 0x00005245u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 501u, 0x08B2DFD0u>(ctx, &aot_mem); return;
    }
    goto L_08B1A688;
L_08B1A688:
    rt.unsupported(0x08B1A688u, 0x45524946u, "cop1? not lowered yet"); return;
L_08B1A694:
    rt.unsupported(0x08B1A694u, 0x45524946u, "cop1? not lowered yet"); return;
L_08B1A6A4:
    rt.unsupported(0x08B1A6A4u, 0x44455355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B1A6A8u, 0x4E4F5445u, "unknown not lowered yet"); return;
L_08B1A6B4:
    rt.unsupported(0x08B1A6B4u, 0x45524946u, "cop1? not lowered yet"); return;
L_08B1A6C4:
    if (ctx.gpr[2] != ctx.gpr[15]) {
    rt.unsupported(0x08B1A6C8u, 0x46444550u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 100u, 0x08B2C814u>(ctx, &aot_mem); return;
    }
    goto L_08B1A6CC;
L_08B1A6CC:
    rt.unsupported(0x08B1A6CCu, 0x434D4F52u, "unknown not lowered yet"); return;
L_08B1A6D4:
    rt.unsupported(0x08B1A6D4u, 0x45524946u, "cop1? not lowered yet"); return;
L_08B1A6E0:
    rt.unsupported(0x08B1A6E0u, 0x41435449u, "unknown not lowered yet"); return;
L_08B1A6E8:
    rt.unsupported(0x08B1A6E8u, 0x4C4C494Bu, "unknown not lowered yet"); return;
L_08B1A6F4:
    (void)(0u << (0u & 31u));
    goto L_08B1A6F8;
L_08B1A6F8:
    if (ctx.gpr[2] != ctx.gpr[15]) {
    rt.unsupported(0x08B1A6FCu, 0x49484556u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 103u, 0x08B2C848u>(ctx, &aot_mem); return;
    }
    goto L_08B1A700;
L_08B1A700:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 17u));
    goto L_08B1A704;
L_08B1A704:
    rt.unsupported(0x08B1A704u, 0x454C454Du, "cop1? not lowered yet"); return;
L_08B1A70C:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    rt.unsupported(0x08B1A710u, 0x45425245u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 330u, 0x08B2D850u>(ctx, &aot_mem); return;
    }
    goto L_08B1A714;
L_08B1A714:
    rt.unsupported(0x08B1A714u, 0x49484E45u, "cop2/vfpu not lowered yet"); return;
L_08B1A720:
    rt.unsupported(0x08B1A720u, 0x74726F66u, "unknown not lowered yet"); return;
L_08B1A730:
    rt.unsupported(0x08B1A730u, 0x74726F66u, "unknown not lowered yet"); return;
L_08B1A740:
    rt.unsupported(0x08B1A740u, 0x206D6572u, "unknown not lowered yet"); return;
L_08B1A754:
    rt.unsupported(0x08B1A754u, 0x75646E69u, "unknown not lowered yet"); return;
L_08B1A75C:
    rt.unsupported(0x08B1A75Cu, 0x45455246u, "cop1? not lowered yet"); return;
L_08B1A798:
    rt.unsupported(0x08B1A798u, 0x74736966u, "unknown not lowered yet"); return;
L_08B1A7A0:
    rt.unsupported(0x08B1A7A0u, 0x614D6F6Eu, "vfpu0 not lowered yet"); return;
L_08B1A7B0:
    rt.unsupported(0x08B1A7B0u, 0x73617262u, "unknown not lowered yet"); return;
L_08B1A7B8:
    rt.unsupported(0x08B1A7B8u, 0x73617262u, "unknown not lowered yet"); return;
L_08B1A7C0:
    ctx.execute_vfpu_vscl_ct<115u, 99u, 114u, 1u>();
    rt.unsupported(0x08B1A7C4u, 0x00000077u, "special? not lowered yet"); return;
L_08B1A7C8:
    ctx.execute_vfpu_vscl_ct<115u, 99u, 114u, 1u>();
    rt.unsupported(0x08B1A7CCu, 0x00004177u, "special? not lowered yet"); return;
L_08B1A7D0:
    ctx.execute_vfpu_vhdp(103u, 111u, 108u, 1u);
    // nop
    goto L_08B1A7D8;
L_08B1A7D8:
    ctx.execute_vfpu_vhdp(103u, 111u, 108u, 1u);
    rt.unsupported(0x08B1A7DCu, 0x00000041u, "special? not lowered yet"); return;
L_08B1A7E0:
    rt.unsupported(0x08B1A7E0u, 0x6867696Eu, "unknown not lowered yet"); return;
L_08B1A7EC:
    rt.unsupported(0x08B1A7ECu, 0x6867696Eu, "unknown not lowered yet"); return;
L_08B1A7F8:
    ctx.execute_vfpu_vhdp(107u, 110u, 105u, 1u);
    (void)(0u | 0u);
    goto L_08B1A800;
L_08B1A800:
    ctx.execute_vfpu_vhdp(107u, 110u, 105u, 1u);
    ctx.gpr[8] = (0u | 0u);
    goto L_08B1A808;
L_08B1A808:
    { const bool signed_ok = ctx.execute_signed_sub(12u, 3u, 20u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B1A808u, 0x00746162u); return; } }
    goto L_08B1A80C;
L_08B1A80C:
    ctx.execute_vfpu_vminmax(98u, 97u, 116u, 1u, false);
    // nop
    goto L_08B1A814;
L_08B1A814:
    ctx.execute_vfpu_vminmax(104u, 97u, 109u, 1u, false);
    ctx.gpr[14] = (0u | 0u);
    goto L_08B1A81C;
L_08B1A81C:
    ctx.execute_vfpu_vminmax(104u, 97u, 109u, 1u, false);
    ctx.gpr[14] = (ctx.gpr[2] | ctx.gpr[1]);
    goto L_08B1A824;
L_08B1A824:
    rt.unsupported(0x08B1A824u, 0x61656C63u, "vfpu0 not lowered yet"); return;
L_08B1A82C:
    rt.unsupported(0x08B1A82Cu, 0x61656C63u, "vfpu0 not lowered yet"); return;
L_08B1A838:
    rt.unsupported(0x08B1A838u, 0x6863616Du, "unknown not lowered yet"); return;
L_08B1A840:
    rt.unsupported(0x08B1A840u, 0x6863616Du, "unknown not lowered yet"); return;
L_08B1A84C:
    rt.unsupported(0x08B1A84Cu, 0x726F7773u, "unknown not lowered yet"); return;
L_08B1A854:
    rt.unsupported(0x08B1A854u, 0x726F7773u, "unknown not lowered yet"); return;
L_08B1A85C:
    rt.unsupported(0x08B1A85Cu, 0x69616863u, "unknown not lowered yet"); return;
L_08B1A868:
    rt.unsupported(0x08B1A868u, 0x69616863u, "unknown not lowered yet"); return;
L_08B1A874:
    rt.unsupported(0x08B1A874u, 0x6E657267u, "vfpu3 not lowered yet"); return;
L_08B1A87C:
    rt.unsupported(0x08B1A87Cu, 0x6E657267u, "vfpu3 not lowered yet"); return;
L_08B1A888:
    rt.unsupported(0x08B1A888u, 0x72616574u, "unknown not lowered yet"); return;
L_08B1A890:
    rt.unsupported(0x08B1A890u, 0x72616574u, "unknown not lowered yet"); return;
L_08B1A89C:
    ctx.execute_vfpu_compare3(109u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B1A8A0u, 0x00766F74u, "special? not lowered yet"); return;
L_08B1A8A4:
    ctx.execute_vfpu_compare3(109u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B1A8A8u, 0x41766F74u, "unknown not lowered yet"); return;
L_08B1A8B0:
    rt.unsupported(0x08B1A8B0u, 0x6B636F72u, "unknown not lowered yet"); return;
L_08B1A8B8:
    rt.unsupported(0x08B1A8B8u, 0x6B636F72u, "unknown not lowered yet"); return;
L_08B1A8C0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
    ctx.gpr[14] = (ctx.gpr[11] & 30023u);
    // nop
    goto L_08B1A8CC;
L_08B1A8CC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
    ctx.gpr[14] = (ctx.gpr[11] & 30023u);
    rt.unsupported(0x08B1A8D4u, 0x00000041u, "special? not lowered yet"); return;
L_08B1A8D8:
    // nop
    goto L_08B1A8DC;
L_08B1A8DC:
    rt.unsupported(0x08B1A8DCu, 0x68747970u, "unknown not lowered yet"); return;
L_08B1A8E4:
    rt.unsupported(0x08B1A8E4u, 0x68747970u, "unknown not lowered yet"); return;
L_08B1A8EC:
    ctx.execute_vfpu_compare3(99u, 104u, 114u, 1u, 6u);
    rt.unsupported(0x08B1A8F0u, 0x7567656Du, "unknown not lowered yet"); return;
L_08B1A8F8:
    ctx.execute_vfpu_compare3(99u, 104u, 114u, 1u, 6u);
    rt.unsupported(0x08B1A8FCu, 0x7567656Du, "unknown not lowered yet"); return;
L_08B1A904:
    rt.unsupported(0x08B1A904u, 0x746F6873u, "unknown not lowered yet"); return;
L_08B1A910:
    rt.unsupported(0x08B1A910u, 0x73617073u, "unknown not lowered yet"); return;
L_08B1A920:
    rt.unsupported(0x08B1A920u, 0x62757473u, "vfpu0 not lowered yet"); return;
L_08B1A92C:
    rt.unsupported(0x08B1A92Cu, 0x62757473u, "vfpu0 not lowered yet"); return;
L_08B1A93C:
    ctx.gpr[3] = (ctx.gpr[11] ^ 25972u);
    // nop
    goto L_08B1A944;
L_08B1A944:
    ctx.gpr[3] = (ctx.gpr[11] ^ 25972u);
    rt.unsupported(0x08B1A948u, 0x00000041u, "special? not lowered yet"); return;
L_08B1A94C:
    ctx.gpr[9] = (ctx.gpr[11] & 31349u);
    // nop
    goto L_08B1A954;
L_08B1A954:
    ctx.gpr[9] = (ctx.gpr[11] & 31349u);
    rt.unsupported(0x08B1A958u, 0x00000041u, "special? not lowered yet"); return;
L_08B1A95C:
    ctx.gpr[9] = (ctx.gpr[19] & 31349u);
    // nop
    goto L_08B1A964;
L_08B1A964:
    ctx.gpr[9] = (ctx.gpr[19] & 31349u);
    rt.unsupported(0x08B1A968u, 0x00000041u, "special? not lowered yet"); return;
L_08B1A96C:
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[1]) < static_cast<std::int32_t>(ctx.gpr[21]) ? ctx.gpr[1] : ctx.gpr[21]);
    goto L_08B1A970;
L_08B1A970:
    rt.unsupported(0x08B1A970u, 0x4135706Du, "unknown not lowered yet"); return;
L_08B1A978:
    ctx.gpr[6] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B1A97C;
L_08B1A97C:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[2]) < static_cast<std::int32_t>(ctx.gpr[1]) ? ctx.gpr[2] : ctx.gpr[1]);
    goto L_08B1A980;
L_08B1A980:
    ctx.execute_vfpu_vscl_ct<114u, 117u, 103u, 1u>();
    rt.unsupported(0x08B1A984u, 0x00000072u, "special? not lowered yet"); return;
L_08B1A988:
    ctx.execute_vfpu_vscl_ct<114u, 117u, 103u, 1u>();
    rt.unsupported(0x08B1A98Cu, 0x00004172u, "special? not lowered yet"); return;
L_08B1A990:
    rt.unsupported(0x08B1A990u, 0x70696E73u, "unknown not lowered yet"); return;
L_08B1A998:
    rt.unsupported(0x08B1A998u, 0x70696E73u, "unknown not lowered yet"); return;
L_08B1A9A0:
    ctx.execute_vfpu_vscl_ct<108u, 97u, 115u, 1u>();
    ctx.execute_vfpu_compare3(114u, 115u, 99u, 1u, 6u);
    rt.unsupported(0x08B1A9A8u, 0x00006570u, "special? not lowered yet"); return;
L_08B1A9AC:
    ctx.execute_vfpu_vscl_ct<108u, 97u, 115u, 1u>();
    ctx.execute_vfpu_compare3(114u, 115u, 99u, 1u, 6u);
    rt.unsupported(0x08B1A9B4u, 0x00416570u, "special? not lowered yet"); return;
L_08B1A9B8:
    ctx.execute_vfpu_vminmax(102u, 108u, 97u, 1u, false);
    ctx.gpr[14] = (0u | 0u);
    goto L_08B1A9C0;
L_08B1A9C0:
    ctx.execute_vfpu_vminmax(102u, 108u, 97u, 1u, false);
    ctx.gpr[14] = (ctx.gpr[2] | ctx.gpr[1]);
    goto L_08B1A9C8;
L_08B1A9C8:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[1]) < static_cast<std::int32_t>(ctx.gpr[16]) ? ctx.gpr[1] : ctx.gpr[16]);
    goto L_08B1A9CC;
L_08B1A9CC:
    rt.unsupported(0x08B1A9CCu, 0x4130366Du, "unknown not lowered yet"); return;
L_08B1A9D4:
    rt.unsupported(0x08B1A9D4u, 0x696E696Du, "unknown not lowered yet"); return;
L_08B1A9DC:
    rt.unsupported(0x08B1A9DCu, 0x696E696Du, "unknown not lowered yet"); return;
L_08B1A9E8:
    rt.unsupported(0x08B1A9E8u, 0x626D6F62u, "vfpu0 not lowered yet"); return;
L_08B1A9F0:
    rt.unsupported(0x08B1A9F0u, 0x626D6F62u, "vfpu0 not lowered yet"); return;
L_08B1A9F8:
    ctx.execute_vfpu_vscl_ct<99u, 97u, 109u, 1u>();
    rt.unsupported(0x08B1A9FCu, 0x00006172u, "special? not lowered yet"); return;
L_08B1AA00:
    ctx.execute_vfpu_vscl_ct<99u, 97u, 109u, 1u>();
    rt.unsupported(0x08B1AA04u, 0x00416172u, "special? not lowered yet"); return;
L_08B1AA08:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 116u, 1u>();
    rt.unsupported(0x08B1AA0Cu, 0x6B636F72u, "unknown not lowered yet"); return;
L_08B1AA14:
    rt.unsupported(0x08B1AA14u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B1AA20:
    rt.unsupported(0x08B1AA20u, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B1AA30:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B1AA34u, 0x69736E69u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 337u, 0x08B32FBCu>(ctx, &aot_mem); return;
    }
    goto L_08B1AA38;
L_08B1AA38:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<49u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<100u, 1u>(vfpu_d); }
    ctx.gpr[14] = (ctx.gpr[3] + ctx.gpr[11]);
    goto L_08B1AA40;
L_08B1AA40:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B1AA44u, 0x69736E69u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 338u, 0x08B32FCCu>(ctx, &aot_mem); return;
    }
    goto L_08B1AA48;
L_08B1AA48:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<50u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<100u, 1u>(vfpu_d); }
    ctx.gpr[14] = (ctx.gpr[3] + ctx.gpr[11]);
    goto L_08B1AA50;
L_08B1AA50:
    rt.unsupported(0x08B1AA50u, 0x6E647568u, "vfpu3 not lowered yet"); return;
L_08B1AA5C:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B1AA60u, 0x69736E69u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 340u, 0x08B32FE8u>(ctx, &aot_mem); return;
    }
    goto L_08B1AA64;
L_08B1AA64:
    ctx.gpr[12] = (ctx.gpr[1] & ctx.gpr[17]);
    goto L_08B1AA68;
L_08B1AA68:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B1AA6Cu, 0x69736E69u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 341u, 0x08B32FF4u>(ctx, &aot_mem); return;
    }
    goto L_08B1AA70;
L_08B1AA70:
    ctx.gpr[12] = (ctx.gpr[1] & ctx.gpr[18]);
    goto L_08B1AA74;
L_08B1AA74:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    ctx.execute_vfpu_vcmp_ct<117u, 116u, 1u, 15u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 342u, 0x08B33000u>(ctx, &aot_mem); return;
    }
    goto L_08B1AA7C;
L_08B1AA7C:
    rt.unsupported(0x08B1AA7Cu, 0x00656E69u, "special? not lowered yet"); return;
L_08B1AA80:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 116u, 1u>();
    rt.unsupported(0x08B1AA84u, 0x70696E73u, "unknown not lowered yet"); return;
L_08B1AA8C:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 116u, 1u>();
    rt.unsupported(0x08B1AA90u, 0x70696E73u, "unknown not lowered yet"); return;
L_08B1AA98:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 116u, 1u>();
    rt.unsupported(0x08B1AA9Cu, 0x0036314Du, "special? not lowered yet"); return;
L_08B1AAA0:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 116u, 1u>();
    ctx.execute_vfpu_vminmax(77u, 49u, 54u, 1u, false);
    // nop
    goto L_08B1AAAC;
L_08B1AAAC:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 116u, 1u>();
    ctx.execute_vfpu_vscl_ct<108u, 97u, 115u, 1u>();
    rt.unsupported(0x08B1AAB4u, 0x00000072u, "special? not lowered yet"); return;
L_08B1AAB8:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 116u, 1u>();
    ctx.execute_vfpu_vscl_ct<108u, 97u, 115u, 1u>();
    rt.unsupported(0x08B1AAC0u, 0x00006D72u, "special? not lowered yet"); return;
L_08B1AAC4:
    ctx.execute_vfpu_vscl_ct<108u, 97u, 115u, 1u>();
    rt.unsupported(0x08B1AAC8u, 0x746F6472u, "unknown not lowered yet"); return;
L_08B1AAD0:
    ctx.execute_vfpu_vscl_ct<108u, 97u, 115u, 1u>();
    rt.unsupported(0x08B1AAD4u, 0x746F6472u, "unknown not lowered yet"); return;
L_08B1AADC:
    rt.unsupported(0x08B1AADCu, 0x77656976u, "unknown not lowered yet"); return;
L_08B1AAEC:
    rt.unsupported(0x08B1AAECu, 0x77656976u, "unknown not lowered yet"); return;
L_08B1AAFC:
    ctx.execute_vfpu_vscl_ct<98u, 108u, 101u, 1u>();
    ctx.gpr[12] = (ctx.gpr[3] & ctx.gpr[18]);
    goto L_08B1AB04;
L_08B1AB04:
    rt.unsupported(0x08B1AB04u, 0x6E657267u, "vfpu3 not lowered yet"); return;
L_08B1AB10:
    (void)(0u < 0u ? 1u : 0u);
    goto L_08B1AB14;
L_08B1AB14:
    ctx.gpr[16] = (ctx.gpr[1] ^ 9508u);
    (void)(0u & 0u);
    goto L_08B1AB1C;
L_08B1AB1C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<48u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<50u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<37u, 1u>(vfpu_d); }
    ctx.gpr[16] = (ctx.gpr[17] & 9530u);
    (void)(0u & 0u);
    rt.unsupported(0x08B1AB28u, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B1AB30:
    rt.unsupported(0x08B1AB30u, 0x00647568u, "special? not lowered yet"); return;
L_08B1AB34:
    (void)(static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B1AB38;
L_08B1AB38:
    ctx.gpr[12] = (0u | 0u);
    goto L_08B1AB3C;
L_08B1AB3C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<48u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<51u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<37u, 1u>(vfpu_d); }
    // nop
    goto L_08B1AB44;
L_08B1AB44:
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(29477));
    ctx.gpr[13] = (ctx.gpr[9] + static_cast<std::uint32_t>(8292));
    ctx.gpr[5] = (0u & 0u);
    goto L_08B1AB50;
L_08B1AB50:
    rt.unsupported(0x08B1AB50u, 0x45534843u, "cop1? not lowered yet"); return;
L_08B1AB58:
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(29477));
    (void)(0u & 0u);
    goto L_08B1AB60;
L_08B1AB60:
    rt.unsupported(0x08B1AB60u, 0x41465F4Du, "unknown not lowered yet"); return;
L_08B1AB68:
    if (ctx.gpr[18] != ctx.gpr[15]) {
    rt.unsupported(0x08B1AB6Cu, 0x00005245u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 305u, 0x08B328A0u>(ctx, &aot_mem); return;
    }
    goto L_08B1AB70;
L_08B1AB6C:
    rt.unsupported(0x08B1AB6Cu, 0x00005245u, "special? not lowered yet"); return;
L_08B1AB70:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B1AB74u, 0x0000465Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 276u, 0x08B2B0BCu>(ctx, &aot_mem); return;
    }
    goto L_08B1AB78;
L_08B1AB78:
    ctx.gpr[9] = (ctx.gpr[2] & 20557u);
    rt.unsupported(0x08B1AB7Cu, 0x00000031u, "special? not lowered yet"); return;
L_08B1AB80:
    ctx.gpr[9] = (ctx.gpr[2] & 20557u);
    rt.unsupported(0x08B1AB84u, 0x00000032u, "special? not lowered yet"); return;
L_08B1AB88:
    ctx.gpr[9] = (ctx.gpr[2] & 20557u);
    rt.unsupported(0x08B1AB8Cu, 0x00000033u, "special? not lowered yet"); return;
L_08B1AB90:
    ctx.gpr[9] = (ctx.gpr[2] & 20557u);
    rt.unsupported(0x08B1AB94u, 0x00000034u, "special? not lowered yet"); return;
L_08B1AB98:
    ctx.gpr[9] = (ctx.gpr[2] & 20557u);
    rt.unsupported(0x08B1AB9Cu, 0x00000035u, "special? not lowered yet"); return;
L_08B1ABA0:
    ctx.gpr[9] = (ctx.gpr[2] & 20557u);
    rt.unsupported(0x08B1ABA4u, 0x00000036u, "special? not lowered yet"); return;
L_08B1ABA8:
    ctx.gpr[9] = (ctx.gpr[2] & 20557u);
    rt.unsupported(0x08B1ABACu, 0x00000037u, "special? not lowered yet"); return;
L_08B1ABB0:
    ctx.gpr[9] = (ctx.gpr[2] & 20557u);
    rt.unsupported(0x08B1ABB4u, 0x00000038u, "special? not lowered yet"); return;
L_08B1ABB8:
    ctx.gpr[9] = (ctx.gpr[2] & 20557u);
    rt.unsupported(0x08B1ABBCu, 0x00000039u, "special? not lowered yet"); return;
L_08B1ABC0:
    ctx.gpr[9] = (ctx.gpr[10] & 20557u);
    rt.unsupported(0x08B1ABC4u, 0x00000030u, "special? not lowered yet"); return;
L_08B1ABC8:
    ctx.gpr[9] = (ctx.gpr[10] & 20557u);
    rt.unsupported(0x08B1ABCCu, 0x00000031u, "special? not lowered yet"); return;
L_08B1ABD0:
    ctx.gpr[9] = (ctx.gpr[10] & 20557u);
    rt.unsupported(0x08B1ABD4u, 0x00000032u, "special? not lowered yet"); return;
L_08B1ABD8:
    ctx.gpr[9] = (ctx.gpr[10] & 20557u);
    rt.unsupported(0x08B1ABDCu, 0x00000033u, "special? not lowered yet"); return;
L_08B1ABE0:
    ctx.gpr[9] = (ctx.gpr[10] & 20557u);
    rt.unsupported(0x08B1ABE4u, 0x00000034u, "special? not lowered yet"); return;
L_08B1ABE8:
    ctx.gpr[9] = (ctx.gpr[10] & 20557u);
    rt.unsupported(0x08B1ABECu, 0x00000035u, "special? not lowered yet"); return;
L_08B1ABF0:
    ctx.gpr[9] = (ctx.gpr[10] & 20557u);
    rt.unsupported(0x08B1ABF4u, 0x00000036u, "special? not lowered yet"); return;
L_08B1AC18:
    rt.unsupported(0x08B1AC18u, 0x43414E4Bu, "unknown not lowered yet"); return;
L_08B1AC28:
    rt.unsupported(0x08B1AC28u, 0x4C414745u, "unknown not lowered yet"); return;
L_08B1AC34:
    rt.unsupported(0x08B1AC34u, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B1AC3C:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    rt.unsupported(0x08B1AC40u, 0x74276E64u, "unknown not lowered yet"); return;
L_08B1AC5C:
    rt.unsupported(0x08B1AC60u, 0x52414843u, "control flow in delay slot"); return;
L_08B1AC64:
    rt.unsupported(0x08B1AC64u, 0x4545425Fu, "cop1? not lowered yet"); return;
L_08B1AC78:
    rt.unsupported(0x08B1AC78u, 0x202D2052u, "unknown not lowered yet"); return;
L_08B1AC9C:
    rt.unsupported(0x08B1ACA0u, 0x52414843u, "control flow in delay slot"); return;
L_08B1ACA4:
    rt.unsupported(0x08B1ACA4u, 0x4545425Fu, "cop1? not lowered yet"); return;
L_08B1ACB8:
    rt.unsupported(0x08B1ACB8u, 0x43202D20u, "unknown not lowered yet"); return;
L_08B1ACD4:
    rt.unsupported(0x08B1ACD8u, 0x5F524143u, "control flow in delay slot"); return;
L_08B1ACDC:
    rt.unsupported(0x08B1ACDCu, 0x4E454542u, "unknown not lowered yet"); return;
L_08B1ACF0:
    rt.unsupported(0x08B1ACF0u, 0x43202D20u, "unknown not lowered yet"); return;
L_08B1AD08:
    rt.unsupported(0x08B1AD0Cu, 0x5F524143u, "control flow in delay slot"); return;
L_08B1AD10:
    rt.unsupported(0x08B1AD10u, 0x4E454542u, "unknown not lowered yet"); return;
L_08B1AD24:
    rt.unsupported(0x08B1AD24u, 0x6946202Du, "unknown not lowered yet"); return;
L_08B1AD40:
    rt.unsupported(0x08B1AD40u, 0x41454C43u, "unknown not lowered yet"); return;
L_08B1AD54:
    rt.unsupported(0x08B1AD54u, 0x455F4547u, "cop1? not lowered yet"); return;
L_08B1AD60:
    rt.unsupported(0x08B1AD60u, 0x72616843u, "unknown not lowered yet"); return;
L_08B1AD78:
    rt.unsupported(0x08B1AD78u, 0x41454C43u, "unknown not lowered yet"); return;
L_08B1AD98:
    rt.unsupported(0x08B1AD98u, 0x63696865u, "vfpu0 not lowered yet"); return;
L_08B1AF64:
    rt.unsupported(0x08B1AF68u, 0x0899511Cu, "control flow in delay slot"); return;
L_08B1B0C8:
    rt.unsupported(0x08B1B0C8u, 0x61657243u, "vfpu0 not lowered yet"); return;
L_08B1B0D8:
    if (ctx.gpr[19] != ctx.gpr[20]) {
    rt.unsupported(0x08B1B0DCu, 0x63696865u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 45u, 0x08B34628u>(ctx, &aot_mem); return;
    }
    goto L_08B1B0E0;
L_08B1B0E0:
    ctx.execute_vfpu_compare3(108u, 101u, 70u, 1u, 6u);
    rt.unsupported(0x08B1B0E4u, 0x72614772u, "unknown not lowered yet"); return;
L_08B1B0EC:
    if (ctx.gpr[3] == ctx.gpr[20]) {
    ctx.execute_vfpu_vscl_ct<108u, 97u, 121u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 48u, 0x08B3463Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1B0F4;
L_08B1B0F4:
    ctx.execute_vfpu_vscl_ct<114u, 115u, 86u, 1u>();
    ctx.execute_vfpu_vcmp_ct<105u, 99u, 1u, 8u>();
    rt.unsupported(0x08B1B0FCu, 0x726F4665u, "unknown not lowered yet"); return;
L_08B1B108:
    rt.unsupported(0x08B1B108u, 0x47736148u, "cop1? not lowered yet"); return;
L_08B1B124:
    ctx.execute_vfpu_vscl_ct<73u, 115u, 86u, 1u>();
    ctx.execute_vfpu_vcmp_ct<105u, 99u, 1u, 8u>();
    rt.unsupported(0x08B1B12Cu, 0x476E4965u, "cop1? not lowered yet"); return;
L_08B1B138:
    rt.unsupported(0x08B1B138u, 0x73656F44u, "unknown not lowered yet"); return;
L_08B1B13C:
    rt.unsupported(0x08B1B13Cu, 0x61726147u, "vfpu0 not lowered yet"); return;
L_08B1B150:
    ctx.gpr[12] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B1B154;
L_08B1B154:
    rt.unsupported(0x08B1B154u, 0x47746553u, "cop1? not lowered yet"); return;
L_08B1B164:
    rt.unsupported(0x08B1B164u, 0x47746547u, "cop1? not lowered yet"); return;
L_08B1B174:
    if (ctx.gpr[26] == ctx.gpr[19]) {
    rt.unsupported(0x08B1B178u, 0x61726147u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 645u, 0x08B37E9Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1B17C;
L_08B1B17C:
    rt.unsupported(0x08B1B17Cu, 0x74536567u, "unknown not lowered yet"); return;
L_08B1B18C:
    rt.unsupported(0x08B1B18Cu, 0x61657243u, "vfpu0 not lowered yet"); return;
L_08B1B1A4:
    rt.unsupported(0x08B1B1A4u, 0x61726167u, "vfpu0 not lowered yet"); return;
L_08B1B1BC:
    ctx.gpr[1] = (ctx.gpr[19] ^ 30028u);
    rt.unsupported(0x08B1B1C0u, 0x72724520u, "unknown not lowered yet"); return;
L_08B1B1DC:
    ctx.gpr[1] = (ctx.gpr[19] ^ 30028u);
    rt.unsupported(0x08B1B1E0u, 0x6E795320u, "vfpu3 not lowered yet"); return;
L_08B1B208:
    ctx.gpr[1] = (ctx.gpr[19] ^ 30028u);
    ctx.execute_vfpu_vminmax(32u, 77u, 101u, 1u, false);
    rt.unsupported(0x08B1B210u, 0x2079726Fu, "unknown not lowered yet"); return;
L_08B1B228:
    ctx.gpr[1] = (ctx.gpr[19] ^ 30028u);
    rt.unsupported(0x08B1B22Cu, 0x6E654720u, "vfpu3 not lowered yet"); return;
L_08B1B270:
    ctx.gpr[1] = (ctx.gpr[19] ^ 30028u);
    rt.unsupported(0x08B1B274u, 0x72724520u, "unknown not lowered yet"); return;
L_08B1B298:
    ctx.gpr[1] = (ctx.gpr[19] ^ 30028u);
    rt.unsupported(0x08B1B29Cu, 0x6B6E5520u, "unknown not lowered yet"); return;
L_08B1B2AC:
    if (0u == 0u) (void)(0u);
    goto L_08B1B2B0;
L_08B1B2B0:
    rt.unsupported(0x08B1B2B0u, 0x4152545Fu, "unknown not lowered yet"); return;
L_08B1B2C0:
    rt.unsupported(0x08B1B2C0u, 0x61656C43u, "vfpu0 not lowered yet"); return;
L_08B1B2D4:
    rt.unsupported(0x08B1B2D4u, 0x61656C43u, "vfpu0 not lowered yet"); return;
L_08B1B2EC:
    rt.unsupported(0x08B1B2ECu, 0x206E7572u, "unknown not lowered yet"); return;
L_08B1B304:
    rt.unsupported(0x08B1B304u, 0x75716552u, "unknown not lowered yet"); return;
L_08B1B314:
    rt.unsupported(0x08B1B314u, 0x4D736148u, "unknown not lowered yet"); return;
L_08B1B324:
    rt.unsupported(0x08B1B324u, 0x44414F4Cu, "unsupported CFC1 control register"); return;
    if (ctx.gpr[2] != ctx.gpr[21]) {
    rt.unsupported(0x08B1B32Cu, 0x4E454353u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 4u, 0x08B2C0A8u>(ctx, &aot_mem); return;
    }
    goto L_08B1B330;
L_08B1B330:
    rt.unsupported(0x08B1B330u, 0x00000045u, "special? not lowered yet"); return;
L_08B1B334:
    rt.unsupported(0x08B1B334u, 0x435F5349u, "unknown not lowered yet"); return;
L_08B1B344:
    rt.unsupported(0x08B1B344u, 0x00004445u, "special? not lowered yet"); return;
L_08B1B348:
    rt.unsupported(0x08B1B34Cu, 0x55435F54u, "control flow in delay slot"); return;
L_08B1B350:
    rt.unsupported(0x08B1B350u, 0x45435354u, "cop1? not lowered yet"); return;
L_08B1B358:
    rt.unsupported(0x08B1B35Cu, 0x53545543u, "control flow in delay slot"); return;
L_08B1B360:
    rt.unsupported(0x08B1B360u, 0x454E4543u, "cop1? not lowered yet"); return;
L_08B1B370:
    rt.unsupported(0x08B1B370u, 0x41454C43u, "unknown not lowered yet"); return;
L_08B1B37C:
    rt.unsupported(0x08B1B37Cu, 0x0000454Eu, "special? not lowered yet"); return;
L_08B1B380:
    rt.unsupported(0x08B1B380u, 0x61656C43u, "vfpu0 not lowered yet"); return;
L_08B1B390:
    rt.unsupported(0x08B1B390u, 0x0000006Eu, "special? not lowered yet"); return;
L_08B1B394:
    if (ctx.gpr[27] == ctx.gpr[14]) {
    rt.unsupported(0x08B1B398u, 0x70697263u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 17u, 0x08B388E0u>(ctx, &aot_mem); return;
    }
    goto L_08B1B39C;
L_08B1B39C:
    rt.unsupported(0x08B1B39Cu, 0x43646574u, "unknown not lowered yet"); return;
L_08B1B3A8:
    rt.unsupported(0x08B1B3A8u, 0x636F7250u, "vfpu0 not lowered yet"); return;
L_08B1B3B4:
    rt.unsupported(0x08B1B3B4u, 0x43646574u, "unknown not lowered yet"); return;
L_08B1B3C0:
    if (ctx.gpr[19] != ctx.gpr[20]) {
    ctx.execute_vfpu_compare3(101u, 99u, 116u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 69u, 0x08B34910u>(ctx, &aot_mem); return;
    }
    goto L_08B1B3C8;
L_08B1B3C8:
    rt.unsupported(0x08B1B3C8u, 0x726F4672u, "unknown not lowered yet"); return;
L_08B1B3E0:
    rt.unsupported(0x08B1B3E0u, 0x41746547u, "unknown not lowered yet"); return;
L_08B1B3F4:
    rt.unsupported(0x08B1B3F4u, 0x00000073u, "special? not lowered yet"); return;
L_08B1B3F8:
    rt.unsupported(0x08B1B3F8u, 0x736F7243u, "unknown not lowered yet"); return;
L_08B1B408:
    rt.unsupported(0x08B1B408u, 0x4E636556u, "unknown not lowered yet"); return;
L_08B1B418:
    if (ctx.gpr[27] == ctx.gpr[3]) {
    ctx.execute_vfpu_vscl_ct<99u, 97u, 108u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 70u, 0x08B34974u>(ctx, &aot_mem); return;
    }
    goto L_08B1B420;
L_08B1B420:
    // nop
    // nop
    // nop
    ctx.gpr[12] = (0u | 0u);
    rt.unsupported(0x08B1B430u, 0x00646574u, "special? not lowered yet"); return;
L_08B1B460:
    rt.unsupported(0x08B1B460u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B1B480:
    rt.unsupported(0x08B1B480u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B1B4A4:
    rt.unsupported(0x08B1B4A4u, 0x74726170u, "unknown not lowered yet"); return;
L_08B1B4B0:
    rt.unsupported(0x08B1B4B0u, 0x6B6F6D73u, "unknown not lowered yet"); return;
L_08B1B4BC:
    rt.unsupported(0x08B1B4BCu, 0x6E696172u, "vfpu3 not lowered yet"); return;
L_08B1B4C8:
    rt.unsupported(0x08B1B4C8u, 0x74616F62u, "unknown not lowered yet"); return;
L_08B1B4D4:
    ctx.execute_vfpu_vminmax(102u, 108u, 97u, 1u, false);
    ctx.gpr[6] = (0u | 0u);
    goto L_08B1B4DC;
L_08B1B4DC:
    ctx.execute_vfpu_vminmax(102u, 108u, 97u, 1u, false);
    ctx.gpr[6] = (0u | 0u);
    goto L_08B1B4E4;
L_08B1B4E4:
    rt.unsupported(0x08B1B4E4u, 0x6E696172u, "vfpu3 not lowered yet"); return;
L_08B1B4F0:
    ctx.execute_vfpu_compare3(98u, 108u, 111u, 1u, 6u);
    (void)(0u & 0u);
    goto L_08B1B4F8;
L_08B1B4F8:
    ctx.execute_vfpu_vscl_ct<103u, 97u, 109u, 1u>();
    ctx.execute_vfpu_vhdp(108u, 101u, 97u, 1u);
    ctx.gpr[31] = (ctx.gpr[18] | 12592u);
    rt.unsupported(0x08B1B504u, 0x00000034u, "special? not lowered yet"); return;
L_08B1B508:
    rt.unsupported(0x08B1B508u, 0x7474656Cu, "unknown not lowered yet"); return;
L_08B1B510:
    rt.unsupported(0x08B1B510u, 0x756F6C63u, "unknown not lowered yet"); return;
L_08B1B518:
    rt.unsupported(0x08B1B518u, 0x756F6C63u, "unknown not lowered yet"); return;
L_08B1B524:
    ctx.execute_vfpu_compare3(98u, 108u, 111u, 1u, 6u);
    ctx.execute_vfpu_vcmp_ct<115u, 112u, 1u, 4u>();
    ctx.gpr[14] = (ctx.gpr[1] + ctx.gpr[18]);
    goto L_08B1B530;
L_08B1B530:
    rt.unsupported(0x08B1B530u, 0x676E7567u, "vfpu1 not lowered yet"); return;
L_08B1B538:
    ctx.execute_vfpu_vcmp_ct<111u, 108u, 1u, 3u>();
    ctx.execute_vfpu_compare3(105u, 115u, 105u, 1u, 6u);
    ctx.execute_vfpu_compare3(110u, 115u, 109u, 1u, 6u);
    ctx.gpr[12] = (0u < 0u ? 1u : 0u);
    goto L_08B1B548;
L_08B1B548:
    ctx.execute_vfpu_vcmp_ct<117u, 108u, 1u, 2u>();
    rt.unsupported(0x08B1B54Cu, 0x69687465u, "unknown not lowered yet"); return;
L_08B1B558:
    rt.unsupported(0x08B1B558u, 0x736E7567u, "unknown not lowered yet"); return;
L_08B1B564:
    rt.unsupported(0x08B1B564u, 0x6E696F70u, "vfpu3 not lowered yet"); return;
L_08B1B570:
    rt.unsupported(0x08B1B570u, 0x72617073u, "unknown not lowered yet"); return;
L_08B1B578:
    ctx.execute_vfpu_vcmp_ct<97u, 108u, 1u, 2u>();
    rt.unsupported(0x08B1B57Cu, 0x705F746Fu, "unknown not lowered yet"); return;
L_08B1B588:
    rt.unsupported(0x08B1B588u, 0x736E7567u, "unknown not lowered yet"); return;
L_08B1B594:
    rt.unsupported(0x08B1B594u, 0x74616568u, "unknown not lowered yet"); return;
L_08B1B5A0:
    rt.unsupported(0x08B1B5A0u, 0x73616562u, "unknown not lowered yet"); return;
L_08B1B5A8:
    rt.unsupported(0x08B1B5A8u, 0x6E696172u, "vfpu3 not lowered yet"); return;
L_08B1B5B4:
    rt.unsupported(0x08B1B5B4u, 0x6E696172u, "vfpu3 not lowered yet"); return;
L_08B1B5C0:
    rt.unsupported(0x08B1B5C0u, 0x6E696172u, "vfpu3 not lowered yet"); return;
L_08B1B5D0:
    rt.unsupported(0x08B1B5D0u, 0x6968706Du, "unknown not lowered yet"); return;
L_08B1B5D8:
    ctx.execute_vfpu_vscl_ct<102u, 105u, 114u, 1u>();
    ctx.execute_vfpu_vscl_ct<104u, 111u, 115u, 1u>();
    // nop
    goto L_08B1B5E4;
L_08B1B5E4:
    rt.unsupported(0x08B1B5E4u, 0x72615043u, "unknown not lowered yet"); return;
L_08B1B8E0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<80u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<67u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<77u, 111u, 100u, 1u>();
    ctx.execute_vfpu_vhdp(108u, 73u, 110u, 1u);
    rt.unsupported(0x08B1B8ECu, 0x0000006Fu, "special? not lowered yet"); return;
L_08B1B920:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B1B924u, 0x4D204E4Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 207u, 0x08B2CE80u>(ctx, &aot_mem); return;
    }
    goto L_08B1B928;
L_08B1B928:
    rt.unsupported(0x08B1B928u, 0x4C45444Fu, "unknown not lowered yet"); return;
L_08B1B940:
    ctx.gpr[14] = (ctx.gpr[27] + static_cast<std::uint32_t>(24899));
    rt.unsupported(0x08B1B944u, 0x69662074u, "unknown not lowered yet"); return;
L_08B1B964:
    rt.unsupported(0x08B1B964u, 0x74615072u, "unknown not lowered yet"); return;
L_08B1B970:
    rt.unsupported(0x08B1B970u, 0x00007070u, "special? not lowered yet"); return;
L_08B1B974:
    ctx.execute_vfpu_compare3(77u, 80u, 78u, 1u, 6u);
    rt.unsupported(0x08B1B978u, 0x00006574u, "special? not lowered yet"); return;
L_08B1B97C:
    ctx.execute_vfpu_vminmax(99u, 115u, 95u, 1u, false);
    rt.unsupported(0x08B1B980u, 0x00637369u, "special? not lowered yet"); return;
L_08B1B984:
    rt.unsupported(0x08B1B984u, 0x686E6F64u, "unknown not lowered yet"); return;
L_08B1B98C:
    rt.unsupported(0x08B1B98Cu, 0x686E6F64u, "unknown not lowered yet"); return;
L_08B1B994:
    ctx.gpr[20] = (ctx.gpr[19] & 25706u);
    // nop
    goto L_08B1B99C;
L_08B1B99C:
    ctx.gpr[20] = (ctx.gpr[3] | 25706u);
    // nop
    goto L_08B1B9A4;
L_08B1B9A4:
    ctx.gpr[20] = (ctx.gpr[11] | 25706u);
    // nop
    goto L_08B1B9AC;
L_08B1B9AC:
    ctx.gpr[20] = (ctx.gpr[19] | 25706u);
    // nop
    goto L_08B1B9B4;
L_08B1B9B4:
    ctx.gpr[18] = (ctx.gpr[11] & 24941u);
    // nop
    goto L_08B1B9BC;
L_08B1B9BC:
    ctx.gpr[18] = (ctx.gpr[19] & 24941u);
    // nop
    goto L_08B1B9C4;
L_08B1B9C4:
    ctx.gpr[18] = (ctx.gpr[27] & 24941u);
    // nop
    goto L_08B1B9CC;
L_08B1B9CC:
    ctx.gpr[12] = (ctx.gpr[11] & 24947u);
    // nop
    goto L_08B1B9D4;
L_08B1B9D4:
    ctx.gpr[12] = (ctx.gpr[19] & 24947u);
    // nop
    goto L_08B1B9DC;
L_08B1B9DC:
    ctx.gpr[12] = (ctx.gpr[27] & 24947u);
    // nop
    goto L_08B1B9E4;
L_08B1B9E4:
    ctx.gpr[12] = (ctx.gpr[3] | 24947u);
    // nop
    goto L_08B1B9EC;
L_08B1B9EC:
    ctx.gpr[12] = (ctx.gpr[19] | 24947u);
    // nop
    goto L_08B1B9F4;
L_08B1B9F4:
    ctx.gpr[12] = (ctx.gpr[27] | 24947u);
    // nop
    goto L_08B1B9FC;
L_08B1B9FC:
    ctx.gpr[3] = (ctx.gpr[19] & 26998u);
    // nop
    goto L_08B1BA04;
L_08B1BA04:
    ctx.gpr[3] = (ctx.gpr[27] & 26998u);
    // nop
    goto L_08B1BA0C;
L_08B1BA0C:
    ctx.gpr[3] = (ctx.gpr[3] | 26998u);
    // nop
    goto L_08B1BA14;
L_08B1BA14:
    ctx.gpr[3] = (ctx.gpr[19] | 26998u);
    // nop
    goto L_08B1BA1C;
L_08B1BA1C:
    rt.unsupported(0x08B1BA1Cu, 0x72756F74u, "unknown not lowered yet"); return;
L_08B1BA24:
    ctx.gpr[3] = (ctx.gpr[19] & 24941u);
    // nop
    goto L_08B1BA2C;
L_08B1BA2C:
    ctx.gpr[3] = (ctx.gpr[27] | 26998u);
    // nop
    rt.unsupported(0x08B1BA34u, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B1BA3C:
    rt.unsupported(0x08B1BA3Cu, 0x6E616C50u, "vfpu3 not lowered yet"); return;
L_08B1BA54:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.execute_vfpu_vcmp_ct<32u, 80u, 1u, 10u>();
    rt.unsupported(0x08B1BA5Cu, 0x72657961u, "unknown not lowered yet"); return;
L_08B1BA80:
    ctx.execute_vfpu_vscl_ct<83u, 112u, 101u, 1u>();
    ctx.execute_vfpu_vhdp(100u, 32u, 37u, 1u);
    rt.unsupported(0x08B1BA88u, 0x73614D20u, "unknown not lowered yet"); return;
L_08B1BAA4:
    rt.unsupported(0x08B1BAA4u, 0x746F6972u, "unknown not lowered yet"); return;
L_08B1BAAC:
    rt.unsupported(0x08B1BAACu, 0x69727473u, "unknown not lowered yet"); return;
L_08B1BAB4:
    rt.unsupported(0x08B1BAB4u, 0x61656C43u, "vfpu0 not lowered yet"); return;
}

void recomp_unit_0197(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0197_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_197(Runtime &runtime) {
    runtime.register_generated_unit(197u, 0x08B18000u, 16384u, &recomp_unit_0197, &recomp_unit_0197_entry);
    runtime.register_function(0x08B18000u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18010u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18028u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18040u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18074u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18080u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B180ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B180C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B180ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18120u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1812Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18148u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1814Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18158u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18174u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18178u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18184u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B181A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B181A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B181B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B181CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B181D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B181DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B181F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B181FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18208u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18220u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18228u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18234u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18254u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18260u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18280u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18290u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182BCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B182F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1830Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1831Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18388u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18390u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B183B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B183C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B183D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B183F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18400u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1840Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18424u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18448u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18450u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18464u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1846Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18478u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1847Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18488u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1848Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B189FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A14u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A24u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A2Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A38u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A48u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A4Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A58u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A64u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A6Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A78u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A8Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18A98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18AA8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18ABCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18AC8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18AD4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18AE0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18AE4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18AF4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B00u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B14u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B1Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B34u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B4Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B64u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B70u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B80u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B88u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18B9Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18BA8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18BB4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18BC0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18BCCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18BD8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18BE4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18BF0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18BF8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C04u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C18u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C2Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C48u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C68u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18C84u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18CA4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18CC4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18CC8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18CD8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18CE8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18CFCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D18u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D34u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D5Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D68u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D74u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D7Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D88u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D8Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18D98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18DA4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18DB0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18DE8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18DF8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E00u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E10u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E18u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E20u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E28u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E30u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E38u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E40u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E48u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E50u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E58u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E60u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E68u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E70u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E78u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E80u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E88u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E90u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18E98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EA0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EA8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EB0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EB8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EC0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EC8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18ED0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18ED8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EE0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EE8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EF0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18EF8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F00u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F10u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F18u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F20u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F28u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F30u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F38u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F40u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F48u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F50u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F58u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F60u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F68u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F70u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F78u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F80u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F88u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F90u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18F98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FA0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FA8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FB0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FB8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FC0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FC8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FD0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FD8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FE0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FE8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FF0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B18FF8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19020u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19024u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19034u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1903Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19048u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19054u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19060u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19070u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1907Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19088u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19098u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190E4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B190FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19108u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19114u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1911Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19128u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19134u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19140u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19148u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19150u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19158u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19160u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19168u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19174u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19184u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19194u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B191A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B191B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B191C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B191CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B191D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B191E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B191F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19204u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19210u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19220u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1922Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1923Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19244u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19254u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19260u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19270u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19278u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19280u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19290u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B192F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19300u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19318u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19358u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19360u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19368u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19370u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19378u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19380u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19388u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19390u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19398u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B193F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19400u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19408u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19410u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19418u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19420u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19428u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19430u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19438u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19440u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19448u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19450u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19458u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19460u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19468u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19470u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19478u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19480u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19488u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19490u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19498u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B194A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B194A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B194B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B194B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B195E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B195F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19608u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19620u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19650u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19668u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B196B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B196B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B196D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B196ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B196FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19704u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19714u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19720u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19730u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19738u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19758u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19768u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19770u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19784u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19790u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B197A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B197A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B197B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B197C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B197D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B197E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B197ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19800u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19810u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19818u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19824u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19830u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19840u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19848u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1985Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1986Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19874u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19894u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B198A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B198ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B198CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B198F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19900u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19908u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19918u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19920u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19930u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19938u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19954u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19964u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1996Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19980u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1998Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1999Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B199A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B199B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B199C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B199D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B199D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B199F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A00u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A28u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A38u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A40u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A5Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A6Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A74u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A88u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19A98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19AA0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19AACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19ABCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19ACCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19AD4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19AE0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19AE8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19AF8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B00u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B10u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B20u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B28u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B44u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B68u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B90u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19B9Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19BACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19BB8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19BC4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19BDCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19BF0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19BF8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C00u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C18u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C20u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C28u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C30u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C3Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C44u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C48u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C50u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C54u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C64u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C78u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C88u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19C9Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19CACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19CC4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19CD4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19CECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19CFCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19D08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19D18u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19D2Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19D3Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19D50u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19D5Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19D74u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19D84u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19D90u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19DA8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19DB8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19DC4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19DDCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19DF0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19DFCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19E14u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19E28u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19E34u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19E4Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19E58u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19E64u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19E7Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19E8Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19E98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19EB0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19F08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19F34u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19F70u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19F78u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19F80u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19F88u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19F98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19FC0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B19FF4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A0D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A0E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A0ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A0F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A114u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A124u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A14Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A158u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A164u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A318u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A330u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A334u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A358u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A374u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A38Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A3A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A3B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A3ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A3FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A440u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A47Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A4ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A4CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A4D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A50Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A548u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A58Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A5C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A5E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A5F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A62Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A658u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A664u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A66Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A678u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A67Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A680u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A688u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A694u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A6A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A6B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A6C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A6CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A6D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A6E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A6E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A6F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A6F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A700u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A704u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A70Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A714u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A720u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A730u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A740u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A754u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A75Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A798u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A7A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A7B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A7B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A7C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A7C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A7D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A7D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A7E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A7ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A7F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A800u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A808u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A80Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A814u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A81Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A824u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A82Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A838u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A840u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A84Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A854u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A85Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A868u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A874u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A87Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A888u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A890u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A89Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A8A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A8B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A8B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A8C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A8CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A8D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A8DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A8E4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A8ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A8F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A904u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A910u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A920u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A92Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A93Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A944u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A94Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A954u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A95Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A964u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A96Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A970u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A978u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A97Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A980u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A988u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A990u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A998u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9B8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9E8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1A9F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA00u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA14u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA20u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA30u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA38u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA40u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA48u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA50u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA5Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA64u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA68u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA70u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA74u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA7Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA80u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA8Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AA98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AAA0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AAACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AAB8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AAC4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AAD0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AADCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AAECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AAFCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB04u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB10u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB14u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB1Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB30u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB34u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB38u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB3Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB44u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB50u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB58u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB60u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB68u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB6Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB70u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB78u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB80u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB88u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB90u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AB98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ABA0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ABA8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ABB0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ABB8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ABC0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ABC8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ABD0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ABD8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ABE0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ABE8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ABF0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AC18u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AC28u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AC34u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AC3Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AC5Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AC64u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AC78u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AC9Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ACA4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ACB8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ACD4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ACDCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1ACF0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD08u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD10u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD24u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD40u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD54u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD60u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD78u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AD98u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1AF64u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B0C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B0D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B0E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B0ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B0F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B108u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B124u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B138u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B13Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B150u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B154u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B164u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B174u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B17Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B18Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B1A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B1BCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B1DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B208u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B228u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B270u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B298u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B2ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B2B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B2C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B2D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B2ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B304u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B314u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B324u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B330u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B334u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B344u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B348u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B350u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B358u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B360u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B370u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B37Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B380u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B390u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B394u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B39Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B3F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B408u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B418u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B420u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B460u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B480u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4B0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4BCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4C8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4E4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4F0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B4F8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B508u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B510u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B518u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B524u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B530u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B538u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B548u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B558u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B564u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B570u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B578u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B588u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B594u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5A0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5A8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5C0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5D0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5D8u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B5E4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B8E0u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B920u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B928u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B940u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B964u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B970u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B974u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B97Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B984u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B98Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B994u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B99Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9A4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9ACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9B4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9BCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9C4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9CCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9D4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9DCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9E4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9ECu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9F4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1B9FCu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA04u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA0Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA14u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA1Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA24u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA2Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA3Cu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA54u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BA80u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BAA4u, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BAACu, &recomp_unit_0197, "recomp_unit_0197");
    runtime.register_function(0x08B1BAB4u, &recomp_unit_0197, "recomp_unit_0197");
}
} // namespace psprecomp
