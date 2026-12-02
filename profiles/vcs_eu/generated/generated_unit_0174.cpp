#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0174[4095] = {
    1, 0, 0, 2, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 5, 0, 0, 0, 6, 0, 7, 0, 0,
    0, 0, 8, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 10, 0, 11, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 13, 0, 14,
    0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 16, 0, 0, 0, 0, 0, 17, 18, 0, 19, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 21, 0,
    22, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 24, 0, 0, 0, 0, 0, 25, 26, 0, 27, 0, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 29, 0, 0, 0, 0, 30, 0, 0, 31, 0, 0, 32, 33, 0, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 0, 35, 0, 36, 0,
    0, 0, 0, 0, 0, 37, 0, 0, 0, 0, 38, 0, 0, 0, 39, 0, 0, 0, 40, 0, 0, 0, 0, 41, 0, 0, 0, 0, 0, 0, 42, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 0, 0, 0, 0,
    45, 0, 0, 46, 0, 47, 48, 0, 0, 0, 49, 50, 0, 0, 0, 0, 51, 0, 52, 0, 53, 0, 0, 0, 0, 54, 0, 0, 0, 0, 55, 0,
    56, 0, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0, 58, 0, 0, 0, 0, 59, 0, 0, 0, 60, 0, 61, 0, 62, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 63, 64, 0, 0, 0, 0, 65, 0, 0, 0, 0, 0, 66, 0, 67, 0, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 69, 0, 70, 71, 0, 0, 0, 0, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 73, 0, 0, 74, 0, 75, 76, 0, 0,
    0, 0, 77, 0, 0, 78, 0, 79, 0, 80, 0, 0, 0, 0, 0, 81, 0, 0, 82, 0, 0, 83, 0, 0, 84, 0, 0, 0, 85, 0, 86, 0,
    0, 87, 0, 0, 88, 0, 89, 0, 90, 0, 0, 91, 0, 0, 92, 0, 0, 93, 94, 0, 0, 95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96,
    0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 0, 98, 0, 99, 0, 100, 0, 101, 0, 0, 102, 0, 0, 103, 0, 104, 105, 0, 106, 0, 107, 0,
    0, 0, 0, 0, 0, 108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 110, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 111, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 112, 0, 113, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 114, 115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 116, 0, 0, 0, 0, 0, 117, 0, 0, 118,
    0, 119, 0, 0, 0, 0, 0, 0, 120, 0, 121, 0, 0, 0, 0, 122, 0, 123, 0, 0, 0, 124, 0, 0, 0, 0, 125, 0, 0, 0, 0, 126,
    0, 127, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 129, 0, 0, 0, 0, 0, 130, 131, 0, 132, 0, 0, 0, 133, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 134, 0, 0, 135, 0, 0, 136, 0, 0, 0, 137, 0, 138, 0, 0, 139, 0, 0, 0, 0, 140, 141, 0, 0, 0, 0, 0, 142,
    0, 0, 0, 0, 0, 143, 0, 0, 144, 0, 145, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 147, 0, 0, 0, 0, 0, 148, 149, 0, 150, 0,
    0, 151, 0, 152, 0, 0, 0, 0, 0, 0, 0, 153, 0, 0, 154, 0, 0, 0, 0, 0, 155, 156, 157, 0, 158, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 159, 0, 0, 0, 0, 0, 0, 0, 0, 160, 0, 0, 0, 0, 0, 161, 0, 0, 0, 162, 0, 0, 163, 0, 0, 0, 0, 0,
    0, 0, 0, 164, 0, 165, 0, 0, 0, 0, 0, 166, 0, 0, 167, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 0, 0, 0,
    0, 169, 0, 0, 0, 0, 0, 170, 0, 0, 0, 0, 171, 0, 172, 0, 0, 0, 173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    174, 0, 0, 0, 0, 175, 0, 0, 0, 176, 0, 0, 177, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 178, 0, 0, 179,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 180, 0, 181, 0, 182, 0, 183, 0, 0, 0, 0, 184, 0, 0, 0, 0, 0, 0,
    0, 0, 185, 0, 186, 0, 187, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 188, 189, 0, 0, 190, 0, 0, 0, 191, 0, 0, 192, 0, 193,
    0, 0, 194, 0, 195, 196, 0, 0, 0, 0, 0, 0, 0, 197, 0, 0, 198, 0, 199, 0, 0, 0, 0, 0, 0, 0, 0, 200, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 201, 202, 0, 0, 203, 0, 0, 0, 204, 0, 0, 0, 0, 205, 0, 0, 0,
    206, 0, 207, 0, 0, 0, 208, 0, 209, 0, 0, 0, 210, 0, 211, 0, 212, 0, 0, 0, 213, 0, 214, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 215, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 216, 0, 0, 0, 0, 0, 217, 0, 0, 0, 0, 0, 0, 218, 0, 219, 0, 220, 0,
    0, 0, 0, 0, 0, 221, 0, 0, 222, 0, 0, 0, 0, 0, 0, 223, 0, 0, 0, 224, 0, 0, 0, 0, 225, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 226, 0, 0, 227, 0, 228, 0, 229, 0, 0, 230, 0, 0, 231, 0, 232, 0, 0, 0, 233, 0, 0, 0, 0, 0, 0, 234, 0, 0, 0,
    0, 0, 0, 0, 0, 235, 0, 0, 236, 0, 0, 0, 0, 0, 237, 0, 238, 0, 239, 0, 0, 240, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0,
    0, 0, 0, 0, 242, 0, 0, 0, 243, 0, 244, 0, 0, 245, 0, 246, 0, 0, 0, 0, 0, 0, 0, 247, 0, 0, 0, 248, 0, 0, 249, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 250, 0, 0, 0, 0, 251, 0, 0, 0, 252, 0, 0, 0, 0, 0, 0, 253, 0, 0, 0, 0, 0, 0,
    0, 0, 254, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 256, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 257, 0, 0,
    0, 0, 0, 0, 258, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 259, 0, 0, 260, 0, 0, 0, 0, 0, 0, 0, 261, 0, 0, 262, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 263, 0, 0, 264, 0, 0, 0, 265, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 266,
    0, 0, 0, 0, 0, 0, 0, 0, 267, 0, 268, 0, 0, 0, 0, 0, 0, 0, 0, 0, 269, 0, 0, 0, 0, 0, 270, 0, 0, 271, 0, 0,
    0, 0, 0, 272, 0, 0, 0, 273, 0, 0, 0, 0, 274, 0, 0, 0, 275, 0, 0, 276, 0, 0, 277, 0, 0, 0, 0, 0, 278, 0, 0, 0,
    279, 0, 0, 0, 280, 0, 281, 0, 0, 0, 0, 282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 283, 0, 0, 0, 0, 0, 284, 0, 0, 0,
    0, 0, 0, 285, 0, 0, 0, 0, 0, 0, 0, 0, 286, 0, 0, 0, 0, 287, 0, 0, 0, 0, 0, 288, 0, 0, 0, 289, 0, 0, 0, 290,
    0, 0, 0, 0, 0, 0, 0, 291, 0, 292, 0, 0, 0, 0, 293, 0, 294, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 295,
    0, 0, 296, 0, 0, 0, 0, 0, 297, 0, 298, 0, 0, 0, 0, 0, 299, 0, 0, 0, 0, 0, 0, 0, 0, 300, 0, 0, 301, 0, 0, 0,
    0, 302, 0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 304, 0, 0, 0, 305, 0, 0, 0, 306, 0, 0, 0, 307, 0,
    0, 0, 0, 0, 308, 0, 309, 0, 0, 0, 310, 0, 311, 0, 0, 312, 0, 313, 314, 0, 0, 0, 0, 0, 315, 0, 0, 0, 0, 0, 316, 0,
    0, 0, 317, 0, 318, 0, 0, 0, 0, 0, 0, 0, 0, 319, 0, 0, 0, 0, 0, 0, 0, 320, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 321, 0, 0, 0, 0, 0, 0, 322, 0, 0, 323, 0, 0, 324, 0, 0, 0, 0, 325, 0, 0, 0, 0, 326, 0, 0, 0, 0,
    0, 0, 327, 0, 0, 0, 328, 0, 0, 0, 329, 0, 0, 0, 330, 0, 0, 0, 331, 0, 332, 0, 333, 0, 0, 334, 335, 0, 0, 0, 0, 336,
    0, 0, 0, 0, 0, 0, 0, 337, 0, 0, 0, 338, 0, 339, 0, 0, 0, 340, 0, 0, 341, 0, 0, 0, 0, 0, 0, 342, 0, 0, 0, 343,
    0, 344, 0, 345, 0, 346, 0, 347, 0, 0, 0, 0, 348, 0, 349, 0, 350, 0, 0, 0, 0, 351, 0, 0, 0, 0, 352, 0, 353, 0, 354, 0,
    0, 355, 0, 0, 0, 0, 356, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 357, 0, 0, 358, 0, 359, 0, 0, 360, 0, 0, 0, 361, 0, 362,
    0, 0, 363, 0, 364, 0, 365, 0, 0, 366, 0, 0, 0, 0, 0, 367, 0, 368, 0, 0, 369, 0, 0, 0, 0, 370, 0, 371, 0, 0, 372, 0,
    0, 0, 0, 0, 373, 0, 374, 0, 0, 375, 0, 0, 0, 0, 0, 376, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 377, 0, 0, 378, 0,
    0, 0, 379, 0, 0, 0, 0, 380, 0, 0, 0, 0, 0, 381, 0, 0, 382, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 383, 0, 0, 0, 384,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 385, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 386, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 387, 0, 0, 0, 0, 0, 0, 0, 0, 0, 388, 0, 389, 0, 0, 390, 0, 0, 391, 0, 0, 0, 0, 0, 392, 0, 0, 0, 0, 0,
    393, 0, 0, 0, 0, 0, 0, 394, 0, 0, 0, 395, 0, 396, 0, 397, 0, 398, 0, 399, 0, 400, 0, 401, 0, 0, 402, 0, 403, 0, 0, 0,
    404, 405, 0, 0, 0, 406, 0, 0, 0, 0, 407, 0, 0, 0, 0, 0, 0, 408, 0, 0, 0, 409, 0, 410, 0, 411, 0, 412, 0, 413, 0, 414,
    0, 415, 0, 416, 0, 0, 0, 417, 418, 0, 0, 0, 419, 0, 0, 0, 0, 420, 0, 0, 0, 0, 0, 0, 421, 0, 0, 0, 0, 422, 0, 0,
    0, 0, 0, 423, 0, 0, 0, 0, 424, 0, 0, 0, 0, 425, 0, 0, 426, 0, 0, 427, 0, 0, 428, 0, 0, 429, 0, 0, 0, 0, 0, 430,
    0, 0, 0, 0, 0, 431, 0, 432, 0, 0, 0, 0, 0, 0, 433, 0, 0, 0, 0, 0, 434, 0, 0, 0, 0, 0, 0, 435, 0, 0, 0, 0,
    0, 0, 436, 0, 0, 437, 0, 0, 0, 438, 0, 0, 0, 0, 0, 0, 0, 0, 439, 0, 0, 0, 440, 0, 441, 0, 0, 442, 0, 0, 443, 0,
    0, 0, 0, 0, 444, 0, 0, 0, 445, 0, 0, 446, 0, 0, 0, 0, 447, 0, 0, 0, 0, 0, 0, 0, 0, 448, 0, 0, 449, 0, 0, 450,
    0, 451, 0, 0, 452, 0, 453, 0, 0, 454, 0, 0, 455, 0, 0, 456, 0, 0, 457, 0, 0, 458, 0, 0, 459, 0, 0, 460, 0, 0, 0, 0,
    461, 0, 0, 0, 0, 0, 0, 0, 0, 462, 0, 0, 0, 0, 0, 463, 0, 0, 0, 464, 0, 0, 465, 0, 0, 0, 466, 0, 0, 467, 468, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 469, 0, 0, 470, 0, 0, 0, 471, 0, 0, 0, 0, 0, 0, 472, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 473, 0, 0, 0, 0, 0, 474, 0, 0, 0, 0, 0, 0, 0, 0, 475, 0, 0, 476, 0, 0, 0, 0, 0, 0, 0, 0, 477, 0,
    0, 0, 0, 0, 0, 0, 0, 478, 0, 0, 479, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 480, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 481, 0, 0, 482, 0, 0, 0, 0, 0, 0, 0, 0, 483, 0, 0, 484, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 485, 0, 0, 486, 0, 487, 0, 0, 488, 0, 489, 0, 0, 490, 0, 0, 0, 491, 0, 0, 0, 0, 0, 0, 0, 0, 492, 0, 0, 493, 0,
    0, 0, 494, 0, 0, 0, 0, 0, 0, 0, 0, 495, 0, 0, 496, 0, 0, 0, 497, 0, 0, 0, 0, 0, 0, 0, 0, 498, 0, 0, 499, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 500, 0, 0, 501, 0, 0, 502, 0, 0, 503, 0, 0, 0,
    0, 0, 504, 0, 505, 0, 506, 0, 0, 507, 0, 0, 0, 508, 0, 0, 0, 509, 0, 0, 510, 0, 0, 0, 0, 0, 511, 0, 0, 0, 0, 0,
    0, 0, 0, 512, 0, 0, 0, 0, 0, 513, 0, 0, 514, 0, 0, 0, 0, 0, 515, 0, 0, 516, 0, 0, 0, 0, 0, 517, 0, 0, 518, 0,
    0, 0, 0, 0, 519, 0, 0, 520, 0, 0, 0, 0, 0, 521, 0, 0, 522, 0, 0, 0, 0, 0, 0, 523, 0, 0, 524, 0, 0, 0, 525, 0,
    0, 0, 0, 526, 0, 0, 0, 0, 527, 0, 0, 528, 0, 0, 0, 0, 0, 529, 0, 0, 530, 0, 0, 0, 0, 0, 0, 0, 0, 0, 531, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 532, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 533, 0, 0, 0, 534, 0,
    0, 0, 0, 0, 0, 0, 535, 0, 0, 0, 536, 0, 0, 0, 0, 0, 0, 0, 537, 0, 0, 538, 0, 0, 0, 0, 0, 0, 0, 0, 539, 0,
    0, 0, 0, 0, 0, 540, 0, 0, 0, 541, 0, 542, 0, 0, 543, 0, 0, 544, 0, 0, 0, 0, 545, 0, 0, 0, 0, 0, 0, 0, 546, 0,
    0, 0, 0, 0, 547, 0, 0, 0, 0, 0, 548, 0, 0, 549, 0, 550, 0, 551, 0, 0, 0, 0, 0, 0, 0, 552, 0, 0, 0, 553, 0, 554,
    555, 0, 0, 0, 0, 556, 0, 0, 0, 557, 0, 558, 0, 559, 560, 561, 0, 0, 0, 0, 562, 0, 0, 0, 0, 0, 0, 0, 0, 0, 563, 0,
    0, 0, 0, 0, 0, 0, 0, 564, 0, 0, 0, 565, 0, 566, 0, 567, 0, 568, 0, 0, 569, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 570, 0, 571, 0, 0, 572, 0, 0, 0, 573, 0, 574, 0, 0, 575, 0, 576, 0, 0, 577, 0, 578, 0, 0, 0, 0, 0, 0, 579, 0, 0,
    0, 0, 0, 0, 580, 0, 0, 0, 0, 0, 581, 0, 0, 0, 582, 0, 0, 0, 0, 0, 583, 0, 0, 0, 0, 0, 0, 0, 584, 0, 0, 585,
    0, 0, 0, 0, 0, 0, 0, 586, 0, 0, 587, 0, 0, 0, 588, 0, 0, 0, 0, 0, 589, 0, 0, 590, 0, 0, 0, 0, 591, 0, 0, 0,
    0, 0, 592, 0, 593, 0, 0, 0, 594, 0, 0, 0, 595, 0, 596, 0, 597, 0, 598, 0, 0, 599, 0, 0, 600, 601, 0, 0, 0, 0, 0, 0,
    0, 0, 602, 0, 0, 0, 0, 0, 603, 0, 0, 0, 604, 0, 605, 0, 606, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 607, 0, 0, 0, 0,
    0, 0, 0, 0, 608, 0, 0, 609, 0, 0, 0, 0, 610, 0, 0, 0, 0, 611, 0, 0, 0, 612, 0, 0, 0, 0, 613, 0, 0, 0, 0, 614,
    0, 0, 0, 615, 0, 0, 0, 616, 0, 617, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 618, 0, 0, 619, 0, 0, 0, 0, 0, 620, 0, 0,
    0, 621, 0, 622, 0, 623, 0, 0, 0, 0, 0, 624, 0, 0, 0, 0, 0, 625, 0, 0, 0, 0, 626, 0, 627, 0, 0, 0, 628, 0, 629, 0,
    630, 0, 0, 631, 632, 0, 633, 0, 0, 634, 0, 635, 0, 636, 0, 637, 0, 638, 0, 639, 0, 0, 640, 0, 0, 0, 641, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 642, 0, 643, 0, 0, 0, 0, 0,
    0, 644, 0, 0, 0, 0, 0, 0, 645, 0, 0, 0, 0, 646, 0, 647, 0, 0, 648, 0, 649, 0, 0, 0, 0, 0, 650, 651, 0, 0, 0, 0,
    0, 0, 652, 0, 0, 0, 653, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 654, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 655, 0, 656, 0, 0, 657, 0, 0, 0, 0, 0, 0, 0, 0, 658, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 659, 0, 0, 0, 0, 660, 0, 0, 0, 0, 0, 0, 0, 0, 661, 0, 0, 0, 0, 0, 0, 662, 0, 663, 0, 0,
    0, 0, 664, 0, 665, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 666, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 667, 0, 0, 668, 0,
    0, 0, 0, 0, 669, 0, 0, 0, 670, 0, 0, 0, 0, 671, 0, 0, 0, 0, 0, 0, 672, 0, 0, 0, 0, 673, 0, 0, 0, 674, 0, 675,
    0, 0, 0, 0, 0, 0, 0, 0, 676, 0, 0, 0, 0, 0, 0, 677, 0, 0, 0, 0, 678, 0, 0, 679, 680, 0, 681, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 682, 0, 0, 0, 0, 0, 0, 0, 0, 0, 683, 0, 0, 0, 0, 684, 0, 685, 0, 0, 0, 0, 686, 0, 687, 0, 0, 688,
    0, 689, 0, 0, 690, 691, 0, 0, 0, 0, 0, 692, 0, 0, 0, 0, 693, 694, 0, 0, 0, 695, 0, 696, 0, 0, 697, 0, 698, 0, 0, 699,
    700, 0, 0, 0, 0, 0, 701, 0, 0, 0, 0, 702, 0, 0, 0, 0, 0, 0, 0, 703, 0, 0, 0, 0, 0, 704, 0, 705, 0, 706, 0, 707,
    0, 708, 0, 709, 0, 0, 0, 710, 0, 711, 0, 0, 0, 0, 0, 0, 712, 0, 0, 713, 0, 0, 0, 0, 0, 714, 0, 0, 0, 0, 0, 0,
    715, 0, 0, 0, 0, 0, 716, 0, 0, 0, 717, 0, 718, 0, 719, 0, 0, 0, 720, 0, 0, 0, 0, 721, 0, 0, 0, 0, 0, 0, 0, 0,
    722, 0, 0, 723, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 724, 0, 725, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 726, 0, 727,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 728, 0, 0, 0, 0, 0, 729, 0, 0, 0, 730, 0, 0, 731, 0, 0, 0, 0,
    0, 732, 0, 0, 0, 0, 733, 0, 734, 0, 0, 735, 0, 0, 736, 0, 737, 0, 738, 0, 0, 739, 0, 740, 0, 0, 0, 0, 0, 741, 0, 742,
    0, 0, 0, 743, 0, 0, 0, 744, 0, 0, 745, 0, 0, 0, 746, 0, 0, 0, 0, 0, 747, 0, 0, 0, 0, 0, 0, 0, 0, 748, 0, 0,
    749, 0, 0, 750, 0, 0, 0, 751, 0, 0, 752, 0, 0, 0, 0, 0, 753, 0, 0, 0, 0, 0, 754, 0, 0, 0, 755, 0, 0, 0, 0, 0,
    756, 0, 0, 0, 0, 0, 0, 0, 0, 0, 757, 0, 0, 0, 758, 0, 759, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 760, 0, 0, 0,
    761, 0, 0, 0, 0, 0, 762, 0, 0, 0, 0, 0, 0, 0, 763, 0, 0, 0, 764, 0, 0, 0, 0, 0, 0, 765, 0, 0, 0, 766, 0, 0,
    0, 0, 0, 767, 0, 0, 0, 0, 768, 0, 0, 0, 0, 0, 769, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 770, 0, 0, 0, 0, 0, 771, 772, 0, 0, 0, 773, 0, 0, 774, 0, 0, 775, 0, 776, 0, 777, 0, 0, 0,
    0, 778, 0, 0, 779, 780, 0, 781, 0, 782, 0, 0, 783, 0, 0, 0, 784, 0, 785, 0, 786, 0, 0, 0, 787, 0, 0, 0, 788, 0, 789, 0,
    0, 0, 0, 0, 0, 0, 0, 790, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 791, 0, 0, 0, 0, 0,
    0, 0, 0, 792, 0, 0, 0, 793, 0, 0, 794, 0, 0, 0, 0, 0, 0, 795, 0, 0, 0, 0, 0, 0, 0, 796, 0, 0, 0, 797, 0, 0,
    0, 0, 0, 0, 798, 0, 0, 0, 0, 0, 799, 0, 800, 0, 801, 0, 802, 0, 0, 0, 0, 0, 803, 0, 0, 0, 0, 0, 0, 0, 0, 804,
    0, 0, 0, 0, 0, 0, 0, 805, 0, 0, 0, 0, 806, 0, 807, 0, 0, 0, 808, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 809, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 810, 0, 811, 0, 0, 0, 0, 812, 0, 0, 0, 0, 0, 0, 0, 0, 0, 813,
    0, 814, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 815, 0, 0, 816, 0, 817, 0, 0, 818, 0, 0, 819,
    0, 820, 0, 0, 0, 821, 0, 0, 0, 0, 0, 822, 0, 0, 823, 0, 0, 824, 0, 0, 0, 0, 0, 0, 0, 825, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 826, 827, 0, 0, 0, 828, 0, 0, 829, 0, 830, 0, 0, 0, 0, 0, 0, 831, 0, 832, 0, 833,
    0, 834, 0, 835, 0, 0, 0, 836, 0, 0, 0, 0, 0, 0, 837, 0, 838, 0, 839, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 840, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 841, 0, 0, 0, 0, 0, 842, 0, 0, 843, 0,
    0, 0, 0, 0, 0, 0, 844, 0, 845, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 846,
};
void recomp_unit_0174_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08ABC000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0174[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08ABC000;
    case 2u: goto L_08ABC00C;
    case 3u: goto L_08ABC020;
    case 4u: goto L_08ABC048;
    case 5u: goto L_08ABC05C;
    case 6u: goto L_08ABC06C;
    case 7u: goto L_08ABC074;
    case 8u: goto L_08ABC088;
    case 9u: goto L_08ABC09C;
    case 10u: goto L_08ABC0B8;
    case 11u: goto L_08ABC0C0;
    case 12u: goto L_08ABC0D4;
    case 13u: goto L_08ABC0F4;
    case 14u: goto L_08ABC0FC;
    case 15u: goto L_08ABC11C;
    case 16u: goto L_08ABC128;
    case 17u: goto L_08ABC140;
    case 18u: goto L_08ABC144;
    case 19u: goto L_08ABC14C;
    case 20u: goto L_08ABC15C;
    case 21u: goto L_08ABC178;
    case 22u: goto L_08ABC180;
    case 23u: goto L_08ABC1A0;
    case 24u: goto L_08ABC1AC;
    case 25u: goto L_08ABC1C4;
    case 26u: goto L_08ABC1C8;
    case 27u: goto L_08ABC1D0;
    case 28u: goto L_08ABC1E0;
    case 29u: goto L_08ABC208;
    case 30u: goto L_08ABC21C;
    case 31u: goto L_08ABC228;
    case 32u: goto L_08ABC234;
    case 33u: goto L_08ABC238;
    case 34u: goto L_08ABC250;
    case 35u: goto L_08ABC270;
    case 36u: goto L_08ABC278;
    case 37u: goto L_08ABC294;
    case 38u: goto L_08ABC2A8;
    case 39u: goto L_08ABC2B8;
    case 40u: goto L_08ABC2C8;
    case 41u: goto L_08ABC2DC;
    case 42u: goto L_08ABC2F8;
    case 43u: goto L_08ABC320;
    case 44u: goto L_08ABC360;
    case 45u: goto L_08ABC380;
    case 46u: goto L_08ABC38C;
    case 47u: goto L_08ABC394;
    case 48u: goto L_08ABC398;
    case 49u: goto L_08ABC3A8;
    case 50u: goto L_08ABC3AC;
    case 51u: goto L_08ABC3C0;
    case 52u: goto L_08ABC3C8;
    case 53u: goto L_08ABC3D0;
    case 54u: goto L_08ABC3E4;
    case 55u: goto L_08ABC3F8;
    case 56u: goto L_08ABC400;
    case 57u: goto L_08ABC424;
    case 58u: goto L_08ABC430;
    case 59u: goto L_08ABC444;
    case 60u: goto L_08ABC454;
    case 61u: goto L_08ABC45C;
    case 62u: goto L_08ABC464;
    case 63u: goto L_08ABC494;
    case 64u: goto L_08ABC498;
    case 65u: goto L_08ABC4AC;
    case 66u: goto L_08ABC4C4;
    case 67u: goto L_08ABC4CC;
    case 68u: goto L_08ABC4D4;
    case 69u: goto L_08ABC508;
    case 70u: goto L_08ABC510;
    case 71u: goto L_08ABC514;
    case 72u: goto L_08ABC528;
    case 73u: goto L_08ABC55C;
    case 74u: goto L_08ABC568;
    case 75u: goto L_08ABC570;
    case 76u: goto L_08ABC574;
    case 77u: goto L_08ABC588;
    case 78u: goto L_08ABC594;
    case 79u: goto L_08ABC59C;
    case 80u: goto L_08ABC5A4;
    case 81u: goto L_08ABC5BC;
    case 82u: goto L_08ABC5C8;
    case 83u: goto L_08ABC5D4;
    case 84u: goto L_08ABC5E0;
    case 85u: goto L_08ABC5F0;
    case 86u: goto L_08ABC5F8;
    case 87u: goto L_08ABC604;
    case 88u: goto L_08ABC610;
    case 89u: goto L_08ABC618;
    case 90u: goto L_08ABC620;
    case 91u: goto L_08ABC62C;
    case 92u: goto L_08ABC638;
    case 93u: goto L_08ABC644;
    case 94u: goto L_08ABC648;
    case 95u: goto L_08ABC654;
    case 96u: goto L_08ABC67C;
    case 97u: goto L_08ABC6A0;
    case 98u: goto L_08ABC6AC;
    case 99u: goto L_08ABC6B4;
    case 100u: goto L_08ABC6BC;
    case 101u: goto L_08ABC6C4;
    case 102u: goto L_08ABC6D0;
    case 103u: goto L_08ABC6DC;
    case 104u: goto L_08ABC6E4;
    case 105u: goto L_08ABC6E8;
    case 106u: goto L_08ABC6F0;
    case 107u: goto L_08ABC6F8;
    case 108u: goto L_08ABC714;
    case 109u: goto L_08ABC73C;
    case 110u: goto L_08ABC768;
    case 111u: goto L_08ABC790;
    case 112u: goto L_08ABC7E8;
    case 113u: goto L_08ABC7F0;
    case 114u: goto L_08ABC818;
    case 115u: goto L_08ABC81C;
    case 116u: goto L_08ABC858;
    case 117u: goto L_08ABC870;
    case 118u: goto L_08ABC87C;
    case 119u: goto L_08ABC884;
    case 120u: goto L_08ABC8A0;
    case 121u: goto L_08ABC8A8;
    case 122u: goto L_08ABC8BC;
    case 123u: goto L_08ABC8C4;
    case 124u: goto L_08ABC8D4;
    case 125u: goto L_08ABC8E8;
    case 126u: goto L_08ABC8FC;
    case 127u: goto L_08ABC904;
    case 128u: goto L_08ABC924;
    case 129u: goto L_08ABC930;
    case 130u: goto L_08ABC948;
    case 131u: goto L_08ABC94C;
    case 132u: goto L_08ABC954;
    case 133u: goto L_08ABC964;
    case 134u: goto L_08ABC990;
    case 135u: goto L_08ABC99C;
    case 136u: goto L_08ABC9A8;
    case 137u: goto L_08ABC9B8;
    case 138u: goto L_08ABC9C0;
    case 139u: goto L_08ABC9CC;
    case 140u: goto L_08ABC9E0;
    case 141u: goto L_08ABC9E4;
    case 142u: goto L_08ABC9FC;
    case 143u: goto L_08ABCA14;
    case 144u: goto L_08ABCA20;
    case 145u: goto L_08ABCA28;
    case 146u: goto L_08ABCA48;
    case 147u: goto L_08ABCA54;
    case 148u: goto L_08ABCA6C;
    case 149u: goto L_08ABCA70;
    case 150u: goto L_08ABCA78;
    case 151u: goto L_08ABCA84;
    case 152u: goto L_08ABCA8C;
    case 153u: goto L_08ABCAAC;
    case 154u: goto L_08ABCAB8;
    case 155u: goto L_08ABCAD0;
    case 156u: goto L_08ABCAD4;
    case 157u: goto L_08ABCAD8;
    case 158u: goto L_08ABCAE0;
    case 159u: goto L_08ABCB10;
    case 160u: goto L_08ABCB34;
    case 161u: goto L_08ABCB4C;
    case 162u: goto L_08ABCB5C;
    case 163u: goto L_08ABCB68;
    case 164u: goto L_08ABCB8C;
    case 165u: goto L_08ABCB94;
    case 166u: goto L_08ABCBAC;
    case 167u: goto L_08ABCBB8;
    case 168u: goto L_08ABCBF0;
    case 169u: goto L_08ABCC04;
    case 170u: goto L_08ABCC1C;
    case 171u: goto L_08ABCC30;
    case 172u: goto L_08ABCC38;
    case 173u: goto L_08ABCC48;
    case 174u: goto L_08ABCC80;
    case 175u: goto L_08ABCC94;
    case 176u: goto L_08ABCCA4;
    case 177u: goto L_08ABCCB0;
    case 178u: goto L_08ABCCF0;
    case 179u: goto L_08ABCCFC;
    case 180u: goto L_08ABCD38;
    case 181u: goto L_08ABCD40;
    case 182u: goto L_08ABCD48;
    case 183u: goto L_08ABCD50;
    case 184u: goto L_08ABCD64;
    case 185u: goto L_08ABCD88;
    case 186u: goto L_08ABCD90;
    case 187u: goto L_08ABCD98;
    case 188u: goto L_08ABCDC8;
    case 189u: goto L_08ABCDCC;
    case 190u: goto L_08ABCDD8;
    case 191u: goto L_08ABCDE8;
    case 192u: goto L_08ABCDF4;
    case 193u: goto L_08ABCDFC;
    case 194u: goto L_08ABCE08;
    case 195u: goto L_08ABCE10;
    case 196u: goto L_08ABCE14;
    case 197u: goto L_08ABCE34;
    case 198u: goto L_08ABCE40;
    case 199u: goto L_08ABCE48;
    case 200u: goto L_08ABCE6C;
    case 201u: goto L_08ABCEBC;
    case 202u: goto L_08ABCEC0;
    case 203u: goto L_08ABCECC;
    case 204u: goto L_08ABCEDC;
    case 205u: goto L_08ABCEF0;
    case 206u: goto L_08ABCF00;
    case 207u: goto L_08ABCF08;
    case 208u: goto L_08ABCF18;
    case 209u: goto L_08ABCF20;
    case 210u: goto L_08ABCF30;
    case 211u: goto L_08ABCF38;
    case 212u: goto L_08ABCF40;
    case 213u: goto L_08ABCF50;
    case 214u: goto L_08ABCF58;
    case 215u: goto L_08ABCF88;
    case 216u: goto L_08ABCFB4;
    case 217u: goto L_08ABCFCC;
    case 218u: goto L_08ABCFE8;
    case 219u: goto L_08ABCFF0;
    case 220u: goto L_08ABCFF8;
    case 221u: goto L_08ABD014;
    case 222u: goto L_08ABD020;
    case 223u: goto L_08ABD03C;
    case 224u: goto L_08ABD04C;
    case 225u: goto L_08ABD060;
    case 226u: goto L_08ABD088;
    case 227u: goto L_08ABD094;
    case 228u: goto L_08ABD09C;
    case 229u: goto L_08ABD0A4;
    case 230u: goto L_08ABD0B0;
    case 231u: goto L_08ABD0BC;
    case 232u: goto L_08ABD0C4;
    case 233u: goto L_08ABD0D4;
    case 234u: goto L_08ABD0F0;
    case 235u: goto L_08ABD114;
    case 236u: goto L_08ABD120;
    case 237u: goto L_08ABD138;
    case 238u: goto L_08ABD140;
    case 239u: goto L_08ABD148;
    case 240u: goto L_08ABD154;
    case 241u: goto L_08ABD170;
    case 242u: goto L_08ABD190;
    case 243u: goto L_08ABD1A0;
    case 244u: goto L_08ABD1A8;
    case 245u: goto L_08ABD1B4;
    case 246u: goto L_08ABD1BC;
    case 247u: goto L_08ABD1DC;
    case 248u: goto L_08ABD1EC;
    case 249u: goto L_08ABD1F8;
    case 250u: goto L_08ABD224;
    case 251u: goto L_08ABD238;
    case 252u: goto L_08ABD248;
    case 253u: goto L_08ABD264;
    case 254u: goto L_08ABD288;
    case 255u: goto L_08ABD290;
    case 256u: goto L_08ABD2C8;
    case 257u: goto L_08ABD2F4;
    case 258u: goto L_08ABD310;
    case 259u: goto L_08ABD340;
    case 260u: goto L_08ABD34C;
    case 261u: goto L_08ABD36C;
    case 262u: goto L_08ABD378;
    case 263u: goto L_08ABD3A0;
    case 264u: goto L_08ABD3AC;
    case 265u: goto L_08ABD3BC;
    case 266u: goto L_08ABD3FC;
    case 267u: goto L_08ABD420;
    case 268u: goto L_08ABD428;
    case 269u: goto L_08ABD450;
    case 270u: goto L_08ABD468;
    case 271u: goto L_08ABD474;
    case 272u: goto L_08ABD48C;
    case 273u: goto L_08ABD49C;
    case 274u: goto L_08ABD4B0;
    case 275u: goto L_08ABD4C0;
    case 276u: goto L_08ABD4CC;
    case 277u: goto L_08ABD4D8;
    case 278u: goto L_08ABD4F0;
    case 279u: goto L_08ABD500;
    case 280u: goto L_08ABD510;
    case 281u: goto L_08ABD518;
    case 282u: goto L_08ABD52C;
    case 283u: goto L_08ABD558;
    case 284u: goto L_08ABD570;
    case 285u: goto L_08ABD58C;
    case 286u: goto L_08ABD5B0;
    case 287u: goto L_08ABD5C4;
    case 288u: goto L_08ABD5DC;
    case 289u: goto L_08ABD5EC;
    case 290u: goto L_08ABD5FC;
    case 291u: goto L_08ABD61C;
    case 292u: goto L_08ABD624;
    case 293u: goto L_08ABD638;
    case 294u: goto L_08ABD640;
    case 295u: goto L_08ABD67C;
    case 296u: goto L_08ABD688;
    case 297u: goto L_08ABD6A0;
    case 298u: goto L_08ABD6A8;
    case 299u: goto L_08ABD6C0;
    case 300u: goto L_08ABD6E4;
    case 301u: goto L_08ABD6F0;
    case 302u: goto L_08ABD704;
    case 303u: goto L_08ABD718;
    case 304u: goto L_08ABD748;
    case 305u: goto L_08ABD758;
    case 306u: goto L_08ABD768;
    case 307u: goto L_08ABD778;
    case 308u: goto L_08ABD790;
    case 309u: goto L_08ABD798;
    case 310u: goto L_08ABD7A8;
    case 311u: goto L_08ABD7B0;
    case 312u: goto L_08ABD7BC;
    case 313u: goto L_08ABD7C4;
    case 314u: goto L_08ABD7C8;
    case 315u: goto L_08ABD7E0;
    case 316u: goto L_08ABD7F8;
    case 317u: goto L_08ABD808;
    case 318u: goto L_08ABD810;
    case 319u: goto L_08ABD834;
    case 320u: goto L_08ABD854;
    case 321u: goto L_08ABD890;
    case 322u: goto L_08ABD8AC;
    case 323u: goto L_08ABD8B8;
    case 324u: goto L_08ABD8C4;
    case 325u: goto L_08ABD8D8;
    case 326u: goto L_08ABD8EC;
    case 327u: goto L_08ABD908;
    case 328u: goto L_08ABD918;
    case 329u: goto L_08ABD928;
    case 330u: goto L_08ABD938;
    case 331u: goto L_08ABD948;
    case 332u: goto L_08ABD950;
    case 333u: goto L_08ABD958;
    case 334u: goto L_08ABD964;
    case 335u: goto L_08ABD968;
    case 336u: goto L_08ABD97C;
    case 337u: goto L_08ABD99C;
    case 338u: goto L_08ABD9AC;
    case 339u: goto L_08ABD9B4;
    case 340u: goto L_08ABD9C4;
    case 341u: goto L_08ABD9D0;
    case 342u: goto L_08ABD9EC;
    case 343u: goto L_08ABD9FC;
    case 344u: goto L_08ABDA04;
    case 345u: goto L_08ABDA0C;
    case 346u: goto L_08ABDA14;
    case 347u: goto L_08ABDA1C;
    case 348u: goto L_08ABDA30;
    case 349u: goto L_08ABDA38;
    case 350u: goto L_08ABDA40;
    case 351u: goto L_08ABDA54;
    case 352u: goto L_08ABDA68;
    case 353u: goto L_08ABDA70;
    case 354u: goto L_08ABDA78;
    case 355u: goto L_08ABDA84;
    case 356u: goto L_08ABDA98;
    case 357u: goto L_08ABDAC4;
    case 358u: goto L_08ABDAD0;
    case 359u: goto L_08ABDAD8;
    case 360u: goto L_08ABDAE4;
    case 361u: goto L_08ABDAF4;
    case 362u: goto L_08ABDAFC;
    case 363u: goto L_08ABDB08;
    case 364u: goto L_08ABDB10;
    case 365u: goto L_08ABDB18;
    case 366u: goto L_08ABDB24;
    case 367u: goto L_08ABDB3C;
    case 368u: goto L_08ABDB44;
    case 369u: goto L_08ABDB50;
    case 370u: goto L_08ABDB64;
    case 371u: goto L_08ABDB6C;
    case 372u: goto L_08ABDB78;
    case 373u: goto L_08ABDB90;
    case 374u: goto L_08ABDB98;
    case 375u: goto L_08ABDBA4;
    case 376u: goto L_08ABDBBC;
    case 377u: goto L_08ABDBEC;
    case 378u: goto L_08ABDBF8;
    case 379u: goto L_08ABDC08;
    case 380u: goto L_08ABDC1C;
    case 381u: goto L_08ABDC34;
    case 382u: goto L_08ABDC40;
    case 383u: goto L_08ABDC6C;
    case 384u: goto L_08ABDC7C;
    case 385u: goto L_08ABDCB4;
    case 386u: goto L_08ABDCE0;
    case 387u: goto L_08ABDD08;
    case 388u: goto L_08ABDD30;
    case 389u: goto L_08ABDD38;
    case 390u: goto L_08ABDD44;
    case 391u: goto L_08ABDD50;
    case 392u: goto L_08ABDD68;
    case 393u: goto L_08ABDD80;
    case 394u: goto L_08ABDD9C;
    case 395u: goto L_08ABDDAC;
    case 396u: goto L_08ABDDB4;
    case 397u: goto L_08ABDDBC;
    case 398u: goto L_08ABDDC4;
    case 399u: goto L_08ABDDCC;
    case 400u: goto L_08ABDDD4;
    case 401u: goto L_08ABDDDC;
    case 402u: goto L_08ABDDE8;
    case 403u: goto L_08ABDDF0;
    case 404u: goto L_08ABDE00;
    case 405u: goto L_08ABDE04;
    case 406u: goto L_08ABDE14;
    case 407u: goto L_08ABDE28;
    case 408u: goto L_08ABDE44;
    case 409u: goto L_08ABDE54;
    case 410u: goto L_08ABDE5C;
    case 411u: goto L_08ABDE64;
    case 412u: goto L_08ABDE6C;
    case 413u: goto L_08ABDE74;
    case 414u: goto L_08ABDE7C;
    case 415u: goto L_08ABDE84;
    case 416u: goto L_08ABDE8C;
    case 417u: goto L_08ABDE9C;
    case 418u: goto L_08ABDEA0;
    case 419u: goto L_08ABDEB0;
    case 420u: goto L_08ABDEC4;
    case 421u: goto L_08ABDEE0;
    case 422u: goto L_08ABDEF4;
    case 423u: goto L_08ABDF0C;
    case 424u: goto L_08ABDF20;
    case 425u: goto L_08ABDF34;
    case 426u: goto L_08ABDF40;
    case 427u: goto L_08ABDF4C;
    case 428u: goto L_08ABDF58;
    case 429u: goto L_08ABDF64;
    case 430u: goto L_08ABDF7C;
    case 431u: goto L_08ABDF94;
    case 432u: goto L_08ABDF9C;
    case 433u: goto L_08ABDFB8;
    case 434u: goto L_08ABDFD0;
    case 435u: goto L_08ABDFEC;
    case 436u: goto L_08ABE008;
    case 437u: goto L_08ABE014;
    case 438u: goto L_08ABE024;
    case 439u: goto L_08ABE048;
    case 440u: goto L_08ABE058;
    case 441u: goto L_08ABE060;
    case 442u: goto L_08ABE06C;
    case 443u: goto L_08ABE078;
    case 444u: goto L_08ABE090;
    case 445u: goto L_08ABE0A0;
    case 446u: goto L_08ABE0AC;
    case 447u: goto L_08ABE0C0;
    case 448u: goto L_08ABE0E4;
    case 449u: goto L_08ABE0F0;
    case 450u: goto L_08ABE0FC;
    case 451u: goto L_08ABE104;
    case 452u: goto L_08ABE110;
    case 453u: goto L_08ABE118;
    case 454u: goto L_08ABE124;
    case 455u: goto L_08ABE130;
    case 456u: goto L_08ABE13C;
    case 457u: goto L_08ABE148;
    case 458u: goto L_08ABE154;
    case 459u: goto L_08ABE160;
    case 460u: goto L_08ABE16C;
    case 461u: goto L_08ABE180;
    case 462u: goto L_08ABE1A4;
    case 463u: goto L_08ABE1BC;
    case 464u: goto L_08ABE1CC;
    case 465u: goto L_08ABE1D8;
    case 466u: goto L_08ABE1E8;
    case 467u: goto L_08ABE1F4;
    case 468u: goto L_08ABE1F8;
    case 469u: goto L_08ABE228;
    case 470u: goto L_08ABE234;
    case 471u: goto L_08ABE244;
    case 472u: goto L_08ABE260;
    case 473u: goto L_08ABE28C;
    case 474u: goto L_08ABE2A4;
    case 475u: goto L_08ABE2C8;
    case 476u: goto L_08ABE2D4;
    case 477u: goto L_08ABE2F8;
    case 478u: goto L_08ABE31C;
    case 479u: goto L_08ABE328;
    case 480u: goto L_08ABE360;
    case 481u: goto L_08ABE38C;
    case 482u: goto L_08ABE398;
    case 483u: goto L_08ABE3BC;
    case 484u: goto L_08ABE3C8;
    case 485u: goto L_08ABE404;
    case 486u: goto L_08ABE410;
    case 487u: goto L_08ABE418;
    case 488u: goto L_08ABE424;
    case 489u: goto L_08ABE42C;
    case 490u: goto L_08ABE438;
    case 491u: goto L_08ABE448;
    case 492u: goto L_08ABE46C;
    case 493u: goto L_08ABE478;
    case 494u: goto L_08ABE488;
    case 495u: goto L_08ABE4AC;
    case 496u: goto L_08ABE4B8;
    case 497u: goto L_08ABE4C8;
    case 498u: goto L_08ABE4EC;
    case 499u: goto L_08ABE4F8;
    case 500u: goto L_08ABE54C;
    case 501u: goto L_08ABE558;
    case 502u: goto L_08ABE564;
    case 503u: goto L_08ABE570;
    case 504u: goto L_08ABE588;
    case 505u: goto L_08ABE590;
    case 506u: goto L_08ABE598;
    case 507u: goto L_08ABE5A4;
    case 508u: goto L_08ABE5B4;
    case 509u: goto L_08ABE5C4;
    case 510u: goto L_08ABE5D0;
    case 511u: goto L_08ABE5E8;
    case 512u: goto L_08ABE60C;
    case 513u: goto L_08ABE624;
    case 514u: goto L_08ABE630;
    case 515u: goto L_08ABE648;
    case 516u: goto L_08ABE654;
    case 517u: goto L_08ABE66C;
    case 518u: goto L_08ABE678;
    case 519u: goto L_08ABE690;
    case 520u: goto L_08ABE69C;
    case 521u: goto L_08ABE6B4;
    case 522u: goto L_08ABE6C0;
    case 523u: goto L_08ABE6DC;
    case 524u: goto L_08ABE6E8;
    case 525u: goto L_08ABE6F8;
    case 526u: goto L_08ABE70C;
    case 527u: goto L_08ABE720;
    case 528u: goto L_08ABE72C;
    case 529u: goto L_08ABE744;
    case 530u: goto L_08ABE750;
    case 531u: goto L_08ABE778;
    case 532u: goto L_08ABE7AC;
    case 533u: goto L_08ABE7E8;
    case 534u: goto L_08ABE7F8;
    case 535u: goto L_08ABE818;
    case 536u: goto L_08ABE828;
    case 537u: goto L_08ABE848;
    case 538u: goto L_08ABE854;
    case 539u: goto L_08ABE878;
    case 540u: goto L_08ABE894;
    case 541u: goto L_08ABE8A4;
    case 542u: goto L_08ABE8AC;
    case 543u: goto L_08ABE8B8;
    case 544u: goto L_08ABE8C4;
    case 545u: goto L_08ABE8D8;
    case 546u: goto L_08ABE8F8;
    case 547u: goto L_08ABE910;
    case 548u: goto L_08ABE928;
    case 549u: goto L_08ABE934;
    case 550u: goto L_08ABE93C;
    case 551u: goto L_08ABE944;
    case 552u: goto L_08ABE964;
    case 553u: goto L_08ABE974;
    case 554u: goto L_08ABE97C;
    case 555u: goto L_08ABE980;
    case 556u: goto L_08ABE994;
    case 557u: goto L_08ABE9A4;
    case 558u: goto L_08ABE9AC;
    case 559u: goto L_08ABE9B4;
    case 560u: goto L_08ABE9B8;
    case 561u: goto L_08ABE9BC;
    case 562u: goto L_08ABE9D0;
    case 563u: goto L_08ABE9F8;
    case 564u: goto L_08ABEA1C;
    case 565u: goto L_08ABEA2C;
    case 566u: goto L_08ABEA34;
    case 567u: goto L_08ABEA3C;
    case 568u: goto L_08ABEA44;
    case 569u: goto L_08ABEA50;
    case 570u: goto L_08ABEA84;
    case 571u: goto L_08ABEA8C;
    case 572u: goto L_08ABEA98;
    case 573u: goto L_08ABEAA8;
    case 574u: goto L_08ABEAB0;
    case 575u: goto L_08ABEABC;
    case 576u: goto L_08ABEAC4;
    case 577u: goto L_08ABEAD0;
    case 578u: goto L_08ABEAD8;
    case 579u: goto L_08ABEAF4;
    case 580u: goto L_08ABEB10;
    case 581u: goto L_08ABEB28;
    case 582u: goto L_08ABEB38;
    case 583u: goto L_08ABEB50;
    case 584u: goto L_08ABEB70;
    case 585u: goto L_08ABEB7C;
    case 586u: goto L_08ABEB9C;
    case 587u: goto L_08ABEBA8;
    case 588u: goto L_08ABEBB8;
    case 589u: goto L_08ABEBD0;
    case 590u: goto L_08ABEBDC;
    case 591u: goto L_08ABEBF0;
    case 592u: goto L_08ABEC08;
    case 593u: goto L_08ABEC10;
    case 594u: goto L_08ABEC20;
    case 595u: goto L_08ABEC30;
    case 596u: goto L_08ABEC38;
    case 597u: goto L_08ABEC40;
    case 598u: goto L_08ABEC48;
    case 599u: goto L_08ABEC54;
    case 600u: goto L_08ABEC60;
    case 601u: goto L_08ABEC64;
    case 602u: goto L_08ABEC88;
    case 603u: goto L_08ABECA0;
    case 604u: goto L_08ABECB0;
    case 605u: goto L_08ABECB8;
    case 606u: goto L_08ABECC0;
    case 607u: goto L_08ABECEC;
    case 608u: goto L_08ABED10;
    case 609u: goto L_08ABED1C;
    case 610u: goto L_08ABED30;
    case 611u: goto L_08ABED44;
    case 612u: goto L_08ABED54;
    case 613u: goto L_08ABED68;
    case 614u: goto L_08ABED7C;
    case 615u: goto L_08ABED8C;
    case 616u: goto L_08ABED9C;
    case 617u: goto L_08ABEDA4;
    case 618u: goto L_08ABEDD0;
    case 619u: goto L_08ABEDDC;
    case 620u: goto L_08ABEDF4;
    case 621u: goto L_08ABEE04;
    case 622u: goto L_08ABEE0C;
    case 623u: goto L_08ABEE14;
    case 624u: goto L_08ABEE2C;
    case 625u: goto L_08ABEE44;
    case 626u: goto L_08ABEE58;
    case 627u: goto L_08ABEE60;
    case 628u: goto L_08ABEE70;
    case 629u: goto L_08ABEE78;
    case 630u: goto L_08ABEE80;
    case 631u: goto L_08ABEE8C;
    case 632u: goto L_08ABEE90;
    case 633u: goto L_08ABEE98;
    case 634u: goto L_08ABEEA4;
    case 635u: goto L_08ABEEAC;
    case 636u: goto L_08ABEEB4;
    case 637u: goto L_08ABEEBC;
    case 638u: goto L_08ABEEC4;
    case 639u: goto L_08ABEECC;
    case 640u: goto L_08ABEED8;
    case 641u: goto L_08ABEEE8;
    case 642u: goto L_08ABEF60;
    case 643u: goto L_08ABEF68;
    case 644u: goto L_08ABEF84;
    case 645u: goto L_08ABEFA0;
    case 646u: goto L_08ABEFB4;
    case 647u: goto L_08ABEFBC;
    case 648u: goto L_08ABEFC8;
    case 649u: goto L_08ABEFD0;
    case 650u: goto L_08ABEFE8;
    case 651u: goto L_08ABEFEC;
    case 652u: goto L_08ABF008;
    case 653u: goto L_08ABF018;
    case 654u: goto L_08ABF068;
    case 655u: goto L_08ABF098;
    case 656u: goto L_08ABF0A0;
    case 657u: goto L_08ABF0AC;
    case 658u: goto L_08ABF0D0;
    case 659u: goto L_08ABF118;
    case 660u: goto L_08ABF12C;
    case 661u: goto L_08ABF150;
    case 662u: goto L_08ABF16C;
    case 663u: goto L_08ABF174;
    case 664u: goto L_08ABF188;
    case 665u: goto L_08ABF190;
    case 666u: goto L_08ABF1C0;
    case 667u: goto L_08ABF1EC;
    case 668u: goto L_08ABF1F8;
    case 669u: goto L_08ABF210;
    case 670u: goto L_08ABF220;
    case 671u: goto L_08ABF234;
    case 672u: goto L_08ABF250;
    case 673u: goto L_08ABF264;
    case 674u: goto L_08ABF274;
    case 675u: goto L_08ABF27C;
    case 676u: goto L_08ABF2A0;
    case 677u: goto L_08ABF2BC;
    case 678u: goto L_08ABF2D0;
    case 679u: goto L_08ABF2DC;
    case 680u: goto L_08ABF2E0;
    case 681u: goto L_08ABF2E8;
    case 682u: goto L_08ABF310;
    case 683u: goto L_08ABF338;
    case 684u: goto L_08ABF34C;
    case 685u: goto L_08ABF354;
    case 686u: goto L_08ABF368;
    case 687u: goto L_08ABF370;
    case 688u: goto L_08ABF37C;
    case 689u: goto L_08ABF384;
    case 690u: goto L_08ABF390;
    case 691u: goto L_08ABF394;
    case 692u: goto L_08ABF3AC;
    case 693u: goto L_08ABF3C0;
    case 694u: goto L_08ABF3C4;
    case 695u: goto L_08ABF3D4;
    case 696u: goto L_08ABF3DC;
    case 697u: goto L_08ABF3E8;
    case 698u: goto L_08ABF3F0;
    case 699u: goto L_08ABF3FC;
    case 700u: goto L_08ABF400;
    case 701u: goto L_08ABF418;
    case 702u: goto L_08ABF42C;
    case 703u: goto L_08ABF44C;
    case 704u: goto L_08ABF464;
    case 705u: goto L_08ABF46C;
    case 706u: goto L_08ABF474;
    case 707u: goto L_08ABF47C;
    case 708u: goto L_08ABF484;
    case 709u: goto L_08ABF48C;
    case 710u: goto L_08ABF49C;
    case 711u: goto L_08ABF4A4;
    case 712u: goto L_08ABF4C0;
    case 713u: goto L_08ABF4CC;
    case 714u: goto L_08ABF4E4;
    case 715u: goto L_08ABF500;
    case 716u: goto L_08ABF518;
    case 717u: goto L_08ABF528;
    case 718u: goto L_08ABF530;
    case 719u: goto L_08ABF538;
    case 720u: goto L_08ABF548;
    case 721u: goto L_08ABF55C;
    case 722u: goto L_08ABF580;
    case 723u: goto L_08ABF58C;
    case 724u: goto L_08ABF5B8;
    case 725u: goto L_08ABF5C0;
    case 726u: goto L_08ABF5F4;
    case 727u: goto L_08ABF5FC;
    case 728u: goto L_08ABF638;
    case 729u: goto L_08ABF650;
    case 730u: goto L_08ABF660;
    case 731u: goto L_08ABF66C;
    case 732u: goto L_08ABF684;
    case 733u: goto L_08ABF698;
    case 734u: goto L_08ABF6A0;
    case 735u: goto L_08ABF6AC;
    case 736u: goto L_08ABF6B8;
    case 737u: goto L_08ABF6C0;
    case 738u: goto L_08ABF6C8;
    case 739u: goto L_08ABF6D4;
    case 740u: goto L_08ABF6DC;
    case 741u: goto L_08ABF6F4;
    case 742u: goto L_08ABF6FC;
    case 743u: goto L_08ABF70C;
    case 744u: goto L_08ABF71C;
    case 745u: goto L_08ABF728;
    case 746u: goto L_08ABF738;
    case 747u: goto L_08ABF750;
    case 748u: goto L_08ABF774;
    case 749u: goto L_08ABF780;
    case 750u: goto L_08ABF78C;
    case 751u: goto L_08ABF79C;
    case 752u: goto L_08ABF7A8;
    case 753u: goto L_08ABF7C0;
    case 754u: goto L_08ABF7D8;
    case 755u: goto L_08ABF7E8;
    case 756u: goto L_08ABF800;
    case 757u: goto L_08ABF828;
    case 758u: goto L_08ABF838;
    case 759u: goto L_08ABF840;
    case 760u: goto L_08ABF870;
    case 761u: goto L_08ABF880;
    case 762u: goto L_08ABF898;
    case 763u: goto L_08ABF8B8;
    case 764u: goto L_08ABF8C8;
    case 765u: goto L_08ABF8E4;
    case 766u: goto L_08ABF8F4;
    case 767u: goto L_08ABF90C;
    case 768u: goto L_08ABF920;
    case 769u: goto L_08ABF938;
    case 770u: goto L_08ABF99C;
    case 771u: goto L_08ABF9B4;
    case 772u: goto L_08ABF9B8;
    case 773u: goto L_08ABF9C8;
    case 774u: goto L_08ABF9D4;
    case 775u: goto L_08ABF9E0;
    case 776u: goto L_08ABF9E8;
    case 777u: goto L_08ABF9F0;
    case 778u: goto L_08ABFA04;
    case 779u: goto L_08ABFA10;
    case 780u: goto L_08ABFA14;
    case 781u: goto L_08ABFA1C;
    case 782u: goto L_08ABFA24;
    case 783u: goto L_08ABFA30;
    case 784u: goto L_08ABFA40;
    case 785u: goto L_08ABFA48;
    case 786u: goto L_08ABFA50;
    case 787u: goto L_08ABFA60;
    case 788u: goto L_08ABFA70;
    case 789u: goto L_08ABFA78;
    case 790u: goto L_08ABFA9C;
    case 791u: goto L_08ABFAE8;
    case 792u: goto L_08ABFB0C;
    case 793u: goto L_08ABFB1C;
    case 794u: goto L_08ABFB28;
    case 795u: goto L_08ABFB44;
    case 796u: goto L_08ABFB64;
    case 797u: goto L_08ABFB74;
    case 798u: goto L_08ABFB90;
    case 799u: goto L_08ABFBA8;
    case 800u: goto L_08ABFBB0;
    case 801u: goto L_08ABFBB8;
    case 802u: goto L_08ABFBC0;
    case 803u: goto L_08ABFBD8;
    case 804u: goto L_08ABFBFC;
    case 805u: goto L_08ABFC1C;
    case 806u: goto L_08ABFC30;
    case 807u: goto L_08ABFC38;
    case 808u: goto L_08ABFC48;
    case 809u: goto L_08ABFC74;
    case 810u: goto L_08ABFCB8;
    case 811u: goto L_08ABFCC0;
    case 812u: goto L_08ABFCD4;
    case 813u: goto L_08ABFCFC;
    case 814u: goto L_08ABFD04;
    case 815u: goto L_08ABFD50;
    case 816u: goto L_08ABFD5C;
    case 817u: goto L_08ABFD64;
    case 818u: goto L_08ABFD70;
    case 819u: goto L_08ABFD7C;
    case 820u: goto L_08ABFD84;
    case 821u: goto L_08ABFD94;
    case 822u: goto L_08ABFDAC;
    case 823u: goto L_08ABFDB8;
    case 824u: goto L_08ABFDC4;
    case 825u: goto L_08ABFDE4;
    case 826u: goto L_08ABFE28;
    case 827u: goto L_08ABFE2C;
    case 828u: goto L_08ABFE3C;
    case 829u: goto L_08ABFE48;
    case 830u: goto L_08ABFE50;
    case 831u: goto L_08ABFE6C;
    case 832u: goto L_08ABFE74;
    case 833u: goto L_08ABFE7C;
    case 834u: goto L_08ABFE84;
    case 835u: goto L_08ABFE8C;
    case 836u: goto L_08ABFE9C;
    case 837u: goto L_08ABFEB8;
    case 838u: goto L_08ABFEC0;
    case 839u: goto L_08ABFEC8;
    case 840u: goto L_08ABFF10;
    case 841u: goto L_08ABFF54;
    case 842u: goto L_08ABFF6C;
    case 843u: goto L_08ABFF78;
    case 844u: goto L_08ABFF98;
    case 845u: goto L_08ABFFA0;
    case 846u: goto L_08ABFFF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08ABC000:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABC00Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABC00Cu) goto L_08ABC00C;
    return;
