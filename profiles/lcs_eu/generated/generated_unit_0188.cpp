#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0188[4092] = {
    1, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 6,
    0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 10, 0, 0, 11, 12, 0, 0,
    0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 15, 0, 0, 16, 17, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 19, 0, 0, 20, 0, 0, 21, 22, 0, 0, 0, 0, 23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 25, 0, 0,
    26, 27, 0, 0, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 30, 0, 0, 31, 32, 0, 0, 0, 0, 33, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 34, 0, 0, 35, 0, 0, 36, 37, 0, 0, 0, 0, 38, 0, 39, 0, 40, 0, 41, 0, 42, 0, 43, 0, 0, 0,
    0, 44, 0, 0, 0, 0, 45, 0, 0, 0, 0, 46, 47, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 49, 0, 0, 0, 0, 0, 0, 0, 50,
    0, 0, 51, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0, 53, 0, 54, 0, 0, 0, 0, 0, 0, 0, 0, 55, 0, 56, 0, 0, 0, 0, 0,
    57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 58, 0, 59, 0, 0, 0, 60, 0, 0, 0, 0,
    0, 0, 61, 0, 0, 0, 0, 0, 0, 0, 62, 0, 0, 63, 0, 0, 0, 64, 0, 0, 0, 65, 0, 0, 0, 0, 66, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 67, 0, 0, 0, 68, 0, 0, 0, 69, 0, 0, 0, 0, 0, 0, 70, 0, 71, 0,
    0, 0, 0, 0, 0, 72, 0, 0, 0, 73, 0, 0, 74, 0, 75, 0, 76, 77, 0, 0, 0, 0, 0, 78, 0, 0, 0, 79, 0, 0, 0, 0,
    0, 0, 0, 80, 0, 0, 0, 81, 0, 82, 0, 0, 0, 83, 0, 84, 0, 0, 85, 0, 86, 0, 0, 87, 0, 88, 0, 0, 89, 0, 0, 90,
    0, 91, 0, 92, 0, 0, 0, 93, 0, 0, 94, 0, 95, 0, 0, 0, 96, 0, 97, 0, 0, 98, 0, 99, 0, 100, 0, 0, 101, 0, 0, 102,
    0, 103, 0, 0, 104, 0, 105, 0, 0, 106, 0, 107, 0, 0, 108, 0, 109, 0, 110, 0, 0, 0, 0, 0, 0, 0, 111, 0, 0, 0, 0, 0,
    0, 112, 0, 0, 0, 0, 0, 0, 113, 0, 114, 0, 0, 0, 0, 0, 0, 0, 0, 115, 0, 0, 0, 0, 0, 0, 0, 116, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 117, 118, 0, 0, 0, 119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 0, 0, 0, 121, 0, 122, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 123, 0, 124, 0, 0, 125, 0, 0, 0, 126, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 127, 128, 0, 0, 0, 129, 130, 0, 131, 0, 0, 132, 0,
    133, 0, 0, 0, 134, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 0, 0, 136, 137, 0, 0, 138, 0, 0,
    0, 139, 0, 0, 140, 0, 0, 141, 0, 142, 0, 0, 143, 0, 0, 144, 145, 0, 146, 0, 0, 0, 0, 147, 0, 0, 0, 148, 0, 0, 149, 0,
    150, 0, 0, 0, 0, 0, 0, 0, 0, 151, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 152, 0, 0, 0, 153, 0, 0, 0, 0, 0,
    0, 0, 154, 0, 0, 0, 0, 0, 0, 0, 0, 155, 0, 0, 0, 0, 156, 0, 0, 0, 0, 0, 157, 0, 0, 158, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 159, 0, 160, 0, 161, 0, 0, 0, 0, 0, 162, 0, 0, 0, 0, 0, 163, 0, 0, 164, 0, 0, 0, 0, 165, 0, 0, 0, 0,
    0, 0, 0, 166, 0, 167, 0, 0, 0, 0, 168, 0, 0, 0, 0, 0, 169, 0, 170, 0, 171, 0, 172, 0, 173, 0, 0, 0, 0, 0, 0, 0,
    174, 0, 0, 175, 0, 0, 176, 0, 0, 0, 0, 0, 177, 0, 178, 0, 0, 0, 0, 0, 0, 0, 179, 0, 0, 180, 0, 0, 0, 0, 0, 0,
    0, 181, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 182, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 183, 0, 0, 184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 185, 186, 0, 0, 187, 0, 0, 0,
    188, 0, 0, 0, 189, 0, 0, 0, 0, 0, 0, 0, 0, 0, 190, 0, 0, 0, 0, 0, 191, 0, 0, 0, 192, 0, 0, 0, 0, 0, 0, 0,
    193, 0, 0, 0, 194, 0, 0, 0, 195, 0, 0, 0, 0, 196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 197, 0, 0, 0, 0, 0, 0,
    0, 198, 0, 0, 0, 0, 0, 0, 199, 0, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 201, 0, 0, 202, 0, 0, 203, 0, 0, 204, 0, 0,
    0, 0, 0, 0, 0, 0, 205, 0, 206, 0, 0, 0, 0, 0, 0, 0, 0, 207, 0, 0, 0, 0, 0, 0, 208, 0, 0, 0, 0, 0, 0, 0,
    209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 210, 0, 0, 0, 211, 0, 0, 212, 0, 213, 0, 0, 0, 214, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 215, 0, 216, 0, 0, 0, 0, 217, 0, 218, 0, 219, 0, 0, 0, 0, 0, 220, 0, 221, 0, 0, 0, 0, 0, 0,
    0, 0, 222, 0, 0, 0, 0, 223, 0, 0, 0, 0, 0, 0, 224, 0, 0, 0, 0, 0, 225, 0, 0, 0, 0, 226, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 0, 0, 0, 228, 0, 0, 0, 0, 0, 0, 0, 0, 0, 229, 0, 0, 0, 0, 0, 0, 230,
    0, 0, 231, 0, 0, 0, 232, 0, 0, 0, 0, 233, 0, 234, 0, 0, 0, 0, 235, 0, 0, 0, 0, 0, 0, 236, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 237, 0, 0, 238, 0, 0, 239, 0, 240, 0, 0, 0, 0, 241, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 242, 0, 243, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244,
    0, 0, 0, 0, 245, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 246, 0, 0, 0, 0, 247, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 249, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 250, 0, 0, 0, 0, 0, 0, 251, 0, 0, 252, 0, 0, 0, 253, 0, 0, 254, 0, 0, 0, 0, 0, 255, 0, 0, 256, 0, 257,
    0, 0, 0, 0, 0, 258, 0, 259, 260, 0, 0, 0, 261, 0, 0, 0, 262, 0, 0, 263, 0, 0, 0, 0, 0, 0, 0, 264, 0, 0, 265, 0,
    266, 267, 0, 0, 0, 0, 0, 0, 268, 0, 0, 0, 269, 0, 0, 0, 0, 0, 270, 0, 0, 271, 0, 0, 272, 0, 0, 273, 0, 0, 274, 0,
    0, 275, 0, 0, 276, 0, 0, 277, 0, 0, 278, 0, 279, 0, 280, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 281, 0, 0, 282, 0,
    0, 0, 0, 283, 0, 0, 0, 0, 0, 284, 0, 0, 0, 285, 0, 286, 0, 0, 287, 0, 0, 0, 288, 0, 0, 289, 0, 0, 0, 0, 290, 0,
    0, 291, 0, 0, 0, 0, 0, 0, 0, 0, 0, 292, 293, 0, 0, 294, 0, 295, 0, 0, 0, 296, 0, 0, 297, 0, 0, 298, 299, 0, 0, 300,
    0, 0, 301, 0, 0, 0, 0, 302, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 304, 0, 0, 0, 305, 306, 0,
    307, 0, 308, 0, 0, 0, 309, 0, 0, 0, 310, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 311, 0, 0, 0, 0, 312, 0, 0, 313, 0,
    0, 0, 0, 314, 0, 0, 0, 0, 0, 0, 0, 0, 315, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 316, 0, 0,
    0, 0, 0, 0, 0, 0, 317, 0, 318, 0, 0, 319, 0, 320, 0, 321, 0, 0, 322, 0, 0, 323, 0, 0, 324, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 325, 0, 326, 0, 0, 0, 327, 0, 0, 328, 0, 329, 0,
    330, 0, 0, 331, 332, 0, 333, 0, 334, 0, 335, 0, 0, 0, 0, 0, 336, 337, 0, 338, 0, 0, 339, 0, 0, 0, 0, 0, 0, 0, 0, 340,
    0, 341, 0, 0, 342, 0, 343, 0, 0, 0, 0, 0, 0, 0, 0, 0, 344, 0, 345, 0, 346, 0, 347, 0, 0, 348, 0, 349, 0, 0, 0, 350,
    0, 0, 351, 0, 0, 352, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 353, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 354, 0, 0,
    355, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 356, 0, 0, 0, 0, 0, 357, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 358, 0, 0, 0, 0, 0, 0, 0, 0, 0, 359, 0, 360, 0, 361, 0, 362, 0, 0, 0, 0, 0, 0, 363, 0, 0, 0, 0,
    0, 364, 0, 0, 0, 365, 0, 0, 0, 0, 366, 0, 0, 0, 0, 367, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 368, 0, 0, 0, 0,
    369, 0, 0, 370, 0, 0, 0, 371, 0, 0, 372, 0, 0, 0, 0, 0, 0, 0, 0, 0, 373, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 374, 0, 375, 0, 376, 0, 0, 0, 0, 0, 0, 0, 0, 377, 0, 0, 0, 0,
    378, 0, 0, 0, 379, 0, 0, 380, 381, 0, 0, 0, 382, 0, 0, 383, 0, 0, 0, 0, 0, 0, 0, 0, 384, 0, 0, 0, 0, 385, 0, 386,
    0, 387, 0, 388, 0, 0, 0, 0, 0, 0, 0, 0, 389, 0, 0, 0, 0, 0, 390, 0, 0, 0, 0, 0, 0, 0, 0, 0, 391, 0, 0, 392,
    0, 0, 0, 0, 0, 0, 393, 0, 0, 0, 394, 0, 0, 395, 0, 396, 0, 0, 0, 0, 397, 0, 398, 0, 399, 0, 400, 0, 0, 401, 0, 402,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 403, 0, 404, 0, 0, 0, 0, 0, 0, 0, 0, 405, 0, 0, 406, 0,
    407, 0, 0, 408, 0, 0, 0, 0, 0, 0, 0, 0, 0, 409, 0, 410, 0, 411, 0, 0, 412, 0, 0, 0, 0, 0, 0, 0, 0, 0, 413, 414,
    415, 0, 0, 416, 0, 0, 0, 417, 0, 0, 0, 418, 0, 419, 0, 0, 0, 420, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 421, 0, 422, 423,
    424, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 425, 0, 426, 0, 427, 428, 0, 0, 0, 0, 0, 429, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 430, 0, 431, 0, 432, 0, 433, 0, 0, 0, 0, 0, 0, 0, 0, 434, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 435, 0, 436, 0, 0, 0, 437, 0, 0, 0, 438, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 439, 0,
    0, 440, 0, 0, 0, 441, 0, 442, 0, 0, 0, 443, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 444, 0, 0, 445, 0, 0, 0, 0,
    0, 0, 446, 0, 447, 0, 0, 0, 448, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 449, 0, 0, 450, 0, 0, 0,
    0, 451, 0, 0, 0, 452, 0, 0, 453, 0, 0, 0, 454, 455, 0, 0, 0, 0, 456, 0, 457, 0, 0, 0, 0, 0, 0, 0, 458, 0, 459, 0,
    0, 0, 460, 461, 0, 0, 0, 0, 0, 462, 0, 463, 0, 0, 464, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 465, 0, 466, 467, 0, 0, 0, 0, 0, 0, 0, 468, 0, 469, 470, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 471, 0, 0, 0, 0, 0, 0, 472, 0, 0, 0, 0, 0, 0, 0, 0, 473, 0, 0,
    0, 0, 0, 474, 0, 475, 0, 0, 0, 0, 476, 0, 0, 477, 0, 0, 0, 0, 0, 0, 0, 478, 0, 0, 0, 0, 0, 479, 0, 0, 0, 0,
    0, 480, 481, 0, 0, 0, 0, 482, 0, 483, 0, 0, 0, 0, 0, 0, 484, 0, 0, 485, 486, 0, 0, 487, 0, 0, 488, 0, 489, 490, 0, 0,
    491, 0, 492, 0, 0, 0, 493, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 494, 0, 0, 495, 0, 0, 0, 0, 496, 0, 0, 0, 497,
    0, 0, 0, 0, 0, 498, 0, 0, 499, 0, 0, 500, 501, 0, 502, 0, 0, 0, 503, 0, 504, 0, 0, 0, 0, 0, 0, 505, 0, 506, 0, 0,
    0, 507, 0, 0, 0, 0, 0, 0, 0, 0, 508, 0, 509, 0, 0, 0, 510, 0, 511, 0, 512, 513, 0, 0, 0, 0, 0, 514, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 515, 0, 0, 0, 0, 0, 516, 0, 0, 0, 517, 0, 518, 0, 0, 0, 0, 0, 0, 519, 0, 0, 520, 521, 0,
    0, 522, 0, 523, 0, 524, 0, 525, 0, 0, 0, 0, 0, 0, 0, 526, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 527, 0, 0, 528,
    0, 0, 529, 0, 0, 0, 530, 0, 0, 0, 0, 0, 0, 531, 0, 532, 0, 533, 534, 0, 535, 0, 0, 536, 0, 0, 537, 0, 538, 0, 0, 0,
    0, 0, 0, 0, 539, 0, 540, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 541, 0, 542, 0, 0, 0, 0, 0, 543, 0, 0, 544, 0, 0,
    0, 0, 0, 0, 0, 0, 545, 0, 0, 0, 0, 546, 0, 547, 0, 0, 548, 0, 0, 0, 549, 0, 0, 550, 0, 0, 551, 0, 0, 0, 552, 0,
    0, 0, 0, 0, 0, 553, 0, 0, 554, 0, 555, 0, 0, 556, 557, 0, 0, 0, 558, 0, 0, 0, 0, 0, 0, 0, 0, 559, 0, 0, 0, 0,
    560, 0, 0, 561, 0, 0, 0, 0, 0, 0, 0, 0, 0, 562, 0, 0, 563, 0, 0, 0, 0, 0, 0, 0, 0, 564, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 565, 0, 0, 566, 0, 0, 0, 0, 0, 0, 0, 0, 567, 0, 568, 0, 0, 0, 0, 0, 0,
    0, 0, 569, 0, 570, 0, 0, 0, 571, 572, 0, 573, 0, 574, 0, 0, 575, 0, 0, 0, 0, 0, 0, 576, 0, 577, 0, 578, 0, 0, 579, 0,
    0, 580, 0, 0, 0, 0, 0, 0, 0, 0, 581, 0, 0, 582, 0, 0, 0, 0, 0, 0, 0, 583, 0, 0, 0, 0, 584, 585, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 586, 0, 0, 587, 0, 0, 588, 0, 0, 589, 0, 0, 0, 590,
    0, 0, 0, 0, 591, 0, 592, 0, 0, 0, 0, 0, 593, 594, 595, 0, 596, 0, 0, 0, 0, 0, 0, 597, 0, 598, 0, 599, 0, 0, 0, 0,
    0, 0, 600, 0, 0, 601, 0, 0, 0, 0, 602, 0, 0, 603, 0, 604, 0, 0, 605, 606, 0, 0, 0, 0, 0, 0, 0, 0, 0, 607, 0, 0,
    608, 0, 609, 0, 0, 610, 611, 0, 0, 0, 0, 612, 0, 613, 0, 0, 0, 614, 0, 0, 0, 0, 0, 0, 615, 616, 617, 0, 618, 0, 0, 0,
    619, 0, 0, 0, 0, 0, 620, 0, 0, 621, 0, 622, 0, 0, 0, 0, 0, 0, 623, 0, 0, 624, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    625, 0, 0, 626, 627, 0, 628, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 629, 0, 0, 630, 0, 0, 0, 0, 0, 0, 631, 632, 0, 0, 633,
    0, 0, 634, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 635, 0, 0, 636, 0, 0, 0, 0, 0, 0, 637, 0, 0, 638, 0, 0, 0,
    639, 0, 0, 0, 640, 641, 0, 642, 0, 643, 0, 0, 644, 0, 0, 0, 645, 0, 646, 0, 0, 647, 0, 0, 648, 0, 649, 0, 0, 650, 651, 0,
    652, 0, 653, 0, 654, 655, 0, 0, 656, 0, 0, 0, 0, 657, 0, 0, 0, 0, 0, 658, 0, 0, 0, 0, 659, 0, 0, 0, 0, 660, 0, 661,
    662, 0, 663, 0, 664, 0, 665, 0, 0, 0, 666, 667, 668, 0, 669, 0, 0, 0, 670, 671, 0, 672, 0, 0, 0, 0, 0, 673, 0, 0, 674, 675,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 676, 0, 0, 677, 0, 0, 678, 0, 679, 0, 0, 0, 680, 0,
    0, 0, 0, 681, 682, 0, 0, 0, 683, 684, 685, 0, 0, 0, 686, 0, 687, 0, 688, 0, 689, 0, 0, 0, 0, 0, 0, 690, 0, 691, 692, 0,
    693, 0, 0, 694, 695, 0, 696, 0, 0, 697, 0, 0, 698, 0, 699, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 700, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 701, 0, 0, 0, 0, 702, 0, 0, 703, 0, 0, 0, 0, 704, 0, 0, 0, 0, 0, 705, 0, 0, 0, 706, 0, 0, 0, 0,
    707, 0, 0, 708, 0, 0, 0, 709, 0, 710, 0, 0, 0, 711, 0, 712, 0, 0, 713, 0, 0, 0, 0, 0, 0, 0, 714, 0, 715, 0, 716, 717,
    0, 718, 0, 0, 719, 0, 720, 0, 721, 0, 722, 0, 0, 0, 0, 0, 0, 0, 0, 0, 723, 0, 0, 0, 724, 0, 0, 0, 0, 0, 0, 725,
    0, 726, 727, 0, 0, 0, 728, 0, 0, 0, 0, 0, 0, 0, 729, 0, 0, 0, 730, 0, 0, 0, 0, 0, 0, 731, 0, 732, 733, 0, 0, 0,
    734, 0, 0, 0, 0, 0, 0, 0, 0, 0, 735, 0, 0, 736, 0, 0, 0, 737, 0, 738, 0, 739, 0, 0, 0, 0, 0, 740, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 741, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 742, 0, 0, 0, 743, 0,
    0, 0, 744, 0, 745, 0, 0, 0, 746, 0, 0, 747, 0, 748, 0, 0, 0, 749, 0, 0, 0, 0, 0, 750, 0, 0, 751, 0, 0, 0, 752, 0,
    753, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 754, 0, 755, 0, 756, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    757, 0, 0, 0, 0, 758, 0, 0, 0, 0, 0, 0, 759, 0, 0, 760, 761, 0, 0, 0, 762, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 763, 0, 0, 764, 0, 0, 765, 0, 0, 766, 767, 0, 0, 0, 768, 0, 769, 0, 0, 770, 0, 771, 0, 772, 0, 0, 0, 773, 0, 774, 0,
    0, 775, 0, 0, 776, 0, 0, 0, 0, 777, 0, 0, 0, 0, 778, 0, 0, 0, 0, 0, 0, 779, 0, 780, 0, 0, 0, 0, 0, 0, 0, 781,
    0, 782, 0, 0, 0, 0, 0, 783, 0, 784, 0, 785, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 786, 0, 0, 0, 0, 0, 0, 787, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 788, 0, 0, 789, 0, 0, 0, 0, 0, 0, 0, 790, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 791, 0, 0, 0, 0, 792, 0, 0, 0, 0, 0, 0, 0, 0, 793, 0, 794, 0, 0, 795, 796, 0,
    0, 0, 797, 0, 0, 798, 0, 0, 0, 0, 799, 0, 0, 0, 800, 0, 0, 0, 0, 0, 0, 801, 802, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    803, 0, 0, 804, 0, 805, 0, 0, 0, 0, 806, 0, 0, 0, 0, 0, 0, 807, 0, 0, 0, 0, 0, 0, 808, 0, 809, 0, 810, 0, 0, 0,
    0, 0, 811, 0, 0, 0, 812, 0, 0, 0, 0, 0, 0, 813, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 814, 0, 815, 0,
    0, 0, 816, 0, 0, 0, 0, 817, 0, 0, 0, 818, 0, 0, 0, 0, 0, 0, 819, 0, 820, 0, 0, 0, 0, 0, 0, 0, 0, 0, 821, 0,
    0, 0, 0, 0, 0, 822, 0, 823, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 824, 0, 0, 825, 0, 0, 0, 0, 0, 826, 0, 827, 0,
    0, 0, 0, 0, 0, 828, 829, 0, 0, 0, 0, 0, 830, 0, 831, 0, 0, 0, 0, 832, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 833,
    0, 0, 0, 0, 0, 0, 834, 835, 0, 0, 0, 0, 0, 0, 836, 0, 0, 0, 0, 0, 837, 0, 838, 0, 0, 0, 0, 0, 0, 839, 840, 0,
    0, 0, 0, 0, 0, 841, 0, 0, 0, 0, 842, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 843, 0, 0, 0, 0, 0, 0, 844, 0, 845,
    0, 0, 846, 0, 0, 0, 847, 0, 0, 0, 0, 848, 0, 0, 849, 0, 0, 0, 0, 0, 0, 850, 0, 851, 0, 0, 0, 852,
};
void recomp_unit_0188_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AF4000u;
        entry_id = (entry_delta < 16368u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0188[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AF4000;
    case 2u: goto L_08AF401C;
    case 3u: goto L_08AF4030;
    case 4u: goto L_08AF4048;
    case 5u: goto L_08AF405C;
    case 6u: goto L_08AF407C;
    case 7u: goto L_08AF4090;
    case 8u: goto L_08AF40B4;
    case 9u: goto L_08AF40D8;
    case 10u: goto L_08AF40E4;
    case 11u: goto L_08AF40F0;
    case 12u: goto L_08AF40F4;
    case 13u: goto L_08AF4108;
    case 14u: goto L_08AF4130;
    case 15u: goto L_08AF413C;
    case 16u: goto L_08AF4148;
    case 17u: goto L_08AF414C;
    case 18u: goto L_08AF4160;
    case 19u: goto L_08AF418C;
    case 20u: goto L_08AF4198;
    case 21u: goto L_08AF41A4;
    case 22u: goto L_08AF41A8;
    case 23u: goto L_08AF41BC;
    case 24u: goto L_08AF41E8;
    case 25u: goto L_08AF41F4;
    case 26u: goto L_08AF4200;
    case 27u: goto L_08AF4204;
    case 28u: goto L_08AF4218;
    case 29u: goto L_08AF423C;
    case 30u: goto L_08AF4248;
    case 31u: goto L_08AF4254;
    case 32u: goto L_08AF4258;
    case 33u: goto L_08AF426C;
    case 34u: goto L_08AF4298;
    case 35u: goto L_08AF42A4;
    case 36u: goto L_08AF42B0;
    case 37u: goto L_08AF42B4;
    case 38u: goto L_08AF42C8;
    case 39u: goto L_08AF42D0;
    case 40u: goto L_08AF42D8;
    case 41u: goto L_08AF42E0;
    case 42u: goto L_08AF42E8;
    case 43u: goto L_08AF42F0;
    case 44u: goto L_08AF4304;
    case 45u: goto L_08AF4318;
    case 46u: goto L_08AF432C;
    case 47u: goto L_08AF4330;
    case 48u: goto L_08AF4340;
    case 49u: goto L_08AF435C;
    case 50u: goto L_08AF437C;
    case 51u: goto L_08AF4388;
    case 52u: goto L_08AF43A4;
    case 53u: goto L_08AF43B4;
    case 54u: goto L_08AF43BC;
    case 55u: goto L_08AF43E0;
    case 56u: goto L_08AF43E8;
    case 57u: goto L_08AF4400;
    case 58u: goto L_08AF4454;
    case 59u: goto L_08AF445C;
    case 60u: goto L_08AF446C;
    case 61u: goto L_08AF4488;
    case 62u: goto L_08AF44A8;
    case 63u: goto L_08AF44B4;
    case 64u: goto L_08AF44C4;
    case 65u: goto L_08AF44D4;
    case 66u: goto L_08AF44E8;
    case 67u: goto L_08AF4534;
    case 68u: goto L_08AF4544;
    case 69u: goto L_08AF4554;
    case 70u: goto L_08AF4570;
    case 71u: goto L_08AF4578;
    case 72u: goto L_08AF4594;
    case 73u: goto L_08AF45A4;
    case 74u: goto L_08AF45B0;
    case 75u: goto L_08AF45B8;
    case 76u: goto L_08AF45C0;
    case 77u: goto L_08AF45C4;
    case 78u: goto L_08AF45DC;
    case 79u: goto L_08AF45EC;
    case 80u: goto L_08AF460C;
    case 81u: goto L_08AF461C;
    case 82u: goto L_08AF4624;
    case 83u: goto L_08AF4634;
    case 84u: goto L_08AF463C;
    case 85u: goto L_08AF4648;
    case 86u: goto L_08AF4650;
    case 87u: goto L_08AF465C;
    case 88u: goto L_08AF4664;
    case 89u: goto L_08AF4670;
    case 90u: goto L_08AF467C;
    case 91u: goto L_08AF4684;
    case 92u: goto L_08AF468C;
    case 93u: goto L_08AF469C;
    case 94u: goto L_08AF46A8;
    case 95u: goto L_08AF46B0;
    case 96u: goto L_08AF46C0;
    case 97u: goto L_08AF46C8;
    case 98u: goto L_08AF46D4;
    case 99u: goto L_08AF46DC;
    case 100u: goto L_08AF46E4;
    case 101u: goto L_08AF46F0;
    case 102u: goto L_08AF46FC;
    case 103u: goto L_08AF4704;
    case 104u: goto L_08AF4710;
    case 105u: goto L_08AF4718;
    case 106u: goto L_08AF4724;
    case 107u: goto L_08AF472C;
    case 108u: goto L_08AF4738;
    case 109u: goto L_08AF4740;
    case 110u: goto L_08AF4748;
    case 111u: goto L_08AF4768;
    case 112u: goto L_08AF4784;
    case 113u: goto L_08AF47A0;
    case 114u: goto L_08AF47A8;
    case 115u: goto L_08AF47CC;
    case 116u: goto L_08AF47EC;
    case 117u: goto L_08AF4818;
    case 118u: goto L_08AF481C;
    case 119u: goto L_08AF482C;
    case 120u: goto L_08AF4854;
    case 121u: goto L_08AF4864;
    case 122u: goto L_08AF486C;
    case 123u: goto L_08AF48CC;
    case 124u: goto L_08AF48D4;
    case 125u: goto L_08AF48E0;
    case 126u: goto L_08AF48F0;
    case 127u: goto L_08AF494C;
    case 128u: goto L_08AF4950;
    case 129u: goto L_08AF4960;
    case 130u: goto L_08AF4964;
    case 131u: goto L_08AF496C;
    case 132u: goto L_08AF4978;
    case 133u: goto L_08AF4980;
    case 134u: goto L_08AF4990;
    case 135u: goto L_08AF49C0;
    case 136u: goto L_08AF49E4;
    case 137u: goto L_08AF49E8;
    case 138u: goto L_08AF49F4;
    case 139u: goto L_08AF4A04;
    case 140u: goto L_08AF4A10;
    case 141u: goto L_08AF4A1C;
    case 142u: goto L_08AF4A24;
    case 143u: goto L_08AF4A30;
    case 144u: goto L_08AF4A3C;
    case 145u: goto L_08AF4A40;
    case 146u: goto L_08AF4A48;
    case 147u: goto L_08AF4A5C;
    case 148u: goto L_08AF4A6C;
    case 149u: goto L_08AF4A78;
    case 150u: goto L_08AF4A80;
    case 151u: goto L_08AF4AA4;
    case 152u: goto L_08AF4AD8;
    case 153u: goto L_08AF4AE8;
    case 154u: goto L_08AF4B08;
    case 155u: goto L_08AF4B2C;
    case 156u: goto L_08AF4B40;
    case 157u: goto L_08AF4B58;
    case 158u: goto L_08AF4B64;
    case 159u: goto L_08AF4B8C;
    case 160u: goto L_08AF4B94;
    case 161u: goto L_08AF4B9C;
    case 162u: goto L_08AF4BB4;
    case 163u: goto L_08AF4BCC;
    case 164u: goto L_08AF4BD8;
    case 165u: goto L_08AF4BEC;
    case 166u: goto L_08AF4C0C;
    case 167u: goto L_08AF4C14;
    case 168u: goto L_08AF4C28;
    case 169u: goto L_08AF4C40;
    case 170u: goto L_08AF4C48;
    case 171u: goto L_08AF4C50;
    case 172u: goto L_08AF4C58;
    case 173u: goto L_08AF4C60;
    case 174u: goto L_08AF4C80;
    case 175u: goto L_08AF4C8C;
    case 176u: goto L_08AF4C98;
    case 177u: goto L_08AF4CB0;
    case 178u: goto L_08AF4CB8;
    case 179u: goto L_08AF4CD8;
    case 180u: goto L_08AF4CE4;
    case 181u: goto L_08AF4D04;
    case 182u: goto L_08AF4D3C;
    case 183u: goto L_08AF4D94;
    case 184u: goto L_08AF4DA0;
    case 185u: goto L_08AF4DE0;
    case 186u: goto L_08AF4DE4;
    case 187u: goto L_08AF4DF0;
    case 188u: goto L_08AF4E00;
    case 189u: goto L_08AF4E10;
    case 190u: goto L_08AF4E38;
    case 191u: goto L_08AF4E50;
    case 192u: goto L_08AF4E60;
    case 193u: goto L_08AF4E80;
    case 194u: goto L_08AF4E90;
    case 195u: goto L_08AF4EA0;
    case 196u: goto L_08AF4EB4;
    case 197u: goto L_08AF4EE4;
    case 198u: goto L_08AF4F04;
    case 199u: goto L_08AF4F20;
    case 200u: goto L_08AF4F28;
    case 201u: goto L_08AF4F50;
    case 202u: goto L_08AF4F5C;
    case 203u: goto L_08AF4F68;
    case 204u: goto L_08AF4F74;
    case 205u: goto L_08AF4F98;
    case 206u: goto L_08AF4FA0;
    case 207u: goto L_08AF4FC4;
    case 208u: goto L_08AF4FE0;
    case 209u: goto L_08AF5000;
    case 210u: goto L_08AF503C;
    case 211u: goto L_08AF504C;
    case 212u: goto L_08AF5058;
    case 213u: goto L_08AF5060;
    case 214u: goto L_08AF5070;
    case 215u: goto L_08AF5098;
    case 216u: goto L_08AF50A0;
    case 217u: goto L_08AF50B4;
    case 218u: goto L_08AF50BC;
    case 219u: goto L_08AF50C4;
    case 220u: goto L_08AF50DC;
    case 221u: goto L_08AF50E4;
    case 222u: goto L_08AF5108;
    case 223u: goto L_08AF511C;
    case 224u: goto L_08AF5138;
    case 225u: goto L_08AF5150;
    case 226u: goto L_08AF5164;
    case 227u: goto L_08AF5190;
    case 228u: goto L_08AF51B8;
    case 229u: goto L_08AF51E0;
    case 230u: goto L_08AF51FC;
    case 231u: goto L_08AF5208;
    case 232u: goto L_08AF5218;
    case 233u: goto L_08AF522C;
    case 234u: goto L_08AF5234;
    case 235u: goto L_08AF5248;
    case 236u: goto L_08AF5264;
    case 237u: goto L_08AF529C;
    case 238u: goto L_08AF52A8;
    case 239u: goto L_08AF52B4;
    case 240u: goto L_08AF52BC;
    case 241u: goto L_08AF52D0;
    case 242u: goto L_08AF5328;
    case 243u: goto L_08AF5330;
    case 244u: goto L_08AF537C;
    case 245u: goto L_08AF5390;
    case 246u: goto L_08AF53CC;
    case 247u: goto L_08AF53E0;
    case 248u: goto L_08AF5438;
    case 249u: goto L_08AF5440;
    case 250u: goto L_08AF548C;
    case 251u: goto L_08AF54A8;
    case 252u: goto L_08AF54B4;
    case 253u: goto L_08AF54C4;
    case 254u: goto L_08AF54D0;
    case 255u: goto L_08AF54E8;
    case 256u: goto L_08AF54F4;
    case 257u: goto L_08AF54FC;
    case 258u: goto L_08AF5514;
    case 259u: goto L_08AF551C;
    case 260u: goto L_08AF5520;
    case 261u: goto L_08AF5530;
    case 262u: goto L_08AF5540;
    case 263u: goto L_08AF554C;
    case 264u: goto L_08AF556C;
    case 265u: goto L_08AF5578;
    case 266u: goto L_08AF5580;
    case 267u: goto L_08AF5584;
    case 268u: goto L_08AF55A0;
    case 269u: goto L_08AF55B0;
    case 270u: goto L_08AF55C8;
    case 271u: goto L_08AF55D4;
    case 272u: goto L_08AF55E0;
    case 273u: goto L_08AF55EC;
    case 274u: goto L_08AF55F8;
    case 275u: goto L_08AF5604;
    case 276u: goto L_08AF5610;
    case 277u: goto L_08AF561C;
    case 278u: goto L_08AF5628;
    case 279u: goto L_08AF5630;
    case 280u: goto L_08AF5638;
    case 281u: goto L_08AF566C;
    case 282u: goto L_08AF5678;
    case 283u: goto L_08AF568C;
    case 284u: goto L_08AF56A4;
    case 285u: goto L_08AF56B4;
    case 286u: goto L_08AF56BC;
    case 287u: goto L_08AF56C8;
    case 288u: goto L_08AF56D8;
    case 289u: goto L_08AF56E4;
    case 290u: goto L_08AF56F8;
    case 291u: goto L_08AF5704;
    case 292u: goto L_08AF572C;
    case 293u: goto L_08AF5730;
    case 294u: goto L_08AF573C;
    case 295u: goto L_08AF5744;
    case 296u: goto L_08AF5754;
    case 297u: goto L_08AF5760;
    case 298u: goto L_08AF576C;
    case 299u: goto L_08AF5770;
    case 300u: goto L_08AF577C;
    case 301u: goto L_08AF5788;
    case 302u: goto L_08AF579C;
    case 303u: goto L_08AF57D0;
    case 304u: goto L_08AF57E4;
    case 305u: goto L_08AF57F4;
    case 306u: goto L_08AF57F8;
    case 307u: goto L_08AF5800;
    case 308u: goto L_08AF5808;
    case 309u: goto L_08AF5818;
    case 310u: goto L_08AF5828;
    case 311u: goto L_08AF5858;
    case 312u: goto L_08AF586C;
    case 313u: goto L_08AF5878;
    case 314u: goto L_08AF588C;
    case 315u: goto L_08AF58B0;
    case 316u: goto L_08AF58F4;
    case 317u: goto L_08AF5918;
    case 318u: goto L_08AF5920;
    case 319u: goto L_08AF592C;
    case 320u: goto L_08AF5934;
    case 321u: goto L_08AF593C;
    case 322u: goto L_08AF5948;
    case 323u: goto L_08AF5954;
    case 324u: goto L_08AF5960;
    case 325u: goto L_08AF59CC;
    case 326u: goto L_08AF59D4;
    case 327u: goto L_08AF59E4;
    case 328u: goto L_08AF59F0;
    case 329u: goto L_08AF59F8;
    case 330u: goto L_08AF5A00;
    case 331u: goto L_08AF5A0C;
    case 332u: goto L_08AF5A10;
    case 333u: goto L_08AF5A18;
    case 334u: goto L_08AF5A20;
    case 335u: goto L_08AF5A28;
    case 336u: goto L_08AF5A40;
    case 337u: goto L_08AF5A44;
    case 338u: goto L_08AF5A4C;
    case 339u: goto L_08AF5A58;
    case 340u: goto L_08AF5A7C;
    case 341u: goto L_08AF5A84;
    case 342u: goto L_08AF5A90;
    case 343u: goto L_08AF5A98;
    case 344u: goto L_08AF5AC0;
    case 345u: goto L_08AF5AC8;
    case 346u: goto L_08AF5AD0;
    case 347u: goto L_08AF5AD8;
    case 348u: goto L_08AF5AE4;
    case 349u: goto L_08AF5AEC;
    case 350u: goto L_08AF5AFC;
    case 351u: goto L_08AF5B08;
    case 352u: goto L_08AF5B14;
    case 353u: goto L_08AF5B48;
    case 354u: goto L_08AF5B74;
    case 355u: goto L_08AF5B80;
    case 356u: goto L_08AF5BD0;
    case 357u: goto L_08AF5BE8;
    case 358u: goto L_08AF5C10;
    case 359u: goto L_08AF5C38;
    case 360u: goto L_08AF5C40;
    case 361u: goto L_08AF5C48;
    case 362u: goto L_08AF5C50;
    case 363u: goto L_08AF5C6C;
    case 364u: goto L_08AF5C84;
    case 365u: goto L_08AF5C94;
    case 366u: goto L_08AF5CA8;
    case 367u: goto L_08AF5CBC;
    case 368u: goto L_08AF5CEC;
    case 369u: goto L_08AF5D00;
    case 370u: goto L_08AF5D0C;
    case 371u: goto L_08AF5D1C;
    case 372u: goto L_08AF5D28;
    case 373u: goto L_08AF5D50;
    case 374u: goto L_08AF5DB8;
    case 375u: goto L_08AF5DC0;
    case 376u: goto L_08AF5DC8;
    case 377u: goto L_08AF5DEC;
    case 378u: goto L_08AF5E00;
    case 379u: goto L_08AF5E10;
    case 380u: goto L_08AF5E1C;
    case 381u: goto L_08AF5E20;
    case 382u: goto L_08AF5E30;
    case 383u: goto L_08AF5E3C;
    case 384u: goto L_08AF5E60;
    case 385u: goto L_08AF5E74;
    case 386u: goto L_08AF5E7C;
    case 387u: goto L_08AF5E84;
    case 388u: goto L_08AF5E8C;
    case 389u: goto L_08AF5EB0;
    case 390u: goto L_08AF5EC8;
    case 391u: goto L_08AF5EF0;
    case 392u: goto L_08AF5EFC;
    case 393u: goto L_08AF5F18;
    case 394u: goto L_08AF5F28;
    case 395u: goto L_08AF5F34;
    case 396u: goto L_08AF5F3C;
    case 397u: goto L_08AF5F50;
    case 398u: goto L_08AF5F58;
    case 399u: goto L_08AF5F60;
    case 400u: goto L_08AF5F68;
    case 401u: goto L_08AF5F74;
    case 402u: goto L_08AF5F7C;
    case 403u: goto L_08AF5FC0;
    case 404u: goto L_08AF5FC8;
    case 405u: goto L_08AF5FEC;
    case 406u: goto L_08AF5FF8;
    case 407u: goto L_08AF6000;
    case 408u: goto L_08AF600C;
    case 409u: goto L_08AF6034;
    case 410u: goto L_08AF603C;
    case 411u: goto L_08AF6044;
    case 412u: goto L_08AF6050;
    case 413u: goto L_08AF6078;
    case 414u: goto L_08AF607C;
    case 415u: goto L_08AF6080;
    case 416u: goto L_08AF608C;
    case 417u: goto L_08AF609C;
    case 418u: goto L_08AF60AC;
    case 419u: goto L_08AF60B4;
    case 420u: goto L_08AF60C4;
    case 421u: goto L_08AF60F0;
    case 422u: goto L_08AF60F8;
    case 423u: goto L_08AF60FC;
    case 424u: goto L_08AF6100;
    case 425u: goto L_08AF6148;
    case 426u: goto L_08AF6150;
    case 427u: goto L_08AF6158;
    case 428u: goto L_08AF615C;
    case 429u: goto L_08AF6174;
    case 430u: goto L_08AF61B8;
    case 431u: goto L_08AF61C0;
    case 432u: goto L_08AF61C8;
    case 433u: goto L_08AF61D0;
    case 434u: goto L_08AF61F4;
    case 435u: goto L_08AF621C;
    case 436u: goto L_08AF6224;
    case 437u: goto L_08AF6234;
    case 438u: goto L_08AF6244;
    case 439u: goto L_08AF6278;
    case 440u: goto L_08AF6284;
    case 441u: goto L_08AF6294;
    case 442u: goto L_08AF629C;
    case 443u: goto L_08AF62AC;
    case 444u: goto L_08AF62E0;
    case 445u: goto L_08AF62EC;
    case 446u: goto L_08AF6308;
    case 447u: goto L_08AF6310;
    case 448u: goto L_08AF6320;
    case 449u: goto L_08AF6364;
    case 450u: goto L_08AF6370;
    case 451u: goto L_08AF6384;
    case 452u: goto L_08AF6394;
    case 453u: goto L_08AF63A0;
    case 454u: goto L_08AF63B0;
    case 455u: goto L_08AF63B4;
    case 456u: goto L_08AF63C8;
    case 457u: goto L_08AF63D0;
    case 458u: goto L_08AF63F0;
    case 459u: goto L_08AF63F8;
    case 460u: goto L_08AF6408;
    case 461u: goto L_08AF640C;
    case 462u: goto L_08AF6424;
    case 463u: goto L_08AF642C;
    case 464u: goto L_08AF6438;
    case 465u: goto L_08AF6498;
    case 466u: goto L_08AF64A0;
    case 467u: goto L_08AF64A4;
    case 468u: goto L_08AF64C4;
    case 469u: goto L_08AF64CC;
    case 470u: goto L_08AF64D0;
    case 471u: goto L_08AF6534;
    case 472u: goto L_08AF6550;
    case 473u: goto L_08AF6574;
    case 474u: goto L_08AF658C;
    case 475u: goto L_08AF6594;
    case 476u: goto L_08AF65A8;
    case 477u: goto L_08AF65B4;
    case 478u: goto L_08AF65D4;
    case 479u: goto L_08AF65EC;
    case 480u: goto L_08AF6604;
    case 481u: goto L_08AF6608;
    case 482u: goto L_08AF661C;
    case 483u: goto L_08AF6624;
    case 484u: goto L_08AF6640;
    case 485u: goto L_08AF664C;
    case 486u: goto L_08AF6650;
    case 487u: goto L_08AF665C;
    case 488u: goto L_08AF6668;
    case 489u: goto L_08AF6670;
    case 490u: goto L_08AF6674;
    case 491u: goto L_08AF6680;
    case 492u: goto L_08AF6688;
    case 493u: goto L_08AF6698;
    case 494u: goto L_08AF66CC;
    case 495u: goto L_08AF66D8;
    case 496u: goto L_08AF66EC;
    case 497u: goto L_08AF66FC;
    case 498u: goto L_08AF6714;
    case 499u: goto L_08AF6720;
    case 500u: goto L_08AF672C;
    case 501u: goto L_08AF6730;
    case 502u: goto L_08AF6738;
    case 503u: goto L_08AF6748;
    case 504u: goto L_08AF6750;
    case 505u: goto L_08AF676C;
    case 506u: goto L_08AF6774;
    case 507u: goto L_08AF6784;
    case 508u: goto L_08AF67A8;
    case 509u: goto L_08AF67B0;
    case 510u: goto L_08AF67C0;
    case 511u: goto L_08AF67C8;
    case 512u: goto L_08AF67D0;
    case 513u: goto L_08AF67D4;
    case 514u: goto L_08AF67EC;
    case 515u: goto L_08AF681C;
    case 516u: goto L_08AF6834;
    case 517u: goto L_08AF6844;
    case 518u: goto L_08AF684C;
    case 519u: goto L_08AF6868;
    case 520u: goto L_08AF6874;
    case 521u: goto L_08AF6878;
    case 522u: goto L_08AF6884;
    case 523u: goto L_08AF688C;
    case 524u: goto L_08AF6894;
    case 525u: goto L_08AF689C;
    case 526u: goto L_08AF68BC;
    case 527u: goto L_08AF68F0;
    case 528u: goto L_08AF68FC;
    case 529u: goto L_08AF6908;
    case 530u: goto L_08AF6918;
    case 531u: goto L_08AF6934;
    case 532u: goto L_08AF693C;
    case 533u: goto L_08AF6944;
    case 534u: goto L_08AF6948;
    case 535u: goto L_08AF6950;
    case 536u: goto L_08AF695C;
    case 537u: goto L_08AF6968;
    case 538u: goto L_08AF6970;
    case 539u: goto L_08AF6990;
    case 540u: goto L_08AF6998;
    case 541u: goto L_08AF69C8;
    case 542u: goto L_08AF69D0;
    case 543u: goto L_08AF69E8;
    case 544u: goto L_08AF69F4;
    case 545u: goto L_08AF6A18;
    case 546u: goto L_08AF6A2C;
    case 547u: goto L_08AF6A34;
    case 548u: goto L_08AF6A40;
    case 549u: goto L_08AF6A50;
    case 550u: goto L_08AF6A5C;
    case 551u: goto L_08AF6A68;
    case 552u: goto L_08AF6A78;
    case 553u: goto L_08AF6A94;
    case 554u: goto L_08AF6AA0;
    case 555u: goto L_08AF6AA8;
    case 556u: goto L_08AF6AB4;
    case 557u: goto L_08AF6AB8;
    case 558u: goto L_08AF6AC8;
    case 559u: goto L_08AF6AEC;
    case 560u: goto L_08AF6B00;
    case 561u: goto L_08AF6B0C;
    case 562u: goto L_08AF6B34;
    case 563u: goto L_08AF6B40;
    case 564u: goto L_08AF6B64;
    case 565u: goto L_08AF6BAC;
    case 566u: goto L_08AF6BB8;
    case 567u: goto L_08AF6BDC;
    case 568u: goto L_08AF6BE4;
    case 569u: goto L_08AF6C08;
    case 570u: goto L_08AF6C10;
    case 571u: goto L_08AF6C20;
    case 572u: goto L_08AF6C24;
    case 573u: goto L_08AF6C2C;
    case 574u: goto L_08AF6C34;
    case 575u: goto L_08AF6C40;
    case 576u: goto L_08AF6C5C;
    case 577u: goto L_08AF6C64;
    case 578u: goto L_08AF6C6C;
    case 579u: goto L_08AF6C78;
    case 580u: goto L_08AF6C84;
    case 581u: goto L_08AF6CA8;
    case 582u: goto L_08AF6CB4;
    case 583u: goto L_08AF6CD4;
    case 584u: goto L_08AF6CE8;
    case 585u: goto L_08AF6CEC;
    case 586u: goto L_08AF6D48;
    case 587u: goto L_08AF6D54;
    case 588u: goto L_08AF6D60;
    case 589u: goto L_08AF6D6C;
    case 590u: goto L_08AF6D7C;
    case 591u: goto L_08AF6D90;
    case 592u: goto L_08AF6D98;
    case 593u: goto L_08AF6DB0;
    case 594u: goto L_08AF6DB4;
    case 595u: goto L_08AF6DB8;
    case 596u: goto L_08AF6DC0;
    case 597u: goto L_08AF6DDC;
    case 598u: goto L_08AF6DE4;
    case 599u: goto L_08AF6DEC;
    case 600u: goto L_08AF6E08;
    case 601u: goto L_08AF6E14;
    case 602u: goto L_08AF6E28;
    case 603u: goto L_08AF6E34;
    case 604u: goto L_08AF6E3C;
    case 605u: goto L_08AF6E48;
    case 606u: goto L_08AF6E4C;
    case 607u: goto L_08AF6E74;
    case 608u: goto L_08AF6E80;
    case 609u: goto L_08AF6E88;
    case 610u: goto L_08AF6E94;
    case 611u: goto L_08AF6E98;
    case 612u: goto L_08AF6EAC;
    case 613u: goto L_08AF6EB4;
    case 614u: goto L_08AF6EC4;
    case 615u: goto L_08AF6EE0;
    case 616u: goto L_08AF6EE4;
    case 617u: goto L_08AF6EE8;
    case 618u: goto L_08AF6EF0;
    case 619u: goto L_08AF6F00;
    case 620u: goto L_08AF6F18;
    case 621u: goto L_08AF6F24;
    case 622u: goto L_08AF6F2C;
    case 623u: goto L_08AF6F48;
    case 624u: goto L_08AF6F54;
    case 625u: goto L_08AF6F80;
    case 626u: goto L_08AF6F8C;
    case 627u: goto L_08AF6F90;
    case 628u: goto L_08AF6F98;
    case 629u: goto L_08AF6FC4;
    case 630u: goto L_08AF6FD0;
    case 631u: goto L_08AF6FEC;
    case 632u: goto L_08AF6FF0;
    case 633u: goto L_08AF6FFC;
    case 634u: goto L_08AF7008;
    case 635u: goto L_08AF703C;
    case 636u: goto L_08AF7048;
    case 637u: goto L_08AF7064;
    case 638u: goto L_08AF7070;
    case 639u: goto L_08AF7080;
    case 640u: goto L_08AF7090;
    case 641u: goto L_08AF7094;
    case 642u: goto L_08AF709C;
    case 643u: goto L_08AF70A4;
    case 644u: goto L_08AF70B0;
    case 645u: goto L_08AF70C0;
    case 646u: goto L_08AF70C8;
    case 647u: goto L_08AF70D4;
    case 648u: goto L_08AF70E0;
    case 649u: goto L_08AF70E8;
    case 650u: goto L_08AF70F4;
    case 651u: goto L_08AF70F8;
    case 652u: goto L_08AF7100;
    case 653u: goto L_08AF7108;
    case 654u: goto L_08AF7110;
    case 655u: goto L_08AF7114;
    case 656u: goto L_08AF7120;
    case 657u: goto L_08AF7134;
    case 658u: goto L_08AF714C;
    case 659u: goto L_08AF7160;
    case 660u: goto L_08AF7174;
    case 661u: goto L_08AF717C;
    case 662u: goto L_08AF7180;
    case 663u: goto L_08AF7188;
    case 664u: goto L_08AF7190;
    case 665u: goto L_08AF7198;
    case 666u: goto L_08AF71A8;
    case 667u: goto L_08AF71AC;
    case 668u: goto L_08AF71B0;
    case 669u: goto L_08AF71B8;
    case 670u: goto L_08AF71C8;
    case 671u: goto L_08AF71CC;
    case 672u: goto L_08AF71D4;
    case 673u: goto L_08AF71EC;
    case 674u: goto L_08AF71F8;
    case 675u: goto L_08AF71FC;
    case 676u: goto L_08AF7248;
    case 677u: goto L_08AF7254;
    case 678u: goto L_08AF7260;
    case 679u: goto L_08AF7268;
    case 680u: goto L_08AF7278;
    case 681u: goto L_08AF728C;
    case 682u: goto L_08AF7290;
    case 683u: goto L_08AF72A0;
    case 684u: goto L_08AF72A4;
    case 685u: goto L_08AF72A8;
    case 686u: goto L_08AF72B8;
    case 687u: goto L_08AF72C0;
    case 688u: goto L_08AF72C8;
    case 689u: goto L_08AF72D0;
    case 690u: goto L_08AF72EC;
    case 691u: goto L_08AF72F4;
    case 692u: goto L_08AF72F8;
    case 693u: goto L_08AF7300;
    case 694u: goto L_08AF730C;
    case 695u: goto L_08AF7310;
    case 696u: goto L_08AF7318;
    case 697u: goto L_08AF7324;
    case 698u: goto L_08AF7330;
    case 699u: goto L_08AF7338;
    case 700u: goto L_08AF7364;
    case 701u: goto L_08AF7390;
    case 702u: goto L_08AF73A4;
    case 703u: goto L_08AF73B0;
    case 704u: goto L_08AF73C4;
    case 705u: goto L_08AF73DC;
    case 706u: goto L_08AF73EC;
    case 707u: goto L_08AF7400;
    case 708u: goto L_08AF740C;
    case 709u: goto L_08AF741C;
    case 710u: goto L_08AF7424;
    case 711u: goto L_08AF7434;
    case 712u: goto L_08AF743C;
    case 713u: goto L_08AF7448;
    case 714u: goto L_08AF7468;
    case 715u: goto L_08AF7470;
    case 716u: goto L_08AF7478;
    case 717u: goto L_08AF747C;
    case 718u: goto L_08AF7484;
    case 719u: goto L_08AF7490;
    case 720u: goto L_08AF7498;
    case 721u: goto L_08AF74A0;
    case 722u: goto L_08AF74A8;
    case 723u: goto L_08AF74D0;
    case 724u: goto L_08AF74E0;
    case 725u: goto L_08AF74FC;
    case 726u: goto L_08AF7504;
    case 727u: goto L_08AF7508;
    case 728u: goto L_08AF7518;
    case 729u: goto L_08AF7538;
    case 730u: goto L_08AF7548;
    case 731u: goto L_08AF7564;
    case 732u: goto L_08AF756C;
    case 733u: goto L_08AF7570;
    case 734u: goto L_08AF7580;
    case 735u: goto L_08AF75A8;
    case 736u: goto L_08AF75B4;
    case 737u: goto L_08AF75C4;
    case 738u: goto L_08AF75CC;
    case 739u: goto L_08AF75D4;
    case 740u: goto L_08AF75EC;
    case 741u: goto L_08AF76A8;
    case 742u: goto L_08AF76E8;
    case 743u: goto L_08AF76F8;
    case 744u: goto L_08AF7708;
    case 745u: goto L_08AF7710;
    case 746u: goto L_08AF7720;
    case 747u: goto L_08AF772C;
    case 748u: goto L_08AF7734;
    case 749u: goto L_08AF7744;
    case 750u: goto L_08AF775C;
    case 751u: goto L_08AF7768;
    case 752u: goto L_08AF7778;
    case 753u: goto L_08AF7780;
    case 754u: goto L_08AF77B4;
    case 755u: goto L_08AF77BC;
    case 756u: goto L_08AF77C4;
    case 757u: goto L_08AF7800;
    case 758u: goto L_08AF7814;
    case 759u: goto L_08AF7830;
    case 760u: goto L_08AF783C;
    case 761u: goto L_08AF7840;
    case 762u: goto L_08AF7850;
    case 763u: goto L_08AF7884;
    case 764u: goto L_08AF7890;
    case 765u: goto L_08AF789C;
    case 766u: goto L_08AF78A8;
    case 767u: goto L_08AF78AC;
    case 768u: goto L_08AF78BC;
    case 769u: goto L_08AF78C4;
    case 770u: goto L_08AF78D0;
    case 771u: goto L_08AF78D8;
    case 772u: goto L_08AF78E0;
    case 773u: goto L_08AF78F0;
    case 774u: goto L_08AF78F8;
    case 775u: goto L_08AF7904;
    case 776u: goto L_08AF7910;
    case 777u: goto L_08AF7924;
    case 778u: goto L_08AF7938;
    case 779u: goto L_08AF7954;
    case 780u: goto L_08AF795C;
    case 781u: goto L_08AF797C;
    case 782u: goto L_08AF7984;
    case 783u: goto L_08AF799C;
    case 784u: goto L_08AF79A4;
    case 785u: goto L_08AF79AC;
    case 786u: goto L_08AF7A0C;
    case 787u: goto L_08AF7A28;
    case 788u: goto L_08AF7AC4;
    case 789u: goto L_08AF7AD0;
    case 790u: goto L_08AF7AF0;
    case 791u: goto L_08AF7B28;
    case 792u: goto L_08AF7B3C;
    case 793u: goto L_08AF7B60;
    case 794u: goto L_08AF7B68;
    case 795u: goto L_08AF7B74;
    case 796u: goto L_08AF7B78;
    case 797u: goto L_08AF7B88;
    case 798u: goto L_08AF7B94;
    case 799u: goto L_08AF7BA8;
    case 800u: goto L_08AF7BB8;
    case 801u: goto L_08AF7BD4;
    case 802u: goto L_08AF7BD8;
    case 803u: goto L_08AF7C00;
    case 804u: goto L_08AF7C0C;
    case 805u: goto L_08AF7C14;
    case 806u: goto L_08AF7C28;
    case 807u: goto L_08AF7C44;
    case 808u: goto L_08AF7C60;
    case 809u: goto L_08AF7C68;
    case 810u: goto L_08AF7C70;
    case 811u: goto L_08AF7C88;
    case 812u: goto L_08AF7C98;
    case 813u: goto L_08AF7CB4;
    case 814u: goto L_08AF7CF0;
    case 815u: goto L_08AF7CF8;
    case 816u: goto L_08AF7D08;
    case 817u: goto L_08AF7D1C;
    case 818u: goto L_08AF7D2C;
    case 819u: goto L_08AF7D48;
    case 820u: goto L_08AF7D50;
    case 821u: goto L_08AF7D78;
    case 822u: goto L_08AF7D94;
    case 823u: goto L_08AF7D9C;
    case 824u: goto L_08AF7DCC;
    case 825u: goto L_08AF7DD8;
    case 826u: goto L_08AF7DF0;
    case 827u: goto L_08AF7DF8;
    case 828u: goto L_08AF7E14;
    case 829u: goto L_08AF7E18;
    case 830u: goto L_08AF7E30;
    case 831u: goto L_08AF7E38;
    case 832u: goto L_08AF7E4C;
    case 833u: goto L_08AF7E7C;
    case 834u: goto L_08AF7E98;
    case 835u: goto L_08AF7E9C;
    case 836u: goto L_08AF7EB8;
    case 837u: goto L_08AF7ED0;
    case 838u: goto L_08AF7ED8;
    case 839u: goto L_08AF7EF4;
    case 840u: goto L_08AF7EF8;
    case 841u: goto L_08AF7F14;
    case 842u: goto L_08AF7F28;
    case 843u: goto L_08AF7F58;
    case 844u: goto L_08AF7F74;
    case 845u: goto L_08AF7F7C;
    case 846u: goto L_08AF7F88;
    case 847u: goto L_08AF7F98;
    case 848u: goto L_08AF7FAC;
    case 849u: goto L_08AF7FB8;
    case 850u: goto L_08AF7FD4;
    case 851u: goto L_08AF7FDC;
    case 852u: goto L_08AF7FEC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AF4000:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22636)));
    ctx.gpr[21] = (ctx.gpr[3] | 0u);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22640)));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AF401Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_08AF6320;
