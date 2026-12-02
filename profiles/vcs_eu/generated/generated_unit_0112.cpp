#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0112[4095] = {
    1, 0, 0, 0, 0, 0, 0, 2, 0, 0, 3, 0, 0, 4, 0, 0, 5, 0, 6, 7, 0, 8, 0, 9, 0, 0, 0, 10, 11, 0, 0, 12,
    0, 13, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 16, 0, 0, 17, 0, 0, 18, 0, 19, 20, 0, 21, 0, 22, 0, 0, 0,
    23, 0, 0, 0, 0, 0, 24, 0, 25, 26, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 28, 0, 0, 29, 0, 0, 30, 0, 31, 32, 0,
    33, 0, 34, 0, 0, 0, 35, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 38, 39, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 40, 0, 0, 41, 0, 0, 42, 0, 0, 43, 0, 44, 45, 0, 0, 46, 0, 47, 0, 0, 0, 48, 0, 0, 0, 0, 0, 49, 0, 0,
    50, 0, 0, 51, 0, 0, 52, 0, 53, 54, 0, 55, 0, 0, 56, 0, 0, 0, 57, 0, 0, 0, 0, 0, 58, 0, 0, 59, 0, 0, 60, 0,
    0, 61, 0, 62, 63, 0, 64, 0, 0, 65, 0, 0, 0, 66, 0, 0, 0, 0, 0, 0, 0, 0, 67, 0, 0, 68, 0, 0, 69, 0, 0, 70,
    0, 71, 72, 73, 0, 0, 74, 0, 0, 0, 75, 0, 0, 76, 0, 0, 77, 0, 0, 0, 78, 0, 0, 79, 80, 0, 0, 81, 0, 0, 0, 82,
    0, 83, 84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0, 0, 86, 0, 0, 87, 0, 0, 88, 0, 89, 90, 0, 91, 0, 92, 0, 0,
    0, 93, 0, 0, 0, 94, 0, 0, 95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 97, 98, 0, 0, 0, 0, 0, 0, 0,
    99, 0, 0, 100, 0, 0, 101, 0, 0, 102, 0, 103, 104, 0, 105, 0, 106, 0, 0, 0, 107, 0, 108, 0, 0, 109, 0, 0, 0, 110, 0, 0,
    0, 111, 0, 112, 113, 0, 0, 0, 0, 0, 0, 0, 0, 114, 0, 0, 115, 0, 0, 116, 0, 0, 117, 0, 118, 119, 0, 120, 0, 121, 0, 0,
    0, 122, 0, 0, 0, 0, 123, 0, 0, 124, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 125, 0, 126, 127, 0, 0, 0, 0, 0, 0,
    0, 128, 0, 0, 129, 0, 0, 130, 0, 0, 131, 0, 132, 133, 0, 134, 0, 135, 0, 0, 0, 136, 0, 0, 0, 137, 0, 0, 138, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 139, 0, 140, 141, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 143, 0, 0, 144, 0, 0, 145,
    0, 146, 147, 0, 148, 0, 149, 0, 0, 0, 150, 0, 151, 0, 152, 0, 0, 153, 0, 0, 0, 0, 154, 0, 0, 0, 0, 155, 156, 0, 0, 157,
    0, 0, 0, 158, 0, 159, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 161, 0, 0, 162, 0, 0, 163, 0, 0, 164, 0, 165, 166, 0, 167,
    0, 168, 0, 0, 0, 169, 0, 0, 0, 170, 0, 0, 171, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 172, 0, 173, 174, 0, 0, 0,
    0, 0, 0, 0, 175, 0, 0, 176, 0, 0, 177, 0, 0, 178, 0, 179, 180, 0, 181, 0, 182, 0, 0, 0, 183, 0, 0, 0, 0, 0, 184, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 185, 0, 186, 187, 0, 0, 0, 0, 0, 0, 0, 0, 188, 0, 0, 189, 0, 0, 190, 0, 0,
    191, 0, 192, 193, 0, 194, 0, 195, 0, 0, 0, 196, 0, 0, 197, 0, 198, 0, 199, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200, 0, 0, 201,
    0, 0, 202, 0, 0, 203, 0, 204, 205, 0, 206, 0, 207, 0, 0, 0, 208, 0, 0, 0, 0, 209, 0, 210, 211, 0, 0, 0, 0, 0, 0, 0,
    0, 212, 0, 0, 213, 0, 0, 214, 0, 0, 215, 0, 216, 217, 0, 218, 0, 219, 0, 0, 0, 220, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 221, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 222, 0, 0, 223, 224, 0, 225, 0, 0, 226, 0,
    227, 0, 0, 0, 228, 0, 0, 229, 0, 0, 230, 0, 0, 231, 0, 232, 0, 0, 0, 233, 0, 0, 234, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 235, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 236, 0, 0, 0, 0, 0, 237, 0, 238, 0, 0, 0,
    0, 0, 0, 0, 239, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 241, 0, 0, 242, 0, 0, 0, 243, 0, 0, 244, 0, 0, 245, 0, 246,
    247, 248, 0, 0, 249, 0, 0, 250, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 251, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 252, 0, 0, 0, 0, 253, 0, 0, 0, 0, 0, 254, 0, 255, 0, 0, 0, 256, 257, 0, 258, 0, 0, 259, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 260, 0, 0, 0, 0, 0, 0, 0, 0, 261, 0, 0, 262, 0, 0, 0, 0, 263, 0, 264, 0, 0, 265, 0,
    0, 266, 0, 0, 267, 0, 268, 0, 269, 0, 270, 0, 0, 0, 0, 0, 0, 0, 0, 271, 0, 272, 0, 273, 0, 274, 0, 0, 275, 276, 0, 277,
    0, 0, 278, 0, 279, 0, 280, 0, 281, 282, 0, 283, 0, 0, 284, 0, 285, 286, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 287, 0, 0,
    0, 0, 0, 288, 0, 0, 0, 0, 0, 0, 0, 289, 0, 0, 0, 0, 0, 290, 0, 0, 0, 291, 0, 292, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 293, 0, 0, 0, 0, 0, 294, 0, 0, 0, 0, 0, 0, 0, 295, 0, 296, 0, 297, 0, 298, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 299, 0, 0, 0, 0, 0, 300, 0, 0, 0, 0, 0, 0, 0, 301, 0, 302, 0, 0, 0, 0, 0, 303, 0, 304, 0, 0, 0, 0,
    0, 0, 0, 0, 305, 0, 0, 0, 306, 0, 0, 307, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 308, 0, 0, 0, 0, 0, 309, 0, 0,
    0, 0, 0, 0, 0, 310, 0, 0, 311, 0, 312, 0, 313, 0, 0, 0, 314, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 315, 0, 0,
    0, 0, 0, 316, 0, 0, 0, 0, 0, 0, 317, 0, 0, 0, 0, 0, 0, 318, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 319, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 320, 0, 0, 0, 321, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 322, 0, 323, 0, 0, 0, 324, 0, 0, 0, 0, 325, 0, 0, 0, 326, 327, 0, 328, 0, 0, 0, 0, 0,
    0, 0, 0, 329, 0, 0, 0, 0, 0, 0, 0, 0, 0, 330, 0, 0, 331, 0, 332, 333, 0, 334, 0, 335, 0, 0, 336, 0, 337, 0, 0, 0,
    338, 0, 0, 0, 339, 0, 0, 340, 0, 0, 0, 0, 341, 342, 0, 343, 0, 0, 0, 0, 344, 0, 0, 345, 0, 0, 0, 0, 346, 0, 347, 0,
    0, 0, 348, 0, 0, 0, 349, 0, 0, 350, 0, 0, 351, 0, 0, 0, 0, 352, 0, 0, 0, 353, 0, 354, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 355, 0, 0, 356, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 357, 0, 0, 358, 0, 359, 0, 0, 360, 0, 361, 362, 0, 363, 0, 364, 0, 0, 0, 0, 0, 0, 0, 0, 0, 365, 0, 0, 366, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 367, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 368, 0, 0, 369, 0, 370, 0, 371, 0, 0, 0,
    372, 0, 373, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 374, 0, 375, 0, 376, 377, 0, 378, 0, 379, 0, 380, 0, 0, 0, 0, 0, 0,
    0, 0, 381, 0, 0, 0, 382, 0, 0, 0, 383, 0, 384, 0, 0, 0, 385, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 386, 0, 0, 387, 0,
    388, 389, 0, 390, 0, 391, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 392, 0, 0, 393, 0, 0, 0, 394, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 395, 0, 0, 0, 0, 0, 0, 0, 0, 396, 0, 0, 0, 397, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 398, 0, 0,
    0, 399, 0, 400, 0, 0, 0, 0, 0, 401, 0, 0, 0, 402, 0, 0, 0, 0, 0, 0, 0, 0, 0, 403, 0, 404, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 405, 0, 406, 0, 407, 0, 0, 408, 0, 0, 0, 409, 0, 0, 0, 0, 0, 0, 0, 0, 410, 0, 411, 0, 412, 0, 0,
    413, 0, 0, 0, 414, 0, 0, 0, 0, 0, 415, 0, 416, 0, 417, 0, 0, 418, 0, 0, 0, 419, 0, 420, 0, 0, 0, 0, 421, 0, 0, 422,
    0, 0, 0, 0, 0, 0, 423, 0, 424, 0, 0, 0, 425, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 426, 0, 0, 0, 0,
    0, 0, 0, 0, 427, 0, 0, 428, 0, 429, 0, 430, 0, 0, 0, 0, 431, 0, 0, 432, 0, 0, 433, 0, 434, 0, 435, 0, 436, 0, 0, 0,
    0, 0, 0, 0, 0, 437, 0, 438, 0, 439, 0, 440, 0, 0, 441, 0, 442, 0, 0, 0, 443, 0, 0, 0, 0, 0, 444, 0, 0, 0, 0, 0,
    445, 0, 0, 0, 0, 446, 447, 0, 448, 0, 0, 449, 0, 450, 0, 451, 0, 452, 453, 0, 454, 0, 0, 455, 0, 456, 457, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 458, 0, 0, 0, 0, 0, 459, 0, 0, 0, 0, 0, 0, 0, 460, 0, 0, 0, 0, 0, 461, 0, 0, 0, 0, 0,
    0, 462, 0, 0, 463, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 464, 0, 0, 0, 0, 0, 465, 0, 0, 0, 0, 0, 0, 0, 466,
    0, 0, 0, 0, 0, 0, 467, 0, 0, 0, 468, 0, 0, 469, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 470, 0, 0, 0, 0, 0,
    471, 0, 0, 0, 0, 0, 0, 0, 472, 0, 0, 0, 0, 0, 0, 473, 0, 0, 0, 0, 0, 0, 474, 0, 0, 475, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 476, 0, 477, 0, 0, 478, 0, 0, 0, 0, 0, 0, 479, 0, 0, 0, 0, 480, 0, 0, 0, 0, 481, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 482, 0, 0, 0, 0, 0, 483, 0, 0, 0, 0, 0, 0, 0, 484, 0, 0, 485, 0, 486, 0, 487, 0, 0, 0, 488, 0,
    0, 489, 0, 0, 490, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 491, 0, 0, 0, 0, 0, 492, 0, 0, 0, 0, 0, 0,
    493, 0, 494, 0, 0, 495, 496, 0, 0, 0, 0, 0, 0, 497, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 498, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 499, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 500, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 501, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 502,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 503, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 504, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 505, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 506, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 507, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 508, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 509, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 510, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 511, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 512, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 513, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 514,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 515, 0, 0, 0, 0, 0, 516, 0, 517, 0, 518, 0, 519, 0, 0, 0, 520, 0, 521, 0,
    522, 0, 0, 0, 0, 0, 523, 0, 524, 0, 525, 0, 526, 0, 0, 0, 527, 0, 528, 0, 529, 0, 0, 0, 530, 0, 0, 0, 0, 0, 0, 0,
    0, 531, 0, 0, 0, 0, 532, 0, 0, 0, 533, 0, 0, 0, 0, 534, 0, 0, 535, 0, 0, 536, 0, 537, 0, 0, 538, 0, 0, 0, 539, 0,
    0, 0, 540, 0, 0, 0, 0, 541, 0, 0, 542, 0, 0, 543, 0, 544, 0, 0, 545, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    546, 0, 0, 0, 0, 0, 0, 0, 547, 0, 0, 0, 0, 0, 548, 0, 549, 550, 0, 0, 0, 0, 0, 0, 0, 551, 0, 0, 552, 0, 0, 0,
    0, 553, 0, 0, 0, 554, 0, 555, 0, 556, 0, 0, 557, 0, 558, 559, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 560, 0, 0, 0, 561, 0,
    0, 0, 0, 562, 0, 563, 0, 0, 564, 0, 565, 0, 0, 0, 0, 0, 566, 567, 0, 0, 0, 0, 568, 0, 569, 0, 0, 0, 0, 570, 0, 0,
    0, 571, 0, 572, 0, 0, 0, 0, 573, 0, 574, 0, 0, 0, 0, 0, 0, 0, 575, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 576, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 577, 0, 0, 0, 0, 0, 0, 0, 578, 0, 0, 0, 0, 0, 579, 0, 580, 581, 0, 0,
    0, 0, 0, 0, 0, 582, 0, 0, 583, 0, 0, 0, 0, 584, 0, 0, 0, 585, 0, 586, 0, 587, 0, 0, 588, 0, 589, 590, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 591, 0, 0, 0, 592, 0, 0, 0, 0, 593, 0, 594, 0, 0, 0, 0, 0, 0, 0, 0, 0, 595, 0, 0, 0, 596,
    0, 597, 0, 0, 0, 0, 598, 599, 0, 0, 0, 0, 600, 0, 601, 0, 0, 0, 0, 602, 0, 0, 0, 0, 0, 0, 0, 0, 0, 603, 0, 0,
    0, 604, 0, 0, 605, 0, 0, 0, 606, 0, 607, 0, 0, 0, 0, 0, 0, 0, 608, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 609, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 610, 0, 0, 0, 0, 0, 0, 611, 0, 612, 0, 613, 0, 614, 0, 615, 0, 616, 0, 617, 0, 618, 0,
    619, 0, 620, 0, 621, 0, 622, 0, 623, 0, 624, 0, 0, 0, 625, 0, 626, 0, 0, 627, 0, 0, 0, 0, 628, 0, 629, 0, 0, 630, 0, 0,
    0, 0, 631, 0, 0, 632, 0, 0, 0, 0, 633, 0, 0, 0, 0, 634, 635, 0, 636, 0, 637, 0, 638, 0, 639, 0, 640, 0, 641, 0, 642, 0,
    643, 0, 644, 0, 645, 0, 646, 0, 647, 0, 648, 0, 649, 0, 650, 651, 0, 652, 0, 0, 0, 0, 653, 0, 654, 0, 0, 0, 0, 0, 0, 0,
    0, 655, 0, 656, 0, 0, 657, 0, 0, 0, 0, 658, 0, 0, 0, 0, 659, 0, 0, 660, 0, 0, 0, 0, 661, 0, 0, 0, 662, 0, 663, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 664, 665, 0, 0, 0, 0, 0, 0, 666, 0, 0, 0, 0, 0, 0, 0, 667, 0, 0, 0, 0, 0, 668,
    0, 0, 669, 0, 670, 0, 0, 671, 0, 672, 0, 0, 0, 0, 673, 0, 674, 0, 0, 0, 675, 0, 676, 0, 0, 0, 677, 0, 678, 0, 0, 0,
    0, 679, 0, 680, 0, 681, 0, 0, 0, 682, 0, 683, 0, 0, 0, 0, 684, 0, 685, 0, 0, 0, 0, 686, 0, 687, 0, 0, 0, 0, 688, 0,
    689, 0, 0, 0, 690, 0, 691, 0, 0, 0, 0, 692, 0, 0, 693, 0, 0, 0, 0, 0, 0, 0, 0, 694, 0, 0, 0, 695, 0, 0, 696, 0,
    697, 698, 699, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 700,
    0, 701, 0, 702, 0, 703, 0, 704, 0, 0, 705, 0, 0, 0, 706, 0, 707, 0, 708, 0, 709, 0, 710, 0, 711, 0, 712, 0, 713, 0, 714, 0,
    715, 0, 716, 0, 717, 0, 718, 0, 719, 0, 0, 0, 720, 0, 0, 721, 0, 722, 0, 0, 0, 723, 0, 724, 725, 0, 0, 726, 0, 0, 0, 0,
    0, 727, 0, 728, 0, 729, 0, 730, 0, 731, 0, 0, 732, 0, 733, 0, 0, 734, 0, 735, 0, 736, 0, 0, 737, 0, 738, 0, 0, 739, 740, 0,
    0, 0, 741, 0, 742, 0, 743, 0, 744, 0, 0, 0, 0, 0, 0, 0, 745, 0, 0, 746, 0, 747, 0, 0, 0, 748, 0, 749, 0, 750, 0, 751,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 752, 0, 0, 0, 753, 0, 754, 0, 755, 0, 756, 0, 0, 757, 0, 0, 0, 758, 0, 759, 760,
    761, 0, 0, 0, 762, 0, 0, 763, 0, 764, 0, 0, 0, 765, 0, 0, 766, 0, 767, 768, 0, 769, 0, 770, 0, 0, 771, 0, 772, 773, 0, 774,
    0, 775, 0, 0, 776, 0, 777, 0, 0, 778, 0, 0, 0, 0, 0, 779, 0, 780, 0, 781, 0, 782, 0, 783, 0, 784, 0, 0, 0, 0, 0, 0,
    0, 0, 785, 0, 0, 786, 0, 787, 0, 788, 0, 789, 0, 790, 0, 0, 791, 0, 0, 792, 0, 0, 0, 793, 0, 794, 0, 0, 0, 0, 795, 0,
    796, 0, 797, 0, 798, 0, 799, 0, 800, 0, 801, 0, 0, 802, 0, 803, 0, 804, 0, 0, 0, 0, 805, 0, 806, 0, 0, 807, 808, 0, 809, 0,
    0, 0, 0, 810, 0, 0, 0, 0, 0, 0, 0, 0, 0, 811, 0, 0, 0, 0, 0, 0, 0, 0, 0, 812, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 813, 0, 0, 0, 0, 0, 0, 0, 0, 814, 0, 815, 0,
    816, 0, 0, 817, 0, 0, 0, 0, 818, 0, 819, 0, 820, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 821, 0, 822, 823, 0, 0, 824, 0, 825, 0, 826, 0, 0, 0, 0, 0, 0,
    0, 827, 0, 0, 0, 0, 0, 828, 0, 0, 0, 0, 0, 0, 829, 0, 0, 0, 0, 830, 0, 0, 0, 0, 0, 0, 0, 831, 0, 832, 0, 833,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 834, 0, 835, 0, 0, 0,
    836, 0, 837, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 838, 0, 0, 0, 0, 0, 0, 839, 0, 840, 0, 0, 0, 0, 0, 0, 0,
    841, 0, 0, 0, 842, 0, 0, 0, 0, 843, 0, 844, 0, 845, 0, 0, 846, 0, 0, 0, 0, 847, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 848, 0, 0, 0, 849, 0, 0, 0, 850, 0, 851, 0, 852, 0, 0, 0, 853, 0, 854, 0, 0, 0, 855, 0, 0, 856, 0, 0, 0,
    0, 0, 857, 0, 858, 859, 0, 860, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 861, 0, 0, 0, 0, 0, 0, 0, 862, 0, 0, 0, 0, 0,
    0, 0, 863, 0, 864, 0, 0, 0, 0, 0, 0, 0, 865, 0, 866, 0, 867, 0, 0, 868, 0, 869, 0, 870, 0, 871, 0, 872, 0, 0, 0, 873,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 874, 0, 875, 0, 876, 0, 877, 0, 0, 878, 879, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 880, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 881, 0, 0, 0, 0, 882, 0, 0, 883, 0, 884, 0, 0,
    0, 0, 885, 0, 886, 0, 0, 0, 0, 887, 0, 888, 889, 0, 0, 890, 0, 0, 891, 0, 892, 0, 0, 0, 0, 0, 893, 0, 0, 894, 0, 0,
    895, 0, 0, 0, 0, 0, 896, 0, 0, 0, 0, 0, 0, 0, 0, 897, 0, 0, 0, 0, 0, 898, 0, 0, 0, 0, 899, 0, 0, 0, 0, 900,
    0, 0, 901, 0, 0, 0, 0, 0, 902, 0, 0, 0, 0, 0, 0, 0, 0, 903, 0, 0, 0, 0, 0, 904, 0, 0, 0, 0, 905, 0, 906, 0,
    0, 907, 0, 908, 0, 0, 0, 0, 0, 0, 909, 0, 0, 0, 0, 0, 0, 0, 0, 0, 910, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 911,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 912, 0, 913, 0, 0, 0, 0, 914, 0, 0, 0, 0, 0, 915, 0, 0, 0, 0, 0, 0, 916, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 917, 0, 0, 918, 0, 0, 919, 0, 0, 0, 0, 0, 0, 0, 920, 0, 0, 0, 0, 0, 921, 0, 922, 0, 0, 0, 923,
    0, 924, 0, 0, 0, 0, 925, 0, 926, 927, 0, 0, 928, 0, 929, 0, 930, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 931,
};
void recomp_unit_0112_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x089C4000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0112[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_089C4000;
    case 2u: goto L_089C401C;
    case 3u: goto L_089C4028;
    case 4u: goto L_089C4034;
    case 5u: goto L_089C4040;
    case 6u: goto L_089C4048;
    case 7u: goto L_089C404C;
    case 8u: goto L_089C4054;
    case 9u: goto L_089C405C;
    case 10u: goto L_089C406C;
    case 11u: goto L_089C4070;
    case 12u: goto L_089C407C;
    case 13u: goto L_089C4084;
    case 14u: goto L_089C408C;
    case 15u: goto L_089C40B0;
    case 16u: goto L_089C40BC;
    case 17u: goto L_089C40C8;
    case 18u: goto L_089C40D4;
    case 19u: goto L_089C40DC;
    case 20u: goto L_089C40E0;
    case 21u: goto L_089C40E8;
    case 22u: goto L_089C40F0;
    case 23u: goto L_089C4100;
    case 24u: goto L_089C4118;
    case 25u: goto L_089C4120;
    case 26u: goto L_089C4124;
    case 27u: goto L_089C4148;
    case 28u: goto L_089C4154;
    case 29u: goto L_089C4160;
    case 30u: goto L_089C416C;
    case 31u: goto L_089C4174;
    case 32u: goto L_089C4178;
    case 33u: goto L_089C4180;
    case 34u: goto L_089C4188;
    case 35u: goto L_089C4198;
    case 36u: goto L_089C41A0;
    case 37u: goto L_089C41D0;
    case 38u: goto L_089C41D8;
    case 39u: goto L_089C41DC;
    case 40u: goto L_089C4208;
    case 41u: goto L_089C4214;
    case 42u: goto L_089C4220;
    case 43u: goto L_089C422C;
    case 44u: goto L_089C4234;
    case 45u: goto L_089C4238;
    case 46u: goto L_089C4244;
    case 47u: goto L_089C424C;
    case 48u: goto L_089C425C;
    case 49u: goto L_089C4274;
    case 50u: goto L_089C4280;
    case 51u: goto L_089C428C;
    case 52u: goto L_089C4298;
    case 53u: goto L_089C42A0;
    case 54u: goto L_089C42A4;
    case 55u: goto L_089C42AC;
    case 56u: goto L_089C42B8;
    case 57u: goto L_089C42C8;
    case 58u: goto L_089C42E0;
    case 59u: goto L_089C42EC;
    case 60u: goto L_089C42F8;
    case 61u: goto L_089C4304;
    case 62u: goto L_089C430C;
    case 63u: goto L_089C4310;
    case 64u: goto L_089C4318;
    case 65u: goto L_089C4324;
    case 66u: goto L_089C4334;
    case 67u: goto L_089C4358;
    case 68u: goto L_089C4364;
    case 69u: goto L_089C4370;
    case 70u: goto L_089C437C;
    case 71u: goto L_089C4384;
    case 72u: goto L_089C4388;
    case 73u: goto L_089C438C;
    case 74u: goto L_089C4398;
    case 75u: goto L_089C43A8;
    case 76u: goto L_089C43B4;
    case 77u: goto L_089C43C0;
    case 78u: goto L_089C43D0;
    case 79u: goto L_089C43DC;
    case 80u: goto L_089C43E0;
    case 81u: goto L_089C43EC;
    case 82u: goto L_089C43FC;
    case 83u: goto L_089C4404;
    case 84u: goto L_089C4408;
    case 85u: goto L_089C4434;
    case 86u: goto L_089C4440;
    case 87u: goto L_089C444C;
    case 88u: goto L_089C4458;
    case 89u: goto L_089C4460;
    case 90u: goto L_089C4464;
    case 91u: goto L_089C446C;
    case 92u: goto L_089C4474;
    case 93u: goto L_089C4484;
    case 94u: goto L_089C4494;
    case 95u: goto L_089C44A0;
    case 96u: goto L_089C44D4;
    case 97u: goto L_089C44DC;
    case 98u: goto L_089C44E0;
    case 99u: goto L_089C4500;
    case 100u: goto L_089C450C;
    case 101u: goto L_089C4518;
    case 102u: goto L_089C4524;
    case 103u: goto L_089C452C;
    case 104u: goto L_089C4530;
    case 105u: goto L_089C4538;
    case 106u: goto L_089C4540;
    case 107u: goto L_089C4550;
    case 108u: goto L_089C4558;
    case 109u: goto L_089C4564;
    case 110u: goto L_089C4574;
    case 111u: goto L_089C4584;
    case 112u: goto L_089C458C;
    case 113u: goto L_089C4590;
    case 114u: goto L_089C45B4;
    case 115u: goto L_089C45C0;
    case 116u: goto L_089C45CC;
    case 117u: goto L_089C45D8;
    case 118u: goto L_089C45E0;
    case 119u: goto L_089C45E4;
    case 120u: goto L_089C45EC;
    case 121u: goto L_089C45F4;
    case 122u: goto L_089C4604;
    case 123u: goto L_089C4618;
    case 124u: goto L_089C4624;
    case 125u: goto L_089C4658;
    case 126u: goto L_089C4660;
    case 127u: goto L_089C4664;
    case 128u: goto L_089C4684;
    case 129u: goto L_089C4690;
    case 130u: goto L_089C469C;
    case 131u: goto L_089C46A8;
    case 132u: goto L_089C46B0;
    case 133u: goto L_089C46B4;
    case 134u: goto L_089C46BC;
    case 135u: goto L_089C46C4;
    case 136u: goto L_089C46D4;
    case 137u: goto L_089C46E4;
    case 138u: goto L_089C46F0;
    case 139u: goto L_089C4728;
    case 140u: goto L_089C4730;
    case 141u: goto L_089C4734;
    case 142u: goto L_089C4758;
    case 143u: goto L_089C4764;
    case 144u: goto L_089C4770;
    case 145u: goto L_089C477C;
    case 146u: goto L_089C4784;
    case 147u: goto L_089C4788;
    case 148u: goto L_089C4790;
    case 149u: goto L_089C4798;
    case 150u: goto L_089C47A8;
    case 151u: goto L_089C47B0;
    case 152u: goto L_089C47B8;
    case 153u: goto L_089C47C4;
    case 154u: goto L_089C47D8;
    case 155u: goto L_089C47EC;
    case 156u: goto L_089C47F0;
    case 157u: goto L_089C47FC;
    case 158u: goto L_089C480C;
    case 159u: goto L_089C4814;
    case 160u: goto L_089C4818;
    case 161u: goto L_089C4844;
    case 162u: goto L_089C4850;
    case 163u: goto L_089C485C;
    case 164u: goto L_089C4868;
    case 165u: goto L_089C4870;
    case 166u: goto L_089C4874;
    case 167u: goto L_089C487C;
    case 168u: goto L_089C4884;
    case 169u: goto L_089C4894;
    case 170u: goto L_089C48A4;
    case 171u: goto L_089C48B0;
    case 172u: goto L_089C48E4;
    case 173u: goto L_089C48EC;
    case 174u: goto L_089C48F0;
    case 175u: goto L_089C4910;
    case 176u: goto L_089C491C;
    case 177u: goto L_089C4928;
    case 178u: goto L_089C4934;
    case 179u: goto L_089C493C;
    case 180u: goto L_089C4940;
    case 181u: goto L_089C4948;
    case 182u: goto L_089C4950;
    case 183u: goto L_089C4960;
    case 184u: goto L_089C4978;
    case 185u: goto L_089C49AC;
    case 186u: goto L_089C49B4;
    case 187u: goto L_089C49B8;
    case 188u: goto L_089C49DC;
    case 189u: goto L_089C49E8;
    case 190u: goto L_089C49F4;
    case 191u: goto L_089C4A00;
    case 192u: goto L_089C4A08;
    case 193u: goto L_089C4A0C;
    case 194u: goto L_089C4A14;
    case 195u: goto L_089C4A1C;
    case 196u: goto L_089C4A2C;
    case 197u: goto L_089C4A38;
    case 198u: goto L_089C4A40;
    case 199u: goto L_089C4A48;
    case 200u: goto L_089C4A70;
    case 201u: goto L_089C4A7C;
    case 202u: goto L_089C4A88;
    case 203u: goto L_089C4A94;
    case 204u: goto L_089C4A9C;
    case 205u: goto L_089C4AA0;
    case 206u: goto L_089C4AA8;
    case 207u: goto L_089C4AB0;
    case 208u: goto L_089C4AC0;
    case 209u: goto L_089C4AD4;
    case 210u: goto L_089C4ADC;
    case 211u: goto L_089C4AE0;
    case 212u: goto L_089C4B04;
    case 213u: goto L_089C4B10;
    case 214u: goto L_089C4B1C;
    case 215u: goto L_089C4B28;
    case 216u: goto L_089C4B30;
    case 217u: goto L_089C4B34;
    case 218u: goto L_089C4B3C;
    case 219u: goto L_089C4B44;
    case 220u: goto L_089C4B54;
    case 221u: goto L_089C4B90;
    case 222u: goto L_089C4BD4;
    case 223u: goto L_089C4BE0;
    case 224u: goto L_089C4BE4;
    case 225u: goto L_089C4BEC;
    case 226u: goto L_089C4BF8;
    case 227u: goto L_089C4C00;
    case 228u: goto L_089C4C10;
    case 229u: goto L_089C4C1C;
    case 230u: goto L_089C4C28;
    case 231u: goto L_089C4C34;
    case 232u: goto L_089C4C3C;
    case 233u: goto L_089C4C4C;
    case 234u: goto L_089C4C58;
    case 235u: goto L_089C4C90;
    case 236u: goto L_089C4CD0;
    case 237u: goto L_089C4CE8;
    case 238u: goto L_089C4CF0;
    case 239u: goto L_089C4D10;
    case 240u: goto L_089C4D28;
    case 241u: goto L_089C4D40;
    case 242u: goto L_089C4D4C;
    case 243u: goto L_089C4D5C;
    case 244u: goto L_089C4D68;
    case 245u: goto L_089C4D74;
    case 246u: goto L_089C4D7C;
    case 247u: goto L_089C4D80;
    case 248u: goto L_089C4D84;
    case 249u: goto L_089C4D90;
    case 250u: goto L_089C4D9C;
    case 251u: goto L_089C4DD4;
    case 252u: goto L_089C4E14;
    case 253u: goto L_089C4E28;
    case 254u: goto L_089C4E40;
    case 255u: goto L_089C4E48;
    case 256u: goto L_089C4E58;
    case 257u: goto L_089C4E5C;
    case 258u: goto L_089C4E64;
    case 259u: goto L_089C4E70;
    case 260u: goto L_089C4EA0;
    case 261u: goto L_089C4EC4;
    case 262u: goto L_089C4ED0;
    case 263u: goto L_089C4EE4;
    case 264u: goto L_089C4EEC;
    case 265u: goto L_089C4EF8;
    case 266u: goto L_089C4F04;
    case 267u: goto L_089C4F10;
    case 268u: goto L_089C4F18;
    case 269u: goto L_089C4F20;
    case 270u: goto L_089C4F28;
    case 271u: goto L_089C4F4C;
    case 272u: goto L_089C4F54;
    case 273u: goto L_089C4F5C;
    case 274u: goto L_089C4F64;
    case 275u: goto L_089C4F70;
    case 276u: goto L_089C4F74;
    case 277u: goto L_089C4F7C;
    case 278u: goto L_089C4F88;
    case 279u: goto L_089C4F90;
    case 280u: goto L_089C4F98;
    case 281u: goto L_089C4FA0;
    case 282u: goto L_089C4FA4;
    case 283u: goto L_089C4FAC;
    case 284u: goto L_089C4FB8;
    case 285u: goto L_089C4FC0;
    case 286u: goto L_089C4FC4;
    case 287u: goto L_089C4FF4;
    case 288u: goto L_089C500C;
    case 289u: goto L_089C502C;
    case 290u: goto L_089C5044;
    case 291u: goto L_089C5054;
    case 292u: goto L_089C505C;
    case 293u: goto L_089C508C;
    case 294u: goto L_089C50A4;
    case 295u: goto L_089C50C4;
    case 296u: goto L_089C50CC;
    case 297u: goto L_089C50D4;
    case 298u: goto L_089C50DC;
    case 299u: goto L_089C510C;
    case 300u: goto L_089C5124;
    case 301u: goto L_089C5144;
    case 302u: goto L_089C514C;
    case 303u: goto L_089C5164;
    case 304u: goto L_089C516C;
    case 305u: goto L_089C5190;
    case 306u: goto L_089C51A0;
    case 307u: goto L_089C51AC;
    case 308u: goto L_089C51DC;
    case 309u: goto L_089C51F4;
    case 310u: goto L_089C5214;
    case 311u: goto L_089C5220;
    case 312u: goto L_089C5228;
    case 313u: goto L_089C5230;
    case 314u: goto L_089C5240;
    case 315u: goto L_089C5274;
    case 316u: goto L_089C528C;
    case 317u: goto L_089C52A8;
    case 318u: goto L_089C52C4;
    case 319u: goto L_089C5308;
    case 320u: goto L_089C5358;
    case 321u: goto L_089C5368;
    case 322u: goto L_089C53A0;
    case 323u: goto L_089C53A8;
    case 324u: goto L_089C53B8;
    case 325u: goto L_089C53CC;
    case 326u: goto L_089C53DC;
    case 327u: goto L_089C53E0;
    case 328u: goto L_089C53E8;
    case 329u: goto L_089C540C;
    case 330u: goto L_089C5434;
    case 331u: goto L_089C5440;
    case 332u: goto L_089C5448;
    case 333u: goto L_089C544C;
    case 334u: goto L_089C5454;
    case 335u: goto L_089C545C;
    case 336u: goto L_089C5468;
    case 337u: goto L_089C5470;
    case 338u: goto L_089C5480;
    case 339u: goto L_089C5490;
    case 340u: goto L_089C549C;
    case 341u: goto L_089C54B0;
    case 342u: goto L_089C54B4;
    case 343u: goto L_089C54BC;
    case 344u: goto L_089C54D0;
    case 345u: goto L_089C54DC;
    case 346u: goto L_089C54F0;
    case 347u: goto L_089C54F8;
    case 348u: goto L_089C5508;
    case 349u: goto L_089C5518;
    case 350u: goto L_089C5524;
    case 351u: goto L_089C5530;
    case 352u: goto L_089C5544;
    case 353u: goto L_089C5554;
    case 354u: goto L_089C555C;
    case 355u: goto L_089C55A0;
    case 356u: goto L_089C55AC;
    case 357u: goto L_089C5604;
    case 358u: goto L_089C5610;
    case 359u: goto L_089C5618;
    case 360u: goto L_089C5624;
    case 361u: goto L_089C562C;
    case 362u: goto L_089C5630;
    case 363u: goto L_089C5638;
    case 364u: goto L_089C5640;
    case 365u: goto L_089C5668;
    case 366u: goto L_089C5674;
    case 367u: goto L_089C56A0;
    case 368u: goto L_089C56D4;
    case 369u: goto L_089C56E0;
    case 370u: goto L_089C56E8;
    case 371u: goto L_089C56F0;
    case 372u: goto L_089C5700;
    case 373u: goto L_089C5708;
    case 374u: goto L_089C5738;
    case 375u: goto L_089C5740;
    case 376u: goto L_089C5748;
    case 377u: goto L_089C574C;
    case 378u: goto L_089C5754;
    case 379u: goto L_089C575C;
    case 380u: goto L_089C5764;
    case 381u: goto L_089C5788;
    case 382u: goto L_089C5798;
    case 383u: goto L_089C57A8;
    case 384u: goto L_089C57B0;
    case 385u: goto L_089C57C0;
    case 386u: goto L_089C57EC;
    case 387u: goto L_089C57F8;
    case 388u: goto L_089C5800;
    case 389u: goto L_089C5804;
    case 390u: goto L_089C580C;
    case 391u: goto L_089C5814;
    case 392u: goto L_089C5840;
    case 393u: goto L_089C584C;
    case 394u: goto L_089C585C;
    case 395u: goto L_089C5888;
    case 396u: goto L_089C58AC;
    case 397u: goto L_089C58BC;
    case 398u: goto L_089C58F4;
    case 399u: goto L_089C5904;
    case 400u: goto L_089C590C;
    case 401u: goto L_089C5924;
    case 402u: goto L_089C5934;
    case 403u: goto L_089C595C;
    case 404u: goto L_089C5964;
    case 405u: goto L_089C5994;
    case 406u: goto L_089C599C;
    case 407u: goto L_089C59A4;
    case 408u: goto L_089C59B0;
    case 409u: goto L_089C59C0;
    case 410u: goto L_089C59E4;
    case 411u: goto L_089C59EC;
    case 412u: goto L_089C59F4;
    case 413u: goto L_089C5A00;
    case 414u: goto L_089C5A10;
    case 415u: goto L_089C5A28;
    case 416u: goto L_089C5A30;
    case 417u: goto L_089C5A38;
    case 418u: goto L_089C5A44;
    case 419u: goto L_089C5A54;
    case 420u: goto L_089C5A5C;
    case 421u: goto L_089C5A70;
    case 422u: goto L_089C5A7C;
    case 423u: goto L_089C5A98;
    case 424u: goto L_089C5AA0;
    case 425u: goto L_089C5AB0;
    case 426u: goto L_089C5AEC;
    case 427u: goto L_089C5B10;
    case 428u: goto L_089C5B1C;
    case 429u: goto L_089C5B24;
    case 430u: goto L_089C5B2C;
    case 431u: goto L_089C5B40;
    case 432u: goto L_089C5B4C;
    case 433u: goto L_089C5B58;
    case 434u: goto L_089C5B60;
    case 435u: goto L_089C5B68;
    case 436u: goto L_089C5B70;
    case 437u: goto L_089C5B94;
    case 438u: goto L_089C5B9C;
    case 439u: goto L_089C5BA4;
    case 440u: goto L_089C5BAC;
    case 441u: goto L_089C5BB8;
    case 442u: goto L_089C5BC0;
    case 443u: goto L_089C5BD0;
    case 444u: goto L_089C5BE8;
    case 445u: goto L_089C5C00;
    case 446u: goto L_089C5C14;
    case 447u: goto L_089C5C18;
    case 448u: goto L_089C5C20;
    case 449u: goto L_089C5C2C;
    case 450u: goto L_089C5C34;
    case 451u: goto L_089C5C3C;
    case 452u: goto L_089C5C44;
    case 453u: goto L_089C5C48;
    case 454u: goto L_089C5C50;
    case 455u: goto L_089C5C5C;
    case 456u: goto L_089C5C64;
    case 457u: goto L_089C5C68;
    case 458u: goto L_089C5C98;
    case 459u: goto L_089C5CB0;
    case 460u: goto L_089C5CD0;
    case 461u: goto L_089C5CE8;
    case 462u: goto L_089C5D04;
    case 463u: goto L_089C5D10;
    case 464u: goto L_089C5D44;
    case 465u: goto L_089C5D5C;
    case 466u: goto L_089C5D7C;
    case 467u: goto L_089C5D98;
    case 468u: goto L_089C5DA8;
    case 469u: goto L_089C5DB4;
    case 470u: goto L_089C5DE8;
    case 471u: goto L_089C5E00;
    case 472u: goto L_089C5E20;
    case 473u: goto L_089C5E3C;
    case 474u: goto L_089C5E58;
    case 475u: goto L_089C5E64;
    case 476u: goto L_089C5E8C;
    case 477u: goto L_089C5E94;
    case 478u: goto L_089C5EA0;
    case 479u: goto L_089C5EBC;
    case 480u: goto L_089C5ED0;
    case 481u: goto L_089C5EE4;
    case 482u: goto L_089C5F14;
    case 483u: goto L_089C5F2C;
    case 484u: goto L_089C5F4C;
    case 485u: goto L_089C5F58;
    case 486u: goto L_089C5F60;
    case 487u: goto L_089C5F68;
    case 488u: goto L_089C5F78;
    case 489u: goto L_089C5F84;
    case 490u: goto L_089C5F90;
    case 491u: goto L_089C5FCC;
    case 492u: goto L_089C5FE4;
    case 493u: goto L_089C6000;
    case 494u: goto L_089C6008;
    case 495u: goto L_089C6014;
    case 496u: goto L_089C6018;
    case 497u: goto L_089C6034;
    case 498u: goto L_089C6084;
    case 499u: goto L_089C611C;
    case 500u: goto L_089C616C;
    case 501u: goto L_089C61CC;
    case 502u: goto L_089C61FC;
    case 503u: goto L_089C6258;
    case 504u: goto L_089C628C;
    case 505u: goto L_089C62F8;
    case 506u: goto L_089C6328;
    case 507u: goto L_089C6398;
    case 508u: goto L_089C63C8;
    case 509u: goto L_089C6428;
    case 510u: goto L_089C6458;
    case 511u: goto L_089C64B4;
    case 512u: goto L_089C64E4;
    case 513u: goto L_089C654C;
    case 514u: goto L_089C657C;
    case 515u: goto L_089C65B0;
    case 516u: goto L_089C65C8;
    case 517u: goto L_089C65D0;
    case 518u: goto L_089C65D8;
    case 519u: goto L_089C65E0;
    case 520u: goto L_089C65F0;
    case 521u: goto L_089C65F8;
    case 522u: goto L_089C6600;
    case 523u: goto L_089C6618;
    case 524u: goto L_089C6620;
    case 525u: goto L_089C6628;
    case 526u: goto L_089C6630;
    case 527u: goto L_089C6640;
    case 528u: goto L_089C6648;
    case 529u: goto L_089C6650;
    case 530u: goto L_089C6660;
    case 531u: goto L_089C6684;
    case 532u: goto L_089C6698;
    case 533u: goto L_089C66A8;
    case 534u: goto L_089C66BC;
    case 535u: goto L_089C66C8;
    case 536u: goto L_089C66D4;
    case 537u: goto L_089C66DC;
    case 538u: goto L_089C66E8;
    case 539u: goto L_089C66F8;
    case 540u: goto L_089C6708;
    case 541u: goto L_089C671C;
    case 542u: goto L_089C6728;
    case 543u: goto L_089C6734;
    case 544u: goto L_089C673C;
    case 545u: goto L_089C6748;
    case 546u: goto L_089C6780;
    case 547u: goto L_089C67A0;
    case 548u: goto L_089C67B8;
    case 549u: goto L_089C67C0;
    case 550u: goto L_089C67C4;
    case 551u: goto L_089C67E4;
    case 552u: goto L_089C67F0;
    case 553u: goto L_089C6804;
    case 554u: goto L_089C6814;
    case 555u: goto L_089C681C;
    case 556u: goto L_089C6824;
    case 557u: goto L_089C6830;
    case 558u: goto L_089C6838;
    case 559u: goto L_089C683C;
    case 560u: goto L_089C6868;
    case 561u: goto L_089C6878;
    case 562u: goto L_089C688C;
    case 563u: goto L_089C6894;
    case 564u: goto L_089C68A0;
    case 565u: goto L_089C68A8;
    case 566u: goto L_089C68C0;
    case 567u: goto L_089C68C4;
    case 568u: goto L_089C68D8;
    case 569u: goto L_089C68E0;
    case 570u: goto L_089C68F4;
    case 571u: goto L_089C6904;
    case 572u: goto L_089C690C;
    case 573u: goto L_089C6920;
    case 574u: goto L_089C6928;
    case 575u: goto L_089C6948;
    case 576u: goto L_089C6978;
    case 577u: goto L_089C69B0;
    case 578u: goto L_089C69D0;
    case 579u: goto L_089C69E8;
    case 580u: goto L_089C69F0;
    case 581u: goto L_089C69F4;
    case 582u: goto L_089C6A14;
    case 583u: goto L_089C6A20;
    case 584u: goto L_089C6A34;
    case 585u: goto L_089C6A44;
    case 586u: goto L_089C6A4C;
    case 587u: goto L_089C6A54;
    case 588u: goto L_089C6A60;
    case 589u: goto L_089C6A68;
    case 590u: goto L_089C6A6C;
    case 591u: goto L_089C6A98;
    case 592u: goto L_089C6AA8;
    case 593u: goto L_089C6ABC;
    case 594u: goto L_089C6AC4;
    case 595u: goto L_089C6AEC;
    case 596u: goto L_089C6AFC;
    case 597u: goto L_089C6B04;
    case 598u: goto L_089C6B18;
    case 599u: goto L_089C6B1C;
    case 600u: goto L_089C6B30;
    case 601u: goto L_089C6B38;
    case 602u: goto L_089C6B4C;
    case 603u: goto L_089C6B74;
    case 604u: goto L_089C6B84;
    case 605u: goto L_089C6B90;
    case 606u: goto L_089C6BA0;
    case 607u: goto L_089C6BA8;
    case 608u: goto L_089C6BC8;
    case 609u: goto L_089C6BF8;
    case 610u: goto L_089C6C24;
    case 611u: goto L_089C6C40;
    case 612u: goto L_089C6C48;
    case 613u: goto L_089C6C50;
    case 614u: goto L_089C6C58;
    case 615u: goto L_089C6C60;
    case 616u: goto L_089C6C68;
    case 617u: goto L_089C6C70;
    case 618u: goto L_089C6C78;
    case 619u: goto L_089C6C80;
    case 620u: goto L_089C6C88;
    case 621u: goto L_089C6C90;
    case 622u: goto L_089C6C98;
    case 623u: goto L_089C6CA0;
    case 624u: goto L_089C6CA8;
    case 625u: goto L_089C6CB8;
    case 626u: goto L_089C6CC0;
    case 627u: goto L_089C6CCC;
    case 628u: goto L_089C6CE0;
    case 629u: goto L_089C6CE8;
    case 630u: goto L_089C6CF4;
    case 631u: goto L_089C6D08;
    case 632u: goto L_089C6D14;
    case 633u: goto L_089C6D28;
    case 634u: goto L_089C6D3C;
    case 635u: goto L_089C6D40;
    case 636u: goto L_089C6D48;
    case 637u: goto L_089C6D50;
    case 638u: goto L_089C6D58;
    case 639u: goto L_089C6D60;
    case 640u: goto L_089C6D68;
    case 641u: goto L_089C6D70;
    case 642u: goto L_089C6D78;
    case 643u: goto L_089C6D80;
    case 644u: goto L_089C6D88;
    case 645u: goto L_089C6D90;
    case 646u: goto L_089C6D98;
    case 647u: goto L_089C6DA0;
    case 648u: goto L_089C6DA8;
    case 649u: goto L_089C6DB0;
    case 650u: goto L_089C6DB8;
    case 651u: goto L_089C6DBC;
    case 652u: goto L_089C6DC4;
    case 653u: goto L_089C6DD8;
    case 654u: goto L_089C6DE0;
    case 655u: goto L_089C6E04;
    case 656u: goto L_089C6E0C;
    case 657u: goto L_089C6E18;
    case 658u: goto L_089C6E2C;
    case 659u: goto L_089C6E40;
    case 660u: goto L_089C6E4C;
    case 661u: goto L_089C6E60;
    case 662u: goto L_089C6E70;
    case 663u: goto L_089C6E78;
    case 664u: goto L_089C6EA4;
    case 665u: goto L_089C6EA8;
    case 666u: goto L_089C6EC4;
    case 667u: goto L_089C6EE4;
    case 668u: goto L_089C6EFC;
    case 669u: goto L_089C6F08;
    case 670u: goto L_089C6F10;
    case 671u: goto L_089C6F1C;
    case 672u: goto L_089C6F24;
    case 673u: goto L_089C6F38;
    case 674u: goto L_089C6F40;
    case 675u: goto L_089C6F50;
    case 676u: goto L_089C6F58;
    case 677u: goto L_089C6F68;
    case 678u: goto L_089C6F70;
    case 679u: goto L_089C6F84;
    case 680u: goto L_089C6F8C;
    case 681u: goto L_089C6F94;
    case 682u: goto L_089C6FA4;
    case 683u: goto L_089C6FAC;
    case 684u: goto L_089C6FC0;
    case 685u: goto L_089C6FC8;
    case 686u: goto L_089C6FDC;
    case 687u: goto L_089C6FE4;
    case 688u: goto L_089C6FF8;
    case 689u: goto L_089C7000;
    case 690u: goto L_089C7010;
    case 691u: goto L_089C7018;
    case 692u: goto L_089C702C;
    case 693u: goto L_089C7038;
    case 694u: goto L_089C705C;
    case 695u: goto L_089C706C;
    case 696u: goto L_089C7078;
    case 697u: goto L_089C7080;
    case 698u: goto L_089C7084;
    case 699u: goto L_089C7088;
    case 700u: goto L_089C70FC;
    case 701u: goto L_089C7104;
    case 702u: goto L_089C710C;
    case 703u: goto L_089C7114;
    case 704u: goto L_089C711C;
    case 705u: goto L_089C7128;
    case 706u: goto L_089C7138;
    case 707u: goto L_089C7140;
    case 708u: goto L_089C7148;
    case 709u: goto L_089C7150;
    case 710u: goto L_089C7158;
    case 711u: goto L_089C7160;
    case 712u: goto L_089C7168;
    case 713u: goto L_089C7170;
    case 714u: goto L_089C7178;
    case 715u: goto L_089C7180;
    case 716u: goto L_089C7188;
    case 717u: goto L_089C7190;
    case 718u: goto L_089C7198;
    case 719u: goto L_089C71A0;
    case 720u: goto L_089C71B0;
    case 721u: goto L_089C71BC;
    case 722u: goto L_089C71C4;
    case 723u: goto L_089C71D4;
    case 724u: goto L_089C71DC;
    case 725u: goto L_089C71E0;
    case 726u: goto L_089C71EC;
    case 727u: goto L_089C7204;
    case 728u: goto L_089C720C;
    case 729u: goto L_089C7214;
    case 730u: goto L_089C721C;
    case 731u: goto L_089C7224;
    case 732u: goto L_089C7230;
    case 733u: goto L_089C7238;
    case 734u: goto L_089C7244;
    case 735u: goto L_089C724C;
    case 736u: goto L_089C7254;
    case 737u: goto L_089C7260;
    case 738u: goto L_089C7268;
    case 739u: goto L_089C7274;
    case 740u: goto L_089C7278;
    case 741u: goto L_089C7288;
    case 742u: goto L_089C7290;
    case 743u: goto L_089C7298;
    case 744u: goto L_089C72A0;
    case 745u: goto L_089C72C0;
    case 746u: goto L_089C72CC;
    case 747u: goto L_089C72D4;
    case 748u: goto L_089C72E4;
    case 749u: goto L_089C72EC;
    case 750u: goto L_089C72F4;
    case 751u: goto L_089C72FC;
    case 752u: goto L_089C732C;
    case 753u: goto L_089C733C;
    case 754u: goto L_089C7344;
    case 755u: goto L_089C734C;
    case 756u: goto L_089C7354;
    case 757u: goto L_089C7360;
    case 758u: goto L_089C7370;
    case 759u: goto L_089C7378;
    case 760u: goto L_089C737C;
    case 761u: goto L_089C7380;
    case 762u: goto L_089C7390;
    case 763u: goto L_089C739C;
    case 764u: goto L_089C73A4;
    case 765u: goto L_089C73B4;
    case 766u: goto L_089C73C0;
    case 767u: goto L_089C73C8;
    case 768u: goto L_089C73CC;
    case 769u: goto L_089C73D4;
    case 770u: goto L_089C73DC;
    case 771u: goto L_089C73E8;
    case 772u: goto L_089C73F0;
    case 773u: goto L_089C73F4;
    case 774u: goto L_089C73FC;
    case 775u: goto L_089C7404;
    case 776u: goto L_089C7410;
    case 777u: goto L_089C7418;
    case 778u: goto L_089C7424;
    case 779u: goto L_089C743C;
    case 780u: goto L_089C7444;
    case 781u: goto L_089C744C;
    case 782u: goto L_089C7454;
    case 783u: goto L_089C745C;
    case 784u: goto L_089C7464;
    case 785u: goto L_089C7488;
    case 786u: goto L_089C7494;
    case 787u: goto L_089C749C;
    case 788u: goto L_089C74A4;
    case 789u: goto L_089C74AC;
    case 790u: goto L_089C74B4;
    case 791u: goto L_089C74C0;
    case 792u: goto L_089C74CC;
    case 793u: goto L_089C74DC;
    case 794u: goto L_089C74E4;
    case 795u: goto L_089C74F8;
    case 796u: goto L_089C7500;
    case 797u: goto L_089C7508;
    case 798u: goto L_089C7510;
    case 799u: goto L_089C7518;
    case 800u: goto L_089C7520;
    case 801u: goto L_089C7528;
    case 802u: goto L_089C7534;
    case 803u: goto L_089C753C;
    case 804u: goto L_089C7544;
    case 805u: goto L_089C7558;
    case 806u: goto L_089C7560;
    case 807u: goto L_089C756C;
    case 808u: goto L_089C7570;
    case 809u: goto L_089C7578;
    case 810u: goto L_089C758C;
    case 811u: goto L_089C75B4;
    case 812u: goto L_089C75DC;
    case 813u: goto L_089C764C;
    case 814u: goto L_089C7670;
    case 815u: goto L_089C7678;
    case 816u: goto L_089C7680;
    case 817u: goto L_089C768C;
    case 818u: goto L_089C76A0;
    case 819u: goto L_089C76A8;
    case 820u: goto L_089C76B0;
    case 821u: goto L_089C773C;
    case 822u: goto L_089C7744;
    case 823u: goto L_089C7748;
    case 824u: goto L_089C7754;
    case 825u: goto L_089C775C;
    case 826u: goto L_089C7764;
    case 827u: goto L_089C7784;
    case 828u: goto L_089C779C;
    case 829u: goto L_089C77B8;
    case 830u: goto L_089C77CC;
    case 831u: goto L_089C77EC;
    case 832u: goto L_089C77F4;
    case 833u: goto L_089C77FC;
    case 834u: goto L_089C7868;
    case 835u: goto L_089C7870;
    case 836u: goto L_089C7880;
    case 837u: goto L_089C7888;
    case 838u: goto L_089C78BC;
    case 839u: goto L_089C78D8;
    case 840u: goto L_089C78E0;
    case 841u: goto L_089C7900;
    case 842u: goto L_089C7910;
    case 843u: goto L_089C7924;
    case 844u: goto L_089C792C;
    case 845u: goto L_089C7934;
    case 846u: goto L_089C7940;
    case 847u: goto L_089C7954;
    case 848u: goto L_089C798C;
    case 849u: goto L_089C799C;
    case 850u: goto L_089C79AC;
    case 851u: goto L_089C79B4;
    case 852u: goto L_089C79BC;
    case 853u: goto L_089C79CC;
    case 854u: goto L_089C79D4;
    case 855u: goto L_089C79E4;
    case 856u: goto L_089C79F0;
    case 857u: goto L_089C7A08;
    case 858u: goto L_089C7A10;
    case 859u: goto L_089C7A14;
    case 860u: goto L_089C7A1C;
    case 861u: goto L_089C7A48;
    case 862u: goto L_089C7A68;
    case 863u: goto L_089C7A88;
    case 864u: goto L_089C7A90;
    case 865u: goto L_089C7AB0;
    case 866u: goto L_089C7AB8;
    case 867u: goto L_089C7AC0;
    case 868u: goto L_089C7ACC;
    case 869u: goto L_089C7AD4;
    case 870u: goto L_089C7ADC;
    case 871u: goto L_089C7AE4;
    case 872u: goto L_089C7AEC;
    case 873u: goto L_089C7AFC;
    case 874u: goto L_089C7B44;
    case 875u: goto L_089C7B4C;
    case 876u: goto L_089C7B54;
    case 877u: goto L_089C7B5C;
    case 878u: goto L_089C7B68;
    case 879u: goto L_089C7B6C;
    case 880u: goto L_089C7B98;
    case 881u: goto L_089C7BCC;
    case 882u: goto L_089C7BE0;
    case 883u: goto L_089C7BEC;
    case 884u: goto L_089C7BF4;
    case 885u: goto L_089C7C08;
    case 886u: goto L_089C7C10;
    case 887u: goto L_089C7C24;
    case 888u: goto L_089C7C2C;
    case 889u: goto L_089C7C30;
    case 890u: goto L_089C7C3C;
    case 891u: goto L_089C7C48;
    case 892u: goto L_089C7C50;
    case 893u: goto L_089C7C68;
    case 894u: goto L_089C7C74;
    case 895u: goto L_089C7C80;
    case 896u: goto L_089C7C98;
    case 897u: goto L_089C7CBC;
    case 898u: goto L_089C7CD4;
    case 899u: goto L_089C7CE8;
    case 900u: goto L_089C7CFC;
    case 901u: goto L_089C7D08;
    case 902u: goto L_089C7D20;
    case 903u: goto L_089C7D44;
    case 904u: goto L_089C7D5C;
    case 905u: goto L_089C7D70;
    case 906u: goto L_089C7D78;
    case 907u: goto L_089C7D84;
    case 908u: goto L_089C7D8C;
    case 909u: goto L_089C7DA8;
    case 910u: goto L_089C7DD0;
    case 911u: goto L_089C7DFC;
    case 912u: goto L_089C7E84;
    case 913u: goto L_089C7E8C;
    case 914u: goto L_089C7EA0;
    case 915u: goto L_089C7EB8;
    case 916u: goto L_089C7ED4;
    case 917u: goto L_089C7F14;
    case 918u: goto L_089C7F20;
    case 919u: goto L_089C7F2C;
    case 920u: goto L_089C7F4C;
    case 921u: goto L_089C7F64;
    case 922u: goto L_089C7F6C;
    case 923u: goto L_089C7F7C;
    case 924u: goto L_089C7F84;
    case 925u: goto L_089C7F98;
    case 926u: goto L_089C7FA0;
    case 927u: goto L_089C7FA4;
    case 928u: goto L_089C7FB0;
    case 929u: goto L_089C7FB8;
    case 930u: goto L_089C7FC0;
    case 931u: goto L_089C7FF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_089C4000:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(73)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(74)));
    ctx.gpr[31] = (0x089C401Cu);
    ctx.gpr[5] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C401Cu) goto L_089C401C;
    return;