L_08ABC00C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABC020u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABC020u) goto L_08ABC020;
    return;
L_08ABC020:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC048:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABC05Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABC05Cu) goto L_08ABC05C;
    return;
L_08ABC05C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ABC074;
      }
      goto L_08ABC06C;
    }
L_08ABC06C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABC074;
      }
      goto L_08ABC074;
    }
L_08ABC074:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC088:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABC09Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABC09Cu) goto L_08ABC09C;
    return;
L_08ABC09C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ABC0C0;
      }
      goto L_08ABC0B8;
    }
L_08ABC0B8:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08ABC0C0;
      }
      goto L_08ABC0C0;
    }
L_08ABC0C0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC0D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(524)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(518)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABC0FC;
      }
      goto L_08ABC0F4;
    }
L_08ABC0F4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08ABC144;
      }
      goto L_08ABC0FC;
    }
L_08ABC0FC:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(518));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(521)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABC128;
      }
      goto L_08ABC11C;
    }
L_08ABC11C:
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08ABC144;
      }
      goto L_08ABC128;
    }
L_08ABC128:
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC144;
      }
      goto L_08ABC140;
    }
L_08ABC140:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08ABC144;
L_08ABC144:
    ctx.gpr[31] = (0x08ABC14Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 575u, 0x0886309Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC14Cu) goto L_08ABC14C;
    return;