L_08AF401C:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF4030u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0187_entry, 187u, 882u, 0x08AF358Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF4030u) goto L_08AF4030;
    return;
L_08AF4030:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22652)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22656)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF4048u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AF6320;
L_08AF4048:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF405Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_08AF6244;
L_08AF405C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22644)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22648)));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AF407Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_08AF6320;
L_08AF407C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF4090u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_08AF6244;
L_08AF4090:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF40B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(-5680), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF40D8u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 568u, 0x08AEA738u>(ctx, &aot_mem) && ctx.pc == 0x08AF40D8u) goto L_08AF40D8;
    return;
L_08AF40D8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AF40F4;
      }
      goto L_08AF40E4;
    }
L_08AF40E4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-5680)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF40F4;
      }
      goto L_08AF40F0;
    }
L_08AF40F0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08AF40F4;
L_08AF40F4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4108:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(-5680), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF4130u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 583u, 0x08AEA7BCu>(ctx, &aot_mem) && ctx.pc == 0x08AF4130u) goto L_08AF4130;
    return;
L_08AF4130:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AF414C;
      }
      goto L_08AF413C;
    }
L_08AF413C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-5680)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF414C;
      }
      goto L_08AF4148;
    }
L_08AF4148:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08AF414C;
L_08AF414C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4160:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(-5680), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF418Cu);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 474u, 0x08AEA308u>(ctx, &aot_mem) && ctx.pc == 0x08AF418Cu) goto L_08AF418C;
    return;