L_089C401C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C4054;
      }
      goto L_089C4028;
    }
L_089C4028:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C4034u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C4034u) goto L_089C4034;
    return;
L_089C4034:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C404C;
      }
      goto L_089C4040;
    }
L_089C4040:
    ctx.gpr[31] = (0x089C4048u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C4048u) goto L_089C4048;
    return;
L_089C4048:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C404C;
L_089C404C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C4054;
L_089C4054:
    ctx.gpr[31] = (0x089C405Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C405Cu) goto L_089C405C;
    return;
L_089C405C:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C406Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C406Cu) goto L_089C406C;
    return;
L_089C406C:
    ctx.gpr[18] = (0u | 175u);
    goto L_089C4070;
L_089C4070:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[16] != 0u) {
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[18]);
        goto L_089C408C;
    }
    goto L_089C407C;
L_089C407C:
    ctx.gpr[31] = (0x089C4084u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C4084u) goto L_089C4084;
    return;
L_089C4084:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[18]);
    goto L_089C408C;
L_089C408C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 17u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[6] = (0u | 255u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (0u | 75u);
    ctx.gpr[8] = (0u | 151u);
    ctx.gpr[31] = (0x089C40B0u);
    ctx.gpr[9] = (0u | 75u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C40B0u) goto L_089C40B0;
    return;
L_089C40B0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11944));
      if (branch_taken) {
          goto L_089C40E8;
      }
      goto L_089C40BC;
    }