L_08ABC14C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC15C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(524)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(518)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABC180;
      }
      goto L_08ABC178;
    }
L_08ABC178:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08ABC1C8;
      }
      goto L_08ABC180;
    }
L_08ABC180:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(518));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(521)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABC1AC;
      }
      goto L_08ABC1A0;
    }
L_08ABC1A0:
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08ABC1C8;
      }
      goto L_08ABC1AC;
    }
L_08ABC1AC:
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC1C8;
      }
      goto L_08ABC1C4;
    }
L_08ABC1C4:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08ABC1C8;
L_08ABC1C8:
    ctx.gpr[31] = (0x08ABC1D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 575u, 0x0886309Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC1D0u) goto L_08ABC1D0;
    return;
L_08ABC1D0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC1E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABC208u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC208u) goto L_08ABC208;
    return;
L_08ABC208:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC238;
      }
      goto L_08ABC21C;
    }
L_08ABC21C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC234;
      }
      goto L_08ABC228;
    }
L_08ABC228:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ABC238;
      }
      goto L_08ABC234;
    }
L_08ABC234:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(0u));
    goto L_08ABC238;
L_08ABC238:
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
L_08ABC250:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABC270u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC270u) goto L_08ABC270;
    return;
L_08ABC270:
    ctx.gpr[31] = (0x08ABC278u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 611u, 0x08863470u>(ctx, &aot_mem) && ctx.pc == 0x08ABC278u) goto L_08ABC278;
    return;