L_08AF418C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AF41A8;
      }
      goto L_08AF4198;
    }
L_08AF4198:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-5680)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF41A8;
      }
      goto L_08AF41A4;
    }
L_08AF41A4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08AF41A8;
L_08AF41A8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF41BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(-5680), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF41E8u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 538u, 0x08AEA5F0u>(ctx, &aot_mem) && ctx.pc == 0x08AF41E8u) goto L_08AF41E8;
    return;
L_08AF41E8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AF4204;
      }
      goto L_08AF41F4;
    }
L_08AF41F4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-5680)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF4204;
      }
      goto L_08AF4200;
    }
L_08AF4200:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08AF4204;
L_08AF4204:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4218:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(-5680), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF423Cu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 520u, 0x08AEA4F8u>(ctx, &aot_mem) && ctx.pc == 0x08AF423Cu) goto L_08AF423C;
    return;
L_08AF423C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AF4258;
      }
      goto L_08AF4248;
    }
L_08AF4248:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-5680)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF4258;
      }
      goto L_08AF4254;
    }
L_08AF4254:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08AF4258;
L_08AF4258:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF426C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(-5680), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF4298u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 553u, 0x08AEA694u>(ctx, &aot_mem) && ctx.pc == 0x08AF4298u) goto L_08AF4298;
    return;
L_08AF4298:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AF42B4;
      }
      goto L_08AF42A4;
    }
L_08AF42A4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-5680)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF42B4;
      }
      goto L_08AF42B0;
    }
L_08AF42B0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08AF42B4;
L_08AF42B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF42C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    goto L_08AF42D0;
L_08AF42D0:
    ctx.gpr[31] = (0x08AF42D8u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 505u, 0x08AEA438u>(ctx, &aot_mem) && ctx.pc == 0x08AF42D8u) goto L_08AF42D8;
    return;
L_08AF42D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF42D0;
      }
      goto L_08AF42E0;
    }
L_08AF42E0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF42E8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF42F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (ctx.gpr[5] << 2u);
      if (branch_taken) {
          goto L_08AF4330;
      }
      goto L_08AF4304;
    }
L_08AF4304:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[31] = (0x08AF4318u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 677u, 0x08AA3290u>(ctx, &aot_mem) && ctx.pc == 0x08AF4318u) goto L_08AF4318;
    return;
L_08AF4318:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(76), ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08AF43A4;
      }
      goto L_08AF432C;
    }
L_08AF432C:
    ctx.gpr[7] = (ctx.gpr[5] << 2u);
    goto L_08AF4330;
L_08AF4330:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[6] = (0u | 1u);
        goto L_08AF435C;
    }
    goto L_08AF4340;
L_08AF4340:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF435C:
    ctx.gpr[6] = (ctx.gpr[6] << (ctx.gpr[5] & 31u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    ctx.gpr[31] = (0x08AF437Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 677u, 0x08AA3290u>(ctx, &aot_mem) && ctx.pc == 0x08AF437Cu) goto L_08AF437C;
    return;
L_08AF437C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08AF43A4;
      }
      goto L_08AF4388;
    }
L_08AF4388:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF43A4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF43B4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF43E0;
      }
      goto L_08AF43BC;
    }
L_08AF43BC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08AF43E0;
L_08AF43E0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF43E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[9] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    ctx.gpr[8] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    goto L_08AF4400;
L_08AF4400:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[11] & 65535u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[2])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[11] = (ctx.gpr[11] >> 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (ctx.lo);
    // nop
    // nop
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[11])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[7] = (ctx.gpr[2] + ctx.gpr[7]);
    ctx.gpr[11] = (ctx.gpr[7] >> 16u);
    ctx.gpr[2] = (ctx.gpr[7] & 65535u);
    ctx.gpr[7] = (ctx.lo);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[11]);
    ctx.gpr[11] = (ctx.gpr[7] << 16u);
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[11]);
    ctx.gpr[7] = (ctx.gpr[7] >> 16u);
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AF4400;
      }
      goto L_08AF4454;
    }
L_08AF4454:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF44D4;
      }
      goto L_08AF445C;
    }
L_08AF445C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (ctx.gpr[10] << 2u);
        goto L_08AF44C4;
    }
    goto L_08AF446C;
L_08AF446C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AF4488u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    goto L_08AF42F0;
L_08AF4488:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08AF44A8u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF44A8u) goto L_08AF44A8;
    return;
L_08AF44A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08AF44B4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    goto L_08AF43B4;
L_08AF44B4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[10] << 2u);
    goto L_08AF44C4;
L_08AF44C4:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    goto L_08AF44D4;
L_08AF44D4:
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF44E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[9] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (0u | 9u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[9]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF4544;
      }
      goto L_08AF4534;
    }
L_08AF4534:
    ctx.gpr[6] = (ctx.gpr[6] << 1u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF4534;
      }
      goto L_08AF4544;
    }
L_08AF4544:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF4554u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AF42F0;
L_08AF4554:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[20] = (0u | 9u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AF45B0;
      }
      goto L_08AF4570;
    }
L_08AF4570:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(9));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08AF4578;
L_08AF4578:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF4594u);
    ctx.gpr[6] = (0u | 10u);
    goto L_08AF43E8;
L_08AF4594:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF4578;
      }
      goto L_08AF45A4;
    }
L_08AF45A4:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF45B8;
      }
      goto L_08AF45B0;
    }
L_08AF45B0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(10));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    goto L_08AF45B8;
L_08AF45B8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF45EC;
      }
      goto L_08AF45C0;
    }
L_08AF45C0:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    goto L_08AF45C4;
L_08AF45C4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF45DCu);
    ctx.gpr[6] = (0u | 10u);
    goto L_08AF43E8;
L_08AF45DC:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
        goto L_08AF45C4;
    }
    goto L_08AF45EC;
L_08AF45EC:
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
L_08AF460C:
    ctx.gpr[5] = (65535u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF4624;
      }
      goto L_08AF461C;
    }
L_08AF461C:
    ctx.gpr[2] = (0u | 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    goto L_08AF4624;
L_08AF4624:
    ctx.gpr[5] = (65280u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (61440u << 16u);
      if (branch_taken) {
          goto L_08AF463C;
      }
      goto L_08AF4634;
    }
L_08AF4634:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[4] << 8u);
    goto L_08AF463C;
L_08AF463C:
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (49152u << 16u);
      if (branch_taken) {
          goto L_08AF4650;
      }
      goto L_08AF4648;
    }
L_08AF4648:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    goto L_08AF4650;
L_08AF4650:
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (32768u << 16u);
      if (branch_taken) {
          goto L_08AF4664;
      }
      goto L_08AF465C;
    }
L_08AF465C:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    goto L_08AF4664;
L_08AF4664:
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (16384u << 16u);
      if (branch_taken) {
          goto L_08AF4684;
      }
      goto L_08AF4670;
    }
L_08AF4670:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF4684;
      }
      goto L_08AF467C;
    }
L_08AF467C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 32u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4684:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF468C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] & 7u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] & 65535u);
      if (branch_taken) {
          goto L_08AF46D4;
      }
      goto L_08AF469C;
    }
L_08AF469C:
    ctx.gpr[6] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] & 2u);
      if (branch_taken) {
          goto L_08AF46C0;
      }
      goto L_08AF46A8;
    }
L_08AF46A8:
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[5] = (ctx.gpr[5] >> 2u);
        goto L_08AF46C8;
    }
    goto L_08AF46B0;
L_08AF46B0:
    ctx.gpr[5] = (ctx.gpr[5] >> 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF46C0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF46C8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 2u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF46D4:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF46E4;
      }
      goto L_08AF46DC;
    }
L_08AF46DC:
    ctx.gpr[2] = (0u | 16u);
    ctx.gpr[5] = (ctx.gpr[5] >> 16u);
    goto L_08AF46E4;
L_08AF46E4:
    ctx.gpr[6] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] & 15u);
      if (branch_taken) {
          goto L_08AF46FC;
      }
      goto L_08AF46F0;
    }
L_08AF46F0:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (ctx.gpr[5] >> 8u);
    ctx.gpr[6] = (ctx.gpr[5] & 15u);
    goto L_08AF46FC;
L_08AF46FC:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] & 3u);
      if (branch_taken) {
          goto L_08AF4710;
      }
      goto L_08AF4704;
    }
L_08AF4704:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[5] >> 4u);
    ctx.gpr[6] = (ctx.gpr[5] & 3u);
    goto L_08AF4710;
L_08AF4710:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08AF4724;
      }
      goto L_08AF4718;
    }
L_08AF4718:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(2));
    ctx.gpr[5] = (ctx.gpr[5] >> 2u);
    ctx.gpr[6] = (ctx.gpr[5] & 1u);
    goto L_08AF4724;
L_08AF4724:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF4740;
      }
      goto L_08AF472C;
    }
L_08AF472C:
    ctx.gpr[5] = (ctx.gpr[5] >> 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF4740;
      }
      goto L_08AF4738;
    }
L_08AF4738:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 32u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4740:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4748:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF4768u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08AF42F0;
L_08AF4768:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4784:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF47A8;
      }
      goto L_08AF47A0;
    }
L_08AF47A0:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08AF47A8;
L_08AF47A8:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (ctx.gpr[11] + ctx.gpr[10]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[8] << 2u);
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
        goto L_08AF47CC;
    }
    goto L_08AF47CC;
L_08AF47CC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[31] = (0x08AF47ECu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08AF42F0;
L_08AF47EC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(20));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[3] = (ctx.gpr[9] + ctx.gpr[7]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[12] = (ctx.gpr[9] < ctx.gpr[3] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[12] == 0u;
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08AF482C;
      }
      goto L_08AF4818;
    }
L_08AF4818:
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), 0u);
    goto L_08AF481C;
L_08AF481C:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
    ctx.gpr[12] = (ctx.gpr[9] < ctx.gpr[3] ? 1u : 0u);
    if (ctx.gpr[12] != 0u) {
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), 0u);
        goto L_08AF481C;
    }
    goto L_08AF482C;
L_08AF482C:
    ctx.gpr[9] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (ctx.gpr[6] + static_cast<std::uint32_t>(20));
    ctx.gpr[6] = (ctx.gpr[9] << 2u);
    ctx.gpr[3] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    ctx.gpr[11] = (ctx.gpr[11] << 2u);
    ctx.gpr[6] = (ctx.gpr[10] + ctx.gpr[6]);
    ctx.gpr[11] = (ctx.gpr[3] + ctx.gpr[11]);
    ctx.gpr[9] = (ctx.gpr[10] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF4960;
      }
      goto L_08AF4854;
    }