L_089C40BC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C40C8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C40C8u) goto L_089C40C8;
    return;
L_089C40C8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C40E0;
      }
      goto L_089C40D4;
    }
L_089C40D4:
    ctx.gpr[31] = (0x089C40DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C40DCu) goto L_089C40DC;
    return;
L_089C40DC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C40E0;
L_089C40E0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11944));
    goto L_089C40E8;
L_089C40E8:
    ctx.gpr[31] = (0x089C40F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C40F0u) goto L_089C40F0;
    return;
L_089C40F0:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-7));
    ctx.gpr[31] = (0x089C4100u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C4100u) goto L_089C4100;
    return;
L_089C4100:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(14));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-7));
      if (branch_taken) {
          goto L_089C4124;
      }
      goto L_089C4118;
    }
L_089C4118:
    ctx.gpr[31] = (0x089C4120u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C4120u) goto L_089C4120;
    return;
L_089C4120:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C4124;
L_089C4124:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 19u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[31] = (0x089C4148u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C4148u) goto L_089C4148;
    return;
L_089C4148:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11936));
      if (branch_taken) {
          goto L_089C4180;
      }
      goto L_089C4154;
    }
L_089C4154:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C4160u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C4160u) goto L_089C4160;
    return;
L_089C4160:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4178;
      }
      goto L_089C416C;
    }
L_089C416C:
    ctx.gpr[31] = (0x089C4174u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C4174u) goto L_089C4174;
    return;