L_08ABC278:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(522), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC294:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(522)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC2B8;
      }
      goto L_08ABC2A8;
    }
L_08ABC2A8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2239u << 16u);
    ctx.gpr[31] = (0x08ABC2B8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(22744));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 157u, 0x08864DF4u>(ctx, &aot_mem) && ctx.pc == 0x08ABC2B8u) goto L_08ABC2B8;
    return;
L_08ABC2B8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC2C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABC2DCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABC2DCu) goto L_08ABC2DC;
    return;
L_08ABC2DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[4] = (ctx.gpr[2] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8000), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC2F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABC320u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC320u) goto L_08ABC320;
    return;
L_08ABC320:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(516));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC360:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABC380u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC380u) goto L_08ABC380;
    return;
L_08ABC380:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08ABC394;
    }
    goto L_08ABC38C;
L_08ABC38C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABC398;
      }
      goto L_08ABC394;
    }
L_08ABC394:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08ABC398;
L_08ABC398:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(527));
    ctx.gpr[31] = (0x08ABC3A8u);
    ctx.gpr[6] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08ABC3A8u) goto L_08ABC3A8;
    return;
L_08ABC3A8:
    ctx.gpr[4] = (0u | 0u);
    goto L_08ABC3AC;
L_08ABC3AC:
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(527))))));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 65 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 91 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABC3D0;
      }
      goto L_08ABC3C0;
    }
L_08ABC3C0:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC3D0;
      }
      goto L_08ABC3C8;
    }
L_08ABC3C8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(527), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08ABC3D0;
L_08ABC3D0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC3AC;
      }
      goto L_08ABC3E4;
    }
L_08ABC3E4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC3F8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC400:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[31] = (0x08ABC424u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC424u) goto L_08ABC424;
    return;
L_08ABC424:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8054))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ABC45C;
      }
      goto L_08ABC430;
    }
L_08ABC430:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (0u | 65533u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC454;
      }
      goto L_08ABC444;
    }
L_08ABC444:
    ctx.gpr[5] = (0u | 65535u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(30664), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABC45C;
      }
      goto L_08ABC454;
    }
L_08ABC454:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABC514;
      }
      goto L_08ABC45C;
    }
L_08ABC45C:
    ctx.gpr[31] = (0x08ABC464u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 179u, 0x08A11878u>(ctx, &aot_mem) && ctx.pc == 0x08ABC464u) goto L_08ABC464;
    return;
L_08ABC464:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27536));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[16] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) > 0;
    // nop
      if (branch_taken) {
          goto L_08ABC498;
      }
      goto L_08ABC494;
    }
L_08ABC494:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8048)));
    goto L_08ABC498;
L_08ABC498:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29152)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABC4ACu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 363u, 0x088713F4u>(ctx, &aot_mem) && ctx.pc == 0x08ABC4ACu) goto L_08ABC4AC;
    return;
L_08ABC4AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8036)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[31] = (0x08ABC4C4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 361u, 0x088713D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABC4C4u) goto L_08ABC4C4;
    return;
L_08ABC4C4:
    ctx.gpr[31] = (0x08ABC4CCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8036)));
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 611u, 0x08863470u>(ctx, &aot_mem) && ctx.pc == 0x08ABC4CCu) goto L_08ABC4CC;
    return;
L_08ABC4CC:
    ctx.gpr[31] = (0x08ABC4D4u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 181u, 0x08A11898u>(ctx, &aot_mem) && ctx.pc == 0x08ABC4D4u) goto L_08ABC4D4;
    return;
L_08ABC4D4:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(522), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8044))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8056), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8046))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[31] = (0x08ABC508u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC508u) goto L_08ABC508;
    return;
L_08ABC508:
    ctx.gpr[31] = (0x08ABC510u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 375u, 0x088624A4u>(ctx, &aot_mem) && ctx.pc == 0x08ABC510u) goto L_08ABC510;
    return;
L_08ABC510:
    ctx.gpr[2] = (0u | 0u);
    goto L_08ABC514;
L_08ABC514:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC528:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABC55Cu);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC55Cu) goto L_08ABC55C;
    return;
L_08ABC55C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
        goto L_08ABC570;
    }
    goto L_08ABC568;
L_08ABC568:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABC574;
      }
      goto L_08ABC570;
    }
L_08ABC570:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08ABC574;
L_08ABC574:
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABC5BC;
      }
      goto L_08ABC588;
    }
L_08ABC588:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 65 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 91 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABC5A4;
      }
      goto L_08ABC594;
    }
L_08ABC594:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC5A4;
      }
      goto L_08ABC59C;
    }
L_08ABC59C:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    goto L_08ABC5A4;
L_08ABC5A4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC588;
      }
      goto L_08ABC5BC;
    }
L_08ABC5BC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(527));
    ctx.gpr[31] = (0x08ABC5C8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 105u, 0x08B586ACu>(ctx, &aot_mem) && ctx.pc == 0x08ABC5C8u) goto L_08ABC5C8;
    return;
L_08ABC5C8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7988)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[19] = (2237u << 16u);
      if (branch_taken) {
          goto L_08ABC654;
      }
      goto L_08ABC5D4;
    }
L_08ABC5D4:
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(7988));
    ctx.gpr[21] = (ctx.gpr[28] + static_cast<std::uint32_t>(7992));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-32272));
    goto L_08ABC5E0;
L_08ABC5E0:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(527));
    ctx.gpr[31] = (0x08ABC5F0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 105u, 0x08B586ACu>(ctx, &aot_mem) && ctx.pc == 0x08ABC5F0u) goto L_08ABC5F0;
    return;
L_08ABC5F0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC648;
      }
      goto L_08ABC5F8;
    }
L_08ABC5F8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(535)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC62C;
      }
      goto L_08ABC604;
    }
L_08ABC604:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8056), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08ABC610u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 173u, 0x08A1CFD8u>(ctx, &aot_mem) && ctx.pc == 0x08ABC610u) goto L_08ABC610;
    return;
L_08ABC610:
    ctx.gpr[31] = (0x08ABC618u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC618u) goto L_08ABC618;
    return;
L_08ABC618:
    ctx.gpr[31] = (0x08ABC620u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 676u, 0x089477FCu>(ctx, &aot_mem) && ctx.pc == 0x08ABC620u) goto L_08ABC620;
    return;
L_08ABC620:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ABC62Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 53u, 0x08964440u>(ctx, &aot_mem) && ctx.pc == 0x08ABC62Cu) goto L_08ABC62C;
    return;
L_08ABC62C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABC638u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 409u, 0x088626C0u>(ctx, &aot_mem) && ctx.pc == 0x08ABC638u) goto L_08ABC638;
    return;
L_08ABC638:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABC644u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 415u, 0x088626F8u>(ctx, &aot_mem) && ctx.pc == 0x08ABC644u) goto L_08ABC644;
    return;
L_08ABC644:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(520), static_cast<std::uint8_t>(0u));
    goto L_08ABC648;
L_08ABC648:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC5E0;
      }
      goto L_08ABC654;
    }
L_08ABC654:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC67C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABC6A0u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC6A0u) goto L_08ABC6A0;
    return;
L_08ABC6A0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_08ABC6B4;
      }
      goto L_08ABC6AC;
    }
L_08ABC6AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABC6BC;
      }
      goto L_08ABC6B4;
    }
L_08ABC6B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[16]);
    goto L_08ABC6BC;
L_08ABC6BC:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08ABC6F0;
      }
      goto L_08ABC6C4;
    }
L_08ABC6C4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08ABC6D0u);
    ctx.gpr[4] = (0u | 2452u);
    goto L_08ABE60C;
L_08ABC6D0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC6E8;
      }
      goto L_08ABC6DC;
    }
L_08ABC6DC:
    ctx.gpr[31] = (0x08ABC6E4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08ABC6E4u) goto L_08ABC6E4;
    return;
L_08ABC6E4:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08ABC6E8;
L_08ABC6E8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ABC6F0;
L_08ABC6F0:
    ctx.gpr[31] = (0x08ABC6F8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 519u, 0x089F6BACu>(ctx, &aot_mem) && ctx.pc == 0x08ABC6F8u) goto L_08ABC6F8;
    return;
L_08ABC6F8:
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
L_08ABC714:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[4] = (0u | 891u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ABC768;
      }
      goto L_08ABC73C;
    }
L_08ABC73C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(516));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (128u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABC790;
      }
      goto L_08ABC768;
    }
L_08ABC768:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(516));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (192u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    goto L_08ABC790;
L_08ABC790:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-29148)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(30664));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABC7E8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC7E8u) goto L_08ABC7E8;
    return;
L_08ABC7E8:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(508)));
        goto L_08ABC81C;
    }
    goto L_08ABC7F0;
L_08ABC7F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(508)));
    ctx.gpr[7] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(84));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABC818u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC818u) goto L_08ABC818;
    return;
L_08ABC818:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(508)));
    goto L_08ABC81C;
L_08ABC81C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(516)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(508), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[17]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[5] << 24u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30664)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ABC870;
      }
      goto L_08ABC858;
    }
L_08ABC858:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8036)));
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABC87C;
      }
      goto L_08ABC870;
    }
L_08ABC870:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(30664)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    goto L_08ABC87C;
L_08ABC87C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABC884;
      }
      goto L_08ABC884;
    }
L_08ABC884:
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
L_08ABC8A0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC8A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(521)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC8C4;
      }
      goto L_08ABC8BC;
    }
L_08ABC8BC:
    ctx.gpr[31] = (0x08ABC8C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 575u, 0x0886309Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC8C4u) goto L_08ABC8C4;
    return;
L_08ABC8C4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC8D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(521)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC954;
      }
      goto L_08ABC8E8;
    }
L_08ABC8E8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(524)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(518)));
    ctx.gpr[6] = (0u < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABC904;
      }
      goto L_08ABC8FC;
    }
L_08ABC8FC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[6]));
      if (branch_taken) {
          goto L_08ABC94C;
      }
      goto L_08ABC904;
    }
L_08ABC904:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(518));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(521)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABC930;
      }
      goto L_08ABC924;
    }
L_08ABC924:
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08ABC94C;
      }
      goto L_08ABC930;
    }
L_08ABC930:
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC94C;
      }
      goto L_08ABC948;
    }
L_08ABC948:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08ABC94C;
L_08ABC94C:
    ctx.gpr[31] = (0x08ABC954u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 575u, 0x0886309Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABC954u) goto L_08ABC954;
    return;
L_08ABC954:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABC964:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7988)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08ABC9A8;
      }
      goto L_08ABC990;
    }
L_08ABC990:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(535)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ABC9C0;
      }
      goto L_08ABC99C;
    }
L_08ABC99C:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABC990;
      }
      goto L_08ABC9A8;
    }
L_08ABC9A8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABC9B8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08ABC9B8u) goto L_08ABC9B8;
    return;
L_08ABC9B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABC9E4;
      }
      goto L_08ABC9C0;
    }
L_08ABC9C0:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(527));
    ctx.gpr[31] = (0x08ABC9CCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 436u, 0x08862920u>(ctx, &aot_mem) && ctx.pc == 0x08ABC9CCu) goto L_08ABC9CC;
    return;
L_08ABC9CC:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(30664), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABC9E0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 431u, 0x08862890u>(ctx, &aot_mem) && ctx.pc == 0x08ABC9E0u) goto L_08ABC9E0;
    return;
L_08ABC9E0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08ABC9E4;
L_08ABC9E4:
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
L_08ABC9FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7984)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(524)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(535)));
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(518)));
      if (branch_taken) {
          goto L_08ABCA78;
      }
      goto L_08ABCA14;
    }
L_08ABCA14:
    ctx.gpr[6] = (ctx.gpr[6] ^ 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABCA28;
      }
      goto L_08ABCA20;
    }
L_08ABCA20:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[6]));
      if (branch_taken) {
          goto L_08ABCA70;
      }
      goto L_08ABCA28;
    }
L_08ABCA28:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(518));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[7]) < 9 ? 1u : 0u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (0u < ctx.gpr[7] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABCA54;
      }
      goto L_08ABCA48;
    }
L_08ABCA48:
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08ABCA70;
      }
      goto L_08ABCA54;
    }
L_08ABCA54:
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABCA70;
      }
      goto L_08ABCA6C;
    }
L_08ABCA6C:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08ABCA70;
L_08ABCA70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABCAD8;
      }
      goto L_08ABCA78;
    }
L_08ABCA78:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (0u < ctx.gpr[6] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABCA8C;
      }
      goto L_08ABCA84;
    }
L_08ABCA84:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08ABCAD4;
      }
      goto L_08ABCA8C;
    }
L_08ABCA8C:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(518));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[7]) < 9 ? 1u : 0u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[7] = (0u < ctx.gpr[7] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABCAB8;
      }
      goto L_08ABCAAC;
    }
L_08ABCAAC:
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08ABCAD4;
      }
      goto L_08ABCAB8;
    }
L_08ABCAB8:
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABCAD4;
      }
      goto L_08ABCAD0;
    }