L_08AF4854:
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[14] = (ctx.gpr[13] & 65535u);
    { const bool branch_taken = ctx.gpr[14] == 0u;
    ctx.gpr[9] = (ctx.gpr[3] | 0u);
      if (branch_taken) {
          goto L_08AF48D4;
      }
      goto L_08AF4864;
    }
L_08AF4864:
    ctx.gpr[13] = (ctx.gpr[5] | 0u);
    ctx.gpr[12] = (0u | 0u);
    goto L_08AF486C;
L_08AF486C:
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    ctx.gpr[25] = (ctx.gpr[15] & 65535u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[25])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[15] = (ctx.gpr[15] >> 16u);
    ctx.gpr[25] = (ctx.gpr[24] & 65535u);
    ctx.gpr[24] = (ctx.gpr[24] >> 16u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (ctx.lo);
    // nop
    // nop
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[15])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[15] = (ctx.gpr[31] + ctx.gpr[25]);
    ctx.gpr[15] = (ctx.gpr[15] + ctx.gpr[12]);
    ctx.gpr[12] = (ctx.gpr[15] >> 16u);
    ctx.gpr[25] = (ctx.lo);
    ctx.gpr[24] = (ctx.gpr[25] + ctx.gpr[24]);
    ctx.gpr[12] = (ctx.gpr[24] + ctx.gpr[12]);
    aot_mem.aot_store16(ctx.gpr[13] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[12]));
    aot_mem.aot_store16(ctx.gpr[13] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[15]));
    ctx.gpr[12] = (ctx.gpr[12] >> 16u);
    ctx.gpr[15] = (ctx.gpr[9] < ctx.gpr[11] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[15] != 0u;
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AF486C;
      }
      goto L_08AF48CC;
    }
L_08AF48CC:
    aot_mem.aot_store32(ctx.gpr[13] + static_cast<std::uint32_t>(0), ctx.gpr[12]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    goto L_08AF48D4;
L_08AF48D4:
    ctx.gpr[14] = (ctx.gpr[13] >> 16u);
    { const bool branch_taken = ctx.gpr[14] == 0u;
    ctx.gpr[13] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF4950;
      }
      goto L_08AF48E0;
    }
L_08AF48E0:
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[3] | 0u);
    ctx.gpr[12] = (0u | 0u);
    ctx.gpr[15] = (ctx.gpr[24] | 0u);
    goto L_08AF48F0;
L_08AF48F0:
    ctx.gpr[25] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[13] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[15]));
    ctx.gpr[25] = (ctx.gpr[25] & 65535u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[25])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[24] = (ctx.gpr[24] >> 16u);
    ctx.gpr[15] = (ctx.lo);
    ctx.gpr[15] = (ctx.gpr[15] + ctx.gpr[24]);
    ctx.gpr[12] = (ctx.gpr[15] + ctx.gpr[12]);
    aot_mem.aot_store16(ctx.gpr[13] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[12]));
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(4));
    ctx.gpr[15] = (ctx.gpr[15] >> 16u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[15])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    ctx.gpr[15] = (ctx.gpr[12] >> 16u);
    ctx.gpr[12] = (ctx.gpr[24] & 65535u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
    ctx.gpr[25] = (ctx.lo);
    ctx.gpr[12] = (ctx.gpr[25] + ctx.gpr[12]);
    ctx.gpr[15] = (ctx.gpr[12] + ctx.gpr[15]);
    ctx.gpr[25] = (ctx.gpr[9] < ctx.gpr[11] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[25] != 0u;
    ctx.gpr[12] = (ctx.gpr[15] >> 16u);
      if (branch_taken) {
          goto L_08AF48F0;
      }
      goto L_08AF494C;
    }
L_08AF494C:
    aot_mem.aot_store32(ctx.gpr[13] + static_cast<std::uint32_t>(0), ctx.gpr[15]);
    goto L_08AF4950;
L_08AF4950:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    ctx.gpr[9] = (ctx.gpr[10] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AF4854;
      }
      goto L_08AF4960;
    }
L_08AF4960:
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[7]);
    goto L_08AF4964;
L_08AF4964:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) <= 0;
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08AF4980;
      }
      goto L_08AF496C;
    }
L_08AF496C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF4980;
      }
      goto L_08AF4978;
    }
L_08AF4978:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF4964;
      }
      goto L_08AF4980;
    }
L_08AF4980:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4990:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[6] & 3u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AF49E8;
      }
      goto L_08AF49C0;
    }
L_08AF49C0:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-22312));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF49E4u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AF43E8;
L_08AF49E4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08AF49E8;
L_08AF49E8:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 2u));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[19] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AF4A80;
      }
      goto L_08AF49F4;
    }
L_08AF49F4:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[16] = (ctx.gpr[19] & 1u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[19]) >> 1u));
      if (branch_taken) {
          goto L_08AF4A1C;
      }
      goto L_08AF4A04;
    }
L_08AF4A04:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AF4A10u);
    ctx.gpr[5] = (0u | 625u);
    goto L_08AF4748;
L_08AF4A10:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(72), ctx.gpr[2]);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), 0u);
    goto L_08AF4A1C;
L_08AF4A1C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AF4A40;
      }
      goto L_08AF4A24;
    }
L_08AF4A24:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF4A30u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08AF4784;
L_08AF4A30:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AF4A3Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AF43B4;
L_08AF4A3C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08AF4A40;
L_08AF4A40:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AF4A80;
      }
      goto L_08AF4A48;
    }
L_08AF4A48:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[19] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
      if (branch_taken) {
          goto L_08AF4A78;
      }
      goto L_08AF4A5C;
    }
L_08AF4A5C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AF4A6Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08AF4784;
L_08AF4A6C:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    goto L_08AF4A78;
L_08AF4A78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF4A1C;
      }
      goto L_08AF4A80;
    }
L_08AF4A80:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08AF4AA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[11] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(16)));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 5u));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[10] + ctx.gpr[5]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[11] | 0u);
      if (branch_taken) {
          goto L_08AF4AE8;
      }
      goto L_08AF4AD8;
    }
L_08AF4AD8:
    ctx.gpr[9] = (ctx.gpr[9] << 1u);
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF4AD8;
      }
      goto L_08AF4AE8;
    }
L_08AF4AE8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[31] = (0x08AF4B08u);
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
    goto L_08AF42F0;
L_08AF4B08:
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
          goto L_08AF4B40;
      }
      goto L_08AF4B2C;
    }
L_08AF4B2C:
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AF4B2C;
      }
      goto L_08AF4B40;
    }
L_08AF4B40:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[10] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    ctx.gpr[9] = (ctx.gpr[9] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] & 31u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[9] = (ctx.gpr[10] + ctx.gpr[9]);
      if (branch_taken) {
          goto L_08AF4B9C;
      }
      goto L_08AF4B58;
    }
L_08AF4B58:
    ctx.gpr[3] = (0u | 32u);
    ctx.gpr[3] = (ctx.gpr[3] - ctx.gpr[6]);
    ctx.gpr[11] = (0u | 0u);
    goto L_08AF4B64;
L_08AF4B64:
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
          goto L_08AF4B64;
      }
      goto L_08AF4B8C;
    }
L_08AF4B8C:
    { const bool branch_taken = ctx.gpr[11] == 0u;
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[11]);
      if (branch_taken) {
          goto L_08AF4BB4;
      }
      goto L_08AF4B94;
    }
L_08AF4B94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF4BB4;
      }
      goto L_08AF4B9C;
    }
L_08AF4B9C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[10] < ctx.gpr[9] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AF4B9C;
      }
      goto L_08AF4BB4;
    }
L_08AF4BB4:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF4BCCu);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08AF43B4;
L_08AF4BCC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4BD8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[2] = (ctx.gpr[2] - ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AF4C0C;
      }
      goto L_08AF4BEC;
    }
L_08AF4BEC:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (ctx.gpr[7] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(-4));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08AF4C14;
      }
      goto L_08AF4C0C;
    }
L_08AF4C0C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4C14:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[9];
    ctx.gpr[5] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF4C48;
      }
      goto L_08AF4C28;
    }
L_08AF4C28:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08AF4C40;
    }
    goto L_08AF4C40;
L_08AF4C40:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4C48:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08AF4C58;
      }
      goto L_08AF4C50;
    }
L_08AF4C50:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08AF4C14;
      }
      goto L_08AF4C58;
    }
L_08AF4C58:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4C60:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[11] = (ctx.gpr[5] | 0u);
    ctx.gpr[3] = (ctx.gpr[4] | 0u);
    ctx.gpr[10] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[11] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF4C80u);
    ctx.gpr[5] = (ctx.gpr[10] | 0u);
    goto L_08AF4BD8;
L_08AF4C80:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF4CB0;
      }
      goto L_08AF4C8C;
    }
L_08AF4C8C:
    ctx.gpr[4] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF4C98u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AF42F0;
L_08AF4C98:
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
L_08AF4CB0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[9] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF4CD8;
      }
      goto L_08AF4CB8;
    }
L_08AF4CB8:
    ctx.gpr[4] = (ctx.gpr[11] | 0u);
    ctx.gpr[11] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (ctx.gpr[4] | 0u);
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (ctx.gpr[11] + static_cast<std::uint32_t>(20));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[10] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08AF4CE4;
      }
      goto L_08AF4CD8;
    }
L_08AF4CD8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (ctx.gpr[11] + static_cast<std::uint32_t>(20));
    ctx.gpr[6] = (ctx.gpr[10] + static_cast<std::uint32_t>(20));
    goto L_08AF4CE4;
L_08AF4CE4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF4D04u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08AF42F0;
L_08AF4D04:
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
    goto L_08AF4D3C;
L_08AF4D3C:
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
          goto L_08AF4D3C;
      }
      goto L_08AF4D94;
    }
L_08AF4D94:
    ctx.gpr[5] = (ctx.gpr[12] < ctx.gpr[7] ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[10] + static_cast<std::uint32_t>(-4));
        goto L_08AF4DE4;
    }
    goto L_08AF4DA0;
L_08AF4DA0:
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
          goto L_08AF4DA0;
      }
      goto L_08AF4DE0;
    }
L_08AF4DE0:
    ctx.gpr[4] = (ctx.gpr[10] + static_cast<std::uint32_t>(-4));
    goto L_08AF4DE4;
L_08AF4DE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF4E00;
      }
      goto L_08AF4DF0;
    }
L_08AF4DF0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF4DF0;
      }
      goto L_08AF4E00;
    }
L_08AF4E00:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4E10:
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
          goto L_08AF4E50;
      }
      goto L_08AF4E38;
    }
L_08AF4E38:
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
L_08AF4E50:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 20u));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-20));
      if (branch_taken) {
          goto L_08AF4E80;
      }
      goto L_08AF4E60;
    }
L_08AF4E60:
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
L_08AF4E80:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 31 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF4EA0;
      }
      goto L_08AF4E90;
    }
L_08AF4E90:
    ctx.gpr[4] = (0u | 31u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[5] << (ctx.gpr[4] & 31u));
    goto L_08AF4EA0;
L_08AF4EA0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF4EB4:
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
    ctx.gpr[31] = (0x08AF4EE4u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    goto L_08AF460C;
L_08AF4EE4:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[11] = (0u | 32u);
    ctx.gpr[4] = (ctx.gpr[11] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[5]) < 11 ? 1u : 0u);
    ctx.gpr[10] = (ctx.gpr[9] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (16368u << 16u);
      if (branch_taken) {
          goto L_08AF4F50;
      }
      goto L_08AF4F04;
    }
L_08AF4F04:
    ctx.gpr[8] = (0u | 11u);
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[5]);
    ctx.gpr[9] = (ctx.gpr[6] >> (ctx.gpr[8] & 31u));
    ctx.gpr[4] = (ctx.gpr[9] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF4F28;
      }
      goto L_08AF4F20;
    }
L_08AF4F20:
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(-4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AF4F28;
L_08AF4F28:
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
L_08AF4F50:
    ctx.gpr[2] = (ctx.gpr[10] | 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[10] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF4F68;
      }
      goto L_08AF4F5C;
    }
L_08AF4F5C:
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(-4));
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    goto L_08AF4F68;
L_08AF4F68:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11));
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[6] | ctx.gpr[4]);
        goto L_08AF4FC4;
    }
    goto L_08AF4F74;
L_08AF4F74:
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
          goto L_08AF4FA0;
      }
      goto L_08AF4F98;
    }
L_08AF4F98:
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(-4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AF4FA0;
L_08AF4FA0:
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
L_08AF4FC4:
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
L_08AF4FE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF5000u);
    ctx.gpr[5] = (0u | 1u);
    goto L_08AF42F0;
L_08AF5000:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (16u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[10] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[10]);
    ctx.gpr[3] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[11] = (ctx.gpr[3] + static_cast<std::uint32_t>(20));
    ctx.gpr[10] = (ctx.gpr[10] >> 20u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08AF504C;
      }
      goto L_08AF503C;
    }
L_08AF503C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (16u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    goto L_08AF504C;
L_08AF504C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF50BC;
      }
      goto L_08AF5058;
    }
L_08AF5058:
    ctx.gpr[31] = (0x08AF5060u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    goto L_08AF468C;
L_08AF5060:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[10] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AF5098;
      }
      goto L_08AF5070;
    }
L_08AF5070:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[2] = (0u | 32u);
    ctx.gpr[2] = (ctx.gpr[2] - ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[7] << (ctx.gpr[2] & 31u));
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (ctx.gpr[6] >> (ctx.gpr[5] & 31u));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AF50A0;
      }
      goto L_08AF5098;
    }
L_08AF5098:
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    goto L_08AF50A0;
L_08AF50A0:
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (0u | 2u);
        goto L_08AF50B4;
    }
    goto L_08AF50B4;
L_08AF50B4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AF50DC;
      }
      goto L_08AF50BC;
    }
L_08AF50BC:
    ctx.gpr[31] = (0x08AF50C4u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    goto L_08AF468C;
L_08AF50C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[10] + ctx.gpr[5]);
    goto L_08AF50DC;
L_08AF50DC:
    if (ctx.gpr[10] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1074));
        goto L_08AF5108;
    }
    goto L_08AF50E4;
L_08AF50E4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1075));
    ctx.gpr[6] = (0u | 53u);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5108:
    ctx.gpr[5] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[11] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08AF511Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    goto L_08AF460C;
L_08AF511C:
    ctx.gpr[4] = (ctx.gpr[6] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5138:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[12] = (ctx.gpr[5] | 0u);
    ctx.gpr[13] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF5150u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    goto L_08AF4EB4;
L_08AF5150:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x08AF5164u);
    ctx.gpr[4] = (ctx.gpr[12] | 0u);
    goto L_08AF4EB4;
L_08AF5164:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[3]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF51B8;
      }
      goto L_08AF5190;
    }
L_08AF5190:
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
          goto L_08AF51E0;
      }
      goto L_08AF51B8;
    }
L_08AF51B8:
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
    goto L_08AF51E0;
L_08AF51E0:
    ctx.gpr[9] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AF51FCu);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    goto L_08AF6698;
L_08AF51FC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5208:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[12])) && ctx.fpr[12] == ctx.fpr[12]));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AF52B4;
      }
      goto L_08AF5218;
    }
L_08AF5218:
    ctx.fpr[1] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[1]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AF5234;
      }
      goto L_08AF522C;
    }
L_08AF522C:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AF5234;
L_08AF5234:
    ctx.fpr[4] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-1048)));
    ctx.set_fpu_condition((ctx.fpr[4] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[6] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AF537C;
      }
      goto L_08AF5248;
    }
L_08AF5248:
    ctx.fpr[12] = ctx.fpr[4] / ctx.fpr[12];
    ctx.gpr[5] = (2227u << 16u);
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-1044)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[1]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[9] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AF52BC;
      }
      goto L_08AF5264;
    }
L_08AF5264:
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[7] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[7] = fs * ft; }
    ctx.gpr[8] = (2227u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(-1040)));
    ctx.gpr[7] = (2227u << 16u);
    ctx.fpr[11] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-1036)));
    { const float fs = ctx.fpr[7]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[10] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[10] = fs * ft; }
    ctx.gpr[6] = (2227u << 16u);
    ctx.fpr[8] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-1032)));
    ctx.fpr[9] = ctx.fpr[10] + ctx.fpr[11];
    { const float fs = ctx.fpr[9]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    ctx.fpr[6] = ctx.fpr[2] + ctx.fpr[8];
    { const float fs = ctx.fpr[6]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[5] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[5] = fs * ft; }
    ctx.fpr[3] = ctx.fpr[5] + ctx.fpr[4];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[3]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    goto L_08AF529C;
L_08AF529C:
    ctx.gpr[5] = (2227u << 16u);
    ctx.fpr[4] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-1012)));
    ctx.fpr[12] = ctx.fpr[4] - ctx.fpr[2];
    goto L_08AF52A8;
L_08AF52A8:
    ctx.fpr[11] = std::bit_cast<float>(ctx.gpr[3]);
    ctx.fpr[4] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[11])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[4]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    goto L_08AF52B4;
L_08AF52B4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF52BC:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(-1028)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[2] = ctx.fpr[12] + ctx.fpr[4];
        goto L_08AF5330;
    }
    goto L_08AF52D0;
L_08AF52D0:
    ctx.gpr[14] = (2227u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[14] + static_cast<std::uint32_t>(-1024)));
    ctx.gpr[13] = (2227u << 16u);
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(-1040)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[10] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[10] = fs * ft; }
    ctx.fpr[8] = ctx.fpr[12] - ctx.fpr[0];
    ctx.gpr[12] = (2227u << 16u);
    ctx.fpr[7] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(-1036)));
    ctx.fpr[9] = ctx.fpr[10] + ctx.fpr[4];
    ctx.gpr[11] = (2227u << 16u);
    ctx.fpr[3] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-1032)));
    ctx.gpr[10] = (2227u << 16u);
    ctx.fpr[12] = ctx.fpr[8] / ctx.fpr[9];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(-1020)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[1]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[6] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[6] = fs * ft; }
    ctx.fpr[5] = ctx.fpr[6] + ctx.fpr[7];
    { const float fs = ctx.fpr[5]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    ctx.fpr[17] = ctx.fpr[19] + ctx.fpr[3];
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[15] = ctx.fpr[16] + ctx.fpr[4];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    goto L_08AF5328;
L_08AF5328:
    ctx.fpr[2] = ctx.fpr[2] + ctx.fpr[0];
    goto L_08AF529C;
L_08AF5330:
    ctx.fpr[6] = ctx.fpr[12] - ctx.fpr[4];
    ctx.gpr[4] = (2227u << 16u);
    ctx.fpr[5] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-1040)));
    ctx.gpr[25] = (2227u << 16u);
    ctx.fpr[11] = ctx.fpr[6] / ctx.fpr[2];
    ctx.fpr[3] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(-1036)));
    ctx.gpr[24] = (2227u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[24] + static_cast<std::uint32_t>(-1032)));
    ctx.gpr[15] = (2227u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(-1016)));
    { const float fs = ctx.fpr[11]; const float ft = ctx.fpr[11]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[5]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    ctx.fpr[18] = ctx.fpr[19] + ctx.fpr[3];
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[16] + ctx.fpr[17];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[4];
    { const float fs = ctx.fpr[11]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    goto L_08AF5328;
L_08AF537C:
    ctx.fpr[7] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-1044)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[7]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[10] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AF53CC;
      }
      goto L_08AF5390;
    }
L_08AF5390:
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[10] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[10] = fs * ft; }
    ctx.gpr[9] = (2227u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(-1040)));
    ctx.gpr[8] = (2227u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(-1036)));
    { const float fs = ctx.fpr[10]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[7] = (2227u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-1032)));
    ctx.fpr[14] = ctx.fpr[15] + ctx.fpr[16];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[10]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[11] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[11] = fs * ft; }
    ctx.fpr[9] = ctx.fpr[11] + ctx.fpr[13];
    { const float fs = ctx.fpr[9]; const float ft = ctx.fpr[10]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[8] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[8] = fs * ft; }
    ctx.fpr[1] = ctx.fpr[8] + ctx.fpr[4];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[1]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    goto L_08AF52A8;
L_08AF53CC:
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(-1028)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[18]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[2] = ctx.fpr[12] + ctx.fpr[4];
        goto L_08AF5440;
    }
    goto L_08AF53E0;
L_08AF53E0:
    ctx.gpr[15] = (2227u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(-1024)));
    ctx.gpr[14] = (2227u << 16u);
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[14] + static_cast<std::uint32_t>(-1040)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[0];
    ctx.gpr[13] = (2227u << 16u);
    ctx.fpr[11] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(-1036)));
    ctx.fpr[14] = ctx.fpr[15] + ctx.fpr[4];
    ctx.gpr[12] = (2227u << 16u);
    ctx.fpr[8] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(-1032)));
    ctx.gpr[11] = (2227u << 16u);
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[14];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-1020)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[7] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[7] = fs * ft; }
    { const float fs = ctx.fpr[7]; const float ft = ctx.fpr[1]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[10] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[10] = fs * ft; }
    ctx.fpr[9] = ctx.fpr[10] + ctx.fpr[11];
    { const float fs = ctx.fpr[9]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[3] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[3] = fs * ft; }
    ctx.fpr[6] = ctx.fpr[3] + ctx.fpr[8];
    { const float fs = ctx.fpr[6]; const float ft = ctx.fpr[7]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[5] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[5] = fs * ft; }
    ctx.fpr[19] = ctx.fpr[5] + ctx.fpr[4];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    goto L_08AF5438;
L_08AF5438:
    ctx.fpr[12] = ctx.fpr[2] + ctx.fpr[0];
    goto L_08AF52A8;
L_08AF5440:
    ctx.fpr[10] = ctx.fpr[12] - ctx.fpr[4];
    ctx.gpr[5] = (2227u << 16u);
    ctx.fpr[9] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-1040)));
    ctx.gpr[4] = (2227u << 16u);
    ctx.fpr[16] = ctx.fpr[10] / ctx.fpr[2];
    ctx.fpr[8] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-1036)));
    ctx.gpr[25] = (2227u << 16u);
    ctx.fpr[6] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(-1032)));
    ctx.gpr[24] = (2227u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[24] + static_cast<std::uint32_t>(-1016)));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[9]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[3] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[3] = fs * ft; }
    ctx.fpr[7] = ctx.fpr[3] + ctx.fpr[8];
    { const float fs = ctx.fpr[7]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[5] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[5] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[5] + ctx.fpr[6];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.fpr[17] = ctx.fpr[18] + ctx.fpr[4];
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    goto L_08AF5438;
L_08AF548C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[8];
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AF54B4;
      }
      goto L_08AF54A8;
    }
L_08AF54A8:
    ctx.gpr[7] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF54D0;
      }
      goto L_08AF54B4;
    }
L_08AF54B4:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AF54C4u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 553u, 0x08AEA694u>(ctx, &aot_mem) && ctx.pc == 0x08AF54C4u) goto L_08AF54C4;
    return;
L_08AF54C4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF54D0:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[31] = (0x08AF54E8u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    goto L_08AF5514;
L_08AF54E8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF54F4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF54FC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5514:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[2] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF5520;
      }
      goto L_08AF551C;
    }
L_08AF551C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AF5520;
L_08AF5520:
    // nop
    // nop
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5530:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF5540u);
    ctx.gpr[4] = (0u | 4u);
    goto L_08AF56A4;
L_08AF5540:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF554C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (2232u << 16u);
      if (branch_taken) {
          goto L_08AF5578;
      }
      goto L_08AF556C;
    }
L_08AF556C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-6208)));
    if (ctx.gpr[16] != ctx.gpr[4]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-6208)));
        goto L_08AF5584;
    }
    goto L_08AF5578;