L_089C4174:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C4178;
L_089C4178:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11936));
    goto L_089C4180;
L_089C4180:
    ctx.gpr[31] = (0x089C4188u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C4188u) goto L_089C4188;
    return;
L_089C4188:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C4198u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C4198u) goto L_089C4198;
    return;
L_089C4198:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4B54;
      }
      goto L_089C41A0;
    }
L_089C41A0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11992));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11984));
    ctx.gpr[4] = (17264u << 16u);
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12072));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12064));
    ctx.gpr[23] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12056));
    ctx.gpr[30] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12048));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089C41DC;
      }
      goto L_089C41D0;
    }
L_089C41D0:
    ctx.gpr[31] = (0x089C41D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C41D8u) goto L_089C41D8;
    return;
L_089C41D8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C41DC;
L_089C41DC:
    ctx.gpr[10] = (17136u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[10] = (17185u << 16u);
    ctx.gpr[5] = (0u | 12u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[31] = (0x089C4208u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C4208u) goto L_089C4208;
    return;
L_089C4208:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C4244;
      }
      goto L_089C4214;
    }
L_089C4214:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089C4220u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C4220u) goto L_089C4220;
    return;
L_089C4220:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4238;
      }
      goto L_089C422C;
    }
L_089C422C:
    ctx.gpr[31] = (0x089C4234u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C4234u) goto L_089C4234;
    return;
L_089C4234:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_089C4238;
L_089C4238:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C4244;
L_089C4244:
    ctx.gpr[31] = (0x089C424Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C424Cu) goto L_089C424C;
    return;
L_089C424C:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C425Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C425Cu) goto L_089C425C;
    return;
L_089C425C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[6] = (0u | 175u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C4274u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C4274u) goto L_089C4274;
    return;
L_089C4274:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[18] = (0u | 168u);
      if (branch_taken) {
          goto L_089C42AC;
      }
      goto L_089C4280;
    }
L_089C4280:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089C428Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C428Cu) goto L_089C428C;
    return;
L_089C428C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C42A4;
      }
      goto L_089C4298;
    }
L_089C4298:
    ctx.gpr[31] = (0x089C42A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C42A0u) goto L_089C42A0;
    return;
L_089C42A0:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_089C42A4;
L_089C42A4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C42AC;
L_089C42AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C42B8u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C42B8u) goto L_089C42B8;
    return;
L_089C42B8:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C42C8u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C42C8u) goto L_089C42C8;
    return;
L_089C42C8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[6] = (0u | 189u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C42E0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C42E0u) goto L_089C42E0;
    return;
L_089C42E0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[18] = (0u | 182u);
      if (branch_taken) {
          goto L_089C4318;
      }
      goto L_089C42EC;
    }
L_089C42EC:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089C42F8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C42F8u) goto L_089C42F8;
    return;
L_089C42F8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4310;
      }
      goto L_089C4304;
    }
L_089C4304:
    ctx.gpr[31] = (0x089C430Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C430Cu) goto L_089C430C;
    return;
L_089C430C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_089C4310;
L_089C4310:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C4318;
L_089C4318:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C4324u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C4324u) goto L_089C4324;
    return;
L_089C4324:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C4334u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C4334u) goto L_089C4334;
    return;
L_089C4334:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12080)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12084)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (0u | 203u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C4358u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 182u, 0x089BCF58u>(ctx, &aot_mem) && ctx.pc == 0x089C4358u) goto L_089C4358;
    return;
L_089C4358:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[18] = (0u | 196u);
      if (branch_taken) {
          goto L_089C438C;
      }
      goto L_089C4364;
    }
L_089C4364:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C4370u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C4370u) goto L_089C4370;
    return;
L_089C4370:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4388;
      }
      goto L_089C437C;
    }
L_089C437C:
    ctx.gpr[31] = (0x089C4384u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C4384u) goto L_089C4384;
    return;
L_089C4384:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C4388;
L_089C4388:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_089C438C;
L_089C438C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C4398u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C4398u) goto L_089C4398;
    return;
L_089C4398:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C43A8u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C43A8u) goto L_089C43A8;
    return;
L_089C43A8:
    ctx.gpr[30] = (0u | 147u);
    ctx.gpr[31] = (0x089C43B4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 407u, 0x08ADD848u>(ctx, &aot_mem) && ctx.pc == 0x089C43B4u) goto L_089C43B4;
    return;
L_089C43B4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
      if (branch_taken) {
          goto L_089C4558;
      }
      goto L_089C43C0;
    }
L_089C43C0:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C43D0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C43D0u) goto L_089C43D0;
    return;
L_089C43D0:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12040));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[30] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12032));
      if (branch_taken) {
          goto L_089C43E0;
      }
      goto L_089C43DC;
    }
L_089C43DC:
    ctx.gpr[16] = (0u | 1u);
    goto L_089C43E0;
L_089C43E0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C43ECu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C43ECu) goto L_089C43EC;
    return;
L_089C43EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C4408;
      }
      goto L_089C43FC;
    }
L_089C43FC:
    ctx.gpr[31] = (0x089C4404u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C4404u) goto L_089C4404;
    return;
L_089C4404:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C4408;
L_089C4408:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(83)));
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(81)));
    ctx.gpr[10] = (17171u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(82)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C4434u);
    ctx.gpr[5] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C4434u) goto L_089C4434;
    return;
L_089C4434:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C446C;
      }
      goto L_089C4440;
    }
L_089C4440:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C444Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C444Cu) goto L_089C444C;
    return;
L_089C444C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4464;
      }
      goto L_089C4458;
    }
L_089C4458:
    ctx.gpr[31] = (0x089C4460u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C4460u) goto L_089C4460;
    return;
L_089C4460:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C4464;
L_089C4464:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C446C;
L_089C446C:
    ctx.gpr[31] = (0x089C4474u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C4474u) goto L_089C4474;
    return;
L_089C4474:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[6] = (0u | 140u);
    ctx.gpr[31] = (0x089C4484u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C4484u) goto L_089C4484;
    return;
L_089C4484:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C4494u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C4494u) goto L_089C4494;
    return;
L_089C4494:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C44A0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C44A0u) goto L_089C44A0;
    return;
L_089C44A0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[6] = (17185u << 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(81), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(82), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[18] = (0u | 154u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(83), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_089C44E0;
      }
      goto L_089C44D4;
    }
L_089C44D4:
    ctx.gpr[31] = (0x089C44DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C44DCu) goto L_089C44DC;
    return;
L_089C44DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C44E0;
L_089C44E0:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(83)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(81)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(82)));
    ctx.gpr[31] = (0x089C4500u);
    ctx.gpr[5] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C4500u) goto L_089C4500;
    return;
L_089C4500:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_089C4538;
      }
      goto L_089C450C;
    }
L_089C450C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C4518u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C4518u) goto L_089C4518;
    return;
L_089C4518:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4530;
      }
      goto L_089C4524;
    }
L_089C4524:
    ctx.gpr[31] = (0x089C452Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C452Cu) goto L_089C452C;
    return;
L_089C452C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C4530;
L_089C4530:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C4538;
L_089C4538:
    ctx.gpr[31] = (0x089C4540u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C4540u) goto L_089C4540;
    return;
L_089C4540:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C4550u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C4550u) goto L_089C4550;
    return;
L_089C4550:
    ctx.gpr[30] = (0u | 175u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    goto L_089C4558;
L_089C4558:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x089C4564u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C4564u) goto L_089C4564;
    return;
L_089C4564:
    ctx.gpr[5] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[31] = (0x089C4574u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 214u, 0x08ADCBB8u>(ctx, &aot_mem) && ctx.pc == 0x089C4574u) goto L_089C4574;
    return;
L_089C4574:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089C4590;
      }
      goto L_089C4584;
    }
L_089C4584:
    ctx.gpr[31] = (0x089C458Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C458Cu) goto L_089C458C;
    return;
L_089C458C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C4590;
L_089C4590:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(79)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[30]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(77)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(78)));
    ctx.gpr[31] = (0x089C45B4u);
    ctx.gpr[5] = (0u | 13u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C45B4u) goto L_089C45B4;
    return;
L_089C45B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
        goto L_089C45EC;
    }
    goto L_089C45C0;
L_089C45C0:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C45CCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C45CCu) goto L_089C45CC;
    return;
L_089C45CC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C45E4;
      }
      goto L_089C45D8;
    }
L_089C45D8:
    ctx.gpr[31] = (0x089C45E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C45E0u) goto L_089C45E0;
    return;
L_089C45E0:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C45E4;
L_089C45E4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    goto L_089C45EC;
L_089C45EC:
    ctx.gpr[31] = (0x089C45F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C45F4u) goto L_089C45F4;
    return;
L_089C45F4:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[6] = (ctx.gpr[30] + static_cast<std::uint32_t>(-7));
    ctx.gpr[31] = (0x089C4604u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C4604u) goto L_089C4604;
    return;
L_089C4604:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(14));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x089C4618u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C4618u) goto L_089C4618;
    return;
L_089C4618:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C4624u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 214u, 0x08ADCBB8u>(ctx, &aot_mem) && ctx.pc == 0x089C4624u) goto L_089C4624;
    return;
L_089C4624:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[30]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
    ctx.gpr[16] = (ctx.gpr[30] + static_cast<std::uint32_t>(-7));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(77), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(78), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(79), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_089C4664;
      }
      goto L_089C4658;
    }
L_089C4658:
    ctx.gpr[31] = (0x089C4660u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C4660u) goto L_089C4660;
    return;
L_089C4660:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C4664;
L_089C4664:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(79)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(77)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(78)));
    ctx.gpr[31] = (0x089C4684u);
    ctx.gpr[5] = (0u | 13u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C4684u) goto L_089C4684;
    return;
L_089C4684:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    if (ctx.gpr[17] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
        goto L_089C46BC;
    }
    goto L_089C4690;
L_089C4690:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089C469Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C469Cu) goto L_089C469C;
    return;
L_089C469C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C46B4;
      }
      goto L_089C46A8;
    }
L_089C46A8:
    ctx.gpr[31] = (0x089C46B0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C46B0u) goto L_089C46B0;
    return;
L_089C46B0:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_089C46B4;
L_089C46B4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    goto L_089C46BC;
L_089C46BC:
    ctx.gpr[31] = (0x089C46C4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C46C4u) goto L_089C46C4;
    return;
L_089C46C4:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C46D4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C46D4u) goto L_089C46D4;
    return;
L_089C46D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C46E4u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C46E4u) goto L_089C46E4;
    return;
L_089C46E4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C46F0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 214u, 0x08ADCBB8u>(ctx, &aot_mem) && ctx.pc == 0x089C46F0u) goto L_089C46F0;
    return;
L_089C46F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[16] = (ctx.gpr[30] + static_cast<std::uint32_t>(14));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(77), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-7));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(78), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[19] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(79), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089C4734;
      }
      goto L_089C4728;
    }
L_089C4728:
    ctx.gpr[31] = (0x089C4730u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C4730u) goto L_089C4730;
    return;
L_089C4730:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C4734;
L_089C4734:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 52u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[31] = (0x089C4758u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C4758u) goto L_089C4758;
    return;
L_089C4758:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11928));
      if (branch_taken) {
          goto L_089C4790;
      }
      goto L_089C4764;
    }
L_089C4764:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089C4770u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C4770u) goto L_089C4770;
    return;
L_089C4770:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4788;
      }
      goto L_089C477C;
    }
L_089C477C:
    ctx.gpr[31] = (0x089C4784u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C4784u) goto L_089C4784;
    return;
L_089C4784:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_089C4788;
L_089C4788:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11928));
    goto L_089C4790;
L_089C4790:
    ctx.gpr[31] = (0x089C4798u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C4798u) goto L_089C4798;
    return;
L_089C4798:
    ctx.gpr[5] = (0u | 250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C47A8u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C47A8u) goto L_089C47A8;
    return;
L_089C47A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4B54;
      }
      goto L_089C47B0;
    }
L_089C47B0:
    ctx.gpr[31] = (0x089C47B8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 407u, 0x08ADD848u>(ctx, &aot_mem) && ctx.pc == 0x089C47B8u) goto L_089C47B8;
    return;
L_089C47B8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C4B54;
      }
      goto L_089C47C4;
    }
L_089C47C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x089C47D8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C47D8u) goto L_089C47D8;
    return;
L_089C47D8:
    ctx.gpr[4] = (17185u << 16u);
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12040));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12032));
      if (branch_taken) {
          goto L_089C47F0;
      }
      goto L_089C47EC;
    }
L_089C47EC:
    ctx.gpr[18] = (0u | 1u);
    goto L_089C47F0;
L_089C47F0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C47FCu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C47FCu) goto L_089C47FC;
    return;
L_089C47FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C4818;
      }
      goto L_089C480C;
    }
L_089C480C:
    ctx.gpr[31] = (0x089C4814u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C4814u) goto L_089C4814;
    return;
L_089C4814:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C4818;
L_089C4818:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(87)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[10] = (17136u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(85)));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(86)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089C4844u);
    ctx.gpr[5] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C4844u) goto L_089C4844;
    return;
L_089C4844:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_089C487C;
      }
      goto L_089C4850;
    }
L_089C4850:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x089C485Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C485Cu) goto L_089C485C;
    return;
L_089C485C:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4874;
      }
      goto L_089C4868;
    }
L_089C4868:
    ctx.gpr[31] = (0x089C4870u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C4870u) goto L_089C4870;
    return;
L_089C4870:
    ctx.gpr[18] = (ctx.gpr[20] | 0u);
    goto L_089C4874;
L_089C4874:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_089C487C;
L_089C487C:
    ctx.gpr[31] = (0x089C4884u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C4884u) goto L_089C4884;
    return;
L_089C4884:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C4894u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C4894u) goto L_089C4894;
    return;
L_089C4894:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C48A4u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 160u, 0x08ADC940u>(ctx, &aot_mem) && ctx.pc == 0x089C48A4u) goto L_089C48A4;
    return;
L_089C48A4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C48B0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C48B0u) goto L_089C48B0;
    return;
L_089C48B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[6] = (17199u << 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[16] = (0u | 168u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_089C48F0;
      }
      goto L_089C48E4;
    }
L_089C48E4:
    ctx.gpr[31] = (0x089C48ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C48ECu) goto L_089C48EC;
    return;
L_089C48EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C48F0;
L_089C48F0:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(87)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(85)));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(86)));
    ctx.gpr[31] = (0x089C4910u);
    ctx.gpr[5] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C4910u) goto L_089C4910;
    return;
L_089C4910:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_089C4948;
      }
      goto L_089C491C;
    }
L_089C491C:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x089C4928u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C4928u) goto L_089C4928;
    return;
L_089C4928:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4940;
      }
      goto L_089C4934;
    }
L_089C4934:
    ctx.gpr[31] = (0x089C493Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C493Cu) goto L_089C493C;
    return;
L_089C493C:
    ctx.gpr[18] = (ctx.gpr[20] | 0u);
    goto L_089C4940;
L_089C4940:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_089C4948;
L_089C4948:
    ctx.gpr[31] = (0x089C4950u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C4950u) goto L_089C4950;
    return;
L_089C4950:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C4960u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C4960u) goto L_089C4960;
    return;
L_089C4960:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 64u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[31] = (0x089C4978u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 213u, 0x08ADCB9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C4978u) goto L_089C4978;
    return;
L_089C4978:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[5] = (17213u << 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[16] = (0u | 182u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089C49B8;
      }
      goto L_089C49AC;
    }
L_089C49AC:
    ctx.gpr[31] = (0x089C49B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C49B4u) goto L_089C49B4;
    return;
L_089C49B4:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C49B8;
L_089C49B8:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(85)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(86)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 20u);
    ctx.gpr[31] = (0x089C49DCu);
    ctx.gpr[6] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C49DCu) goto L_089C49DC;
    return;
L_089C49DC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11920));
      if (branch_taken) {
          goto L_089C4A14;
      }
      goto L_089C49E8;
    }
L_089C49E8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089C49F4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C49F4u) goto L_089C49F4;
    return;
L_089C49F4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4A0C;
      }
      goto L_089C4A00;
    }
L_089C4A00:
    ctx.gpr[31] = (0x089C4A08u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C4A08u) goto L_089C4A08;
    return;
L_089C4A08:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_089C4A0C;
L_089C4A0C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11920));
    goto L_089C4A14;
L_089C4A14:
    ctx.gpr[31] = (0x089C4A1Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C4A1Cu) goto L_089C4A1C;
    return;
L_089C4A1C:
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C4A2Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C4A2Cu) goto L_089C4A2C;
    return;
L_089C4A2C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[16] != 0u) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
        goto L_089C4A48;
    }
    goto L_089C4A38;
L_089C4A38:
    ctx.gpr[31] = (0x089C4A40u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C4A40u) goto L_089C4A40;
    return;
L_089C4A40:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_089C4A48;
L_089C4A48:
    ctx.gpr[9] = (17259u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 51u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[31] = (0x089C4A70u);
    ctx.gpr[9] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C4A70u) goto L_089C4A70;
    return;
L_089C4A70:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11912));
      if (branch_taken) {
          goto L_089C4AA8;
      }
      goto L_089C4A7C;
    }
L_089C4A7C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x089C4A88u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C4A88u) goto L_089C4A88;
    return;
L_089C4A88:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4AA0;
      }
      goto L_089C4A94;
    }
L_089C4A94:
    ctx.gpr[31] = (0x089C4A9Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C4A9Cu) goto L_089C4A9C;
    return;
L_089C4A9C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_089C4AA0;
L_089C4AA0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11912));
    goto L_089C4AA8;
L_089C4AA8:
    ctx.gpr[31] = (0x089C4AB0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C4AB0u) goto L_089C4AB0;
    return;
L_089C4AB0:
    ctx.gpr[5] = (0u | 245u);
    ctx.gpr[6] = (0u | 154u);
    ctx.gpr[31] = (0x089C4AC0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C4AC0u) goto L_089C4AC0;
    return;
L_089C4AC0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[4] = (17199u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[16] = (0u | 168u);
      if (branch_taken) {
          goto L_089C4AE0;
      }
      goto L_089C4AD4;
    }
L_089C4AD4:
    ctx.gpr[31] = (0x089C4ADCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089C4ADCu) goto L_089C4ADC;
    return;
L_089C4ADC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089C4AE0;
L_089C4AE0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 13u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 237u);
    ctx.gpr[8] = (0u | 130u);
    ctx.gpr[31] = (0x089C4B04u);
    ctx.gpr[9] = (0u | 180u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 367u, 0x0880D7F8u>(ctx, &aot_mem) && ctx.pc == 0x089C4B04u) goto L_089C4B04;
    return;
L_089C4B04:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11904));
      if (branch_taken) {
          goto L_089C4B3C;
      }
      goto L_089C4B10;
    }
L_089C4B10:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089C4B1Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C4B1Cu) goto L_089C4B1C;
    return;
L_089C4B1C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4B34;
      }
      goto L_089C4B28;
    }
L_089C4B28:
    ctx.gpr[31] = (0x089C4B30u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C4B30u) goto L_089C4B30;
    return;
L_089C4B30:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_089C4B34;
L_089C4B34:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11904));
    goto L_089C4B3C;
L_089C4B3C:
    ctx.gpr[31] = (0x089C4B44u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C4B44u) goto L_089C4B44;
    return;
L_089C4B44:
    ctx.gpr[5] = (0u | 245u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C4B54u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C4B54u) goto L_089C4B54;
    return;
L_089C4B54:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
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
L_089C4B90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-496));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(472), ctx.gpr[18]);
    ctx.gpr[18] = (2240u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-24928));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(468), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(448), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(460), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(464), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(476), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(480), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(484), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C4BE0;
      }
      goto L_089C4BD4;
    }
L_089C4BD4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4BE4;
      }
      goto L_089C4BE0;
    }
L_089C4BE0:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9578), static_cast<std::uint8_t>(0u));
    goto L_089C4BE4;
L_089C4BE4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_089C4BEC;
L_089C4BEC:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(142)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C4C00;
      }
      goto L_089C4BF8;
    }
L_089C4BF8:
    ctx.gpr[6] = (ctx.gpr[28] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(9568), static_cast<std::uint8_t>(0u));
    goto L_089C4C00;
L_089C4C00:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(88));
      if (branch_taken) {
          goto L_089C4BEC;
      }
      goto L_089C4C10;
    }
L_089C4C10:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(332)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089C4E70;
      }
      goto L_089C4C1C;
    }
L_089C4C1C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(56)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089C4E5C;
      }
      goto L_089C4C28;
    }
L_089C4C28:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C4E5C;
      }
      goto L_089C4C34;
    }
L_089C4C34:
    ctx.gpr[31] = (0x089C4C3Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 709u, 0x089BB5D0u>(ctx, &aot_mem) && ctx.pc == 0x089C4C3Cu) goto L_089C4C3C;
    return;