L_08ABCAD0:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08ABCAD4;
L_08ABCAD4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08ABCAD8;
L_08ABCAD8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABCAE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[9] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[9] + ctx.gpr[6]);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (0u | 3u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[4] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08ABCB94;
      }
      goto L_08ABCB10;
    }
L_08ABCB10:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-4));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] & 63u);
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08ABCB94;
      }
      goto L_08ABCB34;
    }
L_08ABCB34:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[9] >> 24u);
    ctx.gpr[7] = (ctx.gpr[9] >> 15u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] & 511u);
      if (branch_taken) {
          goto L_08ABCB94;
      }
      goto L_08ABCB4C;
    }
L_08ABCB4C:
    ctx.gpr[10] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABCB94;
      }
      goto L_08ABCB5C;
    }
L_08ABCB5C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABCB8C;
      }
      goto L_08ABCB68;
    }
L_08ABCB68:
    ctx.gpr[5] = (ctx.gpr[6] << 15u);
    ctx.gpr[4] = (65280u << 16u);
    ctx.gpr[6] = (256u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32767));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-32768));
    ctx.gpr[4] = (ctx.gpr[9] & ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08ABCB8C;
L_08ABCB8C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABCBAC;
      }
      goto L_08ABCB94;
    }
L_08ABCB94:
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[31] = (0x08ABCBACu);
    ctx.gpr[8] = (0u | 0u);
    goto L_08ABE360;
L_08ABCBAC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABCBB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[7] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 20u);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABCBF0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-2));
    goto L_08ABE398;
L_08ABCBF0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ABCC04u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08ABD060;
L_08ABCC04:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABCC1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABCC30u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08ABE360;
L_08ABCC30:
    ctx.gpr[31] = (0x08ABCC38u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ABCBB8;
L_08ABCC38:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABCC48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] << 2u);
    ctx.gpr[17] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABCC80u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 972u, 0x08B57AB8u>(ctx, &aot_mem) && ctx.pc == 0x08ABCC80u) goto L_08ABCC80;
    return;
L_08ABCC80:
    ctx.gpr[4] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[2]) ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08ABCCB0;
    }
    goto L_08ABCC94;
L_08ABCC94:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08ABCCA4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(13200));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABCCA4u) goto L_08ABCCA4;
    return;
L_08ABCCA4:
    ctx.gpr[4] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08ABCCB0;
L_08ABCCB0:
    ctx.gpr[6] = (65280u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(63));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[6] = (256u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-64));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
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
L_08ABCCF0:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABCCFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] >> 6u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[6] = (2u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08ABCD40;
      }
      goto L_08ABCD38;
    }
L_08ABCD38:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABCD48;
      }
      goto L_08ABCD40;
    }
L_08ABCD40:
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    goto L_08ABCD48;
L_08ABCD48:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABCD50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[2]);
      if (branch_taken) {
          goto L_08ABCD90;
      }
      goto L_08ABCD64;
    }
L_08ABCD64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & 63u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-72));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABCD90;
      }
      goto L_08ABCD88;
    }
L_08ABCD88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08ABCD90;
      }
      goto L_08ABCD90;
    }
L_08ABCD90:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABCD98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[20];
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ABCE10;
      }
      goto L_08ABCDC8;
    }
L_08ABCDC8:
    ctx.gpr[19] = (0u | 24u);
    goto L_08ABCDCC;
L_08ABCDCC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABCDD8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08ABCD50;
L_08ABCDD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] & 63u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[19];
    ctx.gpr[4] = (ctx.gpr[4] >> 6u);
      if (branch_taken) {
          goto L_08ABCDF4;
      }
      goto L_08ABCDE8;
    }
L_08ABCDE8:
    ctx.gpr[4] = (ctx.gpr[4] & 511u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08ABCDFC;
      }
      goto L_08ABCDF4;
    }
L_08ABCDF4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08ABCE14;
      }
      goto L_08ABCDFC;
    }
L_08ABCDFC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABCE08u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08ABCCFC;
L_08ABCE08:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[20];
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08ABCDCC;
      }
      goto L_08ABCE10;
    }
L_08ABCE10:
    ctx.gpr[2] = (0u | 0u);
    goto L_08ABCE14;
L_08ABCE14:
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
L_08ABCE34:
    ctx.gpr[7] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ABCE48;
      }
      goto L_08ABCE40;
    }
L_08ABCE40:
    ctx.gpr[5] = (ctx.gpr[6] >> 15u);
    ctx.gpr[5] = (ctx.gpr[5] & 511u);
    goto L_08ABCE48;
L_08ABCE48:
    ctx.gpr[7] = (256u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] << 24u);
    ctx.gpr[7] = (65280u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABCE6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[30]);
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[30] = (ctx.gpr[7] | 0u);
    ctx.gpr[23] = (ctx.gpr[8] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[22] = (ctx.gpr[9] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[20];
    ctx.gpr[21] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08ABCF58;
      }
      goto L_08ABCEBC;
    }
L_08ABCEBC:
    ctx.gpr[19] = (0u | 24u);
    goto L_08ABCEC0;
L_08ABCEC0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABCECCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABCCFC;
L_08ABCECC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABCEDCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABCD50;
L_08ABCEDC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] & 63u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08ABCF08;
      }
      goto L_08ABCEF0;
    }
L_08ABCEF0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABCF00u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    goto L_08ABCC48;
L_08ABCF00:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABCF50;
      }
      goto L_08ABCF08;
    }
L_08ABCF08:
    ctx.gpr[5] = (ctx.gpr[5] >> 6u);
    ctx.gpr[5] = (ctx.gpr[5] & 511u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABCF38;
      }
      goto L_08ABCF18;
    }
L_08ABCF18:
    ctx.gpr[31] = (0x08ABCF20u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    goto L_08ABCE34;
L_08ABCF20:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABCF30u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABCC48;
L_08ABCF30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABCF50;
      }
      goto L_08ABCF38;
    }
L_08ABCF38:
    ctx.gpr[31] = (0x08ABCF40u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    goto L_08ABCE34;
L_08ABCF40:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABCF50u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    goto L_08ABCC48;
L_08ABCF50:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[20];
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08ABCEC0;
      }
      goto L_08ABCF58;
    }
L_08ABCF58:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABCF88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[6] = (ctx.gpr[10] | 0u);
    ctx.gpr[8] = (ctx.gpr[10] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABCFB4u);
    ctx.gpr[9] = (0u | 255u);
    goto L_08ABCE6C;
L_08ABCFB4:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABCFCC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08ABCFF8;
      }
      goto L_08ABCFE8;
    }
L_08ABCFE8:
    ctx.gpr[31] = (0x08ABCFF0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    goto L_08ABD020;
L_08ABCFF0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABD014;
      }
      goto L_08ABCFF8;
    }
L_08ABCFF8:
    ctx.gpr[10] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[10] | 0u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (ctx.gpr[10] | 0u);
    ctx.gpr[31] = (0x08ABD014u);
    ctx.gpr[9] = (0u | 255u);
    goto L_08ABCE6C;
L_08ABD014:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD020:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABD03Cu);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    goto L_08ABCCF0;
L_08ABD03C:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABD04Cu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08ABD060;
L_08ABD04C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD060:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[19];
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ABD09C;
      }
      goto L_08ABD088;
    }
L_08ABD088:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08ABD0A4;
      }
      goto L_08ABD094;
    }
L_08ABD094:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08ABD0D4;
      }
      goto L_08ABD09C;
    }
L_08ABD09C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABD0D4;
      }
      goto L_08ABD0A4;
    }
L_08ABD0A4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABD0B0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08ABCCFC;
L_08ABD0B0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08ABD0C4;
      }
      goto L_08ABD0BC;
    }
L_08ABD0BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ABD0A4;
      }
      goto L_08ABD0C4;
    }
L_08ABD0C4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABD0D4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08ABCC48;
L_08ABD0D4:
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
L_08ABD0F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(71)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABD148;
      }
      goto L_08ABD114;
    }
L_08ABD114:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 250 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABD140;
      }
      goto L_08ABD120;
    }
L_08ABD120:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08ABD138u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(13228));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 574u, 0x089FBB2Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABD138u) goto L_08ABD138;
    return;
L_08ABD138:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08ABD140;
L_08ABD140:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(71), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08ABD148;
L_08ABD148:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD154:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABD170u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08ABD0F0;
L_08ABD170:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD190:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 250 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABD1B4;
      }
      goto L_08ABD1A0;
    }
L_08ABD1A0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABD1B4;
      }
      goto L_08ABD1A8;
    }
L_08ABD1A8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    goto L_08ABD1B4;
L_08ABD1B4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD1BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (0u | 11u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ABD1EC;
      }
      goto L_08ABD1DC;
    }
L_08ABD1DC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08ABD1ECu);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08ABD190;
L_08ABD1EC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD1F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABD224u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 58u, 0x08A943C0u>(ctx, &aot_mem) && ctx.pc == 0x08ABD224u) goto L_08ABD224;
    return;
L_08ABD224:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08ABD248;
      }
      goto L_08ABD238;
    }
L_08ABD238:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ABD2F4;
      }
      goto L_08ABD248;
    }
L_08ABD248:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(40)));
        goto L_08ABD290;
    }
    goto L_08ABD264;
L_08ABD264:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    ctx.gpr[8] = (4u << 16u);
    ctx.gpr[9] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[19] + static_cast<std::uint32_t>(40));
    ctx.gpr[7] = (0u | 8u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08ABD288u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(13264));
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 161u, 0x08A9D694u>(ctx, &aot_mem) && ctx.pc == 0x08ABD288u) goto L_08ABD288;
    return;
L_08ABD288:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(40)));
    goto L_08ABD290;
L_08ABD290:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08ABD2C8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 69u, 0x08A94468u>(ctx, &aot_mem) && ctx.pc == 0x08ABD2C8u) goto L_08ABD2C8;
    return;
L_08ABD2C8:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(40)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(40));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08ABD2F4;
      }
      goto L_08ABD2F4;
    }
L_08ABD2F4:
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
L_08ABD310:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ABD340u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_08ABD1F8;
L_08ABD340:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD34C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ABD36Cu);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_08ABD1F8;
L_08ABD36C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD378:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[5] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[31] = (0x08ABD3A0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08ABD1F8;
L_08ABD3A0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD3AC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08ABD420;
      }
      goto L_08ABD3BC;
    }
L_08ABD3BC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-32705));
    ctx.gpr[10] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[10] << 6u);
    ctx.gpr[9] = (ctx.gpr[9] & 32704u);
    ctx.gpr[8] = (ctx.gpr[8] | ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[7] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[6] = (0u | 11u);
      if (branch_taken) {
          goto L_08ABD420;
      }
      goto L_08ABD3FC;
    }
L_08ABD3FC:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] >> 24u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08ABD420;
L_08ABD420:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD428:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-5));
    ctx.gpr[6] = (ctx.gpr[4] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ABD518;
      }
      goto L_08ABD450;
    }
L_08ABD450:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(13336)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD468:
    ctx.gpr[4] = (0u | 11u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABD518;
      }
      goto L_08ABD474;
    }
L_08ABD474:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ABD48Cu);
    ctx.gpr[8] = (0u | 0u);
    goto L_08ABE360;
L_08ABD48C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (0u | 10u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABD518;
      }
      goto L_08ABD49C;
    }
L_08ABD49C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08ABD4B0u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08ABE398;
L_08ABD4B0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (0u | 10u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABD518;
      }
      goto L_08ABD4C0;
    }
L_08ABD4C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08ABD4CCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ABD190;
L_08ABD4CC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08ABD4D8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ABD190;
L_08ABD4D8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[31] = (0x08ABD4F0u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08ABE360;
L_08ABD4F0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (0u | 10u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABD518;
      }
      goto L_08ABD500;
    }
L_08ABD500:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABD510u);
    ctx.gpr[6] = (0u | 1u);
    goto L_08ABD3AC;
L_08ABD510:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABD518;
      }
      goto L_08ABD518;
    }
L_08ABD518:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD52C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABD558u);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    goto L_08ABCCF0;
L_08ABD558:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABD570u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08ABE360;
L_08ABD570:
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
L_08ABD58C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABD5B0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08ABD428;
L_08ABD5B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(11) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08ABD6A8;
      }
      goto L_08ABD5C4;
    }
L_08ABD5C4:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(13368)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD5DC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABD5ECu);
    ctx.gpr[6] = (0u | 1u);
    goto L_08ABCAE0;
L_08ABD5EC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[4] = (0u | 11u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABD6A8;
      }
      goto L_08ABD5FC;
    }
L_08ABD5FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[5] ^ 2u);
    ctx.gpr[7] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABD61Cu);
    ctx.gpr[8] = (0u | 0u);
    goto L_08ABE360;
L_08ABD61C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABD5EC;
      }
      goto L_08ABD624;
    }
L_08ABD624:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08ABD638u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08ABE398;
L_08ABD638:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABD5EC;
      }
      goto L_08ABD640;
    }
L_08ABD640:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (256u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[16] << 24u);
    ctx.gpr[6] = (65280u << 16u);
    ctx.gpr[6] = (ctx.gpr[7] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08ABD5EC;
      }
      goto L_08ABD67C;
    }
L_08ABD67C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ABD6A0;
      }
      goto L_08ABD688;
    }
L_08ABD688:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABD6A0u);
    ctx.gpr[8] = (0u | 0u);
    goto L_08ABE360;
L_08ABD6A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABD5EC;
      }
      goto L_08ABD6A8;
    }
L_08ABD6A8:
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
L_08ABD6C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[7] = (0u | 11u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ABD704;
      }
      goto L_08ABD6E4;
    }
L_08ABD6E4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABD6F0u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08ABD154;
L_08ABD6F0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08ABD704u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD58C;
L_08ABD704:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD718:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABD748u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08ABD58C;
L_08ABD748:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[21] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08ABD768;
      }
      goto L_08ABD758;
    }
L_08ABD758:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08ABD768u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08ABD060;
L_08ABD768:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ABD854;
      }
      goto L_08ABD778;
    }
L_08ABD778:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABD790u);
    ctx.gpr[6] = (0u | 1u);
    goto L_08ABCD98;
L_08ABD790:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABD7B0;
      }
      goto L_08ABD798;
    }
L_08ABD798:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABD7A8u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08ABCD98;
L_08ABD7A8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABD808;
      }
      goto L_08ABD7B0;
    }
L_08ABD7B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[21];
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08ABD7C8;
      }
      goto L_08ABD7BC;
    }
L_08ABD7BC:
    ctx.gpr[31] = (0x08ABD7C4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08ABCBB8;
L_08ABD7C4:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    goto L_08ABD7C8;
L_08ABD7C8:
    ctx.gpr[21] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ABD7E0u);
    ctx.gpr[7] = (0u | 1u);
    goto L_08ABD52C;
L_08ABD7E0:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ABD7F8u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08ABD52C;
L_08ABD7F8:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABD808u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08ABD020;
L_08ABD808:
    ctx.gpr[31] = (0x08ABD810u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08ABCCF0;
L_08ABD810:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    ctx.gpr[9] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABD834u);
    ctx.gpr[10] = (ctx.gpr[20] | 0u);
    goto L_08ABCE6C;
L_08ABD834:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    ctx.gpr[9] = (0u | 255u);
    ctx.gpr[31] = (0x08ABD854u);
    ctx.gpr[10] = (ctx.gpr[19] | 0u);
    goto L_08ABCE6C;
L_08ABD854:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[4] = (0u | 11u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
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
L_08ABD890:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABD8ACu);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08ABD428;
L_08ABD8AC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABD8B8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD1BC;
L_08ABD8B8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABD8C4u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08ABD154;
L_08ABD8C4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08ABD8D8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD718;
L_08ABD8D8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD8EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABD908u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08ABD428;
L_08ABD908:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ABD958;
      }
      goto L_08ABD918;
    }
L_08ABD918:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08ABD950;
      }
      goto L_08ABD928;
    }
L_08ABD928:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABD958;
      }
      goto L_08ABD938;
    }
L_08ABD938:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABD948u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_08ABD718;
L_08ABD948:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08ABD968;
      }
      goto L_08ABD950;
    }
L_08ABD950:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABD968;
      }
      goto L_08ABD958;
    }
L_08ABD958:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABD964u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD890;
L_08ABD964:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08ABD968;
L_08ABD968:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD97C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ABD9B4;
      }
      goto L_08ABD99C;
    }
L_08ABD99C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08ABD9ACu);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08ABD8EC;
L_08ABD9AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABD9C4;
      }
      goto L_08ABD9B4;
    }
L_08ABD9B4:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08ABD9C4u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08ABD428;
L_08ABD9C4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABD9D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABD9ECu);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08ABD97C;
L_08ABD9EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 4u);
      if (branch_taken) {
          goto L_08ABDA0C;
      }
      goto L_08ABD9FC;
    }
L_08ABD9FC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ABDA78;
      }
      goto L_08ABDA04;
    }
L_08ABDA04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDA1C;
      }
      goto L_08ABDA0C;
    }
L_08ABDA0C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ABDA54;
      }
      goto L_08ABDA14;
    }
L_08ABDA14:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDA78;
      }
      goto L_08ABDA1C;
    }
L_08ABDA1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(250));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 512 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDA38;
      }
      goto L_08ABDA30;
    }
L_08ABDA30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDA78;
      }
      goto L_08ABDA38;
    }
L_08ABDA38:
    ctx.gpr[31] = (0x08ABDA40u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ABD378;
L_08ABDA40:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(250));
      if (branch_taken) {
          goto L_08ABDA84;
      }
      goto L_08ABDA54;
    }
L_08ABDA54:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(250));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 512 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDA70;
      }
      goto L_08ABDA68;
    }
L_08ABDA68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDA78;
      }
      goto L_08ABDA70;
    }
L_08ABDA70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDA84;
      }
      goto L_08ABDA78;
    }
L_08ABDA78:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABDA84u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD8EC;
L_08ABDA84:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABDA98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ABDAFC;
      }
      goto L_08ABDAC4;
    }
L_08ABDAC4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 6 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABDB98;
      }
      goto L_08ABDAD0;
    }
L_08ABDAD0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDB18;
      }
      goto L_08ABDAD8;
    }
L_08ABDAD8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABDAE4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD1BC;
L_08ABDAE4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABDAF4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD718;
L_08ABDAF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDBA4;
      }
      goto L_08ABDAFC;
    }
L_08ABDAFC:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 9 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABDB44;
      }
      goto L_08ABDB08;
    }
L_08ABDB08:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDB6C;
      }
      goto L_08ABDB10;
    }
L_08ABDB10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDB98;
      }
      goto L_08ABDB18;
    }
L_08ABDB18:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABDB24u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD8EC;
L_08ABDB24:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ABDB3Cu);
    ctx.gpr[8] = (0u | 0u);
    goto L_08ABE360;
L_08ABDB3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDB98;
      }
      goto L_08ABDB44;
    }