L_08AF5578:
    ctx.gpr[31] = (0x08AF5580u);
    // nop
    goto L_08AF5530;
L_08AF5580:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-6208)));
    goto L_08AF5584;
L_08AF5584:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(-6208), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF55A0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(9) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF5630;
      }
      goto L_08AF55B0;
    }
L_08AF55B0:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-1528)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF55C8:
    ctx.gpr[2] = (2227u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1912));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF55D4:
    ctx.gpr[2] = (2227u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1892));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF55E0:
    ctx.gpr[2] = (2227u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1836));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF55EC:
    ctx.gpr[2] = (2227u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1784));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF55F8:
    ctx.gpr[2] = (2227u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1716));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5604:
    ctx.gpr[2] = (2227u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1684));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5610:
    ctx.gpr[2] = (2227u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1648));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF561C:
    ctx.gpr[2] = (2227u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1624));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5628:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1596));
    goto L_08AF5630;
L_08AF5630:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5638:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF566Cu);
    ctx.gpr[18] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1540));
    goto L_08AF55A0;
L_08AF566C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF5678u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_08AF55A0;
L_08AF5678:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF568Cu);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 667u, 0x08AEAE0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF568Cu) goto L_08AF568C;
    return;
L_08AF568C:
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
L_08AF56A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF56B4u);
    // nop
    goto L_08AF5638;
L_08AF56B4:
    ctx.gpr[31] = (0x08AF56BCu);
    // nop
    goto L_08AF42C8;
L_08AF56BC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF56C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF56D8u);
    // nop
    goto L_08AF42C8;
L_08AF56D8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF56E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF56F8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 394u, 0x08AED618u>(ctx, &aot_mem) && ctx.pc == 0x08AF56F8u) goto L_08AF56F8;
    return;
L_08AF56F8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5704:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-11600));
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF5754;
      }
      goto L_08AF572C;
    }
L_08AF572C:
    ctx.gpr[4] = (1u << 16u);
    goto L_08AF5730;
L_08AF5730:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[7] = (0u | 1u);
        goto L_08AF5744;
    }
    goto L_08AF573C;
L_08AF573C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF5744;
      }
      goto L_08AF5744;
    }
L_08AF5744:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF5730;
      }
      goto L_08AF5754;
    }
L_08AF5754:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF57F4;
      }
      goto L_08AF5760;
    }
L_08AF5760:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[5]) < 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08AF57F8;
    }
    goto L_08AF576C;
L_08AF576C:
    ctx.gpr[9] = (0u | 0u);
    goto L_08AF5770;
L_08AF5770:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF57E4;
      }
      goto L_08AF577C;
    }
L_08AF577C:
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[8] + static_cast<std::uint32_t>(8));
    goto L_08AF5788;
L_08AF5788:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(12)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[11]) ? 1u : 0u);
    if (ctx.gpr[10] == 0u) {
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
        goto L_08AF57D0;
    }
    goto L_08AF579C;
L_08AF579C:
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
    goto L_08AF57D0;
L_08AF57D0:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AF5788;
      }
      goto L_08AF57E4;
    }
L_08AF57E4:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.gpr[9] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF5770;
      }
      goto L_08AF57F4;
    }
L_08AF57F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08AF57F8;
L_08AF57F8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5818;
      }
      goto L_08AF5800;
    }
L_08AF5800:
    jump_target = ctx.gpr[4];
    ctx.gpr[31] = (0x08AF5808u);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AF5808u) goto L_08AF5808;
    return;
L_08AF5808:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5800;
      }
      goto L_08AF5818;
    }
L_08AF5818:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5828:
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
          goto L_08AF588C;
      }
      goto L_08AF5858;
    }
L_08AF5858:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[21] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08AF588C;
      }
      goto L_08AF586C;
    }
L_08AF586C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    jump_target = ctx.gpr[16];
    ctx.gpr[31] = (0x08AF5878u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AF5878u) goto L_08AF5878;
    return;
L_08AF5878:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[21] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AF586C;
      }
      goto L_08AF588C;
    }
L_08AF588C:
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
L_08AF58B0:
    ctx.gpr[7] = (2230u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-21172)));
    ctx.gpr[9] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(-21172), ctx.gpr[4]);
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
L_08AF58F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[8] = (2230u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(-21192)));
    ctx.gpr[9] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[4] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08AF592C;
      }
      goto L_08AF5918;
    }
L_08AF5918:
    ctx.gpr[31] = (0x08AF5920u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 669u, 0x08AA31FCu>(ctx, &aot_mem) && ctx.pc == 0x08AF5920u) goto L_08AF5920;
    return;
L_08AF5920:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF592C:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF5948;
      }
      goto L_08AF5934;
    }
L_08AF5934:
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AF593Cu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AF593Cu) goto L_08AF593C;
    return;
L_08AF593C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5948:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AF5954u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AF5954u) goto L_08AF5954;
    return;
L_08AF5954:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5960:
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
          goto L_08AF59D4;
      }
      goto L_08AF59CC;
    }
L_08AF59CC:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
        goto L_08AF5A44;
    }
    goto L_08AF59D4;
L_08AF59D4:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[19])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[17])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[23] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[21] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AF5A28;
      }
      goto L_08AF59E4;
    }
L_08AF59E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-21192)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[23]);
      if (branch_taken) {
          goto L_08AF5A00;
      }
      goto L_08AF59F0;
    }
L_08AF59F0:
    ctx.gpr[31] = (0x08AF59F8u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 665u, 0x08AA31B4u>(ctx, &aot_mem) && ctx.pc == 0x08AF59F8u) goto L_08AF59F8;
    return;
L_08AF59F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF5A10;
      }
      goto L_08AF5A00;
    }
L_08AF5A00:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AF5A0Cu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AF5A0Cu) goto L_08AF5A0C;
    return;
L_08AF5A0C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AF5A10;
L_08AF5A10:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5A20;
      }
      goto L_08AF5A18;
    }
L_08AF5A18:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-21192)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_08AF5A20;
L_08AF5A20:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF5B14;
      }
      goto L_08AF5A28;
    }
L_08AF5A28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-21192)));
    ctx.gpr[5] = (~(ctx.gpr[19] | 0u));
    ctx.gpr[4] = (ctx.gpr[22] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    { const bool branch_taken = 0u != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AF5B14;
      }
      goto L_08AF5A40;
    }
L_08AF5A40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    goto L_08AF5A44;
L_08AF5A44:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AF5A7C;
      }
      goto L_08AF5A4C;
    }
L_08AF5A4C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    ctx.gpr[31] = (0x08AF5A58u);
    ctx.gpr[6] = (0u | 1u);
    goto L_08AF58B0;
L_08AF5A58:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[30]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[19]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[22]);
    goto L_08AF5A7C;
L_08AF5A7C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF5AFC;
      }
      goto L_08AF5A84;
    }
L_08AF5A84:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[23] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08AF5AFC;
      }
      goto L_08AF5A90;
    }
L_08AF5A90:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
      if (branch_taken) {
          goto L_08AF5AC8;
      }
      goto L_08AF5A98;
    }
L_08AF5A98:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    jump_target = ctx.gpr[18];
    ctx.gpr[31] = (0x08AF5AC0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AF5AC0u) goto L_08AF5AC0;
    return;
L_08AF5AC0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5AD0;
      }
      goto L_08AF5AC8;
    }
L_08AF5AC8:
    jump_target = ctx.gpr[18];
    ctx.gpr[31] = (0x08AF5AD0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AF5AD0u) goto L_08AF5AD0;
    return;
L_08AF5AD0:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5AE4;
      }
      goto L_08AF5AD8;
    }
L_08AF5AD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[4]);
    goto L_08AF5AE4;
L_08AF5AE4:
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[17]);
        goto L_08AF5AEC;
    }
    goto L_08AF5AEC;
L_08AF5AEC:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[23] = (ctx.gpr[23] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AF5A90;
      }
      goto L_08AF5AFC;
    }
L_08AF5AFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AF5B14;
      }
      goto L_08AF5B08;
    }
L_08AF5B08:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-21172)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-21172), ctx.gpr[5]);
    goto L_08AF5B14;
L_08AF5B14:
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
L_08AF5B48:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[8] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF5B74u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    goto L_08AF5960;
L_08AF5B74:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5B80:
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
          goto L_08AF5CBC;
      }
      goto L_08AF5BD0;
    }
L_08AF5BD0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[11]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[31] = (0x08AF5BE8u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08AF58B0;
L_08AF5BE8:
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
          goto L_08AF5C48;
      }
      goto L_08AF5C10;
    }
L_08AF5C10:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-21192)));
    ctx.gpr[4] = (ctx.gpr[21] - ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (~(ctx.gpr[5] | 0u));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[19])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[22] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AF5C40;
      }
      goto L_08AF5C38;
    }
L_08AF5C38:
    ctx.gpr[31] = (0x08AF5C40u);
    // nop
    goto L_08AF5D0C;
L_08AF5C40:
    { const std::uint32_t dividend = ctx.gpr[22]; const std::uint32_t divisor = ctx.gpr[19]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[18] = (ctx.lo);
    goto L_08AF5C48;
L_08AF5C48:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AF5C94;
      }
      goto L_08AF5C50;
    }
L_08AF5C50:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[19])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    ctx.gpr[17] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[21] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AF5C94;
      }
      goto L_08AF5C6C;
    }
L_08AF5C6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[5]);
    jump_target = ctx.gpr[20];
    ctx.gpr[31] = (0x08AF5C84u);
    ctx.gpr[5] = (0u | 2u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AF5C84u) goto L_08AF5C84;
    return;
L_08AF5C84:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF5C6C;
      }
      goto L_08AF5C94;
    }
L_08AF5C94:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-21172)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[23] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-21172), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AF5CBC;
      }
      goto L_08AF5CA8;
    }
L_08AF5CA8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AF5CBCu);
    ctx.gpr[7] = (ctx.gpr[30] | 0u);
    goto L_08AF58F4;
L_08AF5CBC:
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
L_08AF5CEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[9] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF5D00u);
    ctx.gpr[10] = (0u | 0u);
    goto L_08AF5B80;
L_08AF5D00:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5D0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF5D1Cu);
    ctx.gpr[4] = (0u | 9u);
    goto L_08AF56A4;
L_08AF5D1C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5D28:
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
L_08AF5D50:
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
          goto L_08AF5E84;
      }
      goto L_08AF5DB8;
    }
L_08AF5DB8:
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[7];
    ctx.gpr[2] = (ctx.gpr[8] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF5E7C;
      }
      goto L_08AF5DC0;
    }
L_08AF5DC0:
    ctx.gpr[31] = (0x08AF5DC8u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[21]) >> 0u));
    goto L_08AF6918;
L_08AF5DC8:
    ctx.gpr[16] = (2227u << 16u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-1000)));
    ctx.gpr[17] = (2227u << 16u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-996)));
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    ctx.gpr[6] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08AF5DECu);
    ctx.gpr[7] = (ctx.gpr[17] + 0u);
    goto L_08AF6320;
L_08AF5DEC:
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[6] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08AF5E00u);
    ctx.gpr[7] = (ctx.gpr[17] + 0u);
    goto L_08AF6320;
L_08AF5E00:
    ctx.gpr[4] = (ctx.gpr[20] + 0u);
    ctx.gpr[18] = (ctx.gpr[2] + 0u);
    ctx.gpr[31] = (0x08AF5E10u);
    ctx.gpr[19] = (ctx.gpr[3] + 0u);
    goto L_08AF6918;
L_08AF5E10:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) < 0;
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
      if (branch_taken) {
          goto L_08AF5E60;
      }
      goto L_08AF5E1C;
    }
L_08AF5E1C:
    ctx.gpr[6] = (ctx.gpr[2] + 0u);
    goto L_08AF5E20;
L_08AF5E20:
    ctx.gpr[7] = (ctx.gpr[3] + 0u);
    ctx.gpr[4] = (ctx.gpr[18] + 0u);
    ctx.gpr[31] = (0x08AF5E30u);
    ctx.gpr[5] = (ctx.gpr[19] + 0u);
    goto L_08AF6244;
L_08AF5E30:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[31] = (0x08AF5E3Cu);
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    goto L_08AF6B40;
L_08AF5E3C:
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
L_08AF5E60:
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-992)));
    ctx.gpr[7] = (2227u << 16u);
    ctx.gpr[31] = (0x08AF5E74u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-988)));
    goto L_08AF6244;
L_08AF5E74:
    ctx.gpr[6] = (ctx.gpr[2] + 0u);
    goto L_08AF5E20;
L_08AF5E7C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5DC0;
      }
      goto L_08AF5E84;
    }
L_08AF5E84:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF5DC0;
      }
      goto L_08AF5E8C;
    }
L_08AF5E8C:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-2048));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(2048));
    ctx.gpr[20] = (ctx.gpr[20] & ctx.gpr[2]);
    ctx.gpr[21] = (ctx.gpr[21] & ctx.gpr[3]);
    ctx.gpr[20] = (ctx.gpr[20] | ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[21] | ctx.gpr[5]);
    goto L_08AF5DC0;
L_08AF5EB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF5EC8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AF6BB8;
L_08AF5EC8:
    ctx.gpr[9] = (0u + 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (ctx.gpr[8] >> 2u);
    ctx.gpr[9] = (ctx.gpr[9] << 30u);
    ctx.gpr[9] = (ctx.gpr[9] | ctx.gpr[2]);
    ctx.gpr[31] = (0x08AF5EF0u);
    ctx.gpr[8] = (ctx.gpr[8] << 30u);
    goto L_08AF6B0C;
L_08AF5EF0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5EFC:
    ctx.gpr[7] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[6] + 0u);
    ctx.gpr[8] = (ctx.gpr[5] + 0u);
    ctx.gpr[2] = (ctx.gpr[4] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[6] = (ctx.gpr[7] + 0u);
      if (branch_taken) {
          goto L_08AF5F50;
      }
      goto L_08AF5F18;
    }
L_08AF5F18:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] + 0u);
      if (branch_taken) {
          goto L_08AF5F50;
      }
      goto L_08AF5F28;
    }
L_08AF5F28:
    ctx.gpr[2] = (ctx.gpr[4] ^ 4u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
      if (branch_taken) {
          goto L_08AF5F60;
      }
      goto L_08AF5F34;
    }
L_08AF5F34:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[6] = (ctx.gpr[7] + 0u);
      if (branch_taken) {
          goto L_08AF5F50;
      }
      goto L_08AF5F3C;
    }
L_08AF5F3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (2227u << 16u);
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[4];
    ctx.gpr[6] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1448));
      if (branch_taken) {
          goto L_08AF5F58;
      }
      goto L_08AF5F50;
    }
L_08AF5F50:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[6] + 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF5F58:
    ctx.gpr[6] = (ctx.gpr[7] + 0u);
    goto L_08AF5F50;
L_08AF5F60:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] + 0u);
      if (branch_taken) {
          goto L_08AF5F50;
      }
      goto L_08AF5F68;
    }
L_08AF5F68:
    ctx.gpr[2] = (ctx.gpr[3] ^ 2u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[4] ^ 2u);
      if (branch_taken) {
          goto L_08AF5FC0;
      }
      goto L_08AF5F74;
    }
L_08AF5F74:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[6] = (ctx.gpr[7] + 0u);
      if (branch_taken) {
          goto L_08AF5F50;
      }
      goto L_08AF5F7C;
    }
L_08AF5F7C:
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
    goto L_08AF5F50;
L_08AF5FC0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] + 0u);
      if (branch_taken) {
          goto L_08AF5F50;
      }
      goto L_08AF5FC8;
    }
L_08AF5FC8:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[2] = (ctx.gpr[11] - ctx.gpr[9]);
    if (static_cast<std::int32_t>(ctx.gpr[2]) < 0) {
    ctx.gpr[2] = (0u - ctx.gpr[2]);
        goto L_08AF5FEC;
    }
    goto L_08AF5FEC;
L_08AF5FEC:
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[2]) < 64 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[11]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF621C;
      }
      goto L_08AF5FF8;
    }
L_08AF5FF8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[11]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF603C;
      }
      goto L_08AF6000;
    }
L_08AF6000:
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[24] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[11] - ctx.gpr[9]);
    goto L_08AF600C;
L_08AF600C:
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
          goto L_08AF600C;
      }
      goto L_08AF6034;
    }
L_08AF6034:
    ctx.gpr[9] = (ctx.gpr[11] + 0u);
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[11]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    goto L_08AF603C;
L_08AF603C:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
        goto L_08AF6080;
    }
    goto L_08AF6044;
L_08AF6044:
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[24] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (ctx.gpr[9] - ctx.gpr[11]);
    goto L_08AF6050;
L_08AF6050:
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
          goto L_08AF6050;
      }
      goto L_08AF6078;
    }
L_08AF6078:
    ctx.gpr[11] = (ctx.gpr[9] + 0u);
    goto L_08AF607C;
L_08AF607C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    goto L_08AF6080;
L_08AF6080:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[2];
    ctx.gpr[5] = (ctx.gpr[15] - ctx.gpr[13]);
      if (branch_taken) {
          goto L_08AF61F4;
      }
      goto L_08AF608C;
    }
L_08AF608C:
    ctx.gpr[2] = (ctx.gpr[14] < ctx.gpr[12] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[14] - ctx.gpr[12]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF60AC;
      }
      goto L_08AF609C;
    }
L_08AF609C:
    ctx.gpr[2] = (ctx.gpr[12] < ctx.gpr[14] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[13] - ctx.gpr[15]);
    ctx.gpr[4] = (ctx.gpr[12] - ctx.gpr[14]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[2]);
    goto L_08AF60AC;
L_08AF60AC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF61D0;
      }
      goto L_08AF60B4;
    }
L_08AF60B4:
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(4), 0u);
    goto L_08AF60C4;
L_08AF60C4:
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
        goto L_08AF615C;
    }
    goto L_08AF60F0;
L_08AF60F0:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[2] = (ctx.gpr[4] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF61C0;
      }
      goto L_08AF60F8;
    }
L_08AF60F8:
    ctx.gpr[3] = (ctx.gpr[8] >> 31u);
    goto L_08AF60FC;
L_08AF60FC:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(8)));
    goto L_08AF6100;
L_08AF6100:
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
          goto L_08AF6158;
      }
      goto L_08AF6148;
    }
L_08AF6148:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[11];
    ctx.gpr[3] = (ctx.gpr[8] >> 31u);
      if (branch_taken) {
          goto L_08AF60FC;
      }
      goto L_08AF6150;
    }
L_08AF6150:
    if (ctx.gpr[12] != 0u) {
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(8)));
        goto L_08AF6100;
    }
    goto L_08AF6158;
L_08AF6158:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(20)));
    goto L_08AF615C;
L_08AF615C:
    ctx.gpr[3] = (8191u << 16u);
    ctx.gpr[3] = (ctx.gpr[3] | 65535u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(3));
    ctx.gpr[3] = (ctx.gpr[3] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF61B8;
      }
      goto L_08AF6174;
    }
L_08AF6174:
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
    goto L_08AF61B8;
L_08AF61B8:
    ctx.gpr[6] = (ctx.gpr[10] + 0u);
    goto L_08AF5F50;
L_08AF61C0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[3] = (ctx.gpr[8] >> 31u);
      if (branch_taken) {
          goto L_08AF60FC;
      }
      goto L_08AF61C8;
    }
L_08AF61C8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(20)));
    goto L_08AF615C;
L_08AF61D0:
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    ctx.gpr[5] = (0u - ctx.gpr[5]);
    ctx.gpr[3] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    goto L_08AF60C4;
L_08AF61F4:
    ctx.gpr[2] = (ctx.gpr[12] + ctx.gpr[14]);
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[14] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[13] + ctx.gpr[15]);
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(20), ctx.gpr[3]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(20)));
    goto L_08AF615C;
L_08AF621C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6234;
      }
      goto L_08AF6224;
    }
L_08AF6224:
    ctx.gpr[14] = (0u + 0u);
    ctx.gpr[15] = (0u + 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    goto L_08AF6080;
L_08AF6234:
    ctx.gpr[12] = (0u + 0u);
    ctx.gpr[13] = (0u + 0u);
    ctx.gpr[11] = (ctx.gpr[9] + 0u);
    goto L_08AF607C;
L_08AF6244:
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
    ctx.gpr[31] = (0x08AF6278u);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    goto L_08AF6F54;
L_08AF6278:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08AF6284u);
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    goto L_08AF6F54;
L_08AF6284:
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x08AF6294u);
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    goto L_08AF5EFC;
L_08AF6294:
    ctx.gpr[31] = (0x08AF629Cu);
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    goto L_08AF6CB4;
L_08AF629C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF62AC:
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
    ctx.gpr[31] = (0x08AF62E0u);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    goto L_08AF6F54;
L_08AF62E0:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08AF62ECu);
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    goto L_08AF6F54;
L_08AF62EC:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    ctx.gpr[2] = (ctx.gpr[2] ^ 1u);
    ctx.gpr[31] = (0x08AF6308u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    goto L_08AF5EFC;
L_08AF6308:
    ctx.gpr[31] = (0x08AF6310u);
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    goto L_08AF6CB4;
L_08AF6310:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6320:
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
    ctx.gpr[31] = (0x08AF6364u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[18]);
    goto L_08AF6F54;
L_08AF6364:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[31] = (0x08AF6370u);
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    goto L_08AF6F54;
L_08AF6370:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[13] = (ctx.gpr[29] + 0u);
    ctx.gpr[2] = (ctx.gpr[3] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[12] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
      if (branch_taken) {
          goto L_08AF63B0;
      }
      goto L_08AF6384;
    }
L_08AF6384:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[2] = (ctx.gpr[4] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
        goto L_08AF640C;
    }
    goto L_08AF6394;
L_08AF6394:
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[4] ^ 4u);
      if (branch_taken) {
          goto L_08AF63F0;
      }
      goto L_08AF63A0;
    }
L_08AF63A0:
    ctx.gpr[3] = (ctx.gpr[4] ^ 2u);
    ctx.gpr[2] = (2227u << 16u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1448));
      if (branch_taken) {
          goto L_08AF63C8;
      }
      goto L_08AF63B0;
    }
L_08AF63B0:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08AF63B4;
L_08AF63B4:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    ctx.gpr[2] = (ctx.gpr[2] ^ ctx.gpr[3]);
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    goto L_08AF63C8;
L_08AF63C8:
    ctx.gpr[31] = (0x08AF63D0u);
    // nop
    goto L_08AF6CB4;
L_08AF63D0:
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
L_08AF63F0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[3] ^ 2u);
      if (branch_taken) {
          goto L_08AF6424;
      }
      goto L_08AF63F8;
    }
L_08AF63F8:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[3] = (ctx.gpr[3] ^ 2u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1448));
      if (branch_taken) {
          goto L_08AF63C8;
      }
      goto L_08AF6408;
    }
L_08AF6408:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    goto L_08AF640C;
L_08AF640C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
    ctx.gpr[2] = (ctx.gpr[2] ^ ctx.gpr[3]);
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    goto L_08AF63C8;
L_08AF6424:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AF63B4;
      }
      goto L_08AF642C;
    }
L_08AF642C:
    ctx.gpr[2] = (ctx.gpr[4] ^ 2u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08AF640C;
      }
      goto L_08AF6438;
    }
L_08AF6438:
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
          goto L_08AF6688;
      }
      goto L_08AF6498;
    }
L_08AF6498:
    { const bool branch_taken = ctx.gpr[11] == ctx.gpr[15];
    ctx.gpr[2] = (ctx.gpr[14] < ctx.gpr[10] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF6680;
      }
      goto L_08AF64A0;
    }