L_089C4C3C:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(14));
    ctx.gpr[31] = (0x089C4C4Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x089C4C4Cu) goto L_089C4C4C;
    return;
L_089C4C4C:
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x089C4C58u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 109u, 0x08B0C9A8u>(ctx, &aot_mem) && ctx.pc == 0x089C4C58u) goto L_089C4C58;
    return;
L_089C4C58:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(61)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(62)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[31] = (0x089C4C90u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089C4C90u) goto L_089C4C90;
    return;
L_089C4C90:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11236)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11237)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(100));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (17389u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    ctx.gpr[31] = (0x089C4CD0u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x089C4CD0u) goto L_089C4CD0;
    return;
L_089C4CD0:
    ctx.fpr[15] = ctx.fpr[24] + ctx.fpr[0];
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x089C4CE8u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089C4CE8u) goto L_089C4CE8;
    return;
L_089C4CE8:
    ctx.gpr[31] = (0x089C4CF0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089C4CF0u) goto L_089C4CF0;
    return;
L_089C4CF0:
    ctx.gpr[5] = (17391u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (17287u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089C4D10u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089C4D10u) goto L_089C4D10;
    return;
L_089C4D10:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C4D28u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 121u, 0x08B0CA40u>(ctx, &aot_mem) && ctx.pc == 0x089C4D28u) goto L_089C4D28;
    return;
L_089C4D28:
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089C4D40u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C4D40u) goto L_089C4D40;
    return;
L_089C4D40:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(4))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4E58;
      }
      goto L_089C4D4C;
    }
L_089C4D4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[5] = (17362u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_089C4D84;
      }
      goto L_089C4D5C;
    }
L_089C4D5C:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x089C4D68u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089C4D68u) goto L_089C4D68;
    return;
L_089C4D68:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4D80;
      }
      goto L_089C4D74;
    }
L_089C4D74:
    ctx.gpr[31] = (0x089C4D7Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089C4D7Cu) goto L_089C4D7C;
    return;
L_089C4D7C:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_089C4D80;
L_089C4D80:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_089C4D84;
L_089C4D84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x089C4D90u);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089C4D90u) goto L_089C4D90;
    return;
L_089C4D90:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C4D9Cu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 109u, 0x08B0C9A8u>(ctx, &aot_mem) && ctx.pc == 0x089C4D9Cu) goto L_089C4D9C;
    return;
L_089C4D9C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(61)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(62)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(420), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(421), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(422), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(423), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[31] = (0x089C4DD4u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(420));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089C4DD4u) goto L_089C4DD4;
    return;
L_089C4DD4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11236)));
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[24];
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11237)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[26] < ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(100));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(424));
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
        goto L_089C4E14;
    }
    goto L_089C4E14;
L_089C4E14:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x089C4E28u);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x089C4E28u) goto L_089C4E28;
    return;
L_089C4E28:
    ctx.fpr[15] = ctx.fpr[22] + ctx.fpr[0];
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x089C4E40u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089C4E40u) goto L_089C4E40;
    return;
L_089C4E40:
    ctx.gpr[31] = (0x089C4E48u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089C4E48u) goto L_089C4E48;
    return;
L_089C4E48:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089C4E58u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C4E58u) goto L_089C4E58;
    return;
L_089C4E58:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(56)));
    goto L_089C4E5C;
L_089C4E5C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089C4E70;
      }
      goto L_089C4E64;
    }
L_089C4E64:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11236)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11236), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089C4E70;
L_089C4E70:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(448)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(456)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(460)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(464)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(468)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(472)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(476)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(480)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(484)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(496));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C4EA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(9269)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C4EE4;
      }
      goto L_089C4EC4;
    }
L_089C4EC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10832)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C4EEC;
      }
      goto L_089C4ED0;
    }
L_089C4ED0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10848), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10840), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10844), 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10836), 0u);
      if (branch_taken) {
          goto L_089C52A8;
      }
      goto L_089C4EE4;
    }
L_089C4EE4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C52A8;
      }
      goto L_089C4EEC;
    }
L_089C4EEC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10836)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10848)));
      if (branch_taken) {
          goto L_089C4F74;
      }
      goto L_089C4EF8;
    }
L_089C4EF8:
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4F70;
      }
      goto L_089C4F04;
    }
L_089C4F04:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_089C4F64;
      }
      goto L_089C4F10;
    }
L_089C4F10:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_089C4F64;
      }
      goto L_089C4F18;
    }
L_089C4F18:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089C4F64;
      }
      goto L_089C4F20;
    }
L_089C4F20:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_089C4F64;
      }
      goto L_089C4F28;
    }
L_089C4F28:
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10848), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10840), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10844), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10852), ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(9252)));
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_089C4F54;
      }
      goto L_089C4F4C;
    }
L_089C4F4C:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089C4F5C;
      }
      goto L_089C4F54;
    }
L_089C4F54:
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), ctx.gpr[6]);
    goto L_089C4F5C;
L_089C4F5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C4F70;
      }
      goto L_089C4F64;
    }
L_089C4F64:
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10848), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10840), 0u);
    goto L_089C4F70;
L_089C4F70:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10836), ctx.gpr[4]);
    goto L_089C4F74;
L_089C4F74:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C52A8;
      }
      goto L_089C4F7C;
    }
L_089C4F7C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_089C4FA4;
      }
      goto L_089C4F88;
    }
L_089C4F88:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_089C51A0;
      }
      goto L_089C4F90;
    }
L_089C4F90:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10840)));
        goto L_089C516C;
    }
    goto L_089C4F98;
L_089C4F98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089C4FC4;
      }
      goto L_089C4FA0;
    }
L_089C4FA0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
    goto L_089C4FA4;
L_089C4FA4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089C505C;
      }
      goto L_089C4FAC;
    }
L_089C4FAC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089C50DC;
      }
      goto L_089C4FB8;
    }
L_089C4FB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C51A0;
      }
      goto L_089C4FC0;
    }
L_089C4FC0:
    ctx.gpr[4] = (16968u << 16u);
    goto L_089C4FC4;
L_089C4FC4:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10844)));
      if (branch_taken) {
          goto L_089C500C;
      }
      goto L_089C4FF4;
    }
L_089C4FF4:
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[14];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_089C502C;
      }
      goto L_089C500C;
    }
L_089C500C:
    ctx.fpr[14] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[5] = (32768u << 16u);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_089C502C;
L_089C502C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10844), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C5054;
      }
      goto L_089C5044;
    }
L_089C5044:
    ctx.gpr[4] = (0u | 1000u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10844), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10848), ctx.gpr[4]);
    goto L_089C5054;
L_089C5054:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C51A0;
      }
      goto L_089C505C;
    }
L_089C505C:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10844)));
      if (branch_taken) {
          goto L_089C50A4;
      }
      goto L_089C508C;
    }
L_089C508C:
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[14];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
      if (branch_taken) {
          goto L_089C50C4;
      }
      goto L_089C50A4;
    }
L_089C50A4:
    ctx.fpr[14] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[5] = (32768u << 16u);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    goto L_089C50C4;
L_089C50C4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10844), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C50D4;
      }
      goto L_089C50CC;
    }
L_089C50CC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10844), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10848), 0u);
    goto L_089C50D4;
L_089C50D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C51A0;
      }
      goto L_089C50DC;
    }
L_089C50DC:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10844)));
      if (branch_taken) {
          goto L_089C5124;
      }
      goto L_089C510C;
    }
L_089C510C:
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[14];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
      if (branch_taken) {
          goto L_089C5144;
      }
      goto L_089C5124;
    }
L_089C5124:
    ctx.fpr[14] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[5] = (32768u << 16u);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    goto L_089C5144;
L_089C5144:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10844), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C5164;
      }
      goto L_089C514C;
    }
L_089C514C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10844), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10840), 0u);
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10836)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10848), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10852), ctx.gpr[5]);
    goto L_089C5164;
L_089C5164:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C51A0;
      }
      goto L_089C516C;
    }
L_089C516C:
    ctx.gpr[5] = (17948u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[5] | 16384u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C51A0;
      }
      goto L_089C5190;
    }
L_089C5190:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10848), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1000u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10844), ctx.gpr[4]);
    goto L_089C51A0;
L_089C51A0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089C52A8;
      }
      goto L_089C51AC;
    }
L_089C51AC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10840)));
      if (branch_taken) {
          goto L_089C51F4;
      }
      goto L_089C51DC;
    }
L_089C51DC:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_089C5214;
      }
      goto L_089C51F4;
    }
L_089C51F4:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (32768u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[15];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_089C5214;
L_089C5214:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10840), ctx.gpr[4]);
    ctx.gpr[31] = (0x089C5220u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089C5220u) goto L_089C5220;
    return;
L_089C5220:
    ctx.gpr[31] = (0x089C5228u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089C5228u) goto L_089C5228;
    return;
L_089C5228:
    ctx.gpr[31] = (0x089C5230u);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089C5230u) goto L_089C5230;
    return;
L_089C5230:
    ctx.gpr[4] = (16281u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.gpr[31] = (0x089C5240u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089C5240u) goto L_089C5240;
    return;
L_089C5240:
    ctx.gpr[4] = (0u | 255u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10852)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (17389u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17234u << 16u);
    ctx.gpr[31] = (0x089C5274u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x089C5274u) goto L_089C5274;
    return;
L_089C5274:
    ctx.fpr[15] = ctx.fpr[0] + ctx.fpr[24];
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x089C528Cu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089C528Cu) goto L_089C528C;
    return;
L_089C528C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C52A8u);
    ctx.gpr[9] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 55u, 0x08B0C590u>(ctx, &aot_mem) && ctx.pc == 0x089C52A8u) goto L_089C52A8;
    return;
L_089C52A8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C52C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-768));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(9262)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(708), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(712), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(716), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(720), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(724), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(728), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(732), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(736), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(740), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(744), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(748), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(752), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(756), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C53A0;
      }
      goto L_089C5308;
    }
L_089C5308:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(10904)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089C53A8;
      }
      goto L_089C5358;
    }
L_089C5358:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[31] = (0x089C5368u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 638u, 0x089BF4C4u>(ctx, &aot_mem) && ctx.pc == 0x089C5368u) goto L_089C5368;
    return;
L_089C5368:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11221)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(10904), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(10916)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_089C53CC;
      }
      goto L_089C53A0;
    }
L_089C53A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C5AB0;
      }
      goto L_089C53A8;
    }
L_089C53A8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[31] = (0x089C53B8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 638u, 0x089BF4C4u>(ctx, &aot_mem) && ctx.pc == 0x089C53B8u) goto L_089C53B8;
    return;
L_089C53B8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11221)));
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(10916)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    goto L_089C53CC;
L_089C53CC:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C53E0;
      }
      goto L_089C53DC;
    }
L_089C53DC:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089C53E0;
L_089C53E0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C5AB0;
      }
      goto L_089C53E8;
    }
L_089C53E8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x089C540Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x089C540Cu) goto L_089C540C;
    return;
L_089C540C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x089C5434u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x089C5434u) goto L_089C5434;
    return;
L_089C5434:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C544C;
      }
      goto L_089C5440;
    }
L_089C5440:
    ctx.gpr[31] = (0x089C5448u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x089C5448u) goto L_089C5448;
    return;
L_089C5448:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_089C544C;
L_089C544C:
    ctx.gpr[31] = (0x089C5454u);
    // nop
    goto L_089C7150;
L_089C5454:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C5AB0;
      }
      goto L_089C545C;
    }
L_089C545C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[5] = (0u | 13u);
      if (branch_taken) {
          goto L_089C5618;
      }
      goto L_089C5468;
    }
L_089C5468:
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C5618;
      }
      goto L_089C5470;
    }
L_089C5470:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_089C5490;
      }
      goto L_089C5480;
    }
L_089C5480:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[7] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_089C5490;
L_089C5490:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(30))))));
    if (static_cast<std::int32_t>(ctx.gpr[6]) < 0) {
    ctx.gpr[6] = (0u | 0u);
        goto L_089C54B4;
    }
    goto L_089C549C;
L_089C549C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
        goto L_089C54BC;
    }
    goto L_089C54B0;
L_089C54B0:
    ctx.gpr[6] = (0u | 0u);
    goto L_089C54B4;
L_089C54B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_089C54F0;
      }
      goto L_089C54BC;
    }
L_089C54BC:
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] & 128u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (ctx.gpr[6] << 5u);
      if (branch_taken) {
          goto L_089C54DC;
      }
      goto L_089C54D0;
    }
L_089C54D0:
    ctx.gpr[6] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_089C54F0;
      }
      goto L_089C54DC;
    }
L_089C54DC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[8] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_089C54F0;
L_089C54F0:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C5610;
      }
      goto L_089C54F8;
    }
L_089C54F8:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_089C5518;
      }
      goto L_089C5508;
    }
L_089C5508:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089C5518;
L_089C5518:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x089C5524u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 407u, 0x08A65E40u>(ctx, &aot_mem) && ctx.pc == 0x089C5524u) goto L_089C5524;
    return;
L_089C5524:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C5610;
      }
      goto L_089C5530;
    }
L_089C5530:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089C5554;
      }
      goto L_089C5544;
    }
L_089C5544:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[21] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089C5554;
L_089C5554:
    ctx.gpr[31] = (0x089C555Cu);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(30))))));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 853u, 0x08A07850u>(ctx, &aot_mem) && ctx.pc == 0x089C555Cu) goto L_089C555C;
    return;
L_089C555C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (15112u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 34953u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 0u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (15216u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 61681u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[31] = (0x089C55A0u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C55A0u) goto L_089C55A0;
    return;
L_089C55A0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x089C55ACu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C55ACu) goto L_089C55AC;
    return;
L_089C55AC:
    ctx.gpr[4] = (17379u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (16900u << 16u);
    ctx.gpr[4] = (16924u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[6] = (16896u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[9] = (16256u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(11221)));
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (0u | 255u);
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[5] = (0u | 255u);
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[6] = (0u | 255u);
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x089C5604u);
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 99u, 0x08AA9020u>(ctx, &aot_mem) && ctx.pc == 0x089C5604u) goto L_089C5604;
    return;
L_089C5604:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x089C5610u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089C5610u) goto L_089C5610;
    return;
L_089C5610:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C56D4;
      }
      goto L_089C5618;
    }
L_089C5618:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C5630;
      }
      goto L_089C5624;
    }
L_089C5624:
    ctx.gpr[31] = (0x089C562Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x089C562Cu) goto L_089C562C;
    return;
L_089C562C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_089C5630;
L_089C5630:
    ctx.gpr[31] = (0x089C5638u);
    // nop
    goto L_089C7150;
L_089C5638:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[5] = (17363u << 16u);
      if (branch_taken) {
          goto L_089C56D4;
      }
      goto L_089C5640;
    }
L_089C5640:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(412));
    ctx.gpr[5] = (16608u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (17396u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17038u << 16u);
    ctx.gpr[31] = (0x089C5668u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C5668u) goto L_089C5668;
    return;
L_089C5668:
    ctx.gpr[4] = (0u | 69u);
    if (ctx.gpr[20] == 0u) {
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
        goto L_089C5674;
    }
    goto L_089C5674;
L_089C5674:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[4] + static_cast<std::uint32_t>(10924));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(408));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[31] = (0x089C56A0u);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C56A0u) goto L_089C56A0;
    return;
L_089C56A0:
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[31] = (0x089C56D4u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C56D4u) goto L_089C56D4;
    return;
L_089C56D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(9274)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C5740;
      }
      goto L_089C56E0;
    }
L_089C56E0:
    ctx.gpr[31] = (0x089C56E8u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089C56E8u) goto L_089C56E8;
    return;
L_089C56E8:
    ctx.gpr[31] = (0x089C56F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089C56F0u) goto L_089C56F0;
    return;
L_089C56F0:
    ctx.gpr[4] = (16084u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 31457u);
    ctx.gpr[31] = (0x089C5700u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089C5700u) goto L_089C5700;
    return;
L_089C5700:
    ctx.gpr[31] = (0x089C5708u);
    ctx.gpr[4] = (0u | 18u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089C5708u) goto L_089C5708;
    return;
L_089C5708:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (0u | 10000u);
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 10000u);
        goto L_089C5748;
    }
    goto L_089C5738;
L_089C5738:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 10000u);
      if (branch_taken) {
          goto L_089C574C;
      }
      goto L_089C5740;
    }
L_089C5740:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C5AB0;
      }
      goto L_089C5748;
    }
L_089C5748:
    ctx.gpr[5] = (0u | 10000u);
    goto L_089C574C;
L_089C574C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C5AB0;
      }
      goto L_089C5754;
    }
L_089C5754:
    ctx.gpr[31] = (0x089C575Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 605u, 0x08A3675Cu>(ctx, &aot_mem) && ctx.pc == 0x089C575Cu) goto L_089C575C;
    return;
L_089C575C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C5AB0;
      }
      goto L_089C5764;
    }
L_089C5764:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C5AB0;
      }
      goto L_089C5788;
    }
L_089C5788:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (0u | 36u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089C5AB0;
      }
      goto L_089C5798;
    }
L_089C5798:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (0u | 39u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089C5AB0;
      }
      goto L_089C57A8;
    }
L_089C57A8:
    ctx.gpr[31] = (0x089C57B0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 15u, 0x08B20150u>(ctx, &aot_mem) && ctx.pc == 0x089C57B0u) goto L_089C57B0;
    return;
L_089C57B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C5AB0;
      }
      goto L_089C57C0;
    }
L_089C57C0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(428), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(429), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(430), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(431), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x089C57ECu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(428));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089C57ECu) goto L_089C57EC;
    return;
L_089C57EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C5804;
      }
      goto L_089C57F8;
    }
L_089C57F8:
    ctx.gpr[31] = (0x089C5800u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x089C5800u) goto L_089C5800;
    return;
L_089C5800:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_089C5804;
L_089C5804:
    ctx.gpr[31] = (0x089C580Cu);
    // nop
    goto L_089C7150;
L_089C580C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C5AB0;
      }
      goto L_089C5814;
    }
L_089C5814:
    ctx.gpr[5] = (17388u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[6] = (16948u << 16u);
    ctx.gpr[5] = (17004u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 2 ? 1u : 0u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11892));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_089C5A5C;
      }
      goto L_089C5840;
    }
L_089C5840:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 1000 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C5A5C;
      }
      goto L_089C584C;
    }
L_089C584C:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(472));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11896));
    ctx.gpr[31] = (0x089C585Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089C585Cu) goto L_089C585C;
    return;
L_089C585C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[6] = (0u | 33u);
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(448));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(460));
      if (branch_taken) {
          goto L_089C590C;
      }
      goto L_089C5888;
    }
L_089C5888:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.gpr[17] = (0u | 10u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[17]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (0u | 9999u);
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 9999u);
        goto L_089C58AC;
    }
    goto L_089C58AC;
L_089C58AC:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C58BCu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089C58BCu) goto L_089C58BC;
    return;
L_089C58BC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[17]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (0u | 9999u);
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11892));
    ctx.gpr[16] = (ctx.lo);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[16] = (0u | 9999u);
        goto L_089C58F4;
    }
    goto L_089C58F4;
L_089C58F4:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089C5904u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089C5904u) goto L_089C5904;
    return;
L_089C5904:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C595C;
      }
      goto L_089C590C;
    }
L_089C590C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (0u | 9999u);
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 9999u);
        goto L_089C5924;
    }
    goto L_089C5924;
L_089C5924:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C5934u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089C5934u) goto L_089C5934;
    return;
L_089C5934:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11892));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x089C595Cu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089C595Cu) goto L_089C595C;
    return;
L_089C595C:
    ctx.gpr[31] = (0x089C5964u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 140u, 0x08B0CC28u>(ctx, &aot_mem) && ctx.pc == 0x089C5964u) goto L_089C5964;
    return;
L_089C5964:
    ctx.gpr[5] = (17376u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(432));
    ctx.gpr[5] = (17364u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C5994u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089C5994u) goto L_089C5994;
    return;
L_089C5994:
    ctx.gpr[31] = (0x089C599Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089C599Cu) goto L_089C599C;
    return;
L_089C599C:
    ctx.gpr[31] = (0x089C59A4u);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089C59A4u) goto L_089C59A4;
    return;
L_089C59A4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x089C59B0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x089C59B0u) goto L_089C59B0;
    return;
L_089C59B0:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089C59C0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C59C0u) goto L_089C59C0;
    return;
L_089C59C0:
    ctx.gpr[5] = (17379u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x089C59E4u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089C59E4u) goto L_089C59E4;
    return;
L_089C59E4:
    ctx.gpr[31] = (0x089C59ECu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089C59ECu) goto L_089C59EC;
    return;
L_089C59EC:
    ctx.gpr[31] = (0x089C59F4u);
    ctx.gpr[4] = (0u | 18u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089C59F4u) goto L_089C59F4;
    return;