L_08ABDB44:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABDB50u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD8EC;
L_08ABDB50:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[31] = (0x08ABDB64u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_08ABE398;
L_08ABDB64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDB98;
      }
      goto L_08ABDB6C;
    }
L_08ABDB6C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABDB78u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD9D0;
L_08ABDB78:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 9u);
    ctx.gpr[31] = (0x08ABDB90u);
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    goto L_08ABE360;
L_08ABDB90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDB98;
      }
      goto L_08ABDB98;
    }
L_08ABDB98:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABDBA4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD1BC;
L_08ABDBA4:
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
L_08ABDBBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABDBECu);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08ABD8EC;
L_08ABDBEC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABDBF8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD1BC;
L_08ABDBF8:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABDC08u);
    ctx.gpr[5] = (0u | 2u);
    goto L_08ABD154;
L_08ABDC08:
    ctx.gpr[20] = (0u | 11u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABDC1Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08ABD9D0;
L_08ABDC1C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 11u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08ABDC34u);
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    goto L_08ABE360;
L_08ABDC34:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABDC40u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08ABD1BC;
L_08ABDC40:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[20]);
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
L_08ABDC6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABDC7Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    goto L_08ABCD50;
L_08ABDC7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (256u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] >> 24u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] << 24u);
    ctx.gpr[6] = (65280u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABDCB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[8] = (0u | 10u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ABDD38;
      }
      goto L_08ABDCE0;
    }
L_08ABDCE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[6] = (ctx.gpr[4] & 63u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ABDD38;
      }
      goto L_08ABDD08;
    }
L_08ABDD08:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (ctx.gpr[4] >> 15u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[7] & 511u);
    ctx.gpr[8] = (ctx.gpr[16] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 24u);
    ctx.gpr[31] = (0x08ABDD30u);
    ctx.gpr[6] = (0u | 255u);
    goto L_08ABCC1C;
L_08ABDD30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDD68;
      }
      goto L_08ABDD38;
    }
L_08ABDD38:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABDD44u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08ABD6C0;
L_08ABDD44:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABDD50u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08ABD1BC;
L_08ABDD50:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 24u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[31] = (0x08ABDD68u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08ABCC1C;
L_08ABDD68:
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
L_08ABDD80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABDD9Cu);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08ABD428;
L_08ABDD9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 4u);
      if (branch_taken) {
          goto L_08ABDDDC;
      }
      goto L_08ABDDAC;
    }
L_08ABDDAC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 3u);
      if (branch_taken) {
          goto L_08ABDDC4;
      }
      goto L_08ABDDB4;
    }
L_08ABDDB4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_08ABDDCC;
      }
      goto L_08ABDDBC;
    }
L_08ABDDBC:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ABDDF0;
      }
      goto L_08ABDDC4;
    }
L_08ABDDC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08ABDE04;
      }
      goto L_08ABDDCC;
    }
L_08ABDDCC:
    ctx.gpr[31] = (0x08ABDDD4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ABCBB8;
L_08ABDDD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08ABDE04;
      }
      goto L_08ABDDDC;
    }
L_08ABDDDC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABDDE8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABDC6C;
L_08ABDDE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08ABDE04;
      }
      goto L_08ABDDF0;
    }
L_08ABDDF0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABDE00u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08ABDCB4;
L_08ABDE00:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08ABDE04;
L_08ABDE04:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08ABDE14u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ABD060;
L_08ABDE14:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABDE28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABDE44u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08ABD428;
L_08ABDE44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 3u);
      if (branch_taken) {
          goto L_08ABDE84;
      }
      goto L_08ABDE54;
    }
L_08ABDE54:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_08ABDE6C;
      }
      goto L_08ABDE5C;
    }
L_08ABDE5C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08ABDE74;
      }
      goto L_08ABDE64;
    }
L_08ABDE64:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ABDE8C;
      }
      goto L_08ABDE6C;
    }
L_08ABDE6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08ABDEA0;
      }
      goto L_08ABDE74;
    }
L_08ABDE74:
    ctx.gpr[31] = (0x08ABDE7Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ABCBB8;
L_08ABDE7C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08ABDEA0;
      }
      goto L_08ABDE84;
    }
L_08ABDE84:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08ABDEA0;
      }
      goto L_08ABDE8C;
    }
L_08ABDE8C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABDE9Cu);
    ctx.gpr[6] = (0u | 1u);
    goto L_08ABDCB4;
L_08ABDE9C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08ABDEA0;
L_08ABDEA0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08ABDEB0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ABD060;
L_08ABDEB0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABDEC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABDEE0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08ABD428;
L_08ABDEE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(11) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABDF94;
      }
      goto L_08ABDEF4;
    }
L_08ABDEF4:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(13416)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABDF0C:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08ABDF9C;
      }
      goto L_08ABDF20;
    }
L_08ABDF20:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08ABDF9C;
      }
      goto L_08ABDF34;
    }
L_08ABDF34:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABDF40u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABDC6C;
L_08ABDF40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08ABDF9C;
      }
      goto L_08ABDF4C;
    }
L_08ABDF4C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABDF58u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD6C0;
L_08ABDF58:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABDF64u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD1BC;
L_08ABDF64:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ABDF7Cu);
    ctx.gpr[8] = (0u | 0u);
    goto L_08ABE360;
L_08ABDF7C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (0u | 10u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08ABDF9C;
      }
      goto L_08ABDF94;
    }
L_08ABDF94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    goto L_08ABDF9C;
L_08ABDF9C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABDFB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABDFD0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08ABD9D0;
L_08ABDFD0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABDFEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ABE0A0;
      }
      goto L_08ABE008;
    }
L_08ABE008:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABE014u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD97C;
L_08ABE014:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ABE060;
      }
      goto L_08ABE024;
    }
L_08ABE024:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08ABE060;
      }
      goto L_08ABE048;
    }
L_08ABE048:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABE058u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    goto L_08ABD34C;
L_08ABE058:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08ABE0AC;
      }
      goto L_08ABE060;
    }
L_08ABE060:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABE06Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD8EC;
L_08ABE06C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABE078u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD1BC;
L_08ABE078:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 17u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ABE090u);
    ctx.gpr[8] = (0u | 0u);
    goto L_08ABE360;
L_08ABE090:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (0u | 10u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABE0AC;
      }
      goto L_08ABE0A0;
    }
L_08ABE0A0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABE0ACu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABDEC4;
L_08ABE0AC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE0C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 12 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ABE104;
      }
      goto L_08ABE0E4;
    }
L_08ABE0E4:
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ABE160;
      }
      goto L_08ABE0F0;
    }
L_08ABE0F0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABE0FCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD890;
L_08ABE0FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABE16C;
      }
      goto L_08ABE104;
    }
L_08ABE104:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 13 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 14 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABE13C;
      }
      goto L_08ABE110;
    }
L_08ABE110:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABE160;
      }
      goto L_08ABE118;
    }
L_08ABE118:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABE124u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABDE28;
L_08ABE124:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08ABE130u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ABD020;
L_08ABE130:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABE16C;
      }
      goto L_08ABE13C;
    }
L_08ABE13C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABE148u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABDD80;
L_08ABE148:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08ABE154u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ABD020;
L_08ABE154:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABE16C;
      }
      goto L_08ABE160;
    }
L_08ABE160:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABE16Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD9D0;
L_08ABE16C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE180:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[6]) < 5 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08ABE1CC;
      }
      goto L_08ABE1A4;
    }
L_08ABE1A4:
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08ABE1BCu);
    ctx.gpr[6] = (0u | 0u);
    goto L_08ABE360;
L_08ABE1BC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (0u | 10u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABE234;
      }
      goto L_08ABE1CC;
    }
L_08ABE1CC:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[6]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[8] = (0u | 1u);
      if (branch_taken) {
          goto L_08ABE1E8;
      }
      goto L_08ABE1D8;
    }
L_08ABE1D8:
    ctx.gpr[9] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08ABE1F8;
      }
      goto L_08ABE1E8;
    }
L_08ABE1E8:
    ctx.gpr[9] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08ABE1F8;
      }
      goto L_08ABE1F4;
    }
L_08ABE1F4:
    ctx.gpr[8] = (0u | 0u);
    goto L_08ABE1F8;
L_08ABE1F8:
    ctx.gpr[9] = (ctx.gpr[5] | 0u);
    ctx.gpr[10] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(13288));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-24)));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08ABE228u);
    ctx.gpr[8] = (ctx.gpr[10] | 0u);
    goto L_08ABCC1C;
L_08ABE228:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (0u | 9u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08ABE234;
L_08ABE234:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE244:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-4), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE260:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABE28Cu);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08ABCF88;
L_08ABE28C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(44)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08ABE2D4;
      }
      goto L_08ABE2A4;
    }
L_08ABE2A4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (32768u << 16u);
    ctx.gpr[9] = (2232u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[19] + static_cast<std::uint32_t>(44));
    ctx.gpr[7] = (0u | 4u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-3));
    ctx.gpr[31] = (0x08ABE2C8u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(13312));
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 161u, 0x08A9D694u>(ctx, &aot_mem) && ctx.pc == 0x08ABE2C8u) goto L_08ABE2C8;
    return;
L_08ABE2C8:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08ABE2D4;
L_08ABE2D4:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(48)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08ABE328;
      }
      goto L_08ABE2F8;
    }
L_08ABE2F8:
    ctx.gpr[8] = (32768u << 16u);
    ctx.gpr[9] = (2232u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[19] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (0u | 4u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-3));
    ctx.gpr[31] = (0x08ABE31Cu);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(13312));
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 161u, 0x08A9D694u>(ctx, &aot_mem) && ctx.pc == 0x08ABE31Cu) goto L_08ABE31C;
    return;
L_08ABE31C:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08ABE328;
L_08ABE328:
    ctx.gpr[4] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(24));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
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
L_08ABE360:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[6] << 24u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (ctx.gpr[7] << 15u);
    ctx.gpr[8] = (ctx.gpr[8] << 6u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[7] | ctx.gpr[8]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABE38Cu);
    ctx.gpr[5] = (ctx.gpr[7] | ctx.gpr[5]);
    goto L_08ABE260;
L_08ABE38C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE398:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[6] << 24u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[7] << 6u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABE3BCu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    goto L_08ABE260;
L_08ABE3BC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE3C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[4]) < 12 ? 1u : 0u);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08ABE418;
      }
      goto L_08ABE404;
    }
L_08ABE404:
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ABE4AC;
      }
      goto L_08ABE410;
    }
L_08ABE410:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABE598;
      }
      goto L_08ABE418;
    }
L_08ABE418:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 13 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 14 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABE46C;
      }
      goto L_08ABE424;
    }
L_08ABE424:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABE598;
      }
      goto L_08ABE42C;
    }
L_08ABE42C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABE438u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD428;
L_08ABE438:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08ABE448u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08ABD060;
L_08ABE448:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABE5E8;
      }
      goto L_08ABE46C;
    }
L_08ABE46C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABE478u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD428;
L_08ABE478:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08ABE488u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08ABD060;
L_08ABE488:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABE5E8;
      }
      goto L_08ABE4AC;
    }
L_08ABE4AC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABE4B8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD97C;
L_08ABE4B8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[19];
    ctx.gpr[4] = (0u | 19u);
      if (branch_taken) {
          goto L_08ABE54C;
      }
      goto L_08ABE4C8;
    }
L_08ABE4C8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 63u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ABE54C;
      }
      goto L_08ABE4EC;
    }
L_08ABE4EC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABE4F8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08ABD1BC;
L_08ABE4F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (65280u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(32767));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    ctx.gpr[7] = (256u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] << 15u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-32768));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABE590;
      }
      goto L_08ABE54C;
    }
L_08ABE54C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABE558u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD890;
L_08ABE558:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABE564u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD1BC;
L_08ABE564:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABE570u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08ABD1BC;
L_08ABE570:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 19u);
    ctx.gpr[31] = (0x08ABE588u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08ABE360;
L_08ABE588:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[19]);
    goto L_08ABE590;
L_08ABE590:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABE5E8;
      }
      goto L_08ABE598;
    }
L_08ABE598:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABE5A4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08ABD9D0;
L_08ABE5A4:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABE5B4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD9D0;
L_08ABE5B4:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABE5C4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABD1BC;
L_08ABE5C4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABE5D0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08ABD1BC;
L_08ABE5D0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ABE5E8u);
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    goto L_08ABE180;
L_08ABE5E8:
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
L_08ABE60C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABE624u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    goto L_08ABE910;
L_08ABE624:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE630:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABE648u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    goto L_08ABE910;
L_08ABE648:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE654:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABE66Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    goto L_08ABEC88;
L_08ABE66C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE678:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABE690u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    goto L_08ABEC88;
L_08ABE690:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE69C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABE6B4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    goto L_08ABE910;
L_08ABE6B4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE6C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[31] = (0x08ABE6DCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08ABE69C;
L_08ABE6DC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ABE6F8;
      }
      goto L_08ABE6E8;
    }
L_08ABE6E8:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABE6F8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABE6F8u) goto L_08ABE6F8;
    return;
L_08ABE6F8:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE70C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABE720u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08ABE6C0;
L_08ABE720:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE72C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABE744u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    goto L_08ABEC88;
L_08ABE744:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE750:
    ctx.gpr[5] = (2220u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-2340));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE778:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABE7ACu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABF90C;
L_08ABE7AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] - ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[16] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), 0u);
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[5] = (ctx.gpr[17] >> 10u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(292), ctx.gpr[17]);
    ctx.gpr[31] = (0x08ABE7E8u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    goto L_08ABF58C;
L_08ABE7E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 264u);
    ctx.gpr[31] = (0x08ABE7F8u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(296), ctx.gpr[2]);
    goto L_08ABF58C;
L_08ABE7F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (ctx.gpr[2] | 0u);
    ctx.gpr[10] = (ctx.gpr[4] + static_cast<std::uint32_t>(36));
    ctx.gpr[9] = (0u | 4u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-4));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-8));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-16));
    goto L_08ABE818;
L_08ABE818:
    ctx.gpr[3] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[9] < static_cast<std::uint32_t>(17) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08ABE848;
      }
      goto L_08ABE828;
    }
L_08ABE828:
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[7]);
    ctx.gpr[2] = (ctx.gpr[8] >> 2u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    ctx.gpr[12] = (ctx.gpr[2] + ctx.gpr[2]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[12]);
    ctx.gpr[2] = (ctx.gpr[2] << 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[11] + ctx.gpr[2]);
      if (branch_taken) {
          goto L_08ABE894;
      }
      goto L_08ABE848;
    }
L_08ABE848:
    ctx.gpr[8] = (ctx.gpr[9] < static_cast<std::uint32_t>(65) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(15));
      if (branch_taken) {
          goto L_08ABE878;
      }
      goto L_08ABE854;
    }
L_08ABE854:
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(7));
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[6]);
    ctx.gpr[2] = (ctx.gpr[8] >> 3u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.gpr[2] + ctx.gpr[2]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[12]);
    ctx.gpr[2] = (ctx.gpr[2] << 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[11] + ctx.gpr[2]);
      if (branch_taken) {
          goto L_08ABE894;
      }
      goto L_08ABE878;
    }
L_08ABE878:
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[8] >> 4u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(5));
    ctx.gpr[12] = (ctx.gpr[2] + ctx.gpr[2]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[12]);
    ctx.gpr[2] = (ctx.gpr[2] << 2u);
    ctx.gpr[2] = (ctx.gpr[11] + ctx.gpr[2]);
    goto L_08ABE894;
L_08ABE894:
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[3];
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08ABE8B8;
      }
      goto L_08ABE8A4;
    }
L_08ABE8A4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABE8B8;
      }
      goto L_08ABE8AC;
    }
L_08ABE8AC:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), 0u);
    goto L_08ABE8B8;
L_08ABE8B8:
    ctx.gpr[2] = (ctx.gpr[9] < static_cast<std::uint32_t>(257) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABE818;
      }
      goto L_08ABE8C4;
    }
L_08ABE8C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08ABE8D8u);
    ctx.gpr[5] = (ctx.gpr[5] & 1023u);
    goto L_08ABF58C;
L_08ABE8D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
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
L_08ABE8F8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE910:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ABE93C;
      }
      goto L_08ABE928;
    }
L_08ABE928:
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(257) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08ABE944;
      }
      goto L_08ABE934;
    }
L_08ABE934:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABE9AC;
      }
      goto L_08ABE93C;
    }
L_08ABE93C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABE9BC;
      }
      goto L_08ABE944;
    }
L_08ABE944:
    ctx.gpr[4] = (ctx.gpr[4] >> 2u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08ABE974;
      }
      goto L_08ABE964;
    }
L_08ABE964:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08ABE980;
      }
      goto L_08ABE974;
    }
L_08ABE974:
    ctx.gpr[31] = (0x08ABE97Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 517u, 0x08AA74E8u>(ctx, &aot_mem) && ctx.pc == 0x08ABE97Cu) goto L_08ABE97C;
    return;
L_08ABE97C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08ABE980;
L_08ABE980:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABE9A4;
      }
      goto L_08ABE994;
    }
L_08ABE994:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABE9A4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABE9A4u) goto L_08ABE9A4;
    return;
L_08ABE9A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABE9B8;
      }
      goto L_08ABE9AC;
    }
L_08ABE9AC:
    ctx.gpr[31] = (0x08ABE9B4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ABF750;
L_08ABE9B4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_08ABE9B8;
L_08ABE9B8:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    goto L_08ABE9BC;
L_08ABE9BC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABE9D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (~(ctx.gpr[8] | 0u));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[7] < static_cast<std::uint32_t>(257) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEA3C;
      }
      goto L_08ABE9F8;
    }
L_08ABE9F8:
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(3));
    ctx.gpr[5] = (ctx.gpr[5] >> 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ABEA2C;
      }
      goto L_08ABEA1C;
    }
L_08ABEA1C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABEA34;
      }
      goto L_08ABEA2C;
    }
L_08ABEA2C:
    ctx.gpr[31] = (0x08ABEA34u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 517u, 0x08AA74E8u>(ctx, &aot_mem) && ctx.pc == 0x08ABEA34u) goto L_08ABEA34;
    return;
L_08ABEA34:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEA44;
      }
      goto L_08ABEA3C;
    }
L_08ABEA3C:
    ctx.gpr[31] = (0x08ABEA44u);
    // nop
    goto L_08ABF800;
L_08ABEA44:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABEA50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[7] & 255u);
    ctx.gpr[19] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ABEAC4;
      }
      goto L_08ABEA84;
    }
L_08ABEA84:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEAB0;
      }
      goto L_08ABEA8C;
    }
L_08ABEA8C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABEA98u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABF2E8;
L_08ABEA98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[16] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08ABEAD8;
      }
      goto L_08ABEAA8;
    }
L_08ABEAA8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEC08;
      }
      goto L_08ABEAB0;
    }