L_08AF64A0:
    ctx.gpr[10] = (0u + 0u);
    goto L_08AF64A4;
L_08AF64A4:
    ctx.gpr[11] = (ctx.gpr[14] << 0u);
    ctx.gpr[24] = (ctx.gpr[6] + ctx.gpr[10]);
    ctx.gpr[5] = (ctx.gpr[24] < ctx.gpr[10] ? 1u : 0u);
    ctx.gpr[25] = (ctx.gpr[7] + ctx.gpr[11]);
    ctx.gpr[25] = (ctx.gpr[25] + ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[25] < ctx.gpr[7] ? 1u : 0u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
        goto L_08AF6674;
    }
    goto L_08AF64C4;
L_08AF64C4:
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[25];
    ctx.gpr[2] = (ctx.gpr[24] < ctx.gpr[6] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF6668;
      }
      goto L_08AF64CC;
    }
L_08AF64CC:
    ctx.gpr[2] = (ctx.gpr[15] >> 0u);
    goto L_08AF64D0;
L_08AF64D0:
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
          goto L_08AF6594;
      }
      goto L_08AF6534;
    }
L_08AF6534:
    ctx.gpr[6] = (8191u << 16u);
    ctx.gpr[15] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[14] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[25] = (32768u << 16u);
    ctx.gpr[24] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[6] = (ctx.gpr[6] | 65535u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(8)));
    goto L_08AF6550;
L_08AF6550:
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
          goto L_08AF658C;
      }
      goto L_08AF6574;
    }
L_08AF6574:
    ctx.gpr[2] = (ctx.gpr[9] << 31u);
    ctx.gpr[8] = (ctx.gpr[8] >> 1u);
    ctx.gpr[8] = (ctx.gpr[8] | ctx.gpr[2]);
    ctx.gpr[9] = (ctx.gpr[9] >> 1u);
    ctx.gpr[8] = (ctx.gpr[8] | ctx.gpr[24]);
    ctx.gpr[9] = (ctx.gpr[9] | ctx.gpr[25]);
    goto L_08AF658C;
L_08AF658C:
    if (ctx.gpr[3] != 0u) {
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(8)));
        goto L_08AF6550;
    }
    goto L_08AF6594;
L_08AF6594:
    ctx.gpr[2] = (4095u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[11] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (4095u << 16u);
      if (branch_taken) {
          goto L_08AF65EC;
      }
      goto L_08AF65A8;
    }
L_08AF65A8:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] | 65535u);
    goto L_08AF65B4;
L_08AF65B4:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(8)));
    ctx.gpr[3] = (ctx.gpr[10] >> 31u);
    ctx.gpr[11] = (ctx.gpr[11] << 1u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (ctx.gpr[11] | ctx.gpr[3]);
    ctx.gpr[10] = (ctx.gpr[10] << 1u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[9]) < 0;
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF665C;
      }
      goto L_08AF65D4;
    }
L_08AF65D4:
    ctx.gpr[3] = (ctx.gpr[8] >> 31u);
    ctx.gpr[9] = (ctx.gpr[9] << 1u);
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] | ctx.gpr[3]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[8] = (ctx.gpr[8] << 1u);
      if (branch_taken) {
          goto L_08AF65B4;
      }
      goto L_08AF65EC;
    }
L_08AF65EC:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(255));
    ctx.gpr[2] = (ctx.gpr[10] & ctx.gpr[2]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(128));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    ctx.gpr[3] = (ctx.gpr[11] & ctx.gpr[3]);
      if (branch_taken) {
          goto L_08AF661C;
      }
      goto L_08AF6604;
    }
L_08AF6604:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(3));
    goto L_08AF6608;
L_08AF6608:
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(16), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(20), ctx.gpr[11]);
    ctx.gpr[4] = (ctx.gpr[12] + 0u);
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08AF63C8;
L_08AF661C:
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AF6608;
      }
      goto L_08AF6624;
    }
L_08AF6624:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[2] = (ctx.gpr[10] & ctx.gpr[2]);
    ctx.gpr[3] = (ctx.gpr[11] & ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(128));
        goto L_08AF6650;
    }
    goto L_08AF6640;
L_08AF6640:
    ctx.gpr[2] = (ctx.gpr[8] | ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AF6608;
      }
      goto L_08AF664C;
    }
L_08AF664C:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(128));
    goto L_08AF6650;
L_08AF6650:
    ctx.gpr[2] = (ctx.gpr[10] < static_cast<std::uint32_t>(128) ? 1u : 0u);
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[2]);
    goto L_08AF6604;
L_08AF665C:
    ctx.gpr[10] = (ctx.gpr[10] | ctx.gpr[6]);
    ctx.gpr[11] = (ctx.gpr[11] | ctx.gpr[7]);
    goto L_08AF65D4;
L_08AF6668:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (ctx.gpr[15] >> 0u);
      if (branch_taken) {
          goto L_08AF64D0;
      }
      goto L_08AF6670;
    }
L_08AF6670:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    goto L_08AF6674;
L_08AF6674:
    ctx.gpr[2] = (ctx.gpr[18] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[2]);
    goto L_08AF64CC;
L_08AF6680:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[10] = (0u + 0u);
        goto L_08AF64A4;
    }
    goto L_08AF6688;
L_08AF6688:
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[10] = (0u + 0u);
    goto L_08AF64A4;
L_08AF6698:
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
    ctx.gpr[31] = (0x08AF66CCu);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    goto L_08AF6F54;
L_08AF66CC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08AF66D8u);
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    goto L_08AF6F54;
L_08AF66D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[13] = (ctx.gpr[29] + 0u);
    ctx.gpr[2] = (ctx.gpr[5] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
      if (branch_taken) {
          goto L_08AF6730;
      }
      goto L_08AF66EC;
    }
L_08AF66EC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[2] = (ctx.gpr[6] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
      if (branch_taken) {
          goto L_08AF6730;
      }
      goto L_08AF66FC;
    }
L_08AF66FC:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[2] = (ctx.gpr[5] ^ 4u);
    ctx.gpr[3] = (ctx.gpr[3] ^ ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
      if (branch_taken) {
          goto L_08AF6720;
      }
      goto L_08AF6714;
    }
L_08AF6714:
    ctx.gpr[2] = (ctx.gpr[5] ^ 2u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[6] ^ 4u);
      if (branch_taken) {
          goto L_08AF6748;
      }
      goto L_08AF6720;
    }
L_08AF6720:
    ctx.gpr[2] = (2227u << 16u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1448));
      if (branch_taken) {
          goto L_08AF6730;
      }
      goto L_08AF672C;
    }
L_08AF672C:
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    goto L_08AF6730;
L_08AF6730:
    ctx.gpr[31] = (0x08AF6738u);
    // nop
    goto L_08AF6CB4;
L_08AF6738:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6748:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[6] ^ 2u);
      if (branch_taken) {
          goto L_08AF676C;
      }
      goto L_08AF6750;
    }
L_08AF6750:
    ctx.gpr[2] = (0u + 0u);
    ctx.gpr[3] = (0u + 0u);
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    goto L_08AF6730;
L_08AF676C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AF6784;
      }
      goto L_08AF6774;
    }
L_08AF6774:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08AF6730;
L_08AF6784:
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
          goto L_08AF689C;
      }
      goto L_08AF67A8;
    }
L_08AF67A8:
    { const bool branch_taken = ctx.gpr[11] == ctx.gpr[5];
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[10] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF6894;
      }
      goto L_08AF67B0;
    }
L_08AF67B0:
    ctx.gpr[9] = (4096u << 16u);
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[14] = (0u + 0u);
    ctx.gpr[15] = (0u + 0u);
    goto L_08AF67C0;
L_08AF67C0:
    { const bool branch_taken = ctx.gpr[12] != 0u;
    ctx.gpr[2] = (ctx.gpr[9] << 31u);
      if (branch_taken) {
          goto L_08AF67EC;
      }
      goto L_08AF67C8;
    }
L_08AF67C8:
    { const bool branch_taken = ctx.gpr[11] == ctx.gpr[5];
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[10] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF6884;
      }
      goto L_08AF67D0;
    }
L_08AF67D0:
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[10] ? 1u : 0u);
    goto L_08AF67D4;
L_08AF67D4:
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[11]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[10]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[2]);
    ctx.gpr[14] = (ctx.gpr[14] | ctx.gpr[8]);
    ctx.gpr[15] = (ctx.gpr[15] | ctx.gpr[9]);
    ctx.gpr[2] = (ctx.gpr[9] << 31u);
    goto L_08AF67EC;
L_08AF67EC:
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
          goto L_08AF67C0;
      }
      goto L_08AF681C;
    }
L_08AF681C:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(255));
    ctx.gpr[2] = (ctx.gpr[14] & ctx.gpr[2]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(128));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    ctx.gpr[3] = (ctx.gpr[15] & ctx.gpr[3]);
      if (branch_taken) {
          goto L_08AF6844;
      }
      goto L_08AF6834;
    }
L_08AF6834:
    aot_mem.aot_store32(ctx.gpr[13] + static_cast<std::uint32_t>(16), ctx.gpr[14]);
    aot_mem.aot_store32(ctx.gpr[13] + static_cast<std::uint32_t>(20), ctx.gpr[15]);
    ctx.gpr[4] = (ctx.gpr[13] + 0u);
    goto L_08AF6730;
L_08AF6844:
    { const bool branch_taken = ctx.gpr[3] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6834;
      }
      goto L_08AF684C;
    }
L_08AF684C:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[2] = (ctx.gpr[14] & ctx.gpr[2]);
    ctx.gpr[3] = (ctx.gpr[15] & ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[14] = (ctx.gpr[14] + static_cast<std::uint32_t>(128));
        goto L_08AF6878;
    }
    goto L_08AF6868;
L_08AF6868:
    ctx.gpr[2] = (ctx.gpr[6] | ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6834;
      }
      goto L_08AF6874;
    }
L_08AF6874:
    ctx.gpr[14] = (ctx.gpr[14] + static_cast<std::uint32_t>(128));
    goto L_08AF6878;
L_08AF6878:
    ctx.gpr[2] = (ctx.gpr[14] < static_cast<std::uint32_t>(128) ? 1u : 0u);
    ctx.gpr[15] = (ctx.gpr[15] + ctx.gpr[2]);
    goto L_08AF6834;
L_08AF6884:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[2] = (ctx.gpr[9] << 31u);
        goto L_08AF67EC;
    }
    goto L_08AF688C;
L_08AF688C:
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[10] ? 1u : 0u);
    goto L_08AF67D4;
L_08AF6894:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF67B0;
      }
      goto L_08AF689C;
    }
L_08AF689C:
    ctx.gpr[2] = (ctx.gpr[3] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] << 1u);
    ctx.gpr[3] = (ctx.gpr[4] >> 31u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[3]);
    ctx.gpr[4] = (ctx.gpr[4] << 1u);
    ctx.gpr[12] = (ctx.gpr[5] < ctx.gpr[11] ? 1u : 0u);
    goto L_08AF67B0;
L_08AF68BC:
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
    ctx.gpr[31] = (0x08AF68F0u);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    goto L_08AF6F54;
L_08AF68F0:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08AF68FCu);
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    goto L_08AF6F54;
L_08AF68FC:
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08AF6908u);
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    goto L_08AF7070;
L_08AF6908:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6918:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[3] = (ctx.gpr[4] >> 31u);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(3));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
      if (branch_taken) {
          goto L_08AF6950;
      }
      goto L_08AF6934;
    }
L_08AF6934:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(2));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08AF693C;
L_08AF693C:
    ctx.gpr[31] = (0x08AF6944u);
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    goto L_08AF6CB4;
L_08AF6944:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08AF6948;
L_08AF6948:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6950:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(60));
    { const bool branch_taken = ctx.gpr[3] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF69E8;
      }
      goto L_08AF695C;
    }
L_08AF695C:
    ctx.gpr[2] = (32768u << 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AF69D0;
      }
      goto L_08AF6968;
    }
L_08AF6968:
    ctx.gpr[2] = (0u - ctx.gpr[4]);
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 31u));
    goto L_08AF6970;
L_08AF6970:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[3]);
    ctx.gpr[2] = (4095u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[3] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AF693C;
      }
      goto L_08AF6990;
    }
L_08AF6990:
    ctx.gpr[6] = (4095u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 65535u);
    goto L_08AF6998;
L_08AF6998:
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
          goto L_08AF6998;
      }
      goto L_08AF69C8;
    }
L_08AF69C8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    goto L_08AF693C;
L_08AF69D0:
    ctx.gpr[2] = (2227u << 16u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(-984)));
    ctx.gpr[3] = (2227u << 16u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-980)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08AF6948;
L_08AF69E8:
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 31u));
    goto L_08AF6970;
L_08AF69F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF6A18u);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    goto L_08AF6F54;
L_08AF6A18:
    ctx.gpr[5] = (0u + 0u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] ^ 2u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[3] < static_cast<std::uint32_t>(2) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF6A68;
      }
      goto L_08AF6A2C;
    }
L_08AF6A2C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
      if (branch_taken) {
          goto L_08AF6A68;
      }
      goto L_08AF6A34;
    }
L_08AF6A34:
    ctx.gpr[3] = (32767u << 16u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[5] = (32768u << 16u);
      if (branch_taken) {
          goto L_08AF6A5C;
      }
      goto L_08AF6A40;
    }
L_08AF6A40:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u + 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 31 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF6A68;
      }
      goto L_08AF6A50;
    }
L_08AF6A50:
    ctx.gpr[3] = (32767u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (32768u << 16u);
      if (branch_taken) {
          goto L_08AF6A78;
      }
      goto L_08AF6A5C;
    }
L_08AF6A5C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[3] = (ctx.gpr[3] | 65535u);
    if (ctx.gpr[2] == 0u) ctx.gpr[5] = (ctx.gpr[3]);
    goto L_08AF6A68;
L_08AF6A68:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[2] = (ctx.gpr[5] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6A78:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(60));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[2]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (ctx.gpr[4] << 26u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AF6AA0;
      }
      goto L_08AF6A94;
    }
L_08AF6A94:
    ctx.gpr[6] = (ctx.gpr[3] >> (ctx.gpr[4] & 31u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF6AB8;
      }
      goto L_08AF6AA0;
    }
L_08AF6AA0:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[2] >> (ctx.gpr[4] & 31u));
      if (branch_taken) {
          goto L_08AF6AB4;
      }
      goto L_08AF6AA8;
    }
L_08AF6AA8:
    ctx.gpr[8] = (0u - ctx.gpr[4]);
    ctx.gpr[8] = (ctx.gpr[3] << (ctx.gpr[8] & 31u));
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[8]);
    goto L_08AF6AB4;
L_08AF6AB4:
    ctx.gpr[7] = (ctx.gpr[3] >> (ctx.gpr[4] & 31u));
    goto L_08AF6AB8;
L_08AF6AB8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u - ctx.gpr[6]);
    if (ctx.gpr[2] == 0u) ctx.gpr[5] = (ctx.gpr[6]);
    goto L_08AF6A68;
L_08AF6AC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[3]);
    ctx.gpr[31] = (0x08AF6AECu);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    goto L_08AF6F54;
L_08AF6AEC:
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[31] = (0x08AF6B00u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    goto L_08AF6CB4;
L_08AF6B00:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6B0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[9]);
    ctx.gpr[31] = (0x08AF6B34u);
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    goto L_08AF6CB4;
L_08AF6B34:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6B40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[3] = (ctx.gpr[5] + 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[3]);
    ctx.gpr[31] = (0x08AF6B64u);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    goto L_08AF6F54;
L_08AF6B64:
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
    ctx.gpr[31] = (0x08AF6BACu);
    ctx.gpr[7] = (ctx.gpr[2] + 0u);
    goto L_08AF6C84;
L_08AF6BAC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6BB8:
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
          goto L_08AF6C34;
      }
      goto L_08AF6BDC;
    }
L_08AF6BDC:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AF6C2C;
      }
      goto L_08AF6BE4;
    }
L_08AF6BE4:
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
          goto L_08AF6C24;
      }
      goto L_08AF6C08;
    }
L_08AF6C08:
    ctx.gpr[4] = (16383u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 65535u);
    goto L_08AF6C10;
L_08AF6C10:
    ctx.gpr[7] = (ctx.gpr[7] << 1u);
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF6C10;
      }
      goto L_08AF6C20;
    }
L_08AF6C20:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[3]);
    goto L_08AF6C24;
L_08AF6C24:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6C2C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6C34:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(255));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[2];
    ctx.gpr[2] = (ctx.gpr[7] << 7u);
      if (branch_taken) {
          goto L_08AF6C5C;
      }
      goto L_08AF6C40;
    }
L_08AF6C40:
    ctx.gpr[3] = (16384u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-127));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(3));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08AF6C2C;
L_08AF6C5C:
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[2] = (16u << 16u);
        goto L_08AF6C6C;
    }
    goto L_08AF6C64;
L_08AF6C64:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(4));
    goto L_08AF6C2C;
L_08AF6C6C:
    ctx.gpr[2] = (ctx.gpr[7] & ctx.gpr[2]);
    if (ctx.gpr[2] == 0u) {
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), 0u);
        goto L_08AF6C24;
    }
    goto L_08AF6C78;
L_08AF6C78:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08AF6C24;
L_08AF6C84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (ctx.gpr[29] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[31] = (0x08AF6CA8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    goto L_08AF71D4;
L_08AF6CA8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6CB4:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[2] = (ctx.gpr[3] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[9] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF6D48;
      }
      goto L_08AF6CD4;
    }
L_08AF6CD4:
    ctx.gpr[3] = (8u << 16u);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[10] = (ctx.gpr[10] | ctx.gpr[2]);
    ctx.gpr[11] = (ctx.gpr[11] | ctx.gpr[3]);
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(2047));
    goto L_08AF6CE8;
L_08AF6CE8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08AF6CEC;
L_08AF6CEC:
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
L_08AF6D48:
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(2047));
        goto L_08AF6EB4;
    }
    goto L_08AF6D54;
L_08AF6D54:
    ctx.gpr[2] = (ctx.gpr[3] ^ 2u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6EB4;
      }
      goto L_08AF6D60;
    }
L_08AF6D60:
    ctx.gpr[2] = (ctx.gpr[10] | ctx.gpr[11]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AF6CEC;
      }
      goto L_08AF6D6C;
    }
L_08AF6D6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[4]) < -1022 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[4]) < 1024 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF6EAC;
      }
      goto L_08AF6D7C;
    }
L_08AF6D7C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1022));
    ctx.gpr[13] = (ctx.gpr[2] - ctx.gpr[4]);
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[13]) < 57 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF6E14;
      }
      goto L_08AF6D90;
    }
L_08AF6D90:
    ctx.gpr[10] = (0u + 0u);
    ctx.gpr[11] = (0u + 0u);
    goto L_08AF6D98;
L_08AF6D98:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(255));
    ctx.gpr[2] = (ctx.gpr[10] & ctx.gpr[2]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(128));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    ctx.gpr[3] = (ctx.gpr[11] & ctx.gpr[3]);
      if (branch_taken) {
          goto L_08AF6DE4;
      }
      goto L_08AF6DB0;
    }
L_08AF6DB0:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(127));
    goto L_08AF6DB4;
L_08AF6DB4:
    ctx.gpr[2] = (ctx.gpr[10] < static_cast<std::uint32_t>(127) ? 1u : 0u);
    goto L_08AF6DB8;
L_08AF6DB8:
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[2]);
    ctx.gpr[2] = (4095u << 16u);
    goto L_08AF6DC0;
L_08AF6DC0:
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (ctx.gpr[10] >> 8u);
    ctx.gpr[4] = (ctx.gpr[11] << 24u);
    if (ctx.gpr[2] != 0u) ctx.gpr[9] = (ctx.gpr[3]);
    ctx.gpr[10] = (ctx.gpr[10] | ctx.gpr[4]);
    goto L_08AF6DDC;
L_08AF6DDC:
    ctx.gpr[11] = (ctx.gpr[11] >> 8u);
    goto L_08AF6CE8;
L_08AF6DE4:
    if (ctx.gpr[3] != 0u) {
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(127));
        goto L_08AF6DB4;
    }
    goto L_08AF6DEC;
L_08AF6DEC:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[2] = (ctx.gpr[10] & ctx.gpr[2]);
    ctx.gpr[3] = (ctx.gpr[11] & ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[2] = (4095u << 16u);
        goto L_08AF6DC0;
    }
    goto L_08AF6E08;
L_08AF6E08:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(128));
    ctx.gpr[2] = (ctx.gpr[10] < static_cast<std::uint32_t>(128) ? 1u : 0u);
    goto L_08AF6DB8;
L_08AF6E14:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[13] << 26u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AF6E34;
      }
      goto L_08AF6E28;
    }
L_08AF6E28:
    ctx.gpr[3] = (ctx.gpr[4] << (ctx.gpr[13] & 31u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF6E4C;
      }
      goto L_08AF6E34;
    }
L_08AF6E34:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[3] = (ctx.gpr[5] << (ctx.gpr[13] & 31u));
      if (branch_taken) {
          goto L_08AF6E48;
      }
      goto L_08AF6E3C;
    }
L_08AF6E3C:
    ctx.gpr[6] = (0u - ctx.gpr[13]);
    ctx.gpr[6] = (ctx.gpr[4] >> (ctx.gpr[6] & 31u));
    ctx.gpr[3] = (ctx.gpr[3] | ctx.gpr[6]);
    goto L_08AF6E48;
L_08AF6E48:
    ctx.gpr[2] = (ctx.gpr[4] << (ctx.gpr[13] & 31u));
    goto L_08AF6E4C;
L_08AF6E4C:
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
          goto L_08AF6E80;
      }
      goto L_08AF6E74;
    }
L_08AF6E74:
    ctx.gpr[6] = (ctx.gpr[11] >> (ctx.gpr[13] & 31u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF6E98;
      }
      goto L_08AF6E80;
    }
L_08AF6E80:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[10] >> (ctx.gpr[13] & 31u));
      if (branch_taken) {
          goto L_08AF6E94;
      }
      goto L_08AF6E88;
    }
L_08AF6E88:
    ctx.gpr[8] = (0u - ctx.gpr[13]);
    ctx.gpr[8] = (ctx.gpr[11] << (ctx.gpr[8] & 31u));
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[8]);
    goto L_08AF6E94;
L_08AF6E94:
    ctx.gpr[7] = (ctx.gpr[11] >> (ctx.gpr[13] & 31u));
    goto L_08AF6E98;
L_08AF6E98:
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[5] = (0u + 0u);
    ctx.gpr[10] = (ctx.gpr[6] | ctx.gpr[2]);
    ctx.gpr[11] = (ctx.gpr[7] | ctx.gpr[5]);
    goto L_08AF6D98;
L_08AF6EAC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(2047));
      if (branch_taken) {
          goto L_08AF6EC4;
      }
      goto L_08AF6EB4;
    }
L_08AF6EB4:
    ctx.gpr[10] = (0u + 0u);
    ctx.gpr[11] = (0u + 0u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    goto L_08AF6CEC;
L_08AF6EC4:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(255));
    ctx.gpr[6] = (ctx.gpr[10] & ctx.gpr[2]);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(128));
    ctx.gpr[7] = (ctx.gpr[11] & ctx.gpr[3]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[2];
    ctx.gpr[9] = (ctx.gpr[4] + static_cast<std::uint32_t>(1023));
      if (branch_taken) {
          goto L_08AF6F24;
      }
      goto L_08AF6EE0;
    }