L_089C59F4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089C5A00u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x089C5A00u) goto L_089C5A00;
    return;
L_089C5A00:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089C5A10u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C5A10u) goto L_089C5A10;
    return;
L_089C5A10:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x089C5A28u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089C5A28u) goto L_089C5A28;
    return;
L_089C5A28:
    ctx.gpr[31] = (0x089C5A30u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089C5A30u) goto L_089C5A30;
    return;
L_089C5A30:
    ctx.gpr[31] = (0x089C5A38u);
    ctx.gpr[4] = (0u | 17u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089C5A38u) goto L_089C5A38;
    return;
L_089C5A38:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x089C5A44u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x089C5A44u) goto L_089C5A44;
    return;
L_089C5A44:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089C5A54u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C5A54u) goto L_089C5A54;
    return;
L_089C5A54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C5AB0;
      }
      goto L_089C5A5C;
    }
L_089C5A5C:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(508));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089C5A70u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089C5A70u) goto L_089C5A70;
    return;
L_089C5A70:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C5A7Cu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x089C5A7Cu) goto L_089C5A7C;
    return;
L_089C5A7C:
    ctx.gpr[5] = (17363u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(492));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x089C5A98u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089C5A98u) goto L_089C5A98;
    return;
L_089C5A98:
    ctx.gpr[31] = (0x089C5AA0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089C5AA0u) goto L_089C5AA0;
    return;
L_089C5AA0:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089C5AB0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089C5AB0u) goto L_089C5AB0;
    return;
L_089C5AB0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(708)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(712)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(716)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(720)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(724)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(728)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(732)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(736)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(740)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(744)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(748)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(752)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(756)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(768));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C5AEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(9268)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C5B24;
      }
      goto L_089C5B10;
    }
L_089C5B10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C5B2C;
      }
      goto L_089C5B1C;
    }
L_089C5B1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C6018;
      }
      goto L_089C5B24;
    }
L_089C5B24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C6018;
      }
      goto L_089C5B2C;
    }
L_089C5B2C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (17279u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(9252)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
      if (branch_taken) {
          goto L_089C5C18;
      }
      goto L_089C5B40;
    }
L_089C5B40:
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C5C14;
      }
      goto L_089C5B4C;
    }
L_089C5B4C:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_089C5BAC;
      }
      goto L_089C5B58;
    }
L_089C5B58:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_089C5BD0;
      }
      goto L_089C5B60;
    }
L_089C5B60:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089C5BE8;
      }
      goto L_089C5B68;
    }
L_089C5B68:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_089C5C00;
      }
      goto L_089C5B70;
    }
L_089C5B70:
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9244), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9248), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10848)));
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_089C5B9C;
      }
      goto L_089C5B94;
    }
L_089C5B94:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089C5BA4;
      }
      goto L_089C5B9C;
    }
L_089C5B9C:
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10848), ctx.gpr[6]);
    goto L_089C5BA4;
L_089C5BA4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C5C14;
      }
      goto L_089C5BAC;
    }
L_089C5BAC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C5BC0;
      }
      goto L_089C5BB8;
    }
L_089C5BB8:
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), ctx.gpr[5]);
    goto L_089C5BC0;
L_089C5BC0:
    ctx.gpr[6] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9244), ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C5C14;
      }
      goto L_089C5BD0;
    }
L_089C5BD0:
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), ctx.gpr[5]);
    ctx.gpr[6] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9244), ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C5C14;
      }
      goto L_089C5BE8;
    }
L_089C5BE8:
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), ctx.gpr[5]);
    ctx.gpr[6] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9244), ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C5C14;
      }
      goto L_089C5C00;
    }
L_089C5C00:
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), ctx.gpr[5]);
    ctx.gpr[6] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9244), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    goto L_089C5C14;
L_089C5C14:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    goto L_089C5C18;
L_089C5C18:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089C6014;
      }
      goto L_089C5C20;
    }
L_089C5C20:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_089C5C48;
      }
      goto L_089C5C2C;
    }
L_089C5C2C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_089C5E94;
      }
      goto L_089C5C34;
    }
L_089C5C34:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(9244)));
        goto L_089C5E64;
    }
    goto L_089C5C3C;
L_089C5C3C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089C5C68;
      }
      goto L_089C5C44;
    }
L_089C5C44:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
    goto L_089C5C48;
L_089C5C48:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089C5D10;
      }
      goto L_089C5C50;
    }
L_089C5C50:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089C5DB4;
      }
      goto L_089C5C5C;
    }
L_089C5C5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C5E94;
      }
      goto L_089C5C64;
    }
L_089C5C64:
    ctx.gpr[4] = (16968u << 16u);
    goto L_089C5C68;
L_089C5C68:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(9248)));
      if (branch_taken) {
          goto L_089C5CB0;
      }
      goto L_089C5C98;
    }
L_089C5C98:
    ctx.fpr[13] = ctx.fpr[15] / ctx.fpr[14];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_089C5CD0;
      }
      goto L_089C5CB0;
    }
L_089C5CB0:
    ctx.fpr[14] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[5] = (32768u << 16u);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_089C5CD0;
L_089C5CD0:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9248), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C5D04;
      }
      goto L_089C5CE8;
    }
L_089C5CE8:
    ctx.gpr[4] = (0u | 1000u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9248), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), ctx.gpr[4]);
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_089C5D04;
L_089C5D04:
    ctx.fpr[20] = ctx.fpr[13] / ctx.fpr[20];
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
      if (branch_taken) {
          goto L_089C5E94;
      }
      goto L_089C5D10;
    }
L_089C5D10:
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[17] = ctx.fpr[16] / ctx.fpr[15];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(9248)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[17] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[13] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_089C5D5C;
      }
      goto L_089C5D44;
    }
L_089C5D44:
    ctx.fpr[14] = ctx.fpr[16] / ctx.fpr[15];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
      if (branch_taken) {
          goto L_089C5D7C;
      }
      goto L_089C5D5C;
    }
L_089C5D5C:
    ctx.fpr[15] = ctx.fpr[16] / ctx.fpr[15];
    ctx.gpr[5] = (32768u << 16u);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[15] - ctx.fpr[14];
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    goto L_089C5D7C;
L_089C5D7C:
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9248), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C5DA8;
      }
      goto L_089C5D98;
    }
L_089C5D98:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9248), 0u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), 0u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    goto L_089C5DA8;
L_089C5DA8:
    ctx.fpr[20] = ctx.fpr[13] / ctx.fpr[20];
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
      if (branch_taken) {
          goto L_089C5E94;
      }
      goto L_089C5DB4;
    }
L_089C5DB4:
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[17] = ctx.fpr[16] / ctx.fpr[15];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(9248)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[17] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[13] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_089C5E00;
      }
      goto L_089C5DE8;
    }
L_089C5DE8:
    ctx.fpr[14] = ctx.fpr[16] / ctx.fpr[15];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
      if (branch_taken) {
          goto L_089C5E20;
      }
      goto L_089C5E00;
    }
L_089C5E00:
    ctx.fpr[15] = ctx.fpr[16] / ctx.fpr[15];
    ctx.gpr[5] = (32768u << 16u);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[15] - ctx.fpr[14];
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    goto L_089C5E20;
L_089C5E20:
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9248), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C5E58;
      }
      goto L_089C5E3C;
    }
L_089C5E3C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9248), 0u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (0u | 2u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    goto L_089C5E58;
L_089C5E58:
    ctx.fpr[20] = ctx.fpr[13] / ctx.fpr[20];
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
      if (branch_taken) {
          goto L_089C5E94;
      }
      goto L_089C5E64;
    }
L_089C5E64:
    ctx.gpr[5] = (0u | 1000u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (17948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9248), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089C5E94;
      }
      goto L_089C5E8C;
    }
L_089C5E8C:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), ctx.gpr[4]);
    goto L_089C5E94;
L_089C5E94:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2279u << 16u);
      if (branch_taken) {
          goto L_089C6008;
      }
      goto L_089C5EA0;
    }
L_089C5EA0:
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18928));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[22])) && ctx.fpr[12] == ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C6008;
      }
      goto L_089C5EBC;
    }
L_089C5EBC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[22])) && ctx.fpr[12] == ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C6008;
      }
      goto L_089C5ED0;
    }
L_089C5ED0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[22])) && ctx.fpr[12] == ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089C6008;
      }
      goto L_089C5EE4;
    }
L_089C5EE4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(9244)));
      if (branch_taken) {
          goto L_089C5F2C;
      }
      goto L_089C5F14;
    }
L_089C5F14:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_089C5F4C;
      }
      goto L_089C5F2C;
    }
L_089C5F2C:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (32768u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[15];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_089C5F4C;
L_089C5F4C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9244), ctx.gpr[4]);
    ctx.gpr[31] = (0x089C5F58u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089C5F58u) goto L_089C5F58;
    return;
L_089C5F58:
    ctx.gpr[31] = (0x089C5F60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089C5F60u) goto L_089C5F60;
    return;
L_089C5F60:
    ctx.gpr[31] = (0x089C5F68u);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089C5F68u) goto L_089C5F68;
    return;
L_089C5F68:
    ctx.gpr[4] = (16281u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.gpr[31] = (0x089C5F78u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089C5F78u) goto L_089C5F78;
    return;
L_089C5F78:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7752)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C6018;
      }
      goto L_089C5F84;
    }
L_089C5F84:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C6018;
      }
      goto L_089C5F90;
    }
L_089C5F90:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (17389u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17258u << 16u);
    ctx.gpr[31] = (0x089C5FCCu);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x089C5FCCu) goto L_089C5FCC;
    return;
L_089C5FCC:
    ctx.fpr[15] = ctx.fpr[0] + ctx.fpr[24];
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x089C5FE4u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089C5FE4u) goto L_089C5FE4;
    return;
L_089C5FE4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089C6000u);
    ctx.gpr[9] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 55u, 0x08B0C590u>(ctx, &aot_mem) && ctx.pc == 0x089C6000u) goto L_089C6000;
    return;
L_089C6000:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C6018;
      }
      goto L_089C6008;
    }
L_089C6008:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C6018;
      }
      goto L_089C6014;
    }
L_089C6014:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), 0u);
    goto L_089C6018;
L_089C6018:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C6034:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    ctx.gpr[31] = (0x089C6084u);
    ctx.gpr[8] = (0u | 200u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089C6084u) goto L_089C6084;
    return;
L_089C6084:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-24928)));
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-24924)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(280));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[19] = (ctx.gpr[6] + static_cast<std::uint32_t>(10924));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[16] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(-20));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(-20));
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089C611Cu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C611Cu) goto L_089C611C;
    return;
L_089C611C:
    ctx.gpr[7] = (15395u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] | 55050u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[7] = (16253u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] | 28836u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x089C616Cu);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C616Cu) goto L_089C616C;
    return;
L_089C616C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    ctx.gpr[7] = (ctx.gpr[7] >> 31u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.fpr[16] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[16]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x089C61CCu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C61CCu) goto L_089C61CC;
    return;
L_089C61CC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x089C61FCu);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C61FCu) goto L_089C61FC;
    return;
L_089C61FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(20));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[31] = (0x089C6258u);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C6258u) goto L_089C6258;
    return;
L_089C6258:
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x089C628Cu);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C628Cu) goto L_089C628C;
    return;
L_089C628C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(20));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[16]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[6] >> 31u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x089C62F8u);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C62F8u) goto L_089C62F8;
    return;
L_089C62F8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x089C6328u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C6328u) goto L_089C6328;
    return;
L_089C6328:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[16] = (0u - ctx.gpr[16]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-20));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[18] = (0u - ctx.gpr[18]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(-20));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089C6398u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C6398u) goto L_089C6398;
    return;
L_089C6398:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x089C63C8u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C63C8u) goto L_089C63C8;
    return;
L_089C63C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    ctx.gpr[7] = (ctx.gpr[7] >> 31u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.fpr[16] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[16]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x089C6428u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C6428u) goto L_089C6428;
    return;
L_089C6428:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x089C6458u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C6458u) goto L_089C6458;
    return;
L_089C6458:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(20));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[31] = (0x089C64B4u);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C64B4u) goto L_089C64B4;
    return;
L_089C64B4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x089C64E4u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C64E4u) goto L_089C64E4;
    return;
L_089C64E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 1u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[16]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(20));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[6] = (ctx.gpr[7] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[31] = (0x089C654Cu);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089C654Cu) goto L_089C654C;
    return;
L_089C654C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x089C657Cu);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089C657Cu) goto L_089C657C;
    return;
L_089C657C:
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
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C65B0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_089C65D0;
      }
      goto L_089C65C8;
    }
L_089C65C8:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    goto L_089C65D0;
L_089C65D0:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C65E0;
      }
      goto L_089C65D8;
    }
L_089C65D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    goto L_089C65E0;
L_089C65E0:
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089C65F8;
      }
      goto L_089C65F0;
    }
L_089C65F0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    goto L_089C65F8;
L_089C65F8:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), ctx.gpr[7]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C6600:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_089C6620;
      }
      goto L_089C6618;
    }
L_089C6618:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    goto L_089C6620;
L_089C6620:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C6630;
      }
      goto L_089C6628;
    }
L_089C6628:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    goto L_089C6630;
L_089C6630:
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
      if (branch_taken) {
          goto L_089C6648;
      }
      goto L_089C6640;
    }
L_089C6640:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    goto L_089C6648;
L_089C6648:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C6650:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C6660:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26128));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x089C6684u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C7038;
L_089C6684:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C6698:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C66DC;
      }
      goto L_089C66A8;
    }
L_089C66A8:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-26036));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5908), 0u);
      if (branch_taken) {
          goto L_089C66C8;
      }
      goto L_089C66BC;
    }
L_089C66BC:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_089C66C8;
L_089C66C8:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C66DC;
      }
      goto L_089C66D4;
    }
L_089C66D4:
    ctx.gpr[31] = (0x089C66DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x089C66DCu) goto L_089C66DC;
    return;
L_089C66DC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C66E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C673C;
      }
      goto L_089C66F8;
    }
L_089C66F8:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(26128));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
      if (branch_taken) {
          goto L_089C6728;
      }
      goto L_089C6708;
    }
L_089C6708:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-26036));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5908), 0u);
      if (branch_taken) {
          goto L_089C6728;
      }
      goto L_089C671C;
    }
L_089C671C:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27812));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_089C6728;
L_089C6728:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C673C;
      }
      goto L_089C6734;
    }
L_089C6734:
    ctx.gpr[31] = (0x089C673Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x089C673Cu) goto L_089C673C;
    return;
L_089C673C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C6748:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[18];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C6948;
      }
      goto L_089C6780;
    }
L_089C6780:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_089C67B8;
      }
      goto L_089C67A0;
    }
L_089C67A0:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C67C4;
      }
      goto L_089C67B8;
    }
L_089C67B8:
    ctx.gpr[31] = (0x089C67C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 409u, 0x08B65C80u>(ctx, &aot_mem) && ctx.pc == 0x089C67C0u) goto L_089C67C0;
    return;
L_089C67C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_089C67C4;
L_089C67C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C68F4;
      }
      goto L_089C67E4;
    }
L_089C67E4:
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
      if (branch_taken) {
          goto L_089C6804;
      }
      goto L_089C67F0;
    }
L_089C67F0:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089C6814;
      }
      goto L_089C6804;
    }
L_089C6804:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    goto L_089C6814;
L_089C6814:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_089C683C;
      }
      goto L_089C681C;
    }
L_089C681C:
    ctx.gpr[31] = (0x089C6824u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x089C6824u) goto L_089C6824;
    return;
L_089C6824:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C683C;
      }
      goto L_089C6830;
    }
L_089C6830:
    ctx.gpr[31] = (0x089C6838u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x089C6838u) goto L_089C6838;
    return;
L_089C6838:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_089C683C;
L_089C683C:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[21] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089C6868u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_089C7578;
L_089C6868:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[22];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089C6894;
      }
      goto L_089C6878;
    }
L_089C6878:
    ctx.gpr[20] = (ctx.gpr[23] - ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C688Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x089C688Cu) goto L_089C688C;
    return;
L_089C688C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_089C6894;
      }
      goto L_089C6894;
    }
L_089C6894:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_089C68A8;
      }
      goto L_089C68A0;
    }
L_089C68A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_089C68C4;
      }
      goto L_089C68A8;
    }
L_089C68A8:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x089C68C0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x089C68C0u) goto L_089C68C0;
    return;
L_089C68C0:
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[17]);
    goto L_089C68C4;
L_089C68C4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C68E0;
      }
      goto L_089C68D8;
    }
L_089C68D8:
    ctx.gpr[31] = (0x089C68E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x089C68E0u) goto L_089C68E0;
    return;
L_089C68E0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C6948;
      }
      goto L_089C68F4;
    }
L_089C68F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089C690C;
      }
      goto L_089C6904;
    }
L_089C6904:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_089C6928;
      }
      goto L_089C690C;
    }
L_089C690C:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x089C6920u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x089C6920u) goto L_089C6920;
    return;
L_089C6920:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    goto L_089C6928;
L_089C6928:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_089C6948;
L_089C6948:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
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
L_089C6978:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[18];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C6BC8;
      }
      goto L_089C69B0;
    }
L_089C69B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_089C69E8;
      }
      goto L_089C69D0;
    }
L_089C69D0:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C69F4;
      }
      goto L_089C69E8;
    }
L_089C69E8:
    ctx.gpr[31] = (0x089C69F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 409u, 0x08B65C80u>(ctx, &aot_mem) && ctx.pc == 0x089C69F0u) goto L_089C69F0;
    return;
L_089C69F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_089C69F4;
L_089C69F4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_089C6B4C;
    }
    goto L_089C6A14;
L_089C6A14:
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
      if (branch_taken) {
          goto L_089C6A34;
      }
      goto L_089C6A20;
    }
L_089C6A20:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089C6A44;
      }
      goto L_089C6A34;
    }
L_089C6A34:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    goto L_089C6A44;
L_089C6A44:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_089C6A6C;
      }
      goto L_089C6A4C;
    }
L_089C6A4C:
    ctx.gpr[31] = (0x089C6A54u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x089C6A54u) goto L_089C6A54;
    return;
L_089C6A54:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C6A6C;
      }
      goto L_089C6A60;
    }
L_089C6A60:
    ctx.gpr[31] = (0x089C6A68u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x089C6A68u) goto L_089C6A68;
    return;
L_089C6A68:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_089C6A6C;
L_089C6A6C:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[21] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089C6A98u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_089C7578;
L_089C6A98:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(40))))));
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[22];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089C6AC4;
      }
      goto L_089C6AA8;
    }
L_089C6AA8:
    ctx.gpr[20] = (ctx.gpr[23] - ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C6ABCu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x089C6ABCu) goto L_089C6ABC;
    return;
L_089C6ABC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_089C6AC4;
      }
      goto L_089C6AC4;
    }
L_089C6AC4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(26))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(29))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[23] = (ctx.gpr[20] | 0u);
    ctx.gpr[22] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089C6AECu);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_089C7578;
L_089C6AEC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(44))))));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[22];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089C6B04;
      }
      goto L_089C6AFC;
    }
L_089C6AFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_089C6B1C;
      }
      goto L_089C6B04;
    }
L_089C6B04:
    ctx.gpr[17] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C6B18u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x089C6B18u) goto L_089C6B18;
    return;
L_089C6B18:
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[17]);
    goto L_089C6B1C;
L_089C6B1C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(31), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C6B38;
      }
      goto L_089C6B30;
    }
L_089C6B30:
    ctx.gpr[31] = (0x089C6B38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x089C6B38u) goto L_089C6B38;
    return;
L_089C6B38:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C6BC8;
      }
      goto L_089C6B4C;
    }
L_089C6B4C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(34))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(37))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[21] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x089C6B74u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_089C7578;
L_089C6B74:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[21];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089C6B90;
      }
      goto L_089C6B84;
    }
L_089C6B84:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_089C6BA8;
      }
      goto L_089C6B90;
    }
L_089C6B90:
    ctx.gpr[6] = (ctx.gpr[18] - ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089C6BA0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x089C6BA0u) goto L_089C6BA0;
    return;
L_089C6BA0:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[19]);
    goto L_089C6BA8;
L_089C6BA8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_089C6BC8;
L_089C6BC8:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C6BF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-304));
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), ctx.gpr[17]);
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] < static_cast<std::uint32_t>(13) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_089C6DBC;
      }
      goto L_089C6C24;
    }
L_089C6C24:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[5]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-3080)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C6C40:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7733)));
      if (branch_taken) {
          goto L_089C6DBC;
      }
      goto L_089C6C48;
    }
L_089C6C48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7732)));
      if (branch_taken) {
          goto L_089C6DBC;
      }
      goto L_089C6C50;
    }
L_089C6C50:
    ctx.gpr[31] = (0x089C6C58u);
    // nop
    goto L_089C70FC;