L_08ABEAB0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABEABCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABEC88;
L_08ABEABC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABEC64;
      }
      goto L_08ABEAC4;
    }
L_08ABEAC4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABEAD0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08ABE910;
L_08ABEAD0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEC64;
      }
      goto L_08ABEAD8;
    }
L_08ABEAD8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[20] = (ctx.gpr[16] - ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEB38;
      }
      goto L_08ABEAF4;
    }
L_08ABEAF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEB38;
      }
      goto L_08ABEB10;
    }
L_08ABEB10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[31] = (0x08ABEB28u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    goto L_08ABFFA0;
L_08ABEB28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    goto L_08ABEB38;
L_08ABEB38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEC08;
      }
      goto L_08ABEB50;
    }
L_08ABEB50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ABEB70u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08ABFDE4;
L_08ABEB70:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEB9C;
      }
      goto L_08ABEB7C;
    }
L_08ABEB7C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[19]);
    ctx.gpr[31] = (0x08ABEB9Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABEB9Cu) goto L_08ABEB9C;
    return;
L_08ABEB9C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ABEBA8u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08ABFF98;
L_08ABEBA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08ABEBB8u);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    goto L_08ABFF98;
L_08ABEBB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[18]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ABEBF0;
      }
      goto L_08ABEBD0;
    }
L_08ABEBD0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEBF0;
      }
      goto L_08ABEBDC;
    }
L_08ABEBDC:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[31] = (0x08ABEBF0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABEBF0u) goto L_08ABEBF0;
    return;
L_08ABEBF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABEC64;
      }
      goto L_08ABEC08;
    }
L_08ABEC08:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEC38;
      }
      goto L_08ABEC10;
    }
L_08ABEC10:
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABEC20u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08ABE910;
L_08ABEC20:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08ABEC40;
      }
      goto L_08ABEC30;
    }
L_08ABEC30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ABEC48;
      }
      goto L_08ABEC38;
    }
L_08ABEC38:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08ABEC64;
      }
      goto L_08ABEC40;
    }
L_08ABEC40:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    goto L_08ABEC48;
L_08ABEC48:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ABEC54u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08ABEC54u) goto L_08ABEC54;
    return;
L_08ABEC54:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABEC60u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABEC88;
L_08ABEC60:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
    goto L_08ABEC64;
L_08ABEC64:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABEC88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ABECB8;
      }
      goto L_08ABECA0;
    }
L_08ABECA0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
        goto L_08ABECC0;
    }
    goto L_08ABECB0;
L_08ABECB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABECEC;
      }
      goto L_08ABECB8;
    }
L_08ABECB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABED10;
      }
      goto L_08ABECC0;
    }
L_08ABECC0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(296)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] >> 10u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABED10;
      }
      goto L_08ABECEC;
    }
L_08ABECEC:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[8]);
    ctx.gpr[31] = (0x08ABED10u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    goto L_08ABFC48;
L_08ABED10:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABED1C:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 255u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
      if (branch_taken) {
          goto L_08ABED68;
      }
      goto L_08ABED30;
    }
L_08ABED30:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08ABED54;
      }
      goto L_08ABED44;
    }
L_08ABED44:
    ctx.gpr[6] = (4096u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABED9C;
      }
      goto L_08ABED54;
    }
L_08ABED54:
    ctx.gpr[6] = (61440u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABED9C;
      }
      goto L_08ABED68;
    }
L_08ABED68:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08ABED8C;
      }
      goto L_08ABED7C;
    }
L_08ABED7C:
    ctx.gpr[6] = (4096u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABED9C;
      }
      goto L_08ABED8C;
    }
L_08ABED8C:
    ctx.gpr[6] = (61440u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08ABED9C;
L_08ABED9C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABEDA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7616), 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[9];
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABEEBC;
      }
      goto L_08ABEDD0;
    }
L_08ABEDD0:
    ctx.gpr[14] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[10] = (32768u << 16u);
    ctx.gpr[15] = (4096u << 16u);
    goto L_08ABEDDC;
L_08ABEDDC:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    ctx.gpr[11] = (ctx.gpr[11] & ctx.gpr[10]);
    ctx.gpr[11] = (0u < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[11] = (ctx.gpr[11] & 255u);
    { const bool branch_taken = ctx.gpr[11] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEEAC;
      }
      goto L_08ABEDF4;
    }
L_08ABEDF4:
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[3] = (ctx.gpr[8] | 0u);
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[11]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    goto L_08ABEE04;
L_08ABEE04:
    { const bool branch_taken = ctx.gpr[12] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEE78;
      }
      goto L_08ABEE0C;
    }
L_08ABEE0C:
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08ABEE78;
      }
      goto L_08ABEE14;
    }
L_08ABEE14:
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(4)));
    ctx.gpr[24] = (ctx.gpr[13] & ctx.gpr[10]);
    ctx.gpr[24] = (0u < ctx.gpr[24] ? 1u : 0u);
    ctx.gpr[24] = (ctx.gpr[24] & 255u);
    { const bool branch_taken = ctx.gpr[24] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEE44;
      }
      goto L_08ABEE2C;
    }
L_08ABEE2C:
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    ctx.gpr[12] = (ctx.gpr[13] - ctx.gpr[14]);
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[12]);
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[11]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[13]);
      if (branch_taken) {
          goto L_08ABEE70;
      }
      goto L_08ABEE44;
    }
L_08ABEE44:
    ctx.gpr[13] = (ctx.gpr[13] & ctx.gpr[15]);
    ctx.gpr[13] = (0u < ctx.gpr[13] ? 1u : 0u);
    ctx.gpr[13] = (ctx.gpr[13] & 255u);
    { const bool branch_taken = ctx.gpr[13] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEE60;
      }
      goto L_08ABEE58;
    }
L_08ABEE58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEE78;
      }
      goto L_08ABEE60;
    }
L_08ABEE60:
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    ctx.gpr[24] = (ctx.gpr[13] - ctx.gpr[14]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[24]);
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[13]);
    goto L_08ABEE70;
L_08ABEE70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEE04;
      }
      goto L_08ABEE78;
    }
L_08ABEE78:
    { const bool branch_taken = ctx.gpr[12] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEE98;
      }
      goto L_08ABEE80;
    }
L_08ABEE80:
    ctx.gpr[8] = (ctx.gpr[6] < ctx.gpr[11] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEE90;
      }
      goto L_08ABEE8C;
    }
L_08ABEE8C:
    ctx.gpr[6] = (ctx.gpr[11] | 0u);
    goto L_08ABEE90;
L_08ABEE90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[3] | 0u);
      if (branch_taken) {
          goto L_08ABEEB4;
      }
      goto L_08ABEE98;
    }
L_08ABEE98:
    ctx.gpr[11] = (ctx.gpr[2] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEEAC;
      }
      goto L_08ABEEA4;
    }
L_08ABEEA4:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    goto L_08ABEEAC;
L_08ABEEAC:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[11]);
    goto L_08ABEEB4;
L_08ABEEB4:
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08ABEDDC;
      }
      goto L_08ABEEBC;
    }
L_08ABEEBC:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08ABEED8;
      }
      goto L_08ABEEC4;
    }
L_08ABEEC4:
    ctx.gpr[31] = (0x08ABEECCu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08ABEEE8;
L_08ABEECC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEED8;
      }
      goto L_08ABEED8;
    }
L_08ABEED8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABEEE8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(27120));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    ctx.gpr[7] = (ctx.gpr[21] + static_cast<std::uint32_t>(8));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[7]);
    ctx.gpr[23] = (57344u << 16u);
    ctx.gpr[22] = (4096u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[30]);
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
    ctx.gpr[18] = (16384u << 16u);
    ctx.gpr[30] = (4096u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    goto L_08ABEF60;
L_08ABEF60:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF188;
      }
      goto L_08ABEF68;
    }
L_08ABEF68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF188;
      }
      goto L_08ABEF84;
    }
L_08ABEF84:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (ctx.gpr[17] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[19] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEFBC;
      }
      goto L_08ABEFA0;
    }
L_08ABEFA0:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEFC8;
      }
      goto L_08ABEFB4;
    }
L_08ABEFB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEFEC;
      }
      goto L_08ABEFBC;
    }
L_08ABEFBC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08ABF190;
      }
      goto L_08ABEFC8;
    }
L_08ABEFC8:
    ctx.gpr[31] = (0x08ABEFD0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ABFFA0;
L_08ABEFD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABEFC8;
      }
      goto L_08ABEFE8;
    }
L_08ABEFE8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08ABEFEC;
L_08ABEFEC:
    ctx.gpr[17] = (ctx.gpr[16] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF0A0;
      }
      goto L_08ABF008;
    }
L_08ABF008:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7616)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08ABF0A0;
      }
      goto L_08ABF018;
    }
L_08ABF018:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[5] - ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7616), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[20]);
    ctx.gpr[31] = (0x08ABF068u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 19u, 0x08AC0100u>(ctx, &aot_mem) && ctx.pc == 0x08ABF068u) goto L_08ABF068;
    return;
L_08ABF068:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (28672u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[22]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08ABF0AC;
    }
    goto L_08ABF098;
L_08ABF098:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ABF0D0;
      }
      goto L_08ABF0A0;
    }
L_08ABF0A0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08ABF190;
      }
      goto L_08ABF0AC;
    }
L_08ABF0AC:
    ctx.gpr[5] = (49152u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[16] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08ABF0D0;
L_08ABF0D0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08ABF12C;
      }
      goto L_08ABF118;
    }
L_08ABF118:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[17]);
    goto L_08ABF12C;
L_08ABF12C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ABF150u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08ABF150u) goto L_08ABF150;
    return;
L_08ABF150:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABF16Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08ABFDE4;
L_08ABF16C:
    ctx.gpr[31] = (0x08ABF174u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    goto L_08ABF368;
L_08ABF174:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(16)));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABEF60;
      }
      goto L_08ABF188;
    }
L_08ABF188:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[20]);
    ctx.gpr[2] = (0u | 0u);
    goto L_08ABF190;
L_08ABF190:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABF1C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7616), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ABF234;
      }
      goto L_08ABF1EC;
    }
L_08ABF1EC:
    ctx.gpr[17] = (32768u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[18] = (32768u << 16u);
    goto L_08ABF1F8;
L_08ABF1F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF220;
      }
      goto L_08ABF210;
    }
L_08ABF210:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ABF220u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08ABEEE8;
L_08ABF220:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ABF1F8;
      }
      goto L_08ABF234;
    }
L_08ABF234:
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
L_08ABF250:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF274;
      }
      goto L_08ABF264;
    }
L_08ABF264:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF27C;
      }
      goto L_08ABF274;
    }
L_08ABF274:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABF2E0;
      }
      goto L_08ABF27C;
    }
L_08ABF27C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7616)));
    ctx.gpr[9] = (2236u << 16u);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(27120));
    ctx.gpr[8] = (ctx.gpr[4] << 2u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08ABF2DC;
      }
      goto L_08ABF2A0;
    }
L_08ABF2A0:
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[10] = (ctx.gpr[10] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF2D0;
      }
      goto L_08ABF2BC;
    }
L_08ABF2BC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABF2E0;
      }
      goto L_08ABF2D0;
    }
L_08ABF2D0:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08ABF2A0;
      }
      goto L_08ABF2DC;
    }
L_08ABF2DC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08ABF2E0;
L_08ABF2E0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABF2E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[7] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ABF338;
      }
      goto L_08ABF310;
    }
L_08ABF310:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(296)));
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] >> 10u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ABF354;
      }
      goto L_08ABF338;
    }
L_08ABF338:
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[17] = (ctx.gpr[4] - ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08ABF34Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ABFF98;
L_08ABF34C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[2] - ctx.gpr[16]);
    goto L_08ABF354;
L_08ABF354:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABF368:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABF370:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABF384;
      }
      goto L_08ABF37C;
    }
L_08ABF37C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08ABF3D4;
      }
      goto L_08ABF384;
    }
L_08ABF384:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[7] = (32768u << 16u);
      if (branch_taken) {
          goto L_08ABF3D4;
      }
      goto L_08ABF390;
    }
L_08ABF390:
    ctx.gpr[6] = (4096u << 16u);
    goto L_08ABF394;
L_08ABF394:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.gpr[8] & ctx.gpr[7]);
    ctx.gpr[9] = (0u < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF3C4;
      }
      goto L_08ABF3AC;
    }
L_08ABF3AC:
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[6]);
    ctx.gpr[8] = (0u < ctx.gpr[8] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF3C4;
      }
      goto L_08ABF3C0;
    }
L_08ABF3C0:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    goto L_08ABF3C4;
L_08ABF3C4:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ABF394;
      }
      goto L_08ABF3D4;
    }
L_08ABF3D4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABF3DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF3F0;
      }
      goto L_08ABF3E8;
    }
L_08ABF3E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF49C;
      }
      goto L_08ABF3F0;
    }
L_08ABF3F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[7] = (32768u << 16u);
      if (branch_taken) {
          goto L_08ABF49C;
      }
      goto L_08ABF3FC;
    }
L_08ABF3FC:
    ctx.gpr[6] = (4096u << 16u);
    goto L_08ABF400;
L_08ABF400:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.gpr[8] & ctx.gpr[7]);
    ctx.gpr[9] = (0u < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF48C;
      }
      goto L_08ABF418;
    }
L_08ABF418:
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[6]);
    ctx.gpr[8] = (0u < ctx.gpr[8] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF48C;
      }
      goto L_08ABF42C;
    }
L_08ABF42C:
    ctx.gpr[8] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(2)));
    ctx.gpr[8] = (ctx.gpr[8] << 24u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 24u));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-109));
    ctx.gpr[9] = (ctx.gpr[8] < static_cast<std::uint32_t>(12) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF48C;
      }
      goto L_08ABF44C;
    }
L_08ABF44C:
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[8]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(13680)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABF464:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF48C;
      }
      goto L_08ABF46C;
    }
L_08ABF46C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF48C;
      }
      goto L_08ABF474;
    }
L_08ABF474:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF48C;
      }
      goto L_08ABF47C;
    }
L_08ABF47C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF48C;
      }
      goto L_08ABF484;
    }
L_08ABF484:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF48C;
      }
      goto L_08ABF48C;
    }
L_08ABF48C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ABF400;
      }
      goto L_08ABF49C;
    }
L_08ABF49C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABF4A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1023));
    ctx.gpr[5] = (ctx.gpr[5] >> 10u);
    ctx.gpr[8] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[8];
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
      if (branch_taken) {
          goto L_08ABF4E4;
      }
      goto L_08ABF4C0;
    }
L_08ABF4C0:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF4E4;
      }
      goto L_08ABF4CC;
    }
L_08ABF4CC:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] >> 10u);
      if (branch_taken) {
          goto L_08ABF548;
      }
      goto L_08ABF4E4;
    }
L_08ABF4E4:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(292)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF530;
      }
      goto L_08ABF500;
    }
L_08ABF500:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 10u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[31] = (0x08ABF518u);
    ctx.gpr[5] = (0u + ctx.gpr[5]);
    goto L_08ABF58C;
L_08ABF518:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08ABF538;
      }
      goto L_08ABF528;
    }
L_08ABF528:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABF580;
      }
      goto L_08ABF530;
    }
L_08ABF530:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABF580;
      }
      goto L_08ABF538;
    }
L_08ABF538:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[2]);
    ctx.gpr[7] = (ctx.gpr[7] >> 10u);
    goto L_08ABF548;
L_08ABF548:
    ctx.gpr[9] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[8] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08ABF580;
      }
      goto L_08ABF55C;
    }
L_08ABF55C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(296)));
    ctx.gpr[10] = (ctx.gpr[5] << 2u);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[8] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08ABF55C;
      }
      goto L_08ABF580;
    }
L_08ABF580:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABF58C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (4096u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[8] & ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    ctx.gpr[7] = (ctx.gpr[7] < ctx.gpr[8] ? 1u : 0u);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
        goto L_08ABF5C0;
    }
    goto L_08ABF5B8;
L_08ABF5B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABF5F4;
      }
      goto L_08ABF5C0;
    }
L_08ABF5C0:
    ctx.gpr[5] = (ctx.gpr[7] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (8192u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(8));
    goto L_08ABF5F4;
L_08ABF5F4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABF5FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(3));
    ctx.gpr[5] = (ctx.gpr[5] >> 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(36)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1024));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1023));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF660;
      }
      goto L_08ABF638;
    }
L_08ABF638:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08ABF650u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08ABF4A4;
L_08ABF650:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08ABF660u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 514u, 0x08AA748Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABF660u) goto L_08ABF660;
    return;
L_08ABF660:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABF66C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] - ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABF684:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABF6AC;
      }
      goto L_08ABF698;
    }
L_08ABF698:
    ctx.gpr[31] = (0x08ABF6A0u);
    // nop
    goto L_08ABFA50;
L_08ABF6A0:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[2] = (ctx.gpr[2] - ctx.gpr[4]);
    goto L_08ABF6AC;
L_08ABF6AC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABF6B8:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF6C8;
      }
      goto L_08ABF6C0;
    }
L_08ABF6C0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08ABF6D4;
      }
      goto L_08ABF6C8;
    }
L_08ABF6C8:
    ctx.gpr[5] = (2220u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-2340));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    goto L_08ABF6D4;
L_08ABF6D4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABF6DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABF6F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 43u, 0x08AC02A4u>(ctx, &aot_mem) && ctx.pc == 0x08ABF6F4u) goto L_08ABF6F4;
    return;
L_08ABF6F4:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08ABF6FC;
L_08ABF6FC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ABF728;
      }
      goto L_08ABF70C;
    }
L_08ABF70C:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF728;
      }
      goto L_08ABF71C;
    }
L_08ABF71C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF71C;
      }
      goto L_08ABF728;
    }
L_08ABF728:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[4] < static_cast<std::uint32_t>(64) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08ABF6FC;
      }
      goto L_08ABF738;
    }
L_08ABF738:
    rt.unsupported(0x08ABF738u, 0x0000000Du, "special? not lowered yet"); return;
L_08ABF750:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ABF7D8;
      }
      goto L_08ABF774;
    }
L_08ABF774:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08ABF780u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABF99C;
L_08ABF780:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF7D8;
      }
      goto L_08ABF78C;
    }
L_08ABF78C:
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABF79Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ABFA78;
L_08ABF79C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08ABF7C0;
      }
      goto L_08ABF7A8;
    }
L_08ABF7A8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABF7C0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABF7C0u) goto L_08ABF7C0;
    return;
L_08ABF7C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABF7E8;
      }
      goto L_08ABF7D8;
    }
L_08ABF7D8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ABF7E8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ABF7E8u) goto L_08ABF7E8;
    return;
L_08ABF7E8:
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
L_08ABF800:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ABF8E4;
      }
      goto L_08ABF828;
    }
L_08ABF828:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08ABF838u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    goto L_08ABF99C;
L_08ABF838:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF8E4;
      }
      goto L_08ABF840;
    }