L_08AF6EE0:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(127));
    goto L_08AF6EE4;
L_08AF6EE4:
    ctx.gpr[2] = (ctx.gpr[10] < static_cast<std::uint32_t>(127) ? 1u : 0u);
    goto L_08AF6EE8;
L_08AF6EE8:
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[2]);
    ctx.gpr[2] = (8191u << 16u);
    goto L_08AF6EF0;
L_08AF6EF0:
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[11] ? 1u : 0u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[10] = (ctx.gpr[10] >> 8u);
        goto L_08AF6F18;
    }
    goto L_08AF6F00;
L_08AF6F00:
    ctx.gpr[2] = (ctx.gpr[11] << 31u);
    ctx.gpr[10] = (ctx.gpr[10] >> 1u);
    ctx.gpr[10] = (ctx.gpr[10] | ctx.gpr[2]);
    ctx.gpr[11] = (ctx.gpr[11] >> 1u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (ctx.gpr[10] >> 8u);
    goto L_08AF6F18;
L_08AF6F18:
    ctx.gpr[2] = (ctx.gpr[11] << 24u);
    ctx.gpr[10] = (ctx.gpr[10] | ctx.gpr[2]);
    goto L_08AF6DDC;
L_08AF6F24:
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(127));
        goto L_08AF6EE4;
    }
    goto L_08AF6F2C;
L_08AF6F2C:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[2] = (ctx.gpr[10] & ctx.gpr[2]);
    ctx.gpr[3] = (ctx.gpr[11] & ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[2] = (8191u << 16u);
        goto L_08AF6EF0;
    }
    goto L_08AF6F48;
L_08AF6F48:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(128));
    ctx.gpr[2] = (ctx.gpr[10] < static_cast<std::uint32_t>(128) ? 1u : 0u);
    goto L_08AF6EE8;
L_08AF6F54:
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
          goto L_08AF6FFC;
      }
      goto L_08AF6F80;
    }
L_08AF6F80:
    ctx.gpr[2] = (ctx.gpr[8] | ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[8] >> 24u);
      if (branch_taken) {
          goto L_08AF6F98;
      }
      goto L_08AF6F8C;
    }
L_08AF6F8C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(2));
    goto L_08AF6F90;
L_08AF6F90:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6F98:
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
          goto L_08AF6FF0;
      }
      goto L_08AF6FC4;
    }
L_08AF6FC4:
    ctx.gpr[5] = (4095u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 65535u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1022));
    goto L_08AF6FD0;
L_08AF6FD0:
    ctx.gpr[3] = (ctx.gpr[8] >> 31u);
    ctx.gpr[9] = (ctx.gpr[9] << 1u);
    ctx.gpr[9] = (ctx.gpr[9] | ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[5] < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] << 1u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF6FD0;
      }
      goto L_08AF6FEC;
    }
L_08AF6FEC:
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08AF6FF0;
L_08AF6FF0:
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(20), ctx.gpr[9]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF6FFC:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(2047));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[2];
    ctx.gpr[6] = (ctx.gpr[8] >> 24u);
      if (branch_taken) {
          goto L_08AF703C;
      }
      goto L_08AF7008;
    }
L_08AF7008:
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
    goto L_08AF6F90;
L_08AF703C:
    ctx.gpr[2] = (ctx.gpr[8] | ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AF6F90;
      }
      goto L_08AF7048;
    }
L_08AF7048:
    ctx.gpr[3] = (8u << 16u);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[2] = (ctx.gpr[8] & ctx.gpr[2]);
    ctx.gpr[3] = (ctx.gpr[9] & ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[3]);
    if (ctx.gpr[2] == 0u) {
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), 0u);
        goto L_08AF6FF0;
    }
    goto L_08AF7064;
L_08AF7064:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08AF6FF0;
L_08AF7070:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[7] = (ctx.gpr[4] + 0u);
      if (branch_taken) {
          goto L_08AF7090;
      }
      goto L_08AF7080;
    }
L_08AF7080:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[6] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
        goto L_08AF709C;
    }
    goto L_08AF7090;
L_08AF7090:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    goto L_08AF7094;
L_08AF7094:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF709C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
      if (branch_taken) {
          goto L_08AF70C0;
      }
      goto L_08AF70A4;
    }
L_08AF70A4:
    ctx.gpr[2] = (ctx.gpr[6] ^ 4u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
        goto L_08AF70C0;
    }
    goto L_08AF70B0;
L_08AF70B0:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[3] - ctx.gpr[2]);
    goto L_08AF7094;
L_08AF70C0:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
        goto L_08AF7114;
    }
    goto L_08AF70C8;
L_08AF70C8:
    ctx.gpr[2] = (ctx.gpr[6] ^ 4u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08AF70F8;
    }
    goto L_08AF70D4;
L_08AF70D4:
    ctx.gpr[2] = (ctx.gpr[3] ^ 2u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[2] = (ctx.gpr[6] ^ 2u);
      if (branch_taken) {
          goto L_08AF7108;
      }
      goto L_08AF70E0;
    }
L_08AF70E0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF7094;
      }
      goto L_08AF70E8;
    }
L_08AF70E8:
    ctx.gpr[2] = (ctx.gpr[3] ^ 2u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[2] = (ctx.gpr[6] ^ 2u);
        goto L_08AF7108;
    }
    goto L_08AF70F4;
L_08AF70F4:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    goto L_08AF70F8;
L_08AF70F8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AF7100;
L_08AF7100:
    if (ctx.gpr[3] == 0u) ctx.gpr[4] = (ctx.gpr[2]);
    goto L_08AF7094;
L_08AF7108:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
        goto L_08AF7120;
    }
    goto L_08AF7110;
L_08AF7110:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    goto L_08AF7114;
L_08AF7114:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    goto L_08AF7100;
L_08AF7120:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[3];
    if (ctx.gpr[6] == 0u) ctx.gpr[4] = (ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF7094;
      }
      goto L_08AF7134;
    }
L_08AF7134:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    if (ctx.gpr[6] == 0u) ctx.gpr[4] = (ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF7094;
      }
      goto L_08AF714C;
    }
L_08AF714C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    if (ctx.gpr[6] == 0u) ctx.gpr[4] = (ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF7094;
      }
      goto L_08AF7160;
    }
L_08AF7160:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[2] = (ctx.gpr[4] < ctx.gpr[8] ? 1u : 0u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08AF71CC;
    }
    goto L_08AF7174;
L_08AF7174:
    if (ctx.gpr[8] == ctx.gpr[4]) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
        goto L_08AF71B8;
    }
    goto L_08AF717C;
L_08AF717C:
    ctx.gpr[2] = (ctx.gpr[8] < ctx.gpr[4] ? 1u : 0u);
    goto L_08AF7180;
L_08AF7180:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
        goto L_08AF71AC;
    }
    goto L_08AF7188;
L_08AF7188:
    if (ctx.gpr[4] == ctx.gpr[8]) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
        goto L_08AF7198;
    }
    goto L_08AF7190;
L_08AF7190:
    ctx.gpr[4] = (0u + 0u);
    goto L_08AF7094;
L_08AF7198:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[3] ? 1u : 0u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (0u + 0u);
        goto L_08AF7094;
    }
    goto L_08AF71A8;
L_08AF71A8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    goto L_08AF71AC;
L_08AF71AC:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AF71B0;
L_08AF71B0:
    if (ctx.gpr[6] == 0u) ctx.gpr[4] = (ctx.gpr[2]);
    goto L_08AF7094;
L_08AF71B8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[3] ? 1u : 0u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[2] = (ctx.gpr[8] < ctx.gpr[4] ? 1u : 0u);
        goto L_08AF7180;
    }
    goto L_08AF71C8;
L_08AF71C8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AF71CC;
L_08AF71CC:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    goto L_08AF71B0;
L_08AF71D4:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[3] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[7] = (0u + 0u);
      if (branch_taken) {
          goto L_08AF7248;
      }
      goto L_08AF71EC;
    }
L_08AF71EC:
    ctx.gpr[2] = (16u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[2]);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(255));
    goto L_08AF71F8;
L_08AF71F8:
    ctx.gpr[3] = (127u << 16u);
    goto L_08AF71FC;
L_08AF71FC:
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
L_08AF7248:
    ctx.gpr[2] = (ctx.gpr[3] ^ 4u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(255));
        goto L_08AF72F8;
    }
    goto L_08AF7254;
L_08AF7254:
    ctx.gpr[2] = (ctx.gpr[3] ^ 2u);
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[5] = (0u + 0u);
        goto L_08AF71F8;
    }
    goto L_08AF7260;
L_08AF7260:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[3] = (127u << 16u);
      if (branch_taken) {
          goto L_08AF71FC;
      }
      goto L_08AF7268;
    }
L_08AF7268:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[4]) < -126 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[4]) < 128 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF72EC;
      }
      goto L_08AF7278;
    }
L_08AF7278:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-126));
    ctx.gpr[4] = (ctx.gpr[2] - ctx.gpr[4]);
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[4]) < 26 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF72D0;
      }
      goto L_08AF728C;
    }
L_08AF728C:
    ctx.gpr[5] = (0u + 0u);
    goto L_08AF7290;
L_08AF7290:
    ctx.gpr[3] = (ctx.gpr[5] & 127u);
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(64));
    if (ctx.gpr[3] == ctx.gpr[2]) {
    ctx.gpr[2] = (ctx.gpr[5] & 128u);
        goto L_08AF72C0;
    }
    goto L_08AF72A0;
L_08AF72A0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(63));
    goto L_08AF72A4;
L_08AF72A4:
    ctx.gpr[2] = (16383u << 16u);
    goto L_08AF72A8;
L_08AF72A8:
    ctx.gpr[2] = (ctx.gpr[2] | 65535u);
    ctx.gpr[2] = (ctx.gpr[2] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(1));
    if (ctx.gpr[2] != 0u) ctx.gpr[7] = (ctx.gpr[3]);
    goto L_08AF72B8;
L_08AF72B8:
    ctx.gpr[5] = (ctx.gpr[5] >> 7u);
    goto L_08AF71F8;
L_08AF72C0:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(64));
        goto L_08AF72A4;
    }
    goto L_08AF72C8;
L_08AF72C8:
    ctx.gpr[2] = (16383u << 16u);
    goto L_08AF72A8;
L_08AF72D0:
    ctx.gpr[2] = (ctx.gpr[2] << (ctx.gpr[4] & 31u));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    ctx.gpr[2] = (ctx.gpr[5] & ctx.gpr[2]);
    ctx.gpr[3] = (ctx.gpr[5] >> (ctx.gpr[4] & 31u));
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[3] | ctx.gpr[2]);
    goto L_08AF7290;
L_08AF72EC:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[3] = (ctx.gpr[5] & 127u);
        goto L_08AF7300;
    }
    goto L_08AF72F4;
L_08AF72F4:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(255));
    goto L_08AF72F8;
L_08AF72F8:
    ctx.gpr[5] = (0u + 0u);
    goto L_08AF71F8;
L_08AF7300:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(64));
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[2];
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(127));
      if (branch_taken) {
          goto L_08AF7324;
      }
      goto L_08AF730C;
    }
L_08AF730C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(63));
    goto L_08AF7310;
L_08AF7310:
    if (static_cast<std::int32_t>(ctx.gpr[5]) >= 0) {
    ctx.gpr[5] = (ctx.gpr[5] >> 7u);
        goto L_08AF71F8;
    }
    goto L_08AF7318;
L_08AF7318:
    ctx.gpr[5] = (ctx.gpr[5] >> 1u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    goto L_08AF72B8;
L_08AF7324:
    ctx.gpr[2] = (ctx.gpr[5] & 128u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(64));
        goto L_08AF7310;
    }
    goto L_08AF7330;
L_08AF7330:
    // nop
    goto L_08AF7310;
L_08AF7338:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (2232u << 16u);
    ctx.gpr[2] = (32836u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-6192)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[3] = (ctx.gpr[2] | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AF7448;
      }
      goto L_08AF7364;
    }
L_08AF7364:
    ctx.gpr[9] = (2232u << 16u);
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[3] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6072));
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(-6184));
    ctx.gpr[7] = (2232u << 16u);
    ctx.gpr[5] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-1240), ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(-2472));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-1244), ctx.gpr[3]);
    ctx.gpr[3] = (0u + 0u);
    goto L_08AF7390;
L_08AF7390:
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (ctx.gpr[3] < static_cast<std::uint32_t>(608) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7390;
      }
      goto L_08AF73A4;
    }
L_08AF73A4:
    ctx.gpr[11] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[11] + static_cast<std::uint32_t>(-1864));
    ctx.gpr[3] = (0u + 0u);
    goto L_08AF73B0;
L_08AF73B0:
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.gpr[3] < static_cast<std::uint32_t>(608) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[12] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF73B0;
      }
      goto L_08AF73C4;
    }
L_08AF73C4:
    ctx.gpr[14] = (2232u << 16u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(448));
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[31] = (0x08AF73DCu);
    ctx.gpr[17] = (ctx.gpr[14] + static_cast<std::uint32_t>(-1256));
    ctx.pc = 0x08B0BB64u;
    return;
L_08AF73DC:
    ctx.gpr[13] = (32836u << 16u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[3] = (ctx.gpr[13] | 1u);
      if (branch_taken) {
          goto L_08AF7448;
      }
      goto L_08AF73EC;
    }
L_08AF73EC:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[31] = (0x08AF7400u);
    ctx.gpr[16] = (2232u << 16u);
    ctx.pc = 0x08B0BB64u;
    return;
L_08AF7400:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-1236), ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(-1236));
      if (branch_taken) {
          goto L_08AF74A0;
      }
      goto L_08AF740C;
    }
L_08AF740C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[31] = (0x08AF741Cu);
    ctx.gpr[6] = (0u + 0u);
    ctx.pc = 0x08B0BB64u;
    return;
L_08AF741C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF7490;
      }
      goto L_08AF7424;
    }
L_08AF7424:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(256));
    ctx.gpr[31] = (0x08AF7434u);
    ctx.gpr[6] = (0u + 0u);
    ctx.pc = 0x08B0BB64u;
    return;
L_08AF7434:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF7468;
      }
      goto L_08AF743C;
    }
L_08AF743C:
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(-6192), ctx.gpr[16]);
    ctx.gpr[3] = (0u + 0u);
    goto L_08AF7448;
L_08AF7448:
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
L_08AF7468:
    ctx.gpr[31] = (0x08AF7470u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.pc = 0x08B0BB6Cu;
    return;
L_08AF7470:
    ctx.gpr[31] = (0x08AF7478u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-1236)));
    ctx.pc = 0x08B0BB6Cu;
    return;
L_08AF7478:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08AF747C;
L_08AF747C:
    ctx.gpr[31] = (0x08AF7484u);
    // nop
    ctx.pc = 0x08B0BB6Cu;
    return;
L_08AF7484:
    ctx.gpr[15] = (32836u << 16u);
    ctx.gpr[3] = (ctx.gpr[15] | 1u);
    goto L_08AF7448;
L_08AF7490:
    ctx.gpr[31] = (0x08AF7498u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.pc = 0x08B0BB6Cu;
    return;
L_08AF7498:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-1236)));
    goto L_08AF747C;
L_08AF74A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08AF747C;
L_08AF74A8:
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
          goto L_08AF7508;
      }
      goto L_08AF74D0;
    }
L_08AF74D0:
    ctx.gpr[3] = (32836u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] & 63u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[6] = (ctx.gpr[3] | 17u);
      if (branch_taken) {
          goto L_08AF7508;
      }
      goto L_08AF74E0;
    }
L_08AF74E0:
    ctx.gpr[9] = (2232u << 16u);
    ctx.gpr[7] = (ctx.gpr[8] << 2u);
    ctx.gpr[2] = (32836u << 16u);
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1236));
    ctx.gpr[3] = (ctx.gpr[7] + ctx.gpr[8]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.gpr[2] | 17u);
      if (branch_taken) {
          goto L_08AF7508;
      }
      goto L_08AF74FC;
    }
L_08AF74FC:
    ctx.gpr[31] = (0x08AF7504u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    ctx.pc = 0x08B0BB7Cu;
    return;
L_08AF7504:
    ctx.gpr[6] = (ctx.gpr[2] + 0u);
    goto L_08AF7508;
L_08AF7508:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[6] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF7518:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[10] = (0u | 32768u);
    ctx.gpr[2] = (32836u << 16u);
    ctx.gpr[11] = (ctx.gpr[4] < static_cast<std::uint32_t>(4) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[8] = (ctx.gpr[2] | 16u);
    { const bool branch_taken = ctx.gpr[11] == 0u;
    ctx.gpr[9] = (ctx.gpr[10] < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF7570;
      }
      goto L_08AF7538;
    }
L_08AF7538:
    ctx.gpr[11] = (32836u << 16u);
    ctx.gpr[10] = (ctx.gpr[10] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[8] = (ctx.gpr[11] | 10u);
      if (branch_taken) {
          goto L_08AF7570;
      }
      goto L_08AF7548;
    }
L_08AF7548:
    ctx.gpr[12] = (2232u << 16u);
    ctx.gpr[8] = (ctx.gpr[4] << 2u);
    ctx.gpr[9] = (ctx.gpr[12] + static_cast<std::uint32_t>(-1236));
    ctx.gpr[4] = (32836u << 16u);
    ctx.gpr[3] = (ctx.gpr[8] + ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[8] = (ctx.gpr[4] | 10u);
      if (branch_taken) {
          goto L_08AF7570;
      }
      goto L_08AF7564;
    }
L_08AF7564:
    ctx.gpr[31] = (0x08AF756Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    ctx.pc = 0x08B0BB5Cu;
    return;
L_08AF756C:
    ctx.gpr[8] = (ctx.gpr[2] + 0u);
    goto L_08AF7570;
L_08AF7570:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[8] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF7580:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2232u << 16u);
    ctx.gpr[3] = (32836u << 16u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-6192)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[3] | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[5];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AF75EC;
      }
      goto L_08AF75A8;
    }
L_08AF75A8:
    ctx.gpr[7] = (2232u << 16u);
    ctx.gpr[31] = (0x08AF75B4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-1252)));
    ctx.pc = 0x08B0BB6Cu;
    return;
L_08AF75B4:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-1236)));
    ctx.gpr[31] = (0x08AF75C4u);
    ctx.gpr[16] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1236));
    ctx.pc = 0x08B0BB6Cu;
    return;
L_08AF75C4:
    ctx.gpr[31] = (0x08AF75CCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.pc = 0x08B0BB6Cu;
    return;
L_08AF75CC:
    ctx.gpr[31] = (0x08AF75D4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.pc = 0x08B0BB6Cu;
    return;
L_08AF75D4:
    ctx.gpr[5] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-1240), 0u);
    ctx.gpr[4] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(-6192), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-1244), 0u);
    ctx.gpr[4] = (0u + 0u);
    goto L_08AF75EC;
L_08AF75EC:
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
L_08AF76A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    ctx.gpr[23] = (2232u << 16u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-6188)));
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
          goto L_08AF7768;
      }
      goto L_08AF76E8;
    }
L_08AF76E8:
    ctx.gpr[3] = (2232u << 16u);
    ctx.gpr[30] = (ctx.gpr[3] + 0u);
    ctx.gpr[22] = (ctx.gpr[3] + static_cast<std::uint32_t>(-6056));
    ctx.gpr[5] = (ctx.gpr[19] << 3u);
    goto L_08AF76F8;
L_08AF76F8:
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[19]);
    ctx.gpr[16] = (ctx.gpr[4] << 8u);
    ctx.gpr[31] = (0x08AF7708u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[22]);
    goto L_08AF77C4;
L_08AF7708:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[20] = (ctx.gpr[30] + static_cast<std::uint32_t>(-6056));
      if (branch_taken) {
          goto L_08AF77B4;
      }
      goto L_08AF7710;
    }
L_08AF7710:
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[20]);
    ctx.gpr[18] = (ctx.gpr[16] + 0u);
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(14));
    ctx.gpr[16] = (ctx.gpr[6] + static_cast<std::uint32_t>(112));
    goto L_08AF7720;
L_08AF7720:
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08AF772Cu);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    goto L_08AF77C4;
L_08AF772C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) >= 0;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(112));
      if (branch_taken) {
          goto L_08AF7720;
      }
      goto L_08AF7734;
    }
L_08AF7734:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[18] + ctx.gpr[20]);
    ctx.gpr[31] = (0x08AF7744u);
    ctx.gpr[5] = (0u | 32768u);
    ctx.pc = 0x08B0BB4Cu;
    return;
L_08AF7744:
    ctx.gpr[7] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (ctx.gpr[7] >> 31u);
    ctx.gpr[9] = (ctx.gpr[7] + ctx.gpr[10]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 1u));
    ctx.gpr[2] = (ctx.gpr[8] << 1u);
    ctx.gpr[19] = (ctx.gpr[7] - ctx.gpr[2]);
    goto L_08AF775C;
L_08AF775C:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-6188)));
    { const bool branch_taken = ctx.gpr[11] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] << 3u);
      if (branch_taken) {
          goto L_08AF76F8;
      }
      goto L_08AF7768;
    }
L_08AF7768:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u + 0u);
    ctx.gpr[31] = (0x08AF7778u);
    ctx.gpr[6] = (0u + 0u);
    ctx.pc = 0x08B0BB4Cu;
    return;
L_08AF7778:
    ctx.gpr[31] = (0x08AF7780u);
    ctx.gpr[4] = (0u + 0u);
    ctx.pc = 0x08B0BC04u;
    return;
L_08AF7780:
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
L_08AF77B4:
    ctx.gpr[31] = (0x08AF77BCu);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(10000));
    ctx.pc = 0x08B0BC64u;
    return;
L_08AF77BC:
    // nop
    goto L_08AF775C;
L_08AF77C4:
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
    goto L_08AF7800;
L_08AF7800:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(112) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7800;
      }
      goto L_08AF7814;
    }
L_08AF7814:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[3] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[16] = (ctx.gpr[3] + 0u);
    ctx.gpr[17] = (0u + 0u);
    ctx.gpr[30] = (ctx.gpr[3] + static_cast<std::uint32_t>(48));
    ctx.gpr[19] = (0u + 0u);
    ctx.gpr[23] = (ctx.gpr[3] + 0u);
    goto L_08AF7830;
L_08AF7830:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_08AF7884;
    }
    goto L_08AF783C;
L_08AF783C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08AF7840;
L_08AF7840:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 8 ? 1u : 0u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(76));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(76));
      if (branch_taken) {
          goto L_08AF7830;
      }
      goto L_08AF7850;
    }
L_08AF7850:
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
L_08AF7884:
    ctx.gpr[6] = (ctx.gpr[3] & 1024u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF78F8;
      }
      goto L_08AF7890;
    }
L_08AF7890:
    ctx.gpr[7] = (ctx.gpr[3] & 256u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08AF78D8;
    }
    goto L_08AF789C;
L_08AF789C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[9] = (2232u << 16u);
      if (branch_taken) {
          goto L_08AF78C4;
      }
      goto L_08AF78A8;
    }
L_08AF78A8:
    ctx.gpr[3] = (2232u << 16u);
    goto L_08AF78AC;
L_08AF78AC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-1240)));
    ctx.gpr[4] = (ctx.gpr[17] + 0u);
    ctx.gpr[31] = (0x08AF78BCu);
    ctx.gpr[5] = (ctx.gpr[21] + 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 38u, 0x08AF830Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF78BCu) goto L_08AF78BC;
    return;
L_08AF78BC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08AF7840;
L_08AF78C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(-1240)));
    ctx.gpr[31] = (0x08AF78D0u);
    ctx.gpr[4] = (ctx.gpr[17] + 0u);
    goto L_08AF7AF0;