L_089C6C58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C6DBC;
      }
      goto L_089C6C60;
    }
L_089C6C60:
    ctx.gpr[31] = (0x089C6C68u);
    // nop
    goto L_089C710C;
L_089C6C68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C6DBC;
      }
      goto L_089C6C70;
    }
L_089C6C70:
    ctx.gpr[31] = (0x089C6C78u);
    // nop
    goto L_089C711C;
L_089C6C78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C6DBC;
      }
      goto L_089C6C80;
    }
L_089C6C80:
    ctx.gpr[31] = (0x089C6C88u);
    // nop
    goto L_089C7150;
L_089C6C88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C6DBC;
      }
      goto L_089C6C90;
    }
L_089C6C90:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C6D58;
      }
      goto L_089C6C98;
    }
L_089C6C98:
    ctx.gpr[31] = (0x089C6CA0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 423u, 0x08991E94u>(ctx, &aot_mem) && ctx.pc == 0x089C6CA0u) goto L_089C6CA0;
    return;
L_089C6CA0:
    if (ctx.gpr[29] == ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
        goto L_089C6D40;
    }
    goto L_089C6CA8;
L_089C6CA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(268), static_cast<std::uint8_t>(0u));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_089C6CB8;
L_089C6CB8:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089C6CE0;
      }
      goto L_089C6CC0;
    }
L_089C6CC0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089C6CE0;
      }
      goto L_089C6CCC;
    }
L_089C6CCC:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_089C6CB8;
      }
      goto L_089C6CE0;
    }
L_089C6CE0:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C6D28;
      }
      goto L_089C6CE8;
    }
L_089C6CE8:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[17] == ctx.gpr[18]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
        goto L_089C6D40;
    }
    goto L_089C6CF4;
L_089C6CF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C6D14;
      }
      goto L_089C6D08;
    }
L_089C6D08:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089C6D14u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x089C6D14u) goto L_089C6D14;
    return;
L_089C6D14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C6D3C;
      }
      goto L_089C6D28;
    }
L_089C6D28:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(269), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(270), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(270));
    ctx.gpr[31] = (0x089C6D3Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C6978;
L_089C6D3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_089C6D40;
L_089C6D40:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C6D50;
      }
      goto L_089C6D48;
    }
L_089C6D48:
    ctx.gpr[31] = (0x089C6D50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x089C6D50u) goto L_089C6D50;
    return;
L_089C6D50:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C6EA8;
      }
      goto L_089C6D58;
    }
L_089C6D58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C6DBC;
      }
      goto L_089C6D60;
    }
L_089C6D60:
    ctx.gpr[31] = (0x089C6D68u);
    // nop
    goto L_089C71A0;
L_089C6D68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C6DBC;
      }
      goto L_089C6D70;
    }
L_089C6D70:
    ctx.gpr[31] = (0x089C6D78u);
    // nop
    goto L_089C7288;
L_089C6D78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C6DBC;
      }
      goto L_089C6D80;
    }
L_089C6D80:
    ctx.gpr[31] = (0x089C6D88u);
    // nop
    goto L_089C7298;
L_089C6D88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C6DBC;
      }
      goto L_089C6D90;
    }
L_089C6D90:
    ctx.gpr[31] = (0x089C6D98u);
    // nop
    goto L_089C7190;
L_089C6D98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C6DBC;
      }
      goto L_089C6DA0;
    }
L_089C6DA0:
    ctx.gpr[31] = (0x089C6DA8u);
    // nop
    goto L_089C745C;
L_089C6DA8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089C6DBC;
      }
      goto L_089C6DB0;
    }
L_089C6DB0:
    ctx.gpr[31] = (0x089C6DB8u);
    // nop
    goto L_089C72F4;
L_089C6DB8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_089C6DBC;
L_089C6DBC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C6EA4;
      }
      goto L_089C6DC4;
    }
L_089C6DC4:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11860));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089C6DD8u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089C6DD8u) goto L_089C6DD8;
    return;
L_089C6DD8:
    ctx.gpr[31] = (0x089C6DE0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x089C6DE0u) goto L_089C6DE0;
    return;
L_089C6DE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (ctx.gpr[29] + ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(12));
    ctx.gpr[18] = (ctx.gpr[19] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[18] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_089C6E60;
    }
    goto L_089C6E04;
L_089C6E04:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_089C6E18;
      }
      goto L_089C6E0C;
    }
L_089C6E0C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x089C6E18u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089C6E18u) goto L_089C6E18;
    return;
L_089C6E18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_089C6EA4;
      }
      goto L_089C6E2C;
    }
L_089C6E2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C6E4C;
      }
      goto L_089C6E40;
    }
L_089C6E40:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089C6E4Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x089C6E4Cu) goto L_089C6E4C;
    return;
L_089C6E4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[19] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_089C6EA4;
      }
      goto L_089C6E60;
    }
L_089C6E60:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_089C6E78;
      }
      goto L_089C6E70;
    }
L_089C6E70:
    ctx.gpr[31] = (0x089C6E78u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x089C6E78u) goto L_089C6E78;
    return;
L_089C6E78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(271), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(272), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C6EA4u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_089C6748;
L_089C6EA4:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_089C6EA8;
L_089C6EA8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(304));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C6EC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] < static_cast<std::uint32_t>(13) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_089C702C;
      }
      goto L_089C6EE4;
    }
L_089C6EE4:
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[6]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-3024)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C6EFC:
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    ctx.gpr[31] = (0x089C6F08u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 588u, 0x08A06450u>(ctx, &aot_mem) && ctx.pc == 0x089C6F08u) goto L_089C6F08;
    return;
L_089C6F08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C702C;
      }
      goto L_089C6F10;
    }
L_089C6F10:
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    ctx.gpr[31] = (0x089C6F1Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 580u, 0x08A063F0u>(ctx, &aot_mem) && ctx.pc == 0x089C6F1Cu) goto L_089C6F1C;
    return;
L_089C6F1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C702C;
      }
      goto L_089C6F24;
    }
L_089C6F24:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x089C6F38u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_089C7104;
L_089C6F38:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C702C;
      }
      goto L_089C6F40;
    }
L_089C6F40:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x089C6F50u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_089C7114;
L_089C6F50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C702C;
      }
      goto L_089C6F58;
    }
L_089C6F58:
    ctx.gpr[6] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x089C6F68u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_089C7148;
L_089C6F68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C702C;
      }
      goto L_089C6F70;
    }
L_089C6F70:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x089C6F84u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_089C7158;
L_089C6F84:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C702C;
      }
      goto L_089C6F8C;
    }
L_089C6F8C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C702C;
      }
      goto L_089C6F94;
    }
L_089C6F94:
    ctx.gpr[6] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x089C6FA4u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_089C71EC;
L_089C6FA4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C702C;
      }
      goto L_089C6FAC;
    }
L_089C6FAC:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x089C6FC0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_089C7290;
L_089C6FC0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C702C;
      }
      goto L_089C6FC8;
    }
L_089C6FC8:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x089C6FDCu);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_089C72A0;
L_089C6FDC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C702C;
      }
      goto L_089C6FE4;
    }
L_089C6FE4:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x089C6FF8u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_089C7198;
L_089C6FF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C702C;
      }
      goto L_089C7000;
    }
L_089C7000:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x089C7010u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_089C7464;
L_089C7010:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C702C;
      }
      goto L_089C7018;
    }
L_089C7018:
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x089C702Cu);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_089C72FC;
L_089C702C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7038:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7904)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C706C;
      }
      goto L_089C705C;
    }
L_089C705C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7904), ctx.gpr[4]);
    ctx.gpr[31] = (0x089C706Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7896));
    goto L_089C6650;
L_089C706C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7900)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5 ? 1u : 0u);
      if (branch_taken) {
          goto L_089C7084;
      }
      goto L_089C7078;
    }
L_089C7078:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 288u);
      if (branch_taken) {
          goto L_089C7088;
      }
      goto L_089C7080;
    }
L_089C7080:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[17]));
    goto L_089C7084;
L_089C7084:
    ctx.gpr[4] = (0u | 288u);
    goto L_089C7088;
L_089C7088:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (0u | 96u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 112u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(77), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C70FC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7104:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C710C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7114:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C711C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(19)));
      if (branch_taken) {
          goto L_089C7140;
      }
      goto L_089C7128;
    }
L_089C7128:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (0u | 2u);
    if (ctx.gpr[2] != ctx.gpr[5]) {
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
        goto L_089C7138;
    }
    goto L_089C7138;
L_089C7138:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C7140;
      }
      goto L_089C7140;
    }
L_089C7140:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7148:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7150:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7158:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7160:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7168:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7170:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(17)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7178:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7180:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7188:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7190:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(25)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7198:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C71A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x089C71B0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x089C71B0u) goto L_089C71B0;
    return;
L_089C71B0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C71D4;
      }
      goto L_089C71BC;
    }
L_089C71BC:
    ctx.gpr[31] = (0x089C71C4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x089C71C4u) goto L_089C71C4;
    return;
L_089C71C4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(150)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C71DC;
      }
      goto L_089C71D4;
    }
L_089C71D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C71E0;
      }
      goto L_089C71DC;
    }
L_089C71DC:
    ctx.gpr[2] = (0u | 1u);
    goto L_089C71E0;
L_089C71E0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C71EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C7238;
      }
      goto L_089C7204;
    }
L_089C7204:
    ctx.gpr[31] = (0x089C720Cu);
    // nop
    goto L_089C7298;
L_089C720C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C7224;
      }
      goto L_089C7214;
    }
L_089C7214:
    ctx.gpr[31] = (0x089C721Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x089C721Cu) goto L_089C721C;
    return;
L_089C721C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(150), static_cast<std::uint16_t>(0u));
      if (branch_taken) {
          goto L_089C7278;
      }
      goto L_089C7224;
    }
L_089C7224:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[31] = (0x089C7230u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x089C7230u) goto L_089C7230;
    return;
L_089C7230:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(150), static_cast<std::uint16_t>(ctx.gpr[16]));
      if (branch_taken) {
          goto L_089C7278;
      }
      goto L_089C7238;
    }
L_089C7238:
    ctx.gpr[6] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089C7278;
      }
      goto L_089C7244;
    }
L_089C7244:
    ctx.gpr[31] = (0x089C724Cu);
    // nop
    goto L_089C7298;
L_089C724C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C7268;
      }
      goto L_089C7254;
    }
L_089C7254:
    ctx.gpr[16] = (0u | 2u);
    ctx.gpr[31] = (0x089C7260u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x089C7260u) goto L_089C7260;
    return;
L_089C7260:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(150), static_cast<std::uint16_t>(ctx.gpr[16]));
      if (branch_taken) {
          goto L_089C7278;
      }
      goto L_089C7268;
    }
L_089C7268:
    ctx.gpr[16] = (0u | 3u);
    ctx.gpr[31] = (0x089C7274u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x089C7274u) goto L_089C7274;
    return;
L_089C7274:
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(150), static_cast<std::uint16_t>(ctx.gpr[16]));
    goto L_089C7278;
L_089C7278:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7288:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16129)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7290:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16129), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7298:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C72A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x089C72C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C71A0;
L_089C72C0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C72CCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_089C71EC;
L_089C72CC:
    ctx.gpr[31] = (0x089C72D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 857u, 0x0898B780u>(ctx, &aot_mem) && ctx.pc == 0x089C72D4u) goto L_089C72D4;
    return;
L_089C72D4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C72E4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(26)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C72EC:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C72F4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(27))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C72FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] << 24u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 24u));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27456));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C7344;
      }
      goto L_089C732C;
    }
L_089C732C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x089C733Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x089C733Cu) goto L_089C733C;
    return;
L_089C733C:
    ctx.gpr[31] = (0x089C7344u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11872));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x089C7344u) goto L_089C7344;
    return;
L_089C7344:
    ctx.gpr[31] = (0x089C734Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 611u, 0x0882E9B4u>(ctx, &aot_mem) && ctx.pc == 0x089C734Cu) goto L_089C734C;
    return;
L_089C734C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C7380;
      }
      goto L_089C7354;
    }
L_089C7354:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_089C737C;
      }
      goto L_089C7360;
    }
L_089C7360:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x089C7370u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x089C7370u) goto L_089C7370;
    return;
L_089C7370:
    ctx.gpr[31] = (0x089C7378u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-11872));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x089C7378u) goto L_089C7378;
    return;
L_089C7378:
    ctx.gpr[4] = (0u | 1u);
    goto L_089C737C;
L_089C737C:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089C7380;
L_089C7380:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x089C7390u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 695u, 0x08A06B2Cu>(ctx, &aot_mem) && ctx.pc == 0x089C7390u) goto L_089C7390;
    return;
L_089C7390:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5608)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C73A4;
      }
      goto L_089C739C;
    }
L_089C739C:
    ctx.gpr[31] = (0x089C73A4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0211_entry, 211u, 233u, 0x08B50F4Cu>(ctx, &aot_mem) && ctx.pc == 0x089C73A4u) goto L_089C73A4;
    return;
L_089C73A4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(27))))));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C7424;
      }
      goto L_089C73B4;
    }
L_089C73B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C73CC;
      }
      goto L_089C73C0;
    }
L_089C73C0:
    ctx.gpr[31] = (0x089C73C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x089C73C8u) goto L_089C73C8;
    return;
L_089C73C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_089C73CC;
L_089C73CC:
    ctx.gpr[31] = (0x089C73D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 472u, 0x088B6860u>(ctx, &aot_mem) && ctx.pc == 0x089C73D4u) goto L_089C73D4;
    return;
L_089C73D4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C7404;
      }
      goto L_089C73DC;
    }
L_089C73DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C73F4;
      }
      goto L_089C73E8;
    }
L_089C73E8:
    ctx.gpr[31] = (0x089C73F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x089C73F0u) goto L_089C73F0;
    return;
L_089C73F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_089C73F4;
L_089C73F4:
    ctx.gpr[31] = (0x089C73FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 562u, 0x088B6F30u>(ctx, &aot_mem) && ctx.pc == 0x089C73FCu) goto L_089C73FC;
    return;
L_089C73FC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C7418;
      }
      goto L_089C7404;
    }
L_089C7404:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C7410u);
    ctx.gpr[5] = (0u | 2u);
    goto L_089C7464;
L_089C7410:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C7424;
      }
      goto L_089C7418;
    }
L_089C7418:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C7424u);
    ctx.gpr[5] = (0u | 0u);
    goto L_089C7464;
L_089C7424:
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
L_089C743C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7444:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C744C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7454:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C745C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7464:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C749C;
      }
      goto L_089C7488;
    }
L_089C7488:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C7494u);
    ctx.gpr[5] = (0u | 9u);
    goto L_089C72FC;
L_089C7494:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C74CC;
      }
      goto L_089C749C;
    }
L_089C749C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_089C74AC;
      }
      goto L_089C74A4;
    }
L_089C74A4:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089C74CC;
      }
      goto L_089C74AC;
    }
L_089C74AC:
    ctx.gpr[31] = (0x089C74B4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_089C72F4;
L_089C74B4:
    ctx.gpr[4] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089C74CC;
      }
      goto L_089C74C0;
    }
L_089C74C0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C74CCu);
    ctx.gpr[5] = (0u | 0u);
    goto L_089C72FC;
L_089C74CC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C74DC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(40));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C74E4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C74F8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7500:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7508:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7510:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7518:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7520:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(52));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7528:
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(77)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7534:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(77), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C753C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(76))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7544:
    ctx.gpr[5] = (ctx.gpr[5] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089C7560;
      }
      goto L_089C7558;
    }
L_089C7558:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_089C7570;
      }
      goto L_089C7560;
    }
L_089C7560:
    ctx.gpr[6] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089C7570;
      }
      goto L_089C756C;
    }
L_089C756C:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    goto L_089C7570;
L_089C7570:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7578:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C758C:
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(48);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<7u, 4u>(vfpu_value); }
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 3u);
      ctx.read_vfpu_vector_ct<1u, 3u>(vfpu_target_raw);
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
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<7u, 3u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C75B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[11]);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C75DC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9580), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9584), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9588), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9592), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9596), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9600), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9604), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9608), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9612), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9616), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9620), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9624), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9628), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9632), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8904), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9636), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9640), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9644), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8912), 0u);
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9223), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9648), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-11836), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-11832), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C764C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x089C7670u);
    ctx.gpr[16] = (ctx.gpr[4] & 255u);
    goto L_089C77EC;
L_089C7670:
    ctx.gpr[31] = (0x089C7678u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 903u, 0x089CB668u>(ctx, &aot_mem) && ctx.pc == 0x089C7678u) goto L_089C7678;
    return;
L_089C7678:
    ctx.gpr[31] = (0x089C7680u);
    // nop
    goto L_089C7ED4;
L_089C7680:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9223)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9596)));
        goto L_089C76B0;
    }
    goto L_089C768C;
L_089C768C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9223), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9223)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C77CC;
      }
      goto L_089C76A0;
    }
L_089C76A0:
    ctx.gpr[31] = (0x089C76A8u);
    // nop
    goto L_089C7DD0;
L_089C76A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C77CC;
      }
      goto L_089C76B0;
    }
L_089C76B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9600)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9604)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9580)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9584)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9608)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9612)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9616)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9620)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9636), ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9624)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9628)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9588)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9592)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9640), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9632)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8904)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9644), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9644), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
        goto L_089C7748;
    }
    goto L_089C773C;
L_089C773C:
    ctx.gpr[31] = (0x089C7744u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x089C7744u) goto L_089C7744;
    return;
L_089C7744:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    goto L_089C7748;
L_089C7748:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(19)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C77CC;
      }
      goto L_089C7754;
    }
L_089C7754:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C77CC;
      }
      goto L_089C775C;
    }
L_089C775C:
    ctx.gpr[31] = (0x089C7764u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 342u, 0x089C940Cu>(ctx, &aot_mem) && ctx.pc == 0x089C7764u) goto L_089C7764;
    return;
L_089C7764:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1952)));
    ctx.gpr[4] = (16928u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[31] = (0x089C7784u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 342u, 0x089C940Cu>(ctx, &aot_mem) && ctx.pc == 0x089C7784u) goto L_089C7784;
    return;
L_089C7784:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1952)));
    ctx.gpr[4] = (17008u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[31] = (0x089C779Cu);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 342u, 0x089C940Cu>(ctx, &aot_mem) && ctx.pc == 0x089C779Cu) goto L_089C779C;
    return;
L_089C779C:
    ctx.gpr[4] = (16840u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x089C77B8u);
    ctx.fpr[26] = ctx.fpr[12] - ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 342u, 0x089C940Cu>(ctx, &aot_mem) && ctx.pc == 0x089C77B8u) goto L_089C77B8;
    return;
L_089C77B8:
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x089C77CCu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 362u, 0x089C95DCu>(ctx, &aot_mem) && ctx.pc == 0x089C77CCu) goto L_089C77CC;
    return;
L_089C77CC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C77EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_089C77F4;
      }
      goto L_089C77F4;
    }
L_089C77F4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C77FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1152));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1108), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1112), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1116), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1120), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1124), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1128), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1132), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1136), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1140), ctx.gpr[31]);
    ctx.gpr[6] = (16384u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[6]);
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<12u, 4u>(vfpu_value); }
    ctx.gpr[6] = (2246u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(2800));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<36u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<37u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<38u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(48);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<39u, 4u>(vfpu_value); }
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[6]);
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
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 5u) & 1u) == 0u;
    // vflush: architectural no-op that retains VFPU prefixes
      if (branch_taken) {
          goto L_089C7870;
      }
      goto L_089C7868;
    }
L_089C7868:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    goto L_089C7870;
L_089C7870:
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C78E0;
      }
      goto L_089C7880;
    }
L_089C7880:
    ctx.gpr[31] = (0x089C7888u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089C7888u) goto L_089C7888;
    return;
L_089C7888:
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(1072));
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
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 2u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x089C78BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 342u, 0x089C940Cu>(ctx, &aot_mem) && ctx.pc == 0x089C78BCu) goto L_089C78BC;
    return;
L_089C78BC:
    ctx.gpr[4] = (16928u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[22] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089C78E0;
      }
      goto L_089C78D8;
    }
L_089C78D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C7B6C;
      }
      goto L_089C78E0;
    }
L_089C78E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[22];
    ctx.gpr[31] = (0x089C7900u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 519u, 0x08893460u>(ctx, &aot_mem) && ctx.pc == 0x089C7900u) goto L_089C7900;
    return;
L_089C7900:
    ctx.fpr[22] = ctx.fpr[0] + ctx.fpr[22];
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C792C;
      }
      goto L_089C7910;
    }
L_089C7910:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
        goto L_089C7934;
    }
    goto L_089C7924;
L_089C7924:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C7934;
      }
      goto L_089C792C;
    }
L_089C792C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C7B6C;
      }
      goto L_089C7934;
    }