L_08ABF840:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (4096u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[2] - ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF880;
      }
      goto L_08ABF870;
    }
L_08ABF870:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    goto L_08ABF880;
L_08ABF880:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABF898u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08ABFB44;
L_08ABF898:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (32768u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF8C8;
      }
      goto L_08ABF8B8;
    }
L_08ABF8B8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    goto L_08ABF8C8;
L_08ABF8C8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[2] - ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABF8F4;
      }
      goto L_08ABF8E4;
    }
L_08ABF8E4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ABF8F4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ABF8F4u) goto L_08ABF8F4;
    return;
L_08ABF8F4:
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
L_08ABF90C:
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] & 63u);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[8]);
        goto L_08ABF938;
    }
    goto L_08ABF920;
L_08ABF920:
    ctx.gpr[9] = (0u | 64u);
    ctx.gpr[9] = (ctx.gpr[9] - ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[9]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[8]);
    goto L_08ABF938;
L_08ABF938:
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] & 63u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (32768u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (8192u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABF99C:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (0u | 20u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF9B8;
      }
      goto L_08ABF9B4;
    }
L_08ABF9B4:
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    goto L_08ABF9B8;
L_08ABF9B8:
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[7] & 63u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF9D4;
      }
      goto L_08ABF9C8;
    }
L_08ABF9C8:
    ctx.gpr[8] = (0u | 64u);
    ctx.gpr[7] = (ctx.gpr[8] - ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    goto L_08ABF9D4;
L_08ABF9D4:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08ABF9E0;
L_08ABF9E0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[8] = (ctx.gpr[4] < static_cast<std::uint32_t>(15) ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABF9F0;
      }
      goto L_08ABF9E8;
    }
L_08ABF9E8:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFA48;
      }
      goto L_08ABF9F0;
    }
L_08ABF9F0:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[8] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFA24;
      }
      goto L_08ABFA04;
    }
L_08ABFA04:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFA1C;
      }
      goto L_08ABFA10;
    }
L_08ABFA10:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    goto L_08ABFA14;
L_08ABFA14:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABF9E0;
      }
      goto L_08ABFA1C;
    }
L_08ABFA1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFA48;
      }
      goto L_08ABFA24;
    }
L_08ABFA24:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFA40;
      }
      goto L_08ABFA30;
    }
L_08ABFA30:
    ctx.gpr[2] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08ABFA14;
      }
      goto L_08ABFA40;
    }
L_08ABFA40:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08ABFA48;
      }
      goto L_08ABFA48;
    }
L_08ABFA48:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABFA50:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFA70;
      }
      goto L_08ABFA60;
    }
L_08ABFA60:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFA60;
      }
      goto L_08ABFA70;
    }
L_08ABFA70:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABFA78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABFA9Cu);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 19u, 0x08AC0100u>(ctx, &aot_mem) && ctx.pc == 0x08ABFA9Cu) goto L_08ABFA9C;
    return;
L_08ABFA9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (28672u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (57344u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (4096u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFB0C;
      }
      goto L_08ABFAE8;
    }
L_08ABFAE8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (49152u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08ABFB0C;
L_08ABFB0C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABFB1Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08ABFDE4;
L_08ABFB1C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABFB28u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08ABFF98;
L_08ABFB28:
    ctx.gpr[2] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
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
L_08ABFB44:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFBB0;
      }
      goto L_08ABFB64;
    }
L_08ABFB64:
    ctx.gpr[8] = (ctx.gpr[6] - ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[8] < static_cast<std::uint32_t>(20) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFBC0;
      }
      goto L_08ABFB74;
    }
L_08ABFB74:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ABFB90u);
    ctx.gpr[5] = (ctx.gpr[8] - ctx.gpr[5]);
    goto L_08ABFDE4;
L_08ABFB90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[31] = (0x08ABFBA8u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08ABFA78;
L_08ABFBA8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFC38;
      }
      goto L_08ABFBB0;
    }
L_08ABFBB0:
    ctx.gpr[31] = (0x08ABFBB8u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08ABFA78;
L_08ABFBB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFC38;
      }
      goto L_08ABFBC0;
    }
L_08ABFBC0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ABFBD8u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08ABFF98;
L_08ABFBD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (4096u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABFBFCu);
    ctx.gpr[5] = (0u | 0u);
    goto L_08ABFF98;
L_08ABFBFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08ABFC1Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ABFDE4;
L_08ABFC1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08ABFC30u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08ABFA78;
L_08ABFC30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFC38;
      }
      goto L_08ABFC38;
    }
L_08ABFC38:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABFC48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABFC74u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08ABFF98;
L_08ABFC74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (61440u << 16u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[20] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[18] = (4096u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (8192u << 16u);
      if (branch_taken) {
          goto L_08ABFCD4;
      }
      goto L_08ABFCB8;
    }
L_08ABFCB8:
    ctx.gpr[31] = (0x08ABFCC0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ABFFA0;
L_08ABFCC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[19]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08ABFCFC;
      }
      goto L_08ABFCD4;
    }
L_08ABFCD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[19]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08ABFCFC;
L_08ABFCFC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFD84;
      }
      goto L_08ABFD04;
    }
L_08ABFD04:
    ctx.gpr[18] = (ctx.gpr[4] & ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[17] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFD5C;
      }
      goto L_08ABFD50;
    }
L_08ABFD50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08ABFD5C;
L_08ABFD5C:
    ctx.gpr[31] = (0x08ABFD64u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 19u, 0x08AC0100u>(ctx, &aot_mem) && ctx.pc == 0x08ABFD64u) goto L_08ABFD64;
    return;
L_08ABFD64:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABFD70u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 7u, 0x08AC0068u>(ctx, &aot_mem) && ctx.pc == 0x08ABFD70u) goto L_08ABFD70;
    return;
L_08ABFD70:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABFD7Cu);
    ctx.gpr[5] = (0u | 0u);
    goto L_08ABFF98;
L_08ABFD7C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFDC4;
      }
      goto L_08ABFD84;
    }
L_08ABFD84:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFDAC;
      }
      goto L_08ABFD94;
    }
L_08ABFD94:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08ABFDAC;
L_08ABFDAC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABFDB8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 7u, 0x08AC0068u>(ctx, &aot_mem) && ctx.pc == 0x08ABFDB8u) goto L_08ABFDB8;
    return;
L_08ABFDB8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABFDC4u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08ABFF98;
L_08ABFDC4:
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
L_08ABFDE4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (0u | 20u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[17] < ctx.gpr[6] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[19]);
      if (branch_taken) {
          goto L_08ABFE2C;
      }
      goto L_08ABFE28;
    }
L_08ABFE28:
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    goto L_08ABFE2C;
L_08ABFE2C:
    ctx.gpr[6] = (ctx.gpr[17] + ctx.gpr[19]);
    ctx.gpr[6] = (ctx.gpr[6] & 63u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFE48;
      }
      goto L_08ABFE3C;
    }
L_08ABFE3C:
    ctx.gpr[7] = (0u | 64u);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[6]);
    goto L_08ABFE48;
L_08ABFE48:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ABFE74;
      }
      goto L_08ABFE50;
    }
L_08ABFE50:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[20] = (16384u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[20]);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFE7C;
      }
      goto L_08ABFE6C;
    }
L_08ABFE6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFE8C;
      }
      goto L_08ABFE74;
    }
L_08ABFE74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFF78;
      }
      goto L_08ABFE7C;
    }
L_08ABFE7C:
    ctx.gpr[31] = (0x08ABFE84u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ABFFA0;
L_08ABFE84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[19]);
    goto L_08ABFE8C;
L_08ABFE8C:
    ctx.gpr[17] = (ctx.gpr[5] - ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[17] < static_cast<std::uint32_t>(20) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFF78;
      }
      goto L_08ABFE9C;
    }
L_08ABFE9C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[19]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08ABFEC8;
    }
    goto L_08ABFEB8;
L_08ABFEB8:
    ctx.gpr[31] = (0x08ABFEC0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 19u, 0x08AC0100u>(ctx, &aot_mem) && ctx.pc == 0x08ABFEC0u) goto L_08ABFEC0;
    return;
L_08ABFEC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08ABFEC8;
L_08ABFEC8:
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[4] | ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[20]);
    ctx.gpr[7] = (ctx.gpr[6] & ctx.gpr[19]);
    ctx.gpr[17] = (ctx.gpr[17] | ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[4] & 255u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (8192u << 16u);
        goto L_08ABFF10;
    }
    goto L_08ABFF10;
L_08ABFF10:
    ctx.gpr[6] = (ctx.gpr[17] | ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (8192u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ABFF54u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 7u, 0x08AC0068u>(ctx, &aot_mem) && ctx.pc == 0x08ABFF54u) goto L_08ABFF54;
    return;
L_08ABFF54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABFF78;
      }
      goto L_08ABFF6C;
    }
L_08ABFF6C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ABFF78u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 7u, 0x08AC0068u>(ctx, &aot_mem) && ctx.pc == 0x08ABFF78u) goto L_08ABFF78;
    return;
L_08ABFF78:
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
L_08ABFF98:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABFFA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[5]);
    ctx.gpr[8] = (0u < ctx.gpr[8] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 2u, 0x08AC0014u>(ctx, &aot_mem); return;
      }
      goto L_08ABFFF8;
    }
L_08ABFFF8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (49152u << 16u);
    ctx.pc = 0x08AC0000u; return;
}

void recomp_unit_0174(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0174_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_174(Runtime &runtime) {
    runtime.register_generated_unit(174u, 0x08ABC000u, 16384u, &recomp_unit_0174, &recomp_unit_0174_entry);
    runtime.register_function(0x08ABC000u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC00Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC020u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC048u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC05Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC06Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC074u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC088u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC09Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC0B8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC0C0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC0D4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC0F4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC0FCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC11Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC128u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC140u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC144u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC14Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC15Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC178u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC180u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC1A0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC1ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC1C4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC1C8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC1D0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC1E0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC208u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC21Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC228u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC234u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC238u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC250u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC270u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC278u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC294u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC2A8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC2B8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC2C8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC2DCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC2F8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC320u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC360u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC380u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC38Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC394u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC398u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC3A8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC3ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC3C0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC3C8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC3D0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC3E4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC3F8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC400u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC424u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC430u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC444u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC454u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC45Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC464u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC494u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC498u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC4ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC4C4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC4CCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC4D4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC508u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC510u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC514u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC528u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC55Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC568u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC570u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC574u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC588u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC594u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC59Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC5A4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC5BCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC5C8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC5D4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC5E0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC5F0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC5F8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC604u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC610u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC618u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC620u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC62Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC638u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC644u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC648u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC654u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC67Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC6A0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC6ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC6B4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC6BCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC6C4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC6D0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC6DCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC6E4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC6E8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC6F0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC6F8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC714u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC73Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC768u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC790u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC7E8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC7F0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC818u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC81Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC858u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC870u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC87Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC884u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC8A0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC8A8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC8BCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC8C4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC8D4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC8E8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC8FCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC904u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC924u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC930u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC948u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC94Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC954u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC964u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC990u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC99Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC9A8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC9B8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC9C0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC9CCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC9E0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC9E4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABC9FCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCA14u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCA20u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCA28u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCA48u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCA54u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCA6Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCA70u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCA78u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCA84u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCA8Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCAACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCAB8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCAD0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCAD4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCAD8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCAE0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCB10u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCB34u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCB4Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCB5Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCB68u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCB8Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCB94u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCBACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCBB8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCBF0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCC04u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCC1Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCC30u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCC38u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCC48u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCC80u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCC94u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCCA4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCCB0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCCF0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCCFCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCD38u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCD40u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCD48u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCD50u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCD64u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCD88u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCD90u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCD98u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCDC8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCDCCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCDD8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCDE8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCDF4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCDFCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCE08u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCE10u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCE14u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCE34u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCE40u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCE48u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCE6Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCEBCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCEC0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCECCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCEDCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCEF0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCF00u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCF08u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCF18u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCF20u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCF30u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCF38u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCF40u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCF50u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCF58u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCF88u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCFB4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCFCCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCFE8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCFF0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABCFF8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD014u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD020u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD03Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD04Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD060u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD088u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD094u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD09Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD0A4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD0B0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD0BCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD0C4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD0D4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD0F0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD114u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD120u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD138u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD140u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD148u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD154u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD170u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD190u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD1A0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD1A8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD1B4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD1BCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD1DCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD1ECu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD1F8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD224u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD238u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD248u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD264u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD288u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD290u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD2C8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD2F4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD310u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD340u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD34Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD36Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD378u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD3A0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD3ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD3BCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD3FCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD420u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD428u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD450u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD468u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD474u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD48Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD49Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD4B0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD4C0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD4CCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD4D8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD4F0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD500u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD510u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD518u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD52Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD558u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD570u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD58Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD5B0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD5C4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD5DCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD5ECu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD5FCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD61Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD624u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD638u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD640u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD67Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD688u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD6A0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD6A8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD6C0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD6E4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD6F0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD704u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD718u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD748u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD758u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD768u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD778u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD790u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD798u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD7A8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD7B0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD7BCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD7C4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD7C8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD7E0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD7F8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD808u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD810u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD834u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD854u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD890u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD8ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD8B8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD8C4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD8D8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD8ECu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD908u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD918u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD928u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD938u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD948u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD950u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD958u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD964u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD968u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD97Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD99Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD9ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD9B4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD9C4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD9D0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD9ECu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABD9FCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDA04u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDA0Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDA14u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDA1Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDA30u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDA38u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDA40u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDA54u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDA68u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDA70u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDA78u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDA84u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDA98u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDAC4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDAD0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDAD8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDAE4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDAF4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDAFCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDB08u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDB10u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDB18u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDB24u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDB3Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDB44u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDB50u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDB64u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDB6Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDB78u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDB90u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDB98u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDBA4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDBBCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDBECu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDBF8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDC08u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDC1Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDC34u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDC40u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDC6Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDC7Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDCB4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDCE0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDD08u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDD30u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDD38u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDD44u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDD50u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDD68u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDD80u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDD9Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDDACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDDB4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDDBCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDDC4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDDCCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDDD4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDDDCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDDE8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDDF0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDE00u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDE04u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDE14u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDE28u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDE44u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDE54u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDE5Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDE64u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDE6Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDE74u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDE7Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDE84u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDE8Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDE9Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDEA0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDEB0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDEC4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDEE0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDEF4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDF0Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDF20u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDF34u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDF40u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDF4Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDF58u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDF64u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDF7Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDF94u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDF9Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDFB8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDFD0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABDFECu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE008u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE014u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE024u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE048u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE058u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE060u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE06Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE078u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE090u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE0A0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE0ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE0C0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE0E4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE0F0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE0FCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE104u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE110u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE118u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE124u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE130u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE13Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE148u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE154u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE160u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE16Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE180u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE1A4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE1BCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE1CCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE1D8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE1E8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE1F4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE1F8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE228u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE234u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE244u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE260u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE28Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE2A4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE2C8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE2D4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE2F8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE31Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE328u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE360u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE38Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE398u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE3BCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE3C8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE404u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE410u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE418u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE424u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE42Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE438u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE448u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE46Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE478u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE488u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE4ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE4B8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE4C8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE4ECu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE4F8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE54Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE558u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE564u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE570u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE588u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE590u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE598u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE5A4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE5B4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE5C4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE5D0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE5E8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE60Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE624u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE630u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE648u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE654u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE66Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE678u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE690u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE69Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE6B4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE6C0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE6DCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE6E8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE6F8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE70Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE720u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE72Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE744u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE750u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE778u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE7ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE7E8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE7F8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE818u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE828u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE848u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE854u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE878u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE894u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE8A4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE8ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE8B8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE8C4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE8D8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE8F8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE910u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE928u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE934u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE93Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE944u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE964u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE974u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE97Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE980u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE994u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE9A4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE9ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE9B4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE9B8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE9BCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE9D0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABE9F8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEA1Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEA2Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEA34u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEA3Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEA44u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEA50u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEA84u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEA8Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEA98u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEAA8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEAB0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEABCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEAC4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEAD0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEAD8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEAF4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEB10u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEB28u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEB38u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEB50u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEB70u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEB7Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEB9Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEBA8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEBB8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEBD0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEBDCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEBF0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEC08u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEC10u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEC20u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEC30u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEC38u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEC40u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEC48u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEC54u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEC60u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEC64u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEC88u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABECA0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABECB0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABECB8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABECC0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABECECu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABED10u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABED1Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABED30u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABED44u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABED54u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABED68u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABED7Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABED8Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABED9Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEDA4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEDD0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEDDCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEDF4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEE04u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEE0Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEE14u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEE2Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEE44u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEE58u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEE60u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEE70u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEE78u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEE80u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEE8Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEE90u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEE98u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEEA4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEEACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEEB4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEEBCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEEC4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEECCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEED8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEEE8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEF60u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEF68u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEF84u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEFA0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEFB4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEFBCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEFC8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEFD0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEFE8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABEFECu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF008u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF018u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF068u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF098u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF0A0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF0ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF0D0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF118u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF12Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF150u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF16Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF174u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF188u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF190u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF1C0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF1ECu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF1F8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF210u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF220u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF234u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF250u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF264u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF274u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF27Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF2A0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF2BCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF2D0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF2DCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF2E0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF2E8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF310u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF338u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF34Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF354u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF368u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF370u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF37Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF384u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF390u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF394u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF3ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF3C0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF3C4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF3D4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF3DCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF3E8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF3F0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF3FCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF400u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF418u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF42Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF44Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF464u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF46Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF474u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF47Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF484u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF48Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF49Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF4A4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF4C0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF4CCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF4E4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF500u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF518u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF528u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF530u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF538u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF548u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF55Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF580u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF58Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF5B8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF5C0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF5F4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF5FCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF638u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF650u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF660u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF66Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF684u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF698u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF6A0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF6ACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF6B8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF6C0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF6C8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF6D4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF6DCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF6F4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF6FCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF70Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF71Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF728u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF738u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF750u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF774u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF780u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF78Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF79Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF7A8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF7C0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF7D8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF7E8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF800u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF828u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF838u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF840u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF870u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF880u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF898u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF8B8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF8C8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF8E4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF8F4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF90Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF920u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF938u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF99Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF9B4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF9B8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF9C8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF9D4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF9E0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF9E8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABF9F0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFA04u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFA10u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFA14u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFA1Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFA24u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFA30u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFA40u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFA48u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFA50u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFA60u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFA70u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFA78u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFA9Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFAE8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFB0Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFB1Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFB28u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFB44u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFB64u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFB74u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFB90u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFBA8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFBB0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFBB8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFBC0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFBD8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFBFCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFC1Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFC30u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFC38u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFC48u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFC74u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFCB8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFCC0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFCD4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFCFCu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFD04u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFD50u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFD5Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFD64u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFD70u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFD7Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFD84u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFD94u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFDACu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFDB8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFDC4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFDE4u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFE28u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFE2Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFE3Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFE48u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFE50u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFE6Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFE74u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFE7Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFE84u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFE8Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFE9Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFEB8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFEC0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFEC8u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFF10u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFF54u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFF6Cu, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFF78u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFF98u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFFA0u, &recomp_unit_0174, "recomp_unit_0174");
    runtime.register_function(0x08ABFFF8u, &recomp_unit_0174, "recomp_unit_0174");
}
} // namespace psprecomp