L_08AF78D0:
    ctx.gpr[3] = (2232u << 16u);
    goto L_08AF78AC;
L_08AF78D8:
    if (ctx.gpr[10] == 0u) {
    ctx.gpr[3] = (2232u << 16u);
        goto L_08AF78AC;
    }
    goto L_08AF78E0;
L_08AF78E0:
    ctx.gpr[2] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(-1240)));
    ctx.gpr[31] = (0x08AF78F0u);
    ctx.gpr[4] = (ctx.gpr[17] + 0u);
    goto L_08AF7D9C;
L_08AF78F0:
    ctx.gpr[3] = (2232u << 16u);
    goto L_08AF78AC;
L_08AF78F8:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    if (ctx.gpr[11] == 0u) {
    ctx.gpr[3] = (2232u << 16u);
        goto L_08AF78AC;
    }
    goto L_08AF7904;
L_08AF7904:
    ctx.gpr[12] = (2232u << 16u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(-1240)));
    ctx.gpr[4] = (0u + 0u);
    goto L_08AF7910;
L_08AF7910:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[13] = (ctx.gpr[4] < static_cast<std::uint32_t>(112) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[13] != 0u;
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7910;
      }
      goto L_08AF7924;
    }
L_08AF7924:
    ctx.gpr[18] = (ctx.gpr[19] + ctx.gpr[23]);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[14] = (ctx.gpr[15] & 256u);
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[25] = (2232u << 16u);
      if (branch_taken) {
          goto L_08AF7984;
      }
      goto L_08AF7938;
    }
L_08AF7938:
    ctx.gpr[22] = (2232u << 16u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(-1244)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[17] + 0u);
    jump_target = ctx.gpr[2];
    ctx.gpr[31] = (0x08AF7954u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(16));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AF7954u) goto L_08AF7954;
    return;
L_08AF7954:
    if (ctx.gpr[2] != 0u) {
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(28), 0u);
        goto L_08AF795C;
    }
    goto L_08AF795C;
L_08AF795C:
    ctx.gpr[24] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(-1244)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[24] + static_cast<std::uint32_t>(-1240)));
    ctx.gpr[22] = (2232u << 16u);
    ctx.gpr[18] = (ctx.gpr[22] + static_cast<std::uint32_t>(-2420));
    ctx.gpr[6] = (ctx.gpr[19] + ctx.gpr[30]);
    ctx.gpr[31] = (0x08AF797Cu);
    ctx.gpr[7] = (ctx.gpr[19] + ctx.gpr[18]);
    goto L_08AF79AC;
L_08AF797C:
    ctx.gpr[3] = (2232u << 16u);
    goto L_08AF78AC;
L_08AF7984:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(-1240)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[17] + 0u);
    jump_target = ctx.gpr[22];
    ctx.gpr[31] = (0x08AF799Cu);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(112));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AF799Cu) goto L_08AF799C;
    return;
L_08AF799C:
    if (ctx.gpr[2] != 0u) {
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(28), 0u);
        goto L_08AF78A8;
    }
    goto L_08AF79A4;
L_08AF79A4:
    ctx.gpr[3] = (2232u << 16u);
    goto L_08AF78AC;
L_08AF79AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[15] = (ctx.gpr[5] + 0u);
    ctx.gpr[10] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[2] = (ctx.gpr[10] + static_cast<std::uint32_t>(-1400));
    ctx.gpr[19] = (ctx.gpr[6] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[20] = (ctx.gpr[7] + 0u);
    ctx.gpr[12] = (0u + static_cast<std::uint32_t>(2));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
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
          goto L_08AF7AD0;
      }
      goto L_08AF7A0C;
    }
L_08AF7A0C:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(14));
    ctx.gpr[16] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[4] + 0u);
    ctx.gpr[24] = (ctx.gpr[5] + static_cast<std::uint32_t>(10));
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(32767));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-16));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(13));
    goto L_08AF7A28;
L_08AF7A28:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[10])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[14])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[7] = (ctx.gpr[15] + ctx.gpr[12]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(32767));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-32768));
    ctx.gpr[5] = (ctx.lo);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[9])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[13])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[3] = (ctx.gpr[4] << 28u);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> (ctx.gpr[24] & 31u)));
    ctx.gpr[3] = (ctx.gpr[4] & ctx.gpr[18]);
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
          goto L_08AF7A28;
      }
      goto L_08AF7AC4;
    }
L_08AF7AC4:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[3] = (ctx.gpr[17] + 0u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08AF7AD0;
L_08AF7AD0:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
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
L_08AF7AF0:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[7] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[8] = (ctx.lo);
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2472));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[2]);
    ctx.gpr[10] = (ctx.gpr[5] + 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (0u + 0u);
    goto L_08AF7B28;
L_08AF7B28:
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[3] < static_cast<std::uint32_t>(112) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7B28;
      }
      goto L_08AF7B3C;
    }
L_08AF7B3C:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[11] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[12] + ctx.gpr[11]);
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[9];
    ctx.gpr[13] = (static_cast<std::int32_t>(ctx.gpr[3]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF7CF8;
      }
      goto L_08AF7B60;
    }
L_08AF7B60:
    { const bool branch_taken = ctx.gpr[13] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF7C68;
      }
      goto L_08AF7B68;
    }
L_08AF7B68:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(2));
    if (ctx.gpr[3] == ctx.gpr[4]) {
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08AF7B88;
    }
    goto L_08AF7B74;
L_08AF7B74:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08AF7B78;
L_08AF7B78:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF7B88:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[3]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AF7B78;
      }
      goto L_08AF7B94;
    }
L_08AF7B94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[11] != 0u) {
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(28), 0u);
        goto L_08AF7C60;
    }
    goto L_08AF7BA8;
L_08AF7BA8:
    ctx.gpr[11] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-1244)));
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[6] = (0u + 0u);
    goto L_08AF7BB8;
L_08AF7BB8:
    ctx.gpr[13] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.gpr[6] < static_cast<std::uint32_t>(16) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[13]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[12] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7BB8;
      }
      goto L_08AF7BD4;
    }
L_08AF7BD4:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(76));
    goto L_08AF7BD8;
L_08AF7BD8:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[7] = (2232u << 16u);
    ctx.gpr[17] = (ctx.gpr[7] + static_cast<std::uint32_t>(-2424));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-1244)));
    ctx.gpr[2] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[16] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[10] + 0u);
    ctx.gpr[7] = (ctx.gpr[16] + ctx.gpr[2]);
    ctx.gpr[31] = (0x08AF7C00u);
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[17]);
    goto L_08AF79AC;
L_08AF7C00:
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(3));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[10];
    ctx.gpr[14] = (0u + static_cast<std::uint32_t>(6));
      if (branch_taken) {
          goto L_08AF7C44;
      }
      goto L_08AF7C0C;
    }
L_08AF7C0C:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[14];
    ctx.gpr[12] = (ctx.gpr[17] + static_cast<std::uint32_t>(-48));
      if (branch_taken) {
          goto L_08AF7C28;
      }
      goto L_08AF7C14;
    }
L_08AF7C14:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[12]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[11] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[11]);
    goto L_08AF7B74;
L_08AF7C28:
    ctx.gpr[24] = (ctx.gpr[17] + static_cast<std::uint32_t>(-48));
    ctx.gpr[15] = (ctx.gpr[16] + ctx.gpr[24]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[15] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[15] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    goto L_08AF7B74;
L_08AF7C44:
    ctx.gpr[3] = (ctx.gpr[17] + static_cast<std::uint32_t>(-48));
    ctx.gpr[25] = (ctx.gpr[16] + ctx.gpr[3]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(32)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[25] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[25] + static_cast<std::uint32_t>(32), ctx.gpr[9]);
    goto L_08AF7B74;
L_08AF7C60:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(32), 0u);
    goto L_08AF7B74;
L_08AF7C68:
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AF7B78;
      }
      goto L_08AF7C70;
    }
L_08AF7C70:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (ctx.gpr[9] + static_cast<std::uint32_t>(16));
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[15]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    if (ctx.gpr[14] != 0u) {
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(28), 0u);
        goto L_08AF7C60;
    }
    goto L_08AF7C88;
L_08AF7C88:
    ctx.gpr[11] = (2232u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-1244)));
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (0u + 0u);
    goto L_08AF7C98;
L_08AF7C98:
    ctx.gpr[24] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[8] < static_cast<std::uint32_t>(16) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[24]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7C98;
      }
      goto L_08AF7CB4;
    }
L_08AF7CB4:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[2])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-1244)));
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(52));
    ctx.gpr[11] = (ctx.gpr[7] + static_cast<std::uint32_t>(48));
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[25] = (ctx.gpr[3] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[25] + static_cast<std::uint32_t>(32)));
    ctx.gpr[7] = (ctx.gpr[3] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[10] + 0u);
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[25] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    ctx.gpr[31] = (0x08AF7CF0u);
    ctx.gpr[6] = (ctx.gpr[3] + ctx.gpr[11]);
    goto L_08AF79AC;
L_08AF7CF0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08AF7B78;
L_08AF7CF8:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[3]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[12] != 0u;
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AF7B78;
      }
      goto L_08AF7D08;
    }
L_08AF7D08:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    ctx.gpr[13] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[13]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(76));
      if (branch_taken) {
          goto L_08AF7D50;
      }
      goto L_08AF7D1C;
    }
L_08AF7D1C:
    ctx.gpr[11] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-1244)));
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (0u + 0u);
    goto L_08AF7D2C;
L_08AF7D2C:
    ctx.gpr[15] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (ctx.gpr[6] < static_cast<std::uint32_t>(16) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[15]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7D2C;
      }
      goto L_08AF7D48;
    }
L_08AF7D48:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(76));
    goto L_08AF7BD8;
L_08AF7D50:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[9])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[25] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[11] = (2232u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(-1244)));
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[24] = (ctx.lo);
    ctx.gpr[17] = (ctx.gpr[24] + ctx.gpr[25]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[16]);
    goto L_08AF7D78;
L_08AF7D78:
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[6] < static_cast<std::uint32_t>(16) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7D78;
      }
      goto L_08AF7D94;
    }
L_08AF7D94:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(76));
    goto L_08AF7BD8;
L_08AF7D9C:
    ctx.gpr[8] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[10] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[10] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[11] = (ctx.gpr[5] + 0u);
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[3] + ctx.gpr[6]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (ctx.gpr[3] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF7F7C;
      }
      goto L_08AF7DCC;
    }
L_08AF7DCC:
    ctx.gpr[5] = (ctx.gpr[3] & 512u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AF7EB8;
      }
      goto L_08AF7DD8;
    }
L_08AF7DD8:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[13] = (ctx.gpr[5] + static_cast<std::uint32_t>(56));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[13]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[11] + 0u);
      if (branch_taken) {
          goto L_08AF7E38;
      }
      goto L_08AF7DF0;
    }
L_08AF7DF0:
    ctx.gpr[4] = (ctx.gpr[12] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[11] + 0u);
    goto L_08AF7DF8;
L_08AF7DF8:
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (ctx.gpr[6] < static_cast<std::uint32_t>(56) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7DF8;
      }
      goto L_08AF7E14;
    }
L_08AF7E14:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(76));
    goto L_08AF7E18;
L_08AF7E18:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[14] = (ctx.gpr[10] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[2] = (ctx.gpr[6] + ctx.gpr[14]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(32)));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(56));
    goto L_08AF7E30;
L_08AF7E30:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(32), ctx.gpr[3]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF7E38:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (ctx.gpr[6] < static_cast<std::uint32_t>(112) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7E38;
      }
      goto L_08AF7E4C;
    }
L_08AF7E4C:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[10] + static_cast<std::uint32_t>(-2472));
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
          goto L_08AF7E98;
      }
      goto L_08AF7E7C;
    }
L_08AF7E7C:
    ctx.gpr[13] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[7] < ctx.gpr[4] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[13]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7E7C;
      }
      goto L_08AF7E98;
    }
L_08AF7E98:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(76));
    goto L_08AF7E9C;
L_08AF7E9C:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[12] = (ctx.gpr[10] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[11] = (ctx.lo);
    ctx.gpr[10] = (ctx.gpr[11] + ctx.gpr[12]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(28), 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(32), 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF7EB8:
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[15] = (ctx.gpr[5] + static_cast<std::uint32_t>(112));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[14]) < static_cast<std::int32_t>(ctx.gpr[15]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[11] + 0u);
      if (branch_taken) {
          goto L_08AF7F14;
      }
      goto L_08AF7ED0;
    }
L_08AF7ED0:
    ctx.gpr[4] = (ctx.gpr[12] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[11] + 0u);
    goto L_08AF7ED8;
L_08AF7ED8:
    ctx.gpr[12] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[11] = (ctx.gpr[6] < static_cast<std::uint32_t>(112) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7ED8;
      }
      goto L_08AF7EF4;
    }
L_08AF7EF4:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(76));
    goto L_08AF7EF8;
L_08AF7EF8:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[24] = (ctx.gpr[10] + static_cast<std::uint32_t>(-2472));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[2] = (ctx.gpr[5] + ctx.gpr[24]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(32)));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(112));
    goto L_08AF7E30;
L_08AF7F14:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[25] = (ctx.gpr[6] < static_cast<std::uint32_t>(112) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = ctx.gpr[25] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7F14;
      }
      goto L_08AF7F28;
    }
L_08AF7F28:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(76));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[8])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (ctx.gpr[10] + static_cast<std::uint32_t>(-2472));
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
          goto L_08AF7E98;
      }
      goto L_08AF7F58;
    }
L_08AF7F58:
    ctx.gpr[15] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (ctx.gpr[7] < ctx.gpr[4] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[15]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7F58;
      }
      goto L_08AF7F74;
    }
L_08AF7F74:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(76));
    goto L_08AF7E9C;
L_08AF7F7C:
    ctx.gpr[24] = (ctx.gpr[3] & 512u);
    { const bool branch_taken = ctx.gpr[24] != 0u;
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(76));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 17u, 0x08AF814Cu>(ctx, &aot_mem); return;
      }
      goto L_08AF7F88;
    }
L_08AF7F88:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[25] = (static_cast<std::int32_t>(ctx.gpr[3]) < 56 ? 1u : 0u);
    if (ctx.gpr[25] != 0u) {
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
        (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 6u, 0x08AF8074u>(ctx, &aot_mem); return;
    }
    goto L_08AF7F98;
L_08AF7F98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[13] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[3]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (ctx.gpr[3] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF7FDC;
      }
      goto L_08AF7FAC;
    }
L_08AF7FAC:
    ctx.gpr[4] = (ctx.gpr[12] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[11] + 0u);
    ctx.gpr[6] = (0u + 0u);
    goto L_08AF7FB8;
L_08AF7FB8:
    ctx.gpr[3] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[6] < static_cast<std::uint32_t>(56) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[3]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF7FB8;
      }
      goto L_08AF7FD4;
    }
L_08AF7FD4:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(76));
    goto L_08AF7E18;
L_08AF7FDC:
    ctx.gpr[6] = (ctx.gpr[12] + ctx.gpr[4]);
    ctx.gpr[7] = (0u + 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[4] = (ctx.gpr[11] + 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 2u, 0x08AF8008u>(ctx, &aot_mem); return;
      }
      goto L_08AF7FEC;
    }
L_08AF7FEC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[15] = (ctx.gpr[7] < ctx.gpr[9] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.pc = 0x08AF8000u; return;
}

void recomp_unit_0188(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0188_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_188(Runtime &runtime) {
    runtime.register_generated_unit(188u, 0x08AF4000u, 16384u, &recomp_unit_0188, &recomp_unit_0188_entry);
    runtime.register_function(0x08AF4000u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF401Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4030u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4048u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF405Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF407Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4090u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF40B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF40D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF40E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF40F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF40F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4108u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4130u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF413Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4148u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF414Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4160u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF418Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4198u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF41A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF41A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF41BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF41E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF41F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4200u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4204u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4218u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF423Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4248u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4254u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4258u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF426Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4298u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF42F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4304u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4318u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF432Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4330u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4340u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF435Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF437Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4388u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF43A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF43B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF43BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF43E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF43E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4400u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4454u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF445Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF446Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4488u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF44A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF44B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF44C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF44D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF44E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4534u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4544u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4554u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4570u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4578u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4594u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF45A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF45B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF45B8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF45C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF45C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF45DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF45ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF460Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF461Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4624u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4634u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF463Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4648u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4650u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF465Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4664u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4670u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF467Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4684u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF468Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF469Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF46FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4704u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4710u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4718u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4724u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF472Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4738u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4740u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4748u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4768u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4784u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF47A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF47A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF47CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF47ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4818u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF481Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF482Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4854u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4864u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF486Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF48CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF48D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF48E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF48F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF494Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4950u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4960u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4964u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF496Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4978u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4980u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4990u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF49C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF49E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF49E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF49F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A04u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A10u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A1Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A24u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A30u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A3Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A48u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A5Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A6Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A78u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4A80u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4AA4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4AD8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4AE8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B08u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B2Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B58u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B64u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B8Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4B9Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4BB4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4BCCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4BD8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4BECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4C0Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4C14u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4C28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4C40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4C48u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4C50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4C58u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4C60u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4C80u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4C8Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4C98u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4CB0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4CB8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4CD8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4CE4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4D04u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4D3Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4D94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4DA0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4DE0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4DE4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4DF0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4E00u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4E10u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4E38u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4E50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4E60u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4E80u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4E90u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4EA0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4EB4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4EE4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4F04u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4F20u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4F28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4F50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4F5Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4F68u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4F74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4F98u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4FA0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4FC4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF4FE0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5000u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF503Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF504Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5058u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5060u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5070u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5098u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF50A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF50B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF50BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF50C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF50DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF50E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5108u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF511Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5138u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5150u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5164u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5190u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF51B8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF51E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF51FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5208u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5218u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF522Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5234u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5248u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5264u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF529Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF52A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF52B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF52BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF52D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5328u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5330u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF537Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5390u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF53CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF53E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5438u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5440u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF548Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF54A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF54B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF54C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF54D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF54E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF54F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF54FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5514u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF551Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5520u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5530u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5540u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF554Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF556Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5578u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5580u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5584u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF55A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF55B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF55C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF55D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF55E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF55ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF55F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5604u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5610u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF561Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5628u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5630u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5638u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF566Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5678u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF568Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF56F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5704u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF572Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5730u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF573Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5744u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5754u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5760u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF576Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5770u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF577Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5788u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF579Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF57D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF57E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF57F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF57F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5800u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5808u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5818u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5828u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5858u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF586Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5878u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF588Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF58B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF58F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5918u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5920u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF592Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5934u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF593Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5948u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5954u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5960u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF59CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF59D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF59E4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF59F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF59F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A00u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A0Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A10u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A18u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A20u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A44u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A4Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A58u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A7Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A84u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A90u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5A98u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5AC0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5AC8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5AD0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5AD8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5AE4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5AECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5AFCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5B08u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5B14u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5B48u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5B74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5B80u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5BD0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5BE8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C10u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C38u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C48u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C6Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C84u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5C94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5CA8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5CBCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5CECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5D00u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5D0Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5D1Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5D28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5D50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5DB8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5DC0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5DC8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5DECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E00u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E10u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E1Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E20u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E30u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E3Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E60u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E7Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E84u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5E8Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5EB0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5EC8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5EF0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5EFCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F18u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F34u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F3Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F58u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F60u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F68u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5F7Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5FC0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5FC8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5FECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF5FF8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6000u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF600Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6034u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF603Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6044u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6050u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6078u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF607Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6080u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF608Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF609Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF60ACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF60B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF60C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF60F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF60F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF60FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6100u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6148u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6150u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6158u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF615Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6174u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF61B8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF61C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF61C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF61D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF61F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF621Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6224u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6234u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6244u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6278u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6284u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6294u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF629Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF62ACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF62E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF62ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6308u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6310u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6320u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6364u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6370u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6384u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6394u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF63A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF63B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF63B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF63C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF63D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF63F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF63F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6408u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF640Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6424u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF642Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6438u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6498u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF64A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF64A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF64C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF64CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF64D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6534u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6550u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6574u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF658Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6594u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF65A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF65B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF65D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF65ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6604u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6608u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF661Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6624u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6640u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF664Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6650u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF665Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6668u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6670u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6674u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6680u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6688u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6698u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF66CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF66D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF66ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF66FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6714u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6720u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF672Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6730u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6738u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6748u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6750u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF676Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6774u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6784u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF67A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF67B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF67C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF67C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF67D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF67D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF67ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF681Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6834u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6844u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF684Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6868u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6874u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6878u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6884u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF688Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6894u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF689Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF68BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF68F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF68FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6908u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6918u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6934u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF693Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6944u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6948u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6950u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF695Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6968u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6970u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6990u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6998u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF69C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF69D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF69E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF69F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A18u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A2Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A34u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A5Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A68u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A78u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6A94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6AA0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6AA8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6AB4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6AB8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6AC8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6AECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B00u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B0Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B34u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6B64u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6BACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6BB8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6BDCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6BE4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C08u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C10u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C20u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C24u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C2Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C34u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C40u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C5Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C64u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C6Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C78u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6C84u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6CA8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6CB4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6CD4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6CE8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6CECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D48u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D54u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D60u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D6Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D7Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D90u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6D98u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DB0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DB4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DB8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DC0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DDCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DE4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6DECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E08u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E14u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E34u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E3Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E48u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E4Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E80u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E88u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6E98u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6EACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6EB4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6EC4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6EE0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6EE4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6EE8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6EF0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F00u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F18u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F24u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F2Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F48u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F54u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F80u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F8Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F90u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6F98u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6FC4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6FD0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6FECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6FF0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF6FFCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7008u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF703Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7048u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7064u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7070u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7080u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7090u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7094u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF709Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF70F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7100u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7108u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7110u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7114u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7120u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7134u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF714Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7160u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7174u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF717Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7180u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7188u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7190u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7198u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71ACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71B8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF71FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7248u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7254u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7260u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7268u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7278u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF728Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7290u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72B8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72C0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72C8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72F4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF72F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7300u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF730Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7310u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7318u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7324u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7330u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7338u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7364u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7390u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF73A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF73B0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF73C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF73DCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF73ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7400u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF740Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF741Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7424u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7434u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF743Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7448u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7468u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7470u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7478u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF747Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7484u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7490u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7498u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF74A0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF74A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF74D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF74E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF74FCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7504u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7508u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7518u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7538u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7548u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7564u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF756Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7570u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7580u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF75A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF75B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF75C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF75CCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF75D4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF75ECu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF76A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF76E8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF76F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7708u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7710u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7720u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF772Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7734u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7744u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF775Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7768u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7778u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7780u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF77B4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF77BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF77C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7800u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7814u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7830u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF783Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7840u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7850u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7884u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7890u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF789Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78A8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78ACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78BCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78C4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78D0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78D8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78E0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78F0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF78F8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7904u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7910u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7924u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7938u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7954u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF795Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF797Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7984u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF799Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF79A4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF79ACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A0Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7A28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7AC4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7AD0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7AF0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B3Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B60u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B68u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B78u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B88u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7B94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7BA8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7BB8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7BD4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7BD8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C00u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C0Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C14u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C44u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C60u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C68u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C70u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C88u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7C98u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7CB4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7CF0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7CF8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D08u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D1Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D2Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D48u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D50u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D78u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D94u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7D9Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7DCCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7DD8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7DF0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7DF8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E14u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E18u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E30u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E38u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E4Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E7Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E98u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7E9Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7EB8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7ED0u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7ED8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7EF4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7EF8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F14u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F28u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F58u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F74u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F7Cu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F88u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7F98u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7FACu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7FB8u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7FD4u, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7FDCu, &recomp_unit_0188, "recomp_unit_0188");
    runtime.register_function(0x08AF7FECu, &recomp_unit_0188, "recomp_unit_0188");
}
} // namespace psprecomp