L_089C7934:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x089C7940u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x089C7940u) goto L_089C7940;
    return;
L_089C7940:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11804)));
    ctx.gpr[31] = (0x089C7954u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11808)));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x089C7954u) goto L_089C7954;
    return;
L_089C7954:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11796)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11800)));
    ctx.gpr[8] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[9] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (0u | 72u);
    ctx.gpr[21] = (ctx.gpr[19] << 2u);
    goto L_089C798C;
L_089C798C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_089C79B4;
      }
      goto L_089C799C;
    }
L_089C799C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089C79BC;
      }
      goto L_089C79AC;
    }
L_089C79AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089C79CC;
      }
      goto L_089C79B4;
    }
L_089C79B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C7B6C;
      }
      goto L_089C79BC;
    }
L_089C79BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    goto L_089C79CC;
L_089C79CC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C7A14;
      }
      goto L_089C79D4;
    }
L_089C79D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_089C79F0;
      }
      goto L_089C79E4;
    }
L_089C79E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089C79F0;
L_089C79F0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x089C7A08u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089C7A08u) goto L_089C7A08;
    return;
L_089C7A08:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C7A14;
      }
      goto L_089C7A10;
    }
L_089C7A10:
    ctx.gpr[18] = (0u | 1u);
    goto L_089C7A14;
L_089C7A14:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C798C;
      }
      goto L_089C7A1C;
    }
L_089C7A1C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x089C7A48u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 790u, 0x089CB000u>(ctx, &aot_mem) && ctx.pc == 0x089C7A48u) goto L_089C7A48;
    return;
L_089C7A48:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x089C7A68u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0070_entry, 70u, 653u, 0x0891F338u>(ctx, &aot_mem) && ctx.pc == 0x089C7A68u) goto L_089C7A68;
    return;
L_089C7A68:
    aot_mem.aot_store16(ctx.gpr[19] + static_cast<std::uint32_t>(1918), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(464)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(1336), ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(1336));
      if (branch_taken) {
          goto L_089C7A90;
      }
      goto L_089C7A88;
    }
L_089C7A88:
    ctx.gpr[31] = (0x089C7A90u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x089C7A90u) goto L_089C7A90;
    return;
L_089C7A90:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089C7AB0u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 775u, 0x08B1FE8Cu>(ctx, &aot_mem) && ctx.pc == 0x089C7AB0u) goto L_089C7AB0;
    return;
L_089C7AB0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C7AFC;
      }
      goto L_089C7AB8;
    }
L_089C7AB8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_089C7AC0;
L_089C7AC0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C7AEC;
      }
      goto L_089C7ACC;
    }
L_089C7ACC:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089C7AEC;
      }
      goto L_089C7AD4;
    }
L_089C7AD4:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_089C7AEC;
      }
      goto L_089C7ADC;
    }
L_089C7ADC:
    ctx.gpr[31] = (0x089C7AE4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_089C7B98;
L_089C7AE4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C7B6C;
      }
      goto L_089C7AEC;
    }
L_089C7AEC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_089C7AC0;
      }
      goto L_089C7AFC;
    }
L_089C7AFC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x089C7B44u);
    ctx.gpr[10] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 66u, 0x088B4738u>(ctx, &aot_mem) && ctx.pc == 0x089C7B44u) goto L_089C7B44;
    return;
L_089C7B44:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C7B5C;
      }
      goto L_089C7B4C;
    }
L_089C7B4C:
    ctx.gpr[31] = (0x089C7B54u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_089C7B98;
L_089C7B54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089C7B6C;
      }
      goto L_089C7B5C;
    }
L_089C7B5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x089C7B68u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 205u, 0x0894563Cu>(ctx, &aot_mem) && ctx.pc == 0x089C7B68u) goto L_089C7B68;
    return;
L_089C7B68:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    goto L_089C7B6C;
L_089C7B6C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1108)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1112)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1116)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1120)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1124)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1128)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1132)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1136)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1140)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1152));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7B98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[21] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[21];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089C7D70;
      }
      goto L_089C7BCC;
    }
L_089C7BCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_089C7CFC;
      }
      goto L_089C7BE0;
    }
L_089C7BE0:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[19])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[17] = (ctx.lo);
    goto L_089C7BEC;
L_089C7BEC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) < 0;
    // nop
      if (branch_taken) {
          goto L_089C7C08;
      }
      goto L_089C7BF4;
    }
L_089C7BF4:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_089C7C10;
    }
    goto L_089C7C08;
L_089C7C08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_089C7C30;
      }
      goto L_089C7C10;
    }
L_089C7C10:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_089C7C2C;
    }
    goto L_089C7C24;
L_089C7C24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_089C7C30;
      }
      goto L_089C7C2C;
    }
L_089C7C2C:
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[17]);
    goto L_089C7C30;
L_089C7C30:
    ctx.gpr[22] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C7CE8;
      }
      goto L_089C7C3C;
    }
L_089C7C3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_089C7CE8;
      }
      goto L_089C7C48;
    }
L_089C7C48:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089C7CE8;
      }
      goto L_089C7C50;
    }
L_089C7C50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x089C7C68u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089C7C68u) goto L_089C7C68;
    return;
L_089C7C68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_089C7CE8;
      }
      goto L_089C7C74;
    }
L_089C7C74:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C7C80u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x089C7C80u) goto L_089C7C80;
    return;
L_089C7C80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x089C7C98u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089C7C98u) goto L_089C7C98;
    return;
L_089C7C98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(40));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (0u | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x089C7CBCu);
    ctx.gpr[7] = (0u | 1u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089C7CBCu) goto L_089C7CBC;
    return;
L_089C7CBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x089C7CD4u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089C7CD4u) goto L_089C7CD4;
    return;
L_089C7CD4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089C7CE8u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 613u, 0x0881F6CCu>(ctx, &aot_mem) && ctx.pc == 0x089C7CE8u) goto L_089C7CE8;
    return;
L_089C7CE8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[19] = (ctx.gpr[20] + static_cast<std::uint32_t>(-1));
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_089C7BEC;
      }
      goto L_089C7CFC;
    }
L_089C7CFC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C7D08u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x089C7D08u) goto L_089C7D08;
    return;
L_089C7D08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x089C7D20u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089C7D20u) goto L_089C7D20;
    return;
L_089C7D20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(40));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x089C7D44u);
    ctx.gpr[7] = (0u | 1u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089C7D44u) goto L_089C7D44;
    return;
L_089C7D44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x089C7D5Cu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089C7D5Cu) goto L_089C7D5C;
    return;
L_089C7D5C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C7D70u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 613u, 0x0881F6CCu>(ctx, &aot_mem) && ctx.pc == 0x089C7D70u) goto L_089C7D70;
    return;
L_089C7D70:
    ctx.gpr[31] = (0x089C7D78u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(864));
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 585u, 0x08A9FC9Cu>(ctx, &aot_mem) && ctx.pc == 0x089C7D78u) goto L_089C7D78;
    return;
L_089C7D78:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089C7D84u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x089C7D84u) goto L_089C7D84;
    return;
L_089C7D84:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089C7DA8;
      }
      goto L_089C7D8C;
    }
L_089C7D8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x089C7DA8u);
    ctx.gpr[5] = (0u | 3u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x089C7DA8u) goto L_089C7DA8;
    return;
L_089C7DA8:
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
L_089C7DD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17008u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089C7DFC;
L_089C7DFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9580)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9584)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9636), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9596)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9600)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9604)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9608)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9612)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9616)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9620)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9624)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9628)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9640), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9588)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9592)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9632)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8904)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9644), ctx.gpr[4]);
    ctx.gpr[31] = (0x089C7E84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 342u, 0x089C940Cu>(ctx, &aot_mem) && ctx.pc == 0x089C7E84u) goto L_089C7E84;
    return;
L_089C7E84:
    ctx.gpr[31] = (0x089C7E8Cu);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 342u, 0x089C940Cu>(ctx, &aot_mem) && ctx.pc == 0x089C7E8Cu) goto L_089C7E8C;
    return;
L_089C7E8C:
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x089C7EA0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 362u, 0x089C95DCu>(ctx, &aot_mem) && ctx.pc == 0x089C7EA0u) goto L_089C7EA0;
    return;
L_089C7EA0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[16] = (ctx.gpr[4] << 16u);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 100 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089C7DFC;
      }
      goto L_089C7EB8;
    }
L_089C7EB8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089C7ED4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 6u, 0x089C804Cu>(ctx, &aot_mem); return;
      }
      goto L_089C7F14;
    }
L_089C7F14:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x089C7F20u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 281u, 0x08B6D72Cu>(ctx, &aot_mem) && ctx.pc == 0x089C7F20u) goto L_089C7F20;
    return;
L_089C7F20:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 6u, 0x089C804Cu>(ctx, &aot_mem); return;
      }
      goto L_089C7F2C;
    }
L_089C7F2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (19224u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 38528u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[20] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 2u, 0x089C8014u>(ctx, &aot_mem); return;
      }
      goto L_089C7F4C;
    }
L_089C7F4C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[20])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[18] = (ctx.lo);
    goto L_089C7F64;
L_089C7F64:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) < 0;
    // nop
      if (branch_taken) {
          goto L_089C7F7C;
      }
      goto L_089C7F6C;
    }
L_089C7F6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(4)));
        goto L_089C7F84;
    }
    goto L_089C7F7C;
L_089C7F7C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_089C7FA4;
      }
      goto L_089C7F84;
    }
L_089C7F84:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(0)));
        goto L_089C7FA0;
    }
    goto L_089C7F98;
L_089C7F98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_089C7FA4;
      }
      goto L_089C7FA0;
    }
L_089C7FA0:
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[18]);
    goto L_089C7FA4;
L_089C7FA4:
    ctx.gpr[17] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 1u, 0x089C8000u>(ctx, &aot_mem); return;
      }
      goto L_089C7FB0;
    }
L_089C7FB0:
    ctx.gpr[31] = (0x089C7FB8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 128u, 0x0890C798u>(ctx, &aot_mem) && ctx.pc == 0x089C7FB8u) goto L_089C7FB8;
    return;
L_089C7FB8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 1u, 0x089C8000u>(ctx, &aot_mem); return;
      }
      goto L_089C7FC0;
    }
L_089C7FC0:
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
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
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 1u, 0x089C8000u>(ctx, &aot_mem); return;
      }
      goto L_089C7FF8;
    }
L_089C7FF8:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[21] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x089C8000u; return;
}

void recomp_unit_0112(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0112_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_112(Runtime &runtime) {
    runtime.register_generated_unit(112u, 0x089C4000u, 16384u, &recomp_unit_0112, &recomp_unit_0112_entry);
    runtime.register_function(0x089C4000u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C401Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4028u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4034u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4040u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4048u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C404Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4054u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C405Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C406Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4070u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C407Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4084u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C408Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C40B0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C40BCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C40C8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C40D4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C40DCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C40E0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C40E8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C40F0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4100u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4118u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4120u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4124u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4148u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4154u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4160u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C416Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4174u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4178u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4180u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4188u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4198u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C41A0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C41D0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C41D8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C41DCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4208u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4214u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4220u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C422Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4234u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4238u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4244u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C424Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C425Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4274u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4280u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C428Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4298u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C42A0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C42A4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C42ACu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C42B8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C42C8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C42E0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C42ECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C42F8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4304u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C430Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4310u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4318u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4324u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4334u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4358u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4364u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4370u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C437Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4384u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4388u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C438Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4398u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C43A8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C43B4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C43C0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C43D0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C43DCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C43E0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C43ECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C43FCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4404u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4408u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4434u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4440u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C444Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4458u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4460u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4464u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C446Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4474u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4484u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4494u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C44A0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C44D4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C44DCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C44E0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4500u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C450Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4518u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4524u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C452Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4530u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4538u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4540u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4550u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4558u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4564u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4574u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4584u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C458Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4590u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C45B4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C45C0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C45CCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C45D8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C45E0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C45E4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C45ECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C45F4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4604u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4618u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4624u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4658u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4660u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4664u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4684u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4690u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C469Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C46A8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C46B0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C46B4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C46BCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C46C4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C46D4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C46E4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C46F0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4728u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4730u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4734u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4758u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4764u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4770u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C477Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4784u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4788u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4790u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4798u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C47A8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C47B0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C47B8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C47C4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C47D8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C47ECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C47F0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C47FCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C480Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4814u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4818u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4844u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4850u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C485Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4868u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4870u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4874u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C487Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4884u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4894u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C48A4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C48B0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C48E4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C48ECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C48F0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4910u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C491Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4928u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4934u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C493Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4940u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4948u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4950u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4960u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4978u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C49ACu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C49B4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C49B8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C49DCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C49E8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C49F4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4A00u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4A08u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4A0Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4A14u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4A1Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4A2Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4A38u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4A40u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4A48u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4A70u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4A7Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4A88u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4A94u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4A9Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4AA0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4AA8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4AB0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4AC0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4AD4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4ADCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4AE0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4B04u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4B10u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4B1Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4B28u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4B30u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4B34u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4B3Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4B44u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4B54u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4B90u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4BD4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4BE0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4BE4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4BECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4BF8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4C00u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4C10u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4C1Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4C28u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4C34u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4C3Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4C4Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4C58u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4C90u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4CD0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4CE8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4CF0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4D10u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4D28u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4D40u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4D4Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4D5Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4D68u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4D74u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4D7Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4D80u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4D84u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4D90u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4D9Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4DD4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4E14u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4E28u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4E40u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4E48u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4E58u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4E5Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4E64u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4E70u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4EA0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4EC4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4ED0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4EE4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4EECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4EF8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F04u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F10u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F18u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F20u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F28u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F4Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F54u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F5Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F64u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F70u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F74u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F7Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F88u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F90u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4F98u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4FA0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4FA4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4FACu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4FB8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4FC0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4FC4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C4FF4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C500Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C502Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5044u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5054u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C505Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C508Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C50A4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C50C4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C50CCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C50D4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C50DCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C510Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5124u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5144u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C514Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5164u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C516Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5190u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C51A0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C51ACu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C51DCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C51F4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5214u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5220u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5228u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5230u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5240u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5274u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C528Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C52A8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C52C4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5308u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5358u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5368u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C53A0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C53A8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C53B8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C53CCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C53DCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C53E0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C53E8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C540Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5434u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5440u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5448u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C544Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5454u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C545Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5468u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5470u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5480u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5490u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C549Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C54B0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C54B4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C54BCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C54D0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C54DCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C54F0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C54F8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5508u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5518u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5524u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5530u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5544u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5554u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C555Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C55A0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C55ACu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5604u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5610u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5618u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5624u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C562Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5630u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5638u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5640u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5668u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5674u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C56A0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C56D4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C56E0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C56E8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C56F0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5700u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5708u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5738u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5740u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5748u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C574Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5754u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C575Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5764u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5788u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5798u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C57A8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C57B0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C57C0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C57ECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C57F8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5800u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5804u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C580Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5814u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5840u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C584Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C585Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5888u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C58ACu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C58BCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C58F4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5904u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C590Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5924u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5934u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C595Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5964u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5994u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C599Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C59A4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C59B0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C59C0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C59E4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C59ECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C59F4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5A00u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5A10u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5A28u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5A30u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5A38u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5A44u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5A54u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5A5Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5A70u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5A7Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5A98u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5AA0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5AB0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5AECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5B10u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5B1Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5B24u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5B2Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5B40u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5B4Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5B58u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5B60u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5B68u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5B70u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5B94u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5B9Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5BA4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5BACu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5BB8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5BC0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5BD0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5BE8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5C00u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5C14u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5C18u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5C20u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5C2Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5C34u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5C3Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5C44u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5C48u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5C50u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5C5Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5C64u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5C68u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5C98u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5CB0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5CD0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5CE8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5D04u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5D10u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5D44u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5D5Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5D7Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5D98u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5DA8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5DB4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5DE8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5E00u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5E20u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5E3Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5E58u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5E64u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5E8Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5E94u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5EA0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5EBCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5ED0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5EE4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5F14u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5F2Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5F4Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5F58u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5F60u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5F68u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5F78u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5F84u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5F90u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5FCCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C5FE4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6000u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6008u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6014u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6018u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6034u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6084u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C611Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C616Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C61CCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C61FCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6258u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C628Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C62F8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6328u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6398u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C63C8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6428u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6458u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C64B4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C64E4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C654Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C657Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C65B0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C65C8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C65D0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C65D8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C65E0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C65F0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C65F8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6600u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6618u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6620u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6628u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6630u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6640u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6648u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6650u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6660u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6684u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6698u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C66A8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C66BCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C66C8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C66D4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C66DCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C66E8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C66F8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6708u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C671Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6728u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6734u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C673Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6748u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6780u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C67A0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C67B8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C67C0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C67C4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C67E4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C67F0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6804u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6814u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C681Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6824u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6830u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6838u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C683Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6868u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6878u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C688Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6894u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C68A0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C68A8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C68C0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C68C4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C68D8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C68E0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C68F4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6904u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C690Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6920u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6928u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6948u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6978u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C69B0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C69D0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C69E8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C69F0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C69F4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6A14u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6A20u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6A34u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6A44u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6A4Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6A54u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6A60u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6A68u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6A6Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6A98u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6AA8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6ABCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6AC4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6AECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6AFCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6B04u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6B18u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6B1Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6B30u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6B38u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6B4Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6B74u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6B84u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6B90u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6BA0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6BA8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6BC8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6BF8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6C24u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6C40u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6C48u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6C50u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6C58u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6C60u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6C68u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6C70u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6C78u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6C80u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6C88u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6C90u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6C98u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6CA0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6CA8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6CB8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6CC0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6CCCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6CE0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6CE8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6CF4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D08u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D14u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D28u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D3Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D40u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D48u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D50u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D58u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D60u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D68u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D70u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D78u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D80u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D88u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D90u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6D98u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6DA0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6DA8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6DB0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6DB8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6DBCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6DC4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6DD8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6DE0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6E04u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6E0Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6E18u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6E2Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6E40u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6E4Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6E60u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6E70u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6E78u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6EA4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6EA8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6EC4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6EE4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6EFCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6F08u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6F10u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6F1Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6F24u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6F38u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6F40u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6F50u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6F58u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6F68u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6F70u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6F84u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6F8Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6F94u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6FA4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6FACu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6FC0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6FC8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6FDCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6FE4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C6FF8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7000u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7010u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7018u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C702Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7038u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C705Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C706Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7078u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7080u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7084u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7088u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C70FCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7104u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C710Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7114u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C711Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7128u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7138u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7140u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7148u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7150u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7158u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7160u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7168u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7170u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7178u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7180u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7188u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7190u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7198u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C71A0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C71B0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C71BCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C71C4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C71D4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C71DCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C71E0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C71ECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7204u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C720Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7214u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C721Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7224u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7230u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7238u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7244u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C724Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7254u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7260u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7268u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7274u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7278u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7288u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7290u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7298u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C72A0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C72C0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C72CCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C72D4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C72E4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C72ECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C72F4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C72FCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C732Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C733Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7344u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C734Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7354u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7360u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7370u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7378u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C737Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7380u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7390u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C739Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C73A4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C73B4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C73C0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C73C8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C73CCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C73D4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C73DCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C73E8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C73F0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C73F4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C73FCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7404u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7410u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7418u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7424u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C743Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7444u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C744Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7454u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C745Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7464u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7488u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7494u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C749Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C74A4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C74ACu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C74B4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C74C0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C74CCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C74DCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C74E4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C74F8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7500u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7508u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7510u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7518u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7520u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7528u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7534u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C753Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7544u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7558u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7560u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C756Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7570u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7578u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C758Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C75B4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C75DCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C764Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7670u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7678u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7680u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C768Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C76A0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C76A8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C76B0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C773Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7744u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7748u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7754u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C775Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7764u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7784u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C779Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C77B8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C77CCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C77ECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C77F4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C77FCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7868u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7870u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7880u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7888u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C78BCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C78D8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C78E0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7900u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7910u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7924u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C792Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7934u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7940u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7954u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C798Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C799Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C79ACu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C79B4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C79BCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C79CCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C79D4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C79E4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C79F0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7A08u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7A10u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7A14u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7A1Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7A48u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7A68u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7A88u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7A90u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7AB0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7AB8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7AC0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7ACCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7AD4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7ADCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7AE4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7AECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7AFCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7B44u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7B4Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7B54u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7B5Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7B68u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7B6Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7B98u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7BCCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7BE0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7BECu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7BF4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7C08u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7C10u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7C24u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7C2Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7C30u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7C3Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7C48u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7C50u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7C68u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7C74u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7C80u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7C98u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7CBCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7CD4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7CE8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7CFCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7D08u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7D20u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7D44u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7D5Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7D70u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7D78u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7D84u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7D8Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7DA8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7DD0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7DFCu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7E84u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7E8Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7EA0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7EB8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7ED4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7F14u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7F20u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7F2Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7F4Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7F64u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7F6Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7F7Cu, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7F84u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7F98u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7FA0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7FA4u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7FB0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7FB8u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7FC0u, &recomp_unit_0112, "recomp_unit_0112");
    runtime.register_function(0x089C7FF8u, &recomp_unit_0112, "recomp_unit_0112");
}
} // namespace psprecomp
