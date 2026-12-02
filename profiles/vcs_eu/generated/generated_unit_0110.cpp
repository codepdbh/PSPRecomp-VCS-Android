#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0110[4094] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 11, 0, 12, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0,
    14, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 16, 0, 0, 0, 17, 0, 18, 0, 0, 19, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0,
    0, 23, 0, 0, 0, 24, 0, 25, 0, 26, 0, 27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 0, 0, 0,
    0, 0, 29, 0, 30, 31, 0, 0, 32, 0, 33, 34, 0, 0, 35, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 38, 0, 0, 0, 0,
    39, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 41, 0, 0, 0, 0, 0, 0, 0, 0, 42, 0, 0, 43, 0, 0, 44, 0, 0, 0,
    0, 0, 45, 0, 46, 0, 0, 0, 47, 0, 48, 0, 0, 0, 49, 0, 0, 0, 50, 0, 0, 0, 0, 51, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 54, 0, 0, 0, 0, 0, 55, 0, 0, 0, 0, 0, 0, 0,
    0, 56, 0, 57, 0, 58, 0, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 60, 0, 0, 0, 0, 0, 0, 61,
    0, 0, 0, 0, 0, 0, 0, 0, 62, 0, 63, 0, 64, 0, 0, 0, 0, 0, 0, 0, 0, 65, 0, 0, 0, 0, 0, 0, 66, 0, 0, 0,
    0, 0, 0, 67, 0, 0, 0, 0, 0, 0, 0, 0, 68, 0, 69, 0, 70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 71, 0, 0, 0, 0,
    0, 0, 72, 0, 0, 0, 0, 0, 0, 0, 0, 73, 0, 74, 0, 75, 0, 0, 0, 0, 76, 0, 77, 0, 0, 0, 0, 0, 0, 0, 78, 0,
    0, 0, 0, 0, 0, 79, 0, 0, 0, 0, 0, 0, 80, 0, 0, 0, 0, 0, 0, 0, 0, 81, 0, 82, 0, 83, 0, 84, 0, 0, 0, 85,
    0, 0, 86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 88, 0, 89, 90, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 92, 0, 0, 93, 0, 0, 94, 0, 0, 95, 0, 96, 0, 0, 97, 0, 98, 0, 99, 0, 100, 0, 101,
    0, 0, 0, 102, 0, 0, 103, 0, 0, 104, 0, 0, 0, 0, 105, 0, 0, 0, 106, 0, 107, 108, 0, 109, 0, 110, 0, 0, 111, 0, 112, 113,
    0, 0, 114, 115, 0, 0, 0, 0, 0, 0, 0, 0, 116, 0, 117, 0, 0, 0, 118, 0, 119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 120, 121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 122, 0, 123, 0, 0, 0, 0, 0, 0, 0, 124, 0, 0, 0, 0, 0, 125, 0,
    0, 126, 0, 127, 128, 0, 129, 0, 130, 0, 0, 131, 0, 0, 0, 0, 0, 0, 0, 0, 132, 0, 133, 0, 0, 134, 0, 0, 0, 0, 0, 0,
    135, 0, 136, 0, 137, 0, 0, 0, 0, 0, 138, 0, 139, 0, 0, 0, 140, 0, 0, 141, 0, 142, 0, 143, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 144, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 145, 0, 0, 146, 0, 147, 0, 148, 0, 0, 149, 0, 0, 0,
    150, 0, 0, 151, 0, 152, 0, 0, 153, 0, 0, 0, 0, 154, 0, 155, 0, 0, 0, 0, 156, 0, 0, 0, 0, 0, 157, 0, 158, 0, 0, 0,
    0, 0, 159, 160, 0, 0, 0, 0, 161, 162, 0, 0, 163, 0, 0, 0, 164, 0, 165, 0, 0, 166, 0, 0, 0, 0, 0, 0, 0, 0, 0, 167,
    168, 0, 0, 0, 0, 169, 0, 170, 171, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 172, 0, 0, 0, 0, 0, 0, 173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 174, 0, 175,
    0, 176, 0, 177, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 178, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 179, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 180, 0, 0, 0, 0, 0, 0, 181, 0, 0, 0, 0, 0, 0, 0, 0, 0, 182, 0, 0, 0, 0, 0, 0, 183, 0, 184,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 185, 0, 186, 0, 0, 187, 0, 188,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 189, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 190, 0, 191, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 192, 0, 193, 0, 0, 0, 194, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 195, 0, 0, 0, 196, 0, 0, 0, 0, 0, 197, 0, 0, 0, 0, 0, 0, 198, 199, 0, 0, 200, 0, 201, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 202, 0, 0, 0, 0, 0, 0, 203, 0, 0, 0, 0, 0, 0, 0, 0, 204, 0, 205, 0,
    0, 0, 206, 0, 0, 0, 0, 0, 0, 0, 207, 208, 0, 0, 0, 0, 0, 0, 0, 209, 210, 0, 211, 0, 212, 0, 213, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 214, 0, 0, 0, 215, 0, 216, 217, 0, 0, 0, 0, 0, 218, 0, 0, 0, 0, 0, 219, 0, 220, 0, 0, 221, 0, 222, 0,
    223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 0, 0, 0, 0, 0, 229, 0, 0, 230, 0, 231, 0, 232, 0, 233, 0, 234, 0, 0, 0,
    0, 0, 0, 235, 0, 0, 236, 0, 237, 0, 238, 0, 239, 0, 240, 0, 0, 0, 0, 0, 0, 241, 0, 0, 242, 0, 243, 0, 0, 0, 0, 0,
    244, 0, 245, 0, 0, 0, 0, 0, 0, 246, 0, 0, 247, 0, 0, 0, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 249, 0, 0, 0, 250, 0, 0, 0, 251, 252, 0, 0, 0, 0, 253, 0, 0, 0, 0,
    0, 254, 255, 0, 0, 0, 256, 0, 0, 257, 0, 258, 0, 0, 259, 0, 0, 260, 0, 0, 261, 0, 262, 263, 0, 264, 0, 265, 0, 0, 266, 0,
    0, 0, 0, 0, 0, 0, 0, 267, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 268, 0, 0, 0, 0, 0, 269, 0, 270, 0, 0, 0, 271,
    272, 0, 273, 0, 0, 274, 0, 0, 0, 0, 275, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 276, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 277, 0, 0, 278, 0, 279, 0, 280, 0, 281, 0, 282, 0, 283, 0, 0, 284, 0, 0, 0, 285, 0, 0,
    0, 286, 0, 287, 0, 0, 288, 0, 0, 289, 0, 290, 291, 0, 292, 0, 0, 293, 0, 294, 295, 0, 0, 0, 0, 296, 0, 0, 297, 0, 0, 0,
    0, 298, 0, 0, 299, 0, 0, 300, 0, 0, 0, 301, 0, 0, 302, 0, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 0, 304, 0, 0, 0,
    0, 0, 0, 305, 0, 0, 0, 0, 0, 0, 306, 0, 0, 0, 0, 0, 0, 307, 0, 0, 0, 0, 0, 0, 308, 0, 0, 309, 0, 310, 311, 0,
    312, 0, 0, 313, 0, 314, 0, 315, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 316, 0, 0, 0, 0, 0, 317, 0, 0, 0, 318,
    0, 319, 0, 320, 0, 321, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 322, 0, 323, 0, 0, 0, 324, 325, 0, 0,
    326, 0, 0, 327, 0, 0, 328, 0, 329, 0, 0, 0, 330, 0, 0, 0, 331, 0, 0, 332, 0, 333, 0, 0, 0, 0, 334, 0, 0, 335, 0, 336,
    0, 0, 337, 0, 0, 0, 338, 0, 0, 0, 0, 0, 339, 0, 0, 0, 0, 0, 0, 0, 0, 340, 0, 0, 0, 341, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 342, 0, 0, 0, 343, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 344, 0, 0, 0, 345, 0, 346, 0, 347, 0, 0, 0, 0, 0, 0, 348, 0, 0, 0, 0,
    0, 0, 349, 0, 350, 0, 0, 0, 0, 0, 351, 0, 0, 0, 0, 0, 352, 0, 0, 0, 0, 0, 0, 0, 0, 353, 0, 0, 0, 0, 0, 354,
    0, 0, 0, 0, 0, 0, 0, 0, 355, 0, 356, 0, 0, 357, 0, 358, 0, 0, 0, 0, 359, 0, 0, 360, 0, 0, 0, 0, 0, 0, 0, 361,
    0, 0, 0, 362, 0, 0, 0, 0, 363, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 364, 0, 0, 0, 0, 0, 0, 365, 0, 0, 366, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 367, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 368, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 369, 0, 0, 0, 370, 0, 0, 0, 0, 0, 0, 371, 0,
    0, 0, 372, 0, 0, 0, 0, 373, 0, 0, 0, 374, 0, 375, 0, 0, 0, 0, 0, 0, 0, 0, 376, 0, 0, 377, 0, 378, 0, 379, 0, 380,
    0, 0, 381, 0, 0, 382, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 383, 0, 0, 0, 384, 0, 0, 0, 0, 0, 385, 0, 386,
    0, 0, 387, 0, 0, 0, 388, 0, 0, 0, 0, 0, 389, 0, 0, 0, 390, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 391, 0, 0, 0, 0,
    0, 0, 0, 392, 0, 0, 0, 0, 393, 0, 0, 394, 0, 0, 0, 395, 0, 396, 0, 397, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 398, 0, 0, 0, 0, 0, 0, 399, 400, 0, 0, 0, 0, 0, 401, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 402, 0, 0, 0, 0, 0, 0, 403, 0, 404, 0, 405, 0, 406, 0, 0, 407, 0, 408, 0, 0,
    409, 0, 0, 410, 0, 0, 411, 0, 0, 412, 0, 413, 0, 414, 0, 415, 416, 0, 0, 0, 0, 0, 0, 0, 0, 417, 0, 0, 0, 0, 0, 418,
    0, 0, 419, 0, 0, 420, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 421, 422, 0, 0, 423, 0, 0, 424, 0, 0, 425, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 426, 427, 428, 0, 0, 0, 0, 0, 0, 0, 0, 0, 429, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 430, 0, 0, 431, 0, 0, 432, 0, 0, 433, 0, 0, 434, 0, 435, 0, 436, 0, 437, 0, 0, 438, 0, 0,
    439, 0, 0, 0, 440, 0, 0, 441, 0, 442, 0, 0, 443, 0, 444, 0, 445, 0, 446, 0, 447, 0, 0, 448, 0, 0, 449, 0, 0, 0, 0, 450,
    0, 0, 0, 0, 451, 0, 452, 0, 453, 0, 454, 0, 0, 455, 0, 456, 457, 0, 0, 458, 0, 0, 0, 0, 0, 0, 0, 0, 459, 0, 460, 0,
    0, 0, 461, 0, 462, 0, 0, 463, 464, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 465, 0, 466, 0, 0, 0, 0, 0, 0, 0, 0,
    467, 0, 0, 0, 0, 0, 468, 0, 0, 469, 0, 470, 0, 471, 0, 0, 472, 0, 0, 0, 473, 0, 0, 0, 0, 0, 0, 0, 0, 474, 0, 475,
    0, 0, 476, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 477, 0, 478,
    0, 0, 0, 479, 0, 480, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 481, 0, 482, 0, 0, 0, 483, 0, 0, 484, 0, 485, 0, 0, 486,
    0, 0, 0, 487, 488, 0, 0, 0, 0, 0, 0, 0, 0, 0, 489, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 490, 0, 0, 0, 0, 0, 0,
    0, 0, 491, 0, 492, 0, 493, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 494, 0, 0, 0, 495, 0, 496, 497, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 498, 0, 499, 500, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 501, 0, 502, 503, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 504, 0, 505, 0, 0, 0, 0, 506, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    507, 0, 0, 0, 0, 0, 508, 0, 0, 0, 0, 509, 0, 0, 0, 0, 0, 0, 510, 0, 0, 0, 0, 0, 0, 0, 511, 0, 512, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 513, 0, 0, 0, 0, 514, 0, 0, 0, 515, 516, 0, 0, 0, 0, 0, 0, 0, 517, 0, 0,
    0, 0, 0, 0, 0, 518, 0, 0, 0, 0, 0, 0, 0, 519, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 520, 0, 0, 0, 0, 521, 0,
    522, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 523, 0, 0, 0, 0, 524, 0, 0, 0, 0, 525, 0, 0, 526, 0, 527,
    0, 528, 0, 529, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 530, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 531, 0, 532, 0, 0, 0,
    0, 0, 0, 0, 0, 533, 0, 0, 0, 0, 0, 534, 0, 0, 535, 0, 536, 0, 537, 0, 0, 538, 0, 0, 0, 539, 0, 0, 0, 540, 0, 0,
    0, 0, 0, 0, 0, 0, 541, 0, 542, 0, 0, 543, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 544, 0, 545, 0, 546, 0, 0, 0, 0,
    0, 0, 0, 0, 547, 0, 548, 0, 0, 0, 549, 0, 0, 550, 0, 0, 551, 0, 0, 552, 0, 553, 0, 554, 0, 555, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 556, 0, 0, 0, 557, 0, 0, 0, 0, 0, 558, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 559, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 560, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 561, 0, 0, 562, 0, 0, 563, 0, 0, 564, 0, 0, 565, 0, 0,
    0, 0, 0, 566, 0, 0, 0, 567, 0, 568, 0, 569, 0, 0, 0, 0, 0, 570, 0, 571, 0, 572, 0, 573, 0, 0, 0, 0, 0, 0, 574, 0,
    0, 0, 0, 0, 0, 0, 0, 575, 0, 576, 0, 0, 0, 577, 0, 0, 578, 0, 579, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 580,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 581, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 582, 0, 0, 0, 0, 0, 583, 0, 584,
    0, 585, 0, 0, 0, 0, 0, 0, 0, 0, 586, 0, 587, 0, 0, 0, 0, 0, 0, 0, 588, 0, 0, 0, 0, 589, 0, 0, 590, 0, 0, 591,
    0, 592, 0, 593, 0, 594, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 595, 0, 0, 596, 0, 0,
    0, 0, 0, 0, 0, 597, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 598, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 599, 0, 0, 0, 0, 0, 0, 0, 0, 0, 600, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 601, 0, 0, 602, 0, 0, 603, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 604, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 605, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 606, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 607, 0, 0, 608, 0, 0, 609, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 610, 0, 0, 0, 0, 0, 0, 0, 0, 0, 611, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 612, 0, 0, 613, 0, 0, 614, 0, 0, 0, 0, 0, 0, 0, 0, 615, 0, 0, 0, 0, 0, 616, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 617, 0, 0, 0, 0, 0, 0, 0, 618, 0, 0, 619, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    620, 0, 0, 0, 0, 0, 0, 0, 0, 0, 621, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 622, 0, 0, 623, 0, 0, 624, 0, 0,
    0, 625, 0, 0, 0, 0, 0, 0, 0, 626, 0, 0, 0, 0, 0, 0, 0, 627, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 628, 0, 629, 0,
    630, 0, 631, 0, 0, 0, 632, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 633, 0, 634, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 635,
    0, 636, 0, 0, 0, 637, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 638, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 639, 0, 640, 0,
    641, 0, 0, 0, 642, 0, 0, 643, 0, 644, 0, 645, 0, 0, 0, 646, 0, 0, 0, 647, 0, 0, 648, 0, 649, 0, 0, 650, 0, 651, 0, 652,
    0, 653, 0, 654, 0, 655, 656, 0, 657, 0, 658, 0, 659, 0, 0, 0, 0, 0, 0, 0, 0, 660, 0, 661, 0, 662, 0, 0, 663, 0, 664, 0,
    665, 0, 0, 0, 0, 0, 666, 0, 0, 0, 0, 0, 667, 0, 0, 0, 0, 0, 0, 0, 668, 0, 0, 0, 0, 0, 669, 0, 0, 0, 0, 670,
    0, 0, 671, 0, 0, 0, 0, 0, 672, 0, 0, 0, 0, 0, 673, 0, 0, 0, 0, 0, 0, 0, 674, 0, 0, 0, 0, 0, 675, 0, 0, 0,
    676, 0, 0, 677, 0, 0, 0, 0, 0, 0, 0, 0, 678, 0, 679, 0, 0, 0, 0, 0, 680, 0, 0, 0, 0, 0, 681, 0, 0, 0, 0, 0,
    0, 0, 682, 0, 0, 683, 0, 684, 0, 685, 0, 0, 0, 686, 0, 687, 0, 688, 0, 689, 0, 0, 0, 690, 0, 0, 0, 691, 0, 0, 692, 0,
    0, 0, 693, 694, 0, 0, 0, 695, 696, 0, 697, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 698, 0, 0, 0, 699, 0, 700,
    0, 701, 0, 0, 702, 0, 703, 704, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 705, 0, 0, 706, 0, 707, 0, 708, 0,
    709, 0, 0, 0, 0, 0, 0, 0, 0, 0, 710, 0, 0, 0, 0, 711, 0, 0, 0, 712, 0, 0, 0, 713, 0, 0, 0, 0, 0, 0, 714, 0,
    0, 0, 715, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 716, 717, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 718, 0, 719,
    0, 0, 0, 720, 721, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 722, 0, 0, 723, 0, 0, 0, 724, 0, 0, 725, 726, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 727, 0, 0, 0, 0, 0, 0, 728, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 729, 0, 0, 0, 0, 0, 0, 0, 0, 0, 730, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 731,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 732, 0, 0, 0, 0, 0, 733, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 734, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 735, 0, 0, 0, 0, 0, 0, 736, 0, 737, 0, 738, 0, 0, 0, 0,
    0, 0, 0, 0, 739, 0, 0, 0, 0, 0, 0, 0, 0, 740, 0, 0, 741, 0, 0, 0, 742, 0, 743, 0, 0, 744, 0, 0, 0, 745, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 746, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 747, 0, 0, 0, 0, 0, 748,
    0, 0, 0, 0, 0, 0, 0, 749, 0, 750, 0, 751, 0, 752, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 753,
    0, 0, 0, 0, 0, 754, 0, 0, 0, 0, 0, 0, 755, 0, 0, 0, 0, 0, 0, 0, 0, 756, 0, 757, 0, 758, 0, 0, 0, 0, 0, 0,
    759, 0, 0, 0, 0, 0, 0, 760, 0, 0, 0, 0, 0, 0, 761, 0, 0, 0, 0, 0, 0, 0, 0, 762, 0, 763, 0, 764, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 765, 0, 0, 0, 0, 0, 0, 766, 0, 0, 0, 0, 0, 0, 0, 0, 767, 0, 768, 0, 0, 0, 769, 0, 0, 0,
    0, 0, 0, 0, 770, 0, 0, 771, 0, 0, 0, 0, 0, 0, 0, 772, 0, 0, 0, 0, 0, 0, 773, 0, 0, 0, 0, 0, 0, 774,
};
void recomp_unit_0110_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x089BC000u;
        entry_id = (entry_delta < 16376u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0110[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_089BC000;
    case 2u: goto L_089BC02C;
    case 3u: goto L_089BC048;
    case 4u: goto L_089BC078;
    case 5u: goto L_089BC0A0;
    case 6u: goto L_089BC0EC;
    case 7u: goto L_089BC11C;
    case 8u: goto L_089BC134;
    case 9u: goto L_089BC180;
    case 10u: goto L_089BC1B0;
    case 11u: goto L_089BC1CC;
    case 12u: goto L_089BC1D4;
    case 13u: goto L_089BC1DC;
    case 14u: goto L_089BC200;
    case 15u: goto L_089BC224;
    case 16u: goto L_089BC230;
    case 17u: goto L_089BC240;
    case 18u: goto L_089BC248;
    case 19u: goto L_089BC254;
    case 20u: goto L_089BC264;
    case 21u: goto L_089BC298;
    case 22u: goto L_089BC2F8;
    case 23u: goto L_089BC304;
    case 24u: goto L_089BC314;
    case 25u: goto L_089BC31C;
    case 26u: goto L_089BC324;
    case 27u: goto L_089BC32C;
    case 28u: goto L_089BC364;
    case 29u: goto L_089BC388;
    case 30u: goto L_089BC390;
    case 31u: goto L_089BC394;
    case 32u: goto L_089BC3A0;
    case 33u: goto L_089BC3A8;
    case 34u: goto L_089BC3AC;
    case 35u: goto L_089BC3B8;
    case 36u: goto L_089BC3C0;
    case 37u: goto L_089BC3E4;
    case 38u: goto L_089BC3EC;
    case 39u: goto L_089BC400;
    case 40u: goto L_089BC420;
    case 41u: goto L_089BC434;
    case 42u: goto L_089BC458;
    case 43u: goto L_089BC464;
    case 44u: goto L_089BC470;
    case 45u: goto L_089BC488;
    case 46u: goto L_089BC490;
    case 47u: goto L_089BC4A0;
    case 48u: goto L_089BC4A8;
    case 49u: goto L_089BC4B8;
    case 50u: goto L_089BC4C8;
    case 51u: goto L_089BC4DC;
    case 52u: goto L_089BC50C;
    case 53u: goto L_089BC53C;
    case 54u: goto L_089BC548;
    case 55u: goto L_089BC560;
    case 56u: goto L_089BC584;
    case 57u: goto L_089BC58C;
    case 58u: goto L_089BC594;
    case 59u: goto L_089BC59C;
    case 60u: goto L_089BC5E0;
    case 61u: goto L_089BC5FC;
    case 62u: goto L_089BC620;
    case 63u: goto L_089BC628;
    case 64u: goto L_089BC630;
    case 65u: goto L_089BC654;
    case 66u: goto L_089BC670;
    case 67u: goto L_089BC68C;
    case 68u: goto L_089BC6B0;
    case 69u: goto L_089BC6B8;
    case 70u: goto L_089BC6C0;
    case 71u: goto L_089BC6EC;
    case 72u: goto L_089BC708;
    case 73u: goto L_089BC72C;
    case 74u: goto L_089BC734;
    case 75u: goto L_089BC73C;
    case 76u: goto L_089BC750;
    case 77u: goto L_089BC758;
    case 78u: goto L_089BC778;
    case 79u: goto L_089BC794;
    case 80u: goto L_089BC7B0;
    case 81u: goto L_089BC7D4;
    case 82u: goto L_089BC7DC;
    case 83u: goto L_089BC7E4;
    case 84u: goto L_089BC7EC;
    case 85u: goto L_089BC7FC;
    case 86u: goto L_089BC808;
    case 87u: goto L_089BC830;
    case 88u: goto L_089BC840;
    case 89u: goto L_089BC848;
    case 90u: goto L_089BC84C;
    case 91u: goto L_089BC868;
    case 92u: goto L_089BC8A4;
    case 93u: goto L_089BC8B0;
    case 94u: goto L_089BC8BC;
    case 95u: goto L_089BC8C8;
    case 96u: goto L_089BC8D0;
    case 97u: goto L_089BC8DC;
    case 98u: goto L_089BC8E4;
    case 99u: goto L_089BC8EC;
    case 100u: goto L_089BC8F4;
    case 101u: goto L_089BC8FC;
    case 102u: goto L_089BC90C;
    case 103u: goto L_089BC918;
    case 104u: goto L_089BC924;
    case 105u: goto L_089BC938;
    case 106u: goto L_089BC948;
    case 107u: goto L_089BC950;
    case 108u: goto L_089BC954;
    case 109u: goto L_089BC95C;
    case 110u: goto L_089BC964;
    case 111u: goto L_089BC970;
    case 112u: goto L_089BC978;
    case 113u: goto L_089BC97C;
    case 114u: goto L_089BC988;
    case 115u: goto L_089BC98C;
    case 116u: goto L_089BC9B0;
    case 117u: goto L_089BC9B8;
    case 118u: goto L_089BC9C8;
    case 119u: goto L_089BC9D0;
    case 120u: goto L_089BCA04;
    case 121u: goto L_089BCA08;
    case 122u: goto L_089BCA38;
    case 123u: goto L_089BCA40;
    case 124u: goto L_089BCA60;
    case 125u: goto L_089BCA78;
    case 126u: goto L_089BCA84;
    case 127u: goto L_089BCA8C;
    case 128u: goto L_089BCA90;
    case 129u: goto L_089BCA98;
    case 130u: goto L_089BCAA0;
    case 131u: goto L_089BCAAC;
    case 132u: goto L_089BCAD0;
    case 133u: goto L_089BCAD8;
    case 134u: goto L_089BCAE4;
    case 135u: goto L_089BCB00;
    case 136u: goto L_089BCB08;
    case 137u: goto L_089BCB10;
    case 138u: goto L_089BCB28;
    case 139u: goto L_089BCB30;
    case 140u: goto L_089BCB40;
    case 141u: goto L_089BCB4C;
    case 142u: goto L_089BCB54;
    case 143u: goto L_089BCB5C;
    case 144u: goto L_089BCB90;
    case 145u: goto L_089BCBC8;
    case 146u: goto L_089BCBD4;
    case 147u: goto L_089BCBDC;
    case 148u: goto L_089BCBE4;
    case 149u: goto L_089BCBF0;
    case 150u: goto L_089BCC00;
    case 151u: goto L_089BCC0C;
    case 152u: goto L_089BCC14;
    case 153u: goto L_089BCC20;
    case 154u: goto L_089BCC34;
    case 155u: goto L_089BCC3C;
    case 156u: goto L_089BCC50;
    case 157u: goto L_089BCC68;
    case 158u: goto L_089BCC70;
    case 159u: goto L_089BCC88;
    case 160u: goto L_089BCC8C;
    case 161u: goto L_089BCCA0;
    case 162u: goto L_089BCCA4;
    case 163u: goto L_089BCCB0;
    case 164u: goto L_089BCCC0;
    case 165u: goto L_089BCCC8;
    case 166u: goto L_089BCCD4;
    case 167u: goto L_089BCCFC;
    case 168u: goto L_089BCD00;
    case 169u: goto L_089BCD14;
    case 170u: goto L_089BCD1C;
    case 171u: goto L_089BCD20;
    case 172u: goto L_089BCD94;
    case 173u: goto L_089BCDB0;
    case 174u: goto L_089BCDF4;
    case 175u: goto L_089BCDFC;
    case 176u: goto L_089BCE04;
    case 177u: goto L_089BCE0C;
    case 178u: goto L_089BCE48;
    case 179u: goto L_089BCE78;
    case 180u: goto L_089BCF14;
    case 181u: goto L_089BCF30;
    case 182u: goto L_089BCF58;
    case 183u: goto L_089BCF74;
    case 184u: goto L_089BCF7C;
    case 185u: goto L_089BCFE0;
    case 186u: goto L_089BCFE8;
    case 187u: goto L_089BCFF4;
    case 188u: goto L_089BCFFC;
    case 189u: goto L_089BD038;
    case 190u: goto L_089BD064;
    case 191u: goto L_089BD06C;
    case 192u: goto L_089BD0D4;
    case 193u: goto L_089BD0DC;
    case 194u: goto L_089BD0EC;
    case 195u: goto L_089BD118;
    case 196u: goto L_089BD128;
    case 197u: goto L_089BD140;
    case 198u: goto L_089BD15C;
    case 199u: goto L_089BD160;
    case 200u: goto L_089BD16C;
    case 201u: goto L_089BD174;
    case 202u: goto L_089BD1B0;
    case 203u: goto L_089BD1CC;
    case 204u: goto L_089BD1F0;
    case 205u: goto L_089BD1F8;
    case 206u: goto L_089BD208;
    case 207u: goto L_089BD228;
    case 208u: goto L_089BD22C;
    case 209u: goto L_089BD24C;
    case 210u: goto L_089BD250;
    case 211u: goto L_089BD258;
    case 212u: goto L_089BD260;
    case 213u: goto L_089BD268;
    case 214u: goto L_089BD290;
    case 215u: goto L_089BD2A0;
    case 216u: goto L_089BD2A8;
    case 217u: goto L_089BD2AC;
    case 218u: goto L_089BD2C4;
    case 219u: goto L_089BD2DC;
    case 220u: goto L_089BD2E4;
    case 221u: goto L_089BD2F0;
    case 222u: goto L_089BD2F8;
    case 223u: goto L_089BD300;
    case 224u: goto L_089BD308;
    case 225u: goto L_089BD310;
    case 226u: goto L_089BD318;
    case 227u: goto L_089BD320;
    case 228u: goto L_089BD328;
    case 229u: goto L_089BD344;
    case 230u: goto L_089BD350;
    case 231u: goto L_089BD358;
    case 232u: goto L_089BD360;
    case 233u: goto L_089BD368;
    case 234u: goto L_089BD370;
    case 235u: goto L_089BD38C;
    case 236u: goto L_089BD398;
    case 237u: goto L_089BD3A0;
    case 238u: goto L_089BD3A8;
    case 239u: goto L_089BD3B0;
    case 240u: goto L_089BD3B8;
    case 241u: goto L_089BD3D4;
    case 242u: goto L_089BD3E0;
    case 243u: goto L_089BD3E8;
    case 244u: goto L_089BD400;
    case 245u: goto L_089BD408;
    case 246u: goto L_089BD424;
    case 247u: goto L_089BD430;
    case 248u: goto L_089BD440;
    case 249u: goto L_089BD4B4;
    case 250u: goto L_089BD4C4;
    case 251u: goto L_089BD4D4;
    case 252u: goto L_089BD4D8;
    case 253u: goto L_089BD4EC;
    case 254u: goto L_089BD504;
    case 255u: goto L_089BD508;
    case 256u: goto L_089BD518;
    case 257u: goto L_089BD524;
    case 258u: goto L_089BD52C;
    case 259u: goto L_089BD538;
    case 260u: goto L_089BD544;
    case 261u: goto L_089BD550;
    case 262u: goto L_089BD558;
    case 263u: goto L_089BD55C;
    case 264u: goto L_089BD564;
    case 265u: goto L_089BD56C;
    case 266u: goto L_089BD578;
    case 267u: goto L_089BD59C;
    case 268u: goto L_089BD5CC;
    case 269u: goto L_089BD5E4;
    case 270u: goto L_089BD5EC;
    case 271u: goto L_089BD5FC;
    case 272u: goto L_089BD600;
    case 273u: goto L_089BD608;
    case 274u: goto L_089BD614;
    case 275u: goto L_089BD628;
    case 276u: goto L_089BD664;
    case 277u: goto L_089BD6A4;
    case 278u: goto L_089BD6B0;
    case 279u: goto L_089BD6B8;
    case 280u: goto L_089BD6C0;
    case 281u: goto L_089BD6C8;
    case 282u: goto L_089BD6D0;
    case 283u: goto L_089BD6D8;
    case 284u: goto L_089BD6E4;
    case 285u: goto L_089BD6F4;
    case 286u: goto L_089BD704;
    case 287u: goto L_089BD70C;
    case 288u: goto L_089BD718;
    case 289u: goto L_089BD724;
    case 290u: goto L_089BD72C;
    case 291u: goto L_089BD730;
    case 292u: goto L_089BD738;
    case 293u: goto L_089BD744;
    case 294u: goto L_089BD74C;
    case 295u: goto L_089BD750;
    case 296u: goto L_089BD764;
    case 297u: goto L_089BD770;
    case 298u: goto L_089BD784;
    case 299u: goto L_089BD790;
    case 300u: goto L_089BD79C;
    case 301u: goto L_089BD7AC;
    case 302u: goto L_089BD7B8;
    case 303u: goto L_089BD7D4;
    case 304u: goto L_089BD7F0;
    case 305u: goto L_089BD80C;
    case 306u: goto L_089BD828;
    case 307u: goto L_089BD844;
    case 308u: goto L_089BD860;
    case 309u: goto L_089BD86C;
    case 310u: goto L_089BD874;
    case 311u: goto L_089BD878;
    case 312u: goto L_089BD880;
    case 313u: goto L_089BD88C;
    case 314u: goto L_089BD894;
    case 315u: goto L_089BD89C;
    case 316u: goto L_089BD8D4;
    case 317u: goto L_089BD8EC;
    case 318u: goto L_089BD8FC;
    case 319u: goto L_089BD904;
    case 320u: goto L_089BD90C;
    case 321u: goto L_089BD914;
    case 322u: goto L_089BD958;
    case 323u: goto L_089BD960;
    case 324u: goto L_089BD970;
    case 325u: goto L_089BD974;
    case 326u: goto L_089BD980;
    case 327u: goto L_089BD98C;
    case 328u: goto L_089BD998;
    case 329u: goto L_089BD9A0;
    case 330u: goto L_089BD9B0;
    case 331u: goto L_089BD9C0;
    case 332u: goto L_089BD9CC;
    case 333u: goto L_089BD9D4;
    case 334u: goto L_089BD9E8;
    case 335u: goto L_089BD9F4;
    case 336u: goto L_089BD9FC;
    case 337u: goto L_089BDA08;
    case 338u: goto L_089BDA18;
    case 339u: goto L_089BDA30;
    case 340u: goto L_089BDA54;
    case 341u: goto L_089BDA64;
    case 342u: goto L_089BDADC;
    case 343u: goto L_089BDAEC;
    case 344u: goto L_089BDB30;
    case 345u: goto L_089BDB40;
    case 346u: goto L_089BDB48;
    case 347u: goto L_089BDB50;
    case 348u: goto L_089BDB6C;
    case 349u: goto L_089BDB88;
    case 350u: goto L_089BDB90;
    case 351u: goto L_089BDBA8;
    case 352u: goto L_089BDBC0;
    case 353u: goto L_089BDBE4;
    case 354u: goto L_089BDBFC;
    case 355u: goto L_089BDC20;
    case 356u: goto L_089BDC28;
    case 357u: goto L_089BDC34;
    case 358u: goto L_089BDC3C;
    case 359u: goto L_089BDC50;
    case 360u: goto L_089BDC5C;
    case 361u: goto L_089BDC7C;
    case 362u: goto L_089BDC8C;
    case 363u: goto L_089BDCA0;
    case 364u: goto L_089BDCD0;
    case 365u: goto L_089BDCEC;
    case 366u: goto L_089BDCF8;
    case 367u: goto L_089BDD20;
    case 368u: goto L_089BDD68;
    case 369u: goto L_089BDDCC;
    case 370u: goto L_089BDDDC;
    case 371u: goto L_089BDDF8;
    case 372u: goto L_089BDE08;
    case 373u: goto L_089BDE1C;
    case 374u: goto L_089BDE2C;
    case 375u: goto L_089BDE34;
    case 376u: goto L_089BDE58;
    case 377u: goto L_089BDE64;
    case 378u: goto L_089BDE6C;
    case 379u: goto L_089BDE74;
    case 380u: goto L_089BDE7C;
    case 381u: goto L_089BDE88;
    case 382u: goto L_089BDE94;
    case 383u: goto L_089BDECC;
    case 384u: goto L_089BDEDC;
    case 385u: goto L_089BDEF4;
    case 386u: goto L_089BDEFC;
    case 387u: goto L_089BDF08;
    case 388u: goto L_089BDF18;
    case 389u: goto L_089BDF30;
    case 390u: goto L_089BDF40;
    case 391u: goto L_089BDF6C;
    case 392u: goto L_089BDF8C;
    case 393u: goto L_089BDFA0;
    case 394u: goto L_089BDFAC;
    case 395u: goto L_089BDFBC;
    case 396u: goto L_089BDFC4;
    case 397u: goto L_089BDFCC;
    case 398u: goto L_089BE020;
    case 399u: goto L_089BE03C;
    case 400u: goto L_089BE040;
    case 401u: goto L_089BE058;
    case 402u: goto L_089BE0AC;
    case 403u: goto L_089BE0C8;
    case 404u: goto L_089BE0D0;
    case 405u: goto L_089BE0D8;
    case 406u: goto L_089BE0E0;
    case 407u: goto L_089BE0EC;
    case 408u: goto L_089BE0F4;
    case 409u: goto L_089BE100;
    case 410u: goto L_089BE10C;
    case 411u: goto L_089BE118;
    case 412u: goto L_089BE124;
    case 413u: goto L_089BE12C;
    case 414u: goto L_089BE134;
    case 415u: goto L_089BE13C;
    case 416u: goto L_089BE140;
    case 417u: goto L_089BE164;
    case 418u: goto L_089BE17C;
    case 419u: goto L_089BE188;
    case 420u: goto L_089BE194;
    case 421u: goto L_089BE1CC;
    case 422u: goto L_089BE1D0;
    case 423u: goto L_089BE1DC;
    case 424u: goto L_089BE1E8;
    case 425u: goto L_089BE1F4;
    case 426u: goto L_089BE234;
    case 427u: goto L_089BE238;
    case 428u: goto L_089BE23C;
    case 429u: goto L_089BE264;
    case 430u: goto L_089BE2A0;
    case 431u: goto L_089BE2AC;
    case 432u: goto L_089BE2B8;
    case 433u: goto L_089BE2C4;
    case 434u: goto L_089BE2D0;
    case 435u: goto L_089BE2D8;
    case 436u: goto L_089BE2E0;
    case 437u: goto L_089BE2E8;
    case 438u: goto L_089BE2F4;
    case 439u: goto L_089BE300;
    case 440u: goto L_089BE310;
    case 441u: goto L_089BE31C;
    case 442u: goto L_089BE324;
    case 443u: goto L_089BE330;
    case 444u: goto L_089BE338;
    case 445u: goto L_089BE340;
    case 446u: goto L_089BE348;
    case 447u: goto L_089BE350;
    case 448u: goto L_089BE35C;
    case 449u: goto L_089BE368;
    case 450u: goto L_089BE37C;
    case 451u: goto L_089BE390;
    case 452u: goto L_089BE398;
    case 453u: goto L_089BE3A0;
    case 454u: goto L_089BE3A8;
    case 455u: goto L_089BE3B4;
    case 456u: goto L_089BE3BC;
    case 457u: goto L_089BE3C0;
    case 458u: goto L_089BE3CC;
    case 459u: goto L_089BE3F0;
    case 460u: goto L_089BE3F8;
    case 461u: goto L_089BE408;
    case 462u: goto L_089BE410;
    case 463u: goto L_089BE41C;
    case 464u: goto L_089BE420;
    case 465u: goto L_089BE454;
    case 466u: goto L_089BE45C;
    case 467u: goto L_089BE480;
    case 468u: goto L_089BE498;
    case 469u: goto L_089BE4A4;
    case 470u: goto L_089BE4AC;
    case 471u: goto L_089BE4B4;
    case 472u: goto L_089BE4C0;
    case 473u: goto L_089BE4D0;
    case 474u: goto L_089BE4F4;
    case 475u: goto L_089BE4FC;
    case 476u: goto L_089BE508;
    case 477u: goto L_089BE574;
    case 478u: goto L_089BE57C;
    case 479u: goto L_089BE58C;
    case 480u: goto L_089BE594;
    case 481u: goto L_089BE5C4;
    case 482u: goto L_089BE5CC;
    case 483u: goto L_089BE5DC;
    case 484u: goto L_089BE5E8;
    case 485u: goto L_089BE5F0;
    case 486u: goto L_089BE5FC;
    case 487u: goto L_089BE60C;
    case 488u: goto L_089BE610;
    case 489u: goto L_089BE638;
    case 490u: goto L_089BE664;
    case 491u: goto L_089BE688;
    case 492u: goto L_089BE690;
    case 493u: goto L_089BE698;
    case 494u: goto L_089BE6D0;
    case 495u: goto L_089BE6E0;
    case 496u: goto L_089BE6E8;
    case 497u: goto L_089BE6EC;
    case 498u: goto L_089BE718;
    case 499u: goto L_089BE720;
    case 500u: goto L_089BE724;
    case 501u: goto L_089BE750;
    case 502u: goto L_089BE758;
    case 503u: goto L_089BE75C;
    case 504u: goto L_089BE7BC;
    case 505u: goto L_089BE7C4;
    case 506u: goto L_089BE7D8;
    case 507u: goto L_089BE800;
    case 508u: goto L_089BE818;
    case 509u: goto L_089BE82C;
    case 510u: goto L_089BE848;
    case 511u: goto L_089BE868;
    case 512u: goto L_089BE870;
    case 513u: goto L_089BE8AC;
    case 514u: goto L_089BE8C0;
    case 515u: goto L_089BE8D0;
    case 516u: goto L_089BE8D4;
    case 517u: goto L_089BE8F4;
    case 518u: goto L_089BE914;
    case 519u: goto L_089BE934;
    case 520u: goto L_089BE964;
    case 521u: goto L_089BE978;
    case 522u: goto L_089BE980;
    case 523u: goto L_089BE9C0;
    case 524u: goto L_089BE9D4;
    case 525u: goto L_089BE9E8;
    case 526u: goto L_089BE9F4;
    case 527u: goto L_089BE9FC;
    case 528u: goto L_089BEA04;
    case 529u: goto L_089BEA0C;
    case 530u: goto L_089BEA38;
    case 531u: goto L_089BEA68;
    case 532u: goto L_089BEA70;
    case 533u: goto L_089BEA94;
    case 534u: goto L_089BEAAC;
    case 535u: goto L_089BEAB8;
    case 536u: goto L_089BEAC0;
    case 537u: goto L_089BEAC8;
    case 538u: goto L_089BEAD4;
    case 539u: goto L_089BEAE4;
    case 540u: goto L_089BEAF4;
    case 541u: goto L_089BEB18;
    case 542u: goto L_089BEB20;
    case 543u: goto L_089BEB2C;
    case 544u: goto L_089BEB5C;
    case 545u: goto L_089BEB64;
    case 546u: goto L_089BEB6C;
    case 547u: goto L_089BEB90;
    case 548u: goto L_089BEB98;
    case 549u: goto L_089BEBA8;
    case 550u: goto L_089BEBB4;
    case 551u: goto L_089BEBC0;
    case 552u: goto L_089BEBCC;
    case 553u: goto L_089BEBD4;
    case 554u: goto L_089BEBDC;
    case 555u: goto L_089BEBE4;
    case 556u: goto L_089BEC10;
    case 557u: goto L_089BEC20;
    case 558u: goto L_089BEC38;
    case 559u: goto L_089BEC68;
    case 560u: goto L_089BEC90;
    case 561u: goto L_089BECC4;
    case 562u: goto L_089BECD0;
    case 563u: goto L_089BECDC;
    case 564u: goto L_089BECE8;
    case 565u: goto L_089BECF4;
    case 566u: goto L_089BED0C;
    case 567u: goto L_089BED1C;
    case 568u: goto L_089BED24;
    case 569u: goto L_089BED2C;
    case 570u: goto L_089BED44;
    case 571u: goto L_089BED4C;
    case 572u: goto L_089BED54;
    case 573u: goto L_089BED5C;
    case 574u: goto L_089BED78;
    case 575u: goto L_089BED9C;
    case 576u: goto L_089BEDA4;
    case 577u: goto L_089BEDB4;
    case 578u: goto L_089BEDC0;
    case 579u: goto L_089BEDC8;
    case 580u: goto L_089BEDFC;
    case 581u: goto L_089BEE24;
    case 582u: goto L_089BEE5C;
    case 583u: goto L_089BEE74;
    case 584u: goto L_089BEE7C;
    case 585u: goto L_089BEE84;
    case 586u: goto L_089BEEA8;
    case 587u: goto L_089BEEB0;
    case 588u: goto L_089BEED0;
    case 589u: goto L_089BEEE4;
    case 590u: goto L_089BEEF0;
    case 591u: goto L_089BEEFC;
    case 592u: goto L_089BEF04;
    case 593u: goto L_089BEF0C;
    case 594u: goto L_089BEF14;
    case 595u: goto L_089BEF68;
    case 596u: goto L_089BEF74;
    case 597u: goto L_089BEF94;
    case 598u: goto L_089BEFC8;
    case 599u: goto L_089BF004;
    case 600u: goto L_089BF02C;
    case 601u: goto L_089BF060;
    case 602u: goto L_089BF06C;
    case 603u: goto L_089BF078;
    case 604u: goto L_089BF0B4;
    case 605u: goto L_089BF0F0;
    case 606u: goto L_089BF118;
    case 607u: goto L_089BF14C;
    case 608u: goto L_089BF158;
    case 609u: goto L_089BF164;
    case 610u: goto L_089BF1BC;
    case 611u: goto L_089BF1E4;
    case 612u: goto L_089BF21C;
    case 613u: goto L_089BF228;
    case 614u: goto L_089BF234;
    case 615u: goto L_089BF258;
    case 616u: goto L_089BF270;
    case 617u: goto L_089BF298;
    case 618u: goto L_089BF2B8;
    case 619u: goto L_089BF2C4;
    case 620u: goto L_089BF300;
    case 621u: goto L_089BF328;
    case 622u: goto L_089BF35C;
    case 623u: goto L_089BF368;
    case 624u: goto L_089BF374;
    case 625u: goto L_089BF384;
    case 626u: goto L_089BF3A4;
    case 627u: goto L_089BF3C4;
    case 628u: goto L_089BF3F0;
    case 629u: goto L_089BF3F8;
    case 630u: goto L_089BF400;
    case 631u: goto L_089BF408;
    case 632u: goto L_089BF418;
    case 633u: goto L_089BF448;
    case 634u: goto L_089BF450;
    case 635u: goto L_089BF47C;
    case 636u: goto L_089BF484;
    case 637u: goto L_089BF494;
    case 638u: goto L_089BF4C4;
    case 639u: goto L_089BF4F0;
    case 640u: goto L_089BF4F8;
    case 641u: goto L_089BF500;
    case 642u: goto L_089BF510;
    case 643u: goto L_089BF51C;
    case 644u: goto L_089BF524;
    case 645u: goto L_089BF52C;
    case 646u: goto L_089BF53C;
    case 647u: goto L_089BF54C;
    case 648u: goto L_089BF558;
    case 649u: goto L_089BF560;
    case 650u: goto L_089BF56C;
    case 651u: goto L_089BF574;
    case 652u: goto L_089BF57C;
    case 653u: goto L_089BF584;
    case 654u: goto L_089BF58C;
    case 655u: goto L_089BF594;
    case 656u: goto L_089BF598;
    case 657u: goto L_089BF5A0;
    case 658u: goto L_089BF5A8;
    case 659u: goto L_089BF5B0;
    case 660u: goto L_089BF5D4;
    case 661u: goto L_089BF5DC;
    case 662u: goto L_089BF5E4;
    case 663u: goto L_089BF5F0;
    case 664u: goto L_089BF5F8;
    case 665u: goto L_089BF600;
    case 666u: goto L_089BF618;
    case 667u: goto L_089BF630;
    case 668u: goto L_089BF650;
    case 669u: goto L_089BF668;
    case 670u: goto L_089BF67C;
    case 671u: goto L_089BF688;
    case 672u: goto L_089BF6A0;
    case 673u: goto L_089BF6B8;
    case 674u: goto L_089BF6D8;
    case 675u: goto L_089BF6F0;
    case 676u: goto L_089BF700;
    case 677u: goto L_089BF70C;
    case 678u: goto L_089BF730;
    case 679u: goto L_089BF738;
    case 680u: goto L_089BF750;
    case 681u: goto L_089BF768;
    case 682u: goto L_089BF788;
    case 683u: goto L_089BF794;
    case 684u: goto L_089BF79C;
    case 685u: goto L_089BF7A4;
    case 686u: goto L_089BF7B4;
    case 687u: goto L_089BF7BC;
    case 688u: goto L_089BF7C4;
    case 689u: goto L_089BF7CC;
    case 690u: goto L_089BF7DC;
    case 691u: goto L_089BF7EC;
    case 692u: goto L_089BF7F8;
    case 693u: goto L_089BF808;
    case 694u: goto L_089BF80C;
    case 695u: goto L_089BF81C;
    case 696u: goto L_089BF820;
    case 697u: goto L_089BF828;
    case 698u: goto L_089BF864;
    case 699u: goto L_089BF874;
    case 700u: goto L_089BF87C;
    case 701u: goto L_089BF884;
    case 702u: goto L_089BF890;
    case 703u: goto L_089BF898;
    case 704u: goto L_089BF89C;
    case 705u: goto L_089BF8DC;
    case 706u: goto L_089BF8E8;
    case 707u: goto L_089BF8F0;
    case 708u: goto L_089BF8F8;
    case 709u: goto L_089BF900;
    case 710u: goto L_089BF928;
    case 711u: goto L_089BF93C;
    case 712u: goto L_089BF94C;
    case 713u: goto L_089BF95C;
    case 714u: goto L_089BF978;
    case 715u: goto L_089BF988;
    case 716u: goto L_089BF9B8;
    case 717u: goto L_089BF9BC;
    case 718u: goto L_089BF9F4;
    case 719u: goto L_089BF9FC;
    case 720u: goto L_089BFA0C;
    case 721u: goto L_089BFA10;
    case 722u: goto L_089BFA48;
    case 723u: goto L_089BFA54;
    case 724u: goto L_089BFA64;
    case 725u: goto L_089BFA70;
    case 726u: goto L_089BFA74;
    case 727u: goto L_089BFABC;
    case 728u: goto L_089BFAD8;
    case 729u: goto L_089BFB08;
    case 730u: goto L_089BFB30;
    case 731u: goto L_089BFB7C;
    case 732u: goto L_089BFBAC;
    case 733u: goto L_089BFBC4;
    case 734u: goto L_089BFC10;
    case 735u: goto L_089BFC40;
    case 736u: goto L_089BFC5C;
    case 737u: goto L_089BFC64;
    case 738u: goto L_089BFC6C;
    case 739u: goto L_089BFC90;
    case 740u: goto L_089BFCB4;
    case 741u: goto L_089BFCC0;
    case 742u: goto L_089BFCD0;
    case 743u: goto L_089BFCD8;
    case 744u: goto L_089BFCE4;
    case 745u: goto L_089BFCF4;
    case 746u: goto L_089BFD28;
    case 747u: goto L_089BFD64;
    case 748u: goto L_089BFD7C;
    case 749u: goto L_089BFD9C;
    case 750u: goto L_089BFDA4;
    case 751u: goto L_089BFDAC;
    case 752u: goto L_089BFDB4;
    case 753u: goto L_089BFDFC;
    case 754u: goto L_089BFE14;
    case 755u: goto L_089BFE30;
    case 756u: goto L_089BFE54;
    case 757u: goto L_089BFE5C;
    case 758u: goto L_089BFE64;
    case 759u: goto L_089BFE80;
    case 760u: goto L_089BFE9C;
    case 761u: goto L_089BFEB8;
    case 762u: goto L_089BFEDC;
    case 763u: goto L_089BFEE4;
    case 764u: goto L_089BFEEC;
    case 765u: goto L_089BFF18;
    case 766u: goto L_089BFF34;
    case 767u: goto L_089BFF58;
    case 768u: goto L_089BFF60;
    case 769u: goto L_089BFF70;
    case 770u: goto L_089BFF90;
    case 771u: goto L_089BFF9C;
    case 772u: goto L_089BFFBC;
    case 773u: goto L_089BFFD8;
    case 774u: goto L_089BFFF4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_089BC000:
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.fpr[30] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089BC02Cu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BC02Cu) goto L_089BC02C;
    return;
L_089BC02C:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(11168));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[31] = (0x089BC048u);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BC048u) goto L_089BC048;
    return;
L_089BC048:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[31] = (0x089BC078u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089BC078u) goto L_089BC078;
    return;
L_089BC078:
    ctx.gpr[5] = (17362u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[5] = (ctx.gpr[5] | 57672u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x089BC0A0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BC0A0u) goto L_089BC0A0;
    return;
L_089BC0A0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(11156));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[31] = (0x089BC0ECu);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BC0ECu) goto L_089BC0EC;
    return;
L_089BC0EC:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x089BC11Cu);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089BC11Cu) goto L_089BC11C;
    return;
L_089BC11C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[31] = (0x089BC134u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BC134u) goto L_089BC134;
    return;
L_089BC134:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(11172));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[31] = (0x089BC180u);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BC180u) goto L_089BC180;
    return;
L_089BC180:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x089BC1B0u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089BC1B0u) goto L_089BC1B0;
    return;
L_089BC1B0:
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BC264;
      }
      goto L_089BC1CC;
    }
L_089BC1CC:
    ctx.gpr[31] = (0x089BC1D4u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BC1D4u) goto L_089BC1D4;
    return;
L_089BC1D4:
    ctx.gpr[31] = (0x089BC1DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BC1DCu) goto L_089BC1DC;
    return;
L_089BC1DC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x089BC200u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089BC200u) goto L_089BC200;
    return;
L_089BC200:
    ctx.gpr[4] = (0u | 43u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (17146u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(42), static_cast<std::uint16_t>(0u));
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
      if (branch_taken) {
          goto L_089BC248;
      }
      goto L_089BC224;
    }
L_089BC224:
    ctx.gpr[4] = (16288u << 16u);
    ctx.gpr[31] = (0x089BC230u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089BC230u) goto L_089BC230;
    return;
L_089BC230:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 362u);
    ctx.gpr[31] = (0x089BC240u);
    ctx.gpr[6] = (0u | 35u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BC240u) goto L_089BC240;
    return;
L_089BC240:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BC264;
      }
      goto L_089BC248;
    }
L_089BC248:
    ctx.gpr[4] = (16192u << 16u);
    ctx.gpr[31] = (0x089BC254u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089BC254u) goto L_089BC254;
    return;
L_089BC254:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 366u);
    ctx.gpr[31] = (0x089BC264u);
    ctx.gpr[6] = (0u | 40u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BC264u) goto L_089BC264;
    return;
L_089BC264:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BC298:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[22]);
    ctx.gpr[21] = (2240u << 16u);
    ctx.gpr[22] = (2240u << 16u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-29152));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[21] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(38));
    ctx.gpr[21] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[4] = (17288u << 16u);
    ctx.gpr[16] = (0u | 0u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    goto L_089BC2F8;
L_089BC2F8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(38)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BC420;
      }
      goto L_089BC304;
    }
L_089BC304:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BC420;
      }
      goto L_089BC314;
    }
L_089BC314:
    ctx.gpr[31] = (0x089BC31Cu);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BC31Cu) goto L_089BC31C;
    return;
L_089BC31C:
    ctx.gpr[31] = (0x089BC324u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BC324u) goto L_089BC324;
    return;
L_089BC324:
    ctx.gpr[31] = (0x089BC32Cu);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089BC32Cu) goto L_089BC32C;
    return;
L_089BC32C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[31] = (0x089BC364u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089BC364u) goto L_089BC364;
    return;
L_089BC364:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(36))))));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[5] = (ctx.gpr[4] & 1u);
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[20] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_089BC394;
      }
      goto L_089BC388;
    }
L_089BC388:
    ctx.gpr[31] = (0x089BC390u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BC390u) goto L_089BC390;
    return;
L_089BC390:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(36))))));
    goto L_089BC394;
L_089BC394:
    ctx.gpr[5] = (ctx.gpr[4] & 64u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BC3AC;
      }
      goto L_089BC3A0;
    }
L_089BC3A0:
    ctx.gpr[31] = (0x089BC3A8u);
    ctx.gpr[4] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BC3A8u) goto L_089BC3A8;
    return;
L_089BC3A8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(36))))));
    goto L_089BC3AC;
L_089BC3AC:
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BC3C0;
      }
      goto L_089BC3B8;
    }
L_089BC3B8:
    ctx.gpr[31] = (0x089BC3C0u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BC3C0u) goto L_089BC3C0;
    return;
L_089BC3C0:
    ctx.gpr[5] = (ctx.gpr[20] + ctx.gpr[19]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089BC3E4u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BC3E4u) goto L_089BC3E4;
    return;
L_089BC3E4:
    ctx.gpr[31] = (0x089BC3ECu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BC3ECu) goto L_089BC3EC;
    return;
L_089BC3EC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[31] = (0x089BC400u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 109u, 0x08B0C9A8u>(ctx, &aot_mem) && ctx.pc == 0x089BC400u) goto L_089BC400;
    return;
L_089BC400:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089BC420u);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BC420u) goto L_089BC420;
    return;
L_089BC420:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(168));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(168));
      if (branch_taken) {
          goto L_089BC2F8;
      }
      goto L_089BC434;
    }
L_089BC434:
    ctx.gpr[17] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(16));
    ctx.gpr[19] = (2240u << 16u);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[22] = (ctx.gpr[4] + ctx.gpr[22]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-28768));
    goto L_089BC458;
L_089BC458:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BC4C8;
      }
      goto L_089BC464;
    }
L_089BC464:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(21)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BC4C8;
      }
      goto L_089BC470;
    }
L_089BC470:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(22))))));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_089BC4A8;
      }
      goto L_089BC488;
    }
L_089BC488:
    ctx.gpr[31] = (0x089BC490u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BC490u) goto L_089BC490;
    return;
L_089BC490:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x089BC4A0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x089BC4A0u) goto L_089BC4A0;
    return;
L_089BC4A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BC4C8;
      }
      goto L_089BC4A8;
    }
L_089BC4A8:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[21] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[31] = (0x089BC4B8u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BC4B8u) goto L_089BC4B8;
    return;
L_089BC4B8:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089BC4C8u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 118u, 0x08AF4A30u>(ctx, &aot_mem) && ctx.pc == 0x089BC4C8u) goto L_089BC4C8;
    return;
L_089BC4C8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_089BC458;
      }
      goto L_089BC4DC;
    }
L_089BC4DC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BC50C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(3610)));
    ctx.gpr[17] = (2279u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(18928));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089BC848;
      }
      goto L_089BC53C;
    }
L_089BC53C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(1050)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BC848;
      }
      goto L_089BC548;
    }
L_089BC548:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (2279u << 16u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(18960));
      if (branch_taken) {
          goto L_089BC584;
      }
      goto L_089BC560;
    }
L_089BC560:
    ctx.gpr[4] = (49776u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9248), 0u);
      if (branch_taken) {
          goto L_089BC84C;
      }
      goto L_089BC584;
    }
L_089BC584:
    ctx.gpr[31] = (0x089BC58Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BC58Cu) goto L_089BC58C;
    return;
L_089BC58C:
    ctx.gpr[31] = (0x089BC594u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BC594u) goto L_089BC594;
    return;
L_089BC594:
    ctx.gpr[31] = (0x089BC59Cu);
    ctx.gpr[4] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BC59Cu) goto L_089BC59C;
    return;
L_089BC59C:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[18] = ctx.fpr[14] / ctx.fpr[15];
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (20224u << 16u);
    ctx.gpr[5] = (2279u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18992));
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[18] < ctx.fpr[17]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_089BC5FC;
      }
      goto L_089BC5E0;
    }
L_089BC5E0:
    ctx.fpr[18] = ctx.fpr[14] / ctx.fpr[15];
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.fpr[18] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[18]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[18] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[18])));
      if (branch_taken) {
          goto L_089BC620;
      }
      goto L_089BC5FC;
    }
L_089BC5FC:
    ctx.fpr[18] = ctx.fpr[14] / ctx.fpr[15];
    ctx.gpr[4] = (32768u << 16u);
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.fpr[18] = ctx.fpr[18] - ctx.fpr[17];
    ctx.fpr[18] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[18]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[18] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[18])));
    goto L_089BC620;
L_089BC620:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[4] = (20352u << 16u);
      if (branch_taken) {
          goto L_089BC630;
      }
      goto L_089BC628;
    }
L_089BC628:
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[18] = ctx.fpr[18] + ctx.fpr[0];
    goto L_089BC630;
L_089BC630:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[18];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-20));
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[0] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[0])));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089BC758;
      }
      goto L_089BC654;
    }
L_089BC654:
    ctx.fpr[12] = ctx.fpr[14] / ctx.fpr[15];
    ctx.gpr[4] = (17279u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[17]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_089BC68C;
      }
      goto L_089BC670;
    }
L_089BC670:
    ctx.fpr[12] = ctx.fpr[14] / ctx.fpr[15];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_089BC6B0;
      }
      goto L_089BC68C;
    }
L_089BC68C:
    ctx.fpr[12] = ctx.fpr[14] / ctx.fpr[15];
    ctx.gpr[4] = (32768u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[17];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    goto L_089BC6B0;
L_089BC6B0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[4] = (20352u << 16u);
      if (branch_taken) {
          goto L_089BC6C0;
      }
      goto L_089BC6B8;
    }
L_089BC6B8:
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    goto L_089BC6C0;
L_089BC6C0:
    ctx.fpr[0] = ctx.fpr[14] / ctx.fpr[15];
    ctx.gpr[4] = (16025u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[2] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[17]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089BC708;
      }
      goto L_089BC6EC;
    }
L_089BC6EC:
    ctx.fpr[12] = ctx.fpr[14] / ctx.fpr[15];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
      if (branch_taken) {
          goto L_089BC72C;
      }
      goto L_089BC708;
    }
L_089BC708:
    ctx.fpr[12] = ctx.fpr[14] / ctx.fpr[15];
    ctx.gpr[4] = (32768u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[17];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    goto L_089BC72C;
L_089BC72C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[4] = (20352u << 16u);
      if (branch_taken) {
          goto L_089BC73C;
      }
      goto L_089BC734;
    }
L_089BC734:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[12];
    goto L_089BC73C;
L_089BC73C:
    ctx.fpr[12] = ctx.fpr[19] + ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[18]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089BC808;
      }
      goto L_089BC750;
    }
L_089BC750:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[18]));
      if (branch_taken) {
          goto L_089BC808;
      }
      goto L_089BC758;
    }
L_089BC758:
    ctx.gpr[4] = (17820u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BC7EC;
      }
      goto L_089BC778;
    }
L_089BC778:
    ctx.fpr[13] = ctx.fpr[14] / ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[17]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BC7B0;
      }
      goto L_089BC794;
    }
L_089BC794:
    ctx.fpr[12] = ctx.fpr[14] / ctx.fpr[15];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
      if (branch_taken) {
          goto L_089BC7D4;
      }
      goto L_089BC7B0;
    }
L_089BC7B0:
    ctx.fpr[12] = ctx.fpr[14] / ctx.fpr[15];
    ctx.gpr[4] = (32768u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[17];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    goto L_089BC7D4;
L_089BC7D4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[4] = (20352u << 16u);
      if (branch_taken) {
          goto L_089BC7E4;
      }
      goto L_089BC7DC;
    }
L_089BC7DC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[12];
    goto L_089BC7E4;
L_089BC7E4:
    ctx.fpr[19] = ctx.fpr[19] - ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    goto L_089BC7EC;
L_089BC7EC:
    ctx.set_fpu_condition((ctx.fpr[19] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BC808;
      }
      goto L_089BC7FC;
    }
L_089BC7FC:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(3610), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_089BC808;
L_089BC808:
    ctx.gpr[4] = (0u | 220u);
    ctx.gpr[5] = (0u | 172u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x089BC830u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089BC830u) goto L_089BC830;
    return;
L_089BC830:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(3610));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089BC840u);
    ctx.gpr[6] = (0u | 268u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BC840u) goto L_089BC840;
    return;
L_089BC840:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BC84C;
      }
      goto L_089BC848;
    }
L_089BC848:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_089BC84C;
L_089BC84C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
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
L_089BC868:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089BCB5C;
      }
      goto L_089BC8A4;
    }
L_089BC8A4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(1562)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BCB5C;
      }
      goto L_089BC8B0;
    }
L_089BC8B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(536)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BCB5C;
      }
      goto L_089BC8BC;
    }
L_089BC8BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10848)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_089BC8D0;
      }
      goto L_089BC8C8;
    }
L_089BC8C8:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10848), ctx.gpr[4]);
    goto L_089BC8D0;
L_089BC8D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(9252)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BC8E4;
      }
      goto L_089BC8DC;
    }
L_089BC8DC:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), ctx.gpr[4]);
    goto L_089BC8E4;
L_089BC8E4:
    ctx.gpr[31] = (0x089BC8ECu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BC8ECu) goto L_089BC8EC;
    return;
L_089BC8EC:
    ctx.gpr[31] = (0x089BC8F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BC8F4u) goto L_089BC8F4;
    return;
L_089BC8F4:
    ctx.gpr[31] = (0x089BC8FCu);
    ctx.gpr[4] = (0u | 10u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BC8FCu) goto L_089BC8FC;
    return;
L_089BC8FC:
    ctx.gpr[4] = (16156u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 10486u);
    ctx.gpr[31] = (0x089BC90Cu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089BC90Cu) goto L_089BC90C;
    return;
L_089BC90C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BC924;
      }
      goto L_089BC918;
    }
L_089BC918:
    ctx.gpr[4] = (16256u << 16u);
    ctx.gpr[31] = (0x089BC924u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089BC924u) goto L_089BC924;
    return;
L_089BC924:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2052)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (17389u << 16u);
      if (branch_taken) {
          goto L_089BC9D0;
      }
      goto L_089BC938;
    }
L_089BC938:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-12148), static_cast<std::uint8_t>(ctx.gpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BC954;
      }
      goto L_089BC948;
    }
L_089BC948:
    ctx.gpr[31] = (0x089BC950u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x089BC950u) goto L_089BC950;
    return;
L_089BC950:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_089BC954;
L_089BC954:
    ctx.gpr[31] = (0x089BC95Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 700u, 0x089C70FCu>(ctx, &aot_mem) && ctx.pc == 0x089BC95Cu) goto L_089BC95C;
    return;
L_089BC95C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (16880u << 16u);
      if (branch_taken) {
          goto L_089BC98C;
      }
      goto L_089BC964;
    }
L_089BC964:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
        goto L_089BC97C;
    }
    goto L_089BC970;
L_089BC970:
    ctx.gpr[31] = (0x089BC978u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x089BC978u) goto L_089BC978;
    return;
L_089BC978:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    goto L_089BC97C;
L_089BC97C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BCB5C;
      }
      goto L_089BC988;
    }
L_089BC988:
    ctx.gpr[5] = (16880u << 16u);
    goto L_089BC98C;
L_089BC98C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (17241u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17377u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17288u << 16u);
    ctx.gpr[31] = (0x089BC9B0u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BC9B0u) goto L_089BC9B0;
    return;
L_089BC9B0:
    ctx.gpr[31] = (0x089BC9B8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BC9B8u) goto L_089BC9B8;
    return;
L_089BC9B8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089BC9C8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BC9C8u) goto L_089BC9C8;
    return;
L_089BC9C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BCB5C;
      }
      goto L_089BC9D0;
    }
L_089BC9D0:
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-12148)));
    ctx.gpr[5] = (17285u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[6] = (17245u << 16u);
    ctx.gpr[5] = (16544u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 2u);
      if (branch_taken) {
          goto L_089BCA08;
      }
      goto L_089BCA04;
    }
L_089BCA04:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(0u));
    goto L_089BCA08;
L_089BCA08:
    ctx.gpr[5] = (17948u << 16u);
    ctx.fpr[28] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (ctx.gpr[5] | 16384u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (17288u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-12148), static_cast<std::uint8_t>(0u));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x089BCA38u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BCA38u) goto L_089BCA38;
    return;
L_089BCA38:
    ctx.gpr[31] = (0x089BCA40u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BCA40u) goto L_089BCA40;
    return;
L_089BCA40:
    ctx.gpr[5] = (17391u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (17287u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x089BCA60u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BCA60u) goto L_089BCA60;
    return;
L_089BCA60:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089BCA78u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 121u, 0x08B0CA40u>(ctx, &aot_mem) && ctx.pc == 0x089BCA78u) goto L_089BCA78;
    return;
L_089BCA78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089BCA90;
      }
      goto L_089BCA84;
    }
L_089BCA84:
    ctx.gpr[31] = (0x089BCA8Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x089BCA8Cu) goto L_089BCA8C;
    return;
L_089BCA8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_089BCA90;
L_089BCA90:
    ctx.gpr[31] = (0x089BCA98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 704u, 0x089C711Cu>(ctx, &aot_mem) && ctx.pc == 0x089BCA98u) goto L_089BCA98;
    return;
L_089BCA98:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089BCB10;
      }
      goto L_089BCAA0;
    }
L_089BCAA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(11240)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089BCB10;
      }
      goto L_089BCAAC;
    }
L_089BCAAC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.gpr[4] = (17312u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BCB10;
      }
      goto L_089BCAD0;
    }
L_089BCAD0:
    ctx.gpr[31] = (0x089BCAD8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 585u, 0x089BAE08u>(ctx, &aot_mem) && ctx.pc == 0x089BCAD8u) goto L_089BCAD8;
    return;
L_089BCAD8:
    ctx.fpr[28] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x089BCAE4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 578u, 0x089BADC0u>(ctx, &aot_mem) && ctx.pc == 0x089BCAE4u) goto L_089BCAE4;
    return;
L_089BCAE4:
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[24];
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089BCB00u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[28];
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BCB00u) goto L_089BCB00;
    return;
L_089BCB00:
    ctx.gpr[31] = (0x089BCB08u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BCB08u) goto L_089BCB08;
    return;
L_089BCB08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BCB30;
      }
      goto L_089BCB10;
    }
L_089BCB10:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x089BCB28u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BCB28u) goto L_089BCB28;
    return;
L_089BCB28:
    ctx.gpr[31] = (0x089BCB30u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BCB30u) goto L_089BCB30;
    return;
L_089BCB30:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089BCB40u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BCB40u) goto L_089BCB40;
    return;
L_089BCB40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BCB54;
      }
      goto L_089BCB4C;
    }
L_089BCB4C:
    ctx.gpr[31] = (0x089BCB54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089BCB54u) goto L_089BCB54;
    return;
L_089BCB54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(6849), static_cast<std::uint8_t>(ctx.gpr[20]));
    goto L_089BCB5C;
L_089BCB5C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BCB90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2052)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089BCBDC;
      }
      goto L_089BCBC8;
    }
L_089BCBC8:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(8730)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-13168))))));
      if (branch_taken) {
          goto L_089BCBE4;
      }
      goto L_089BCBD4;
    }
L_089BCBD4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BCC00;
      }
      goto L_089BCBDC;
    }
L_089BCBDC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BCF30;
      }
      goto L_089BCBE4;
    }
L_089BCBE4:
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089BCC00;
      }
      goto L_089BCBF0;
    }
L_089BCBF0:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-13168), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9556), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-13168))))));
    goto L_089BCC00;
L_089BCC00:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(8730)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_089BCC14;
      }
      goto L_089BCC0C;
    }
L_089BCC0C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089BCF30;
      }
      goto L_089BCC14;
    }
L_089BCC14:
    ctx.gpr[17] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.fpr[20] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_089BCC34;
      }
      goto L_089BCC20;
    }
L_089BCC20:
    ctx.gpr[4] = (17174u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-13168), static_cast<std::uint16_t>(ctx.gpr[17]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9552), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-13168))))));
    goto L_089BCC34;
L_089BCC34:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089BCCC8;
      }
      goto L_089BCC3C;
    }
L_089BCC3C:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9552)));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (16672u << 16u);
      if (branch_taken) {
          goto L_089BCCA4;
      }
      goto L_089BCC50;
    }
L_089BCC50:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[14] / ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BCC70;
      }
      goto L_089BCC68;
    }
L_089BCC68:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089BCC8C;
      }
      goto L_089BCC70;
    }
L_089BCC70:
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BCC8C;
      }
      goto L_089BCC88;
    }
L_089BCC88:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089BCC8C;
L_089BCC8C:
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[20]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
        goto L_089BCCA0;
    }
    goto L_089BCCA0;
L_089BCCA0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9552), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_089BCCA4;
L_089BCCA4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9556))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
        goto L_089BCD20;
    }
    goto L_089BCCB0;
L_089BCCB0:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 101u);
    ctx.gpr[31] = (0x089BCCC0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x089BCCC0u) goto L_089BCCC0;
    return;
L_089BCCC0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9556), static_cast<std::uint16_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_089BCD1C;
      }
      goto L_089BCCC8;
    }
L_089BCCC8:
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (16672u << 16u);
      if (branch_taken) {
          goto L_089BCD1C;
      }
      goto L_089BCCD4;
    }
L_089BCCD4:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9552)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = ctx.fpr[13] / ctx.fpr[15];
    ctx.gpr[4] = (16384u << 16u);
    ctx.gpr[5] = (17174u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_089BCD00;
      }
      goto L_089BCCFC;
    }
L_089BCCFC:
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_089BCD00;
L_089BCD00:
    ctx.fpr[13] = ctx.fpr[15] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9552), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_089BCD1C;
      }
      goto L_089BCD14;
    }
L_089BCD14:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-13168), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9552), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089BCD1C;
L_089BCD1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    goto L_089BCD20;
L_089BCD20:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16000u << 16u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (16856u << 16u);
    ctx.gpr[6] = (17056u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9552)));
    ctx.gpr[7] = (16848u << 16u);
    ctx.gpr[8] = (17210u << 16u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(11052));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[15] = ctx.fpr[15] / ctx.fpr[12];
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[12];
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    ctx.fpr[15] = ctx.fpr[13] + ctx.fpr[15];
    ctx.gpr[31] = (0x089BCD94u);
    ctx.fpr[14] = ctx.fpr[16] - ctx.fpr[14];
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BCD94u) goto L_089BCD94;
    return;
L_089BCD94:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x089BCDB0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BCDB0u) goto L_089BCDB0;
    return;
L_089BCDB0:
    ctx.gpr[7] = (15477u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] | 49807u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (16254u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[7] = (ctx.gpr[7] | 47186u);
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089BCDF4u);
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089BCDF4u) goto L_089BCDF4;
    return;
L_089BCDF4:
    ctx.gpr[31] = (0x089BCDFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BCDFCu) goto L_089BCDFC;
    return;
L_089BCDFC:
    ctx.gpr[31] = (0x089BCE04u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BCE04u) goto L_089BCE04;
    return;
L_089BCE04:
    ctx.gpr[31] = (0x089BCE0Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BCE0Cu) goto L_089BCE0C;
    return;
L_089BCE0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16204u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[14] / ctx.fpr[12];
    ctx.gpr[31] = (0x089BCE48u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089BCE48u) goto L_089BCE48;
    return;
L_089BCE48:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 128u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x089BCE78u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 135u, 0x08B0CBC0u>(ctx, &aot_mem) && ctx.pc == 0x089BCE78u) goto L_089BCE78;
    return;
L_089BCE78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[5] = (16932u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9552)));
    ctx.gpr[6] = (16928u << 16u);
    ctx.gpr[4] = (0u | 72u);
    ctx.gpr[7] = (0u | 77u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 71u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (16888u << 16u);
    ctx.gpr[8] = (17193u << 16u);
    ctx.gpr[9] = (16976u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(8730));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[14] = ctx.fpr[15] - ctx.fpr[14];
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[5] = (16924u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[31] = (0x089BCF14u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[8]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BCF14u) goto L_089BCF14;
    return;
L_089BCF14:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089BCF30u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 55u, 0x08B0C590u>(ctx, &aot_mem) && ctx.pc == 0x089BCF30u) goto L_089BCF30;
    return;
L_089BCF30:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BCF58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) > 0;
    ctx.gpr[16] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_089BCFE8;
      }
      goto L_089BCF74;
    }
L_089BCF74:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) < 0;
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-3));
      if (branch_taken) {
          goto L_089BCFE0;
      }
      goto L_089BCF7C;
    }
L_089BCF7C:
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(3));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(5));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[6] = (ctx.gpr[16] >> 24u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[7] = (ctx.gpr[16] >> 16u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] >> 8u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.fpr[16] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[16])));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.fpr[17] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[17])));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089BCFE0u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 170u, 0x08AF5618u>(ctx, &aot_mem) && ctx.pc == 0x089BCFE0u) goto L_089BCFE0;
    return;
L_089BCFE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD0DC;
      }
      goto L_089BCFE8;
    }
L_089BCFE8:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_089BD06C;
      }
      goto L_089BCFF4;
    }
L_089BCFF4:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BCFE0;
      }
      goto L_089BCFFC;
    }
L_089BCFFC:
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-2));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[31] = (0x089BD038u);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BD038u) goto L_089BD038;
    return;
L_089BD038:
    ctx.gpr[4] = (ctx.gpr[16] >> 24u);
    ctx.gpr[5] = (ctx.gpr[16] >> 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] >> 8u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x089BD064u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x089BD064u) goto L_089BD064;
    return;
L_089BD064:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BCFE0;
      }
      goto L_089BD06C;
    }
L_089BD06C:
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-3));
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(3));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[6] = (ctx.gpr[16] >> 24u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[7] = (ctx.gpr[16] >> 16u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] >> 8u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.fpr[16] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[16])));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.fpr[17] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[17])));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089BD0D4u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 170u, 0x08AF5618u>(ctx, &aot_mem) && ctx.pc == 0x089BD0D4u) goto L_089BD0D4;
    return;
L_089BD0D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BCFE0;
      }
      goto L_089BD0DC;
    }
L_089BD0DC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BD0EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(1562)));
    ctx.gpr[17] = (2279u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(18928));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089BD2A8;
      }
      goto L_089BD118;
    }
L_089BD118:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x089BD128u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 488u, 0x089BA93Cu>(ctx, &aot_mem) && ctx.pc == 0x089BD128u) goto L_089BD128;
    return;
L_089BD128:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (2279u << 16u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18992));
      if (branch_taken) {
          goto L_089BD174;
      }
      goto L_089BD140;
    }
L_089BD140:
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10848)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD160;
      }
      goto L_089BD15C;
    }
L_089BD15C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10848), 0u);
    goto L_089BD160;
L_089BD160:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(9252)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD2AC;
      }
      goto L_089BD16C;
    }
L_089BD16C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), 0u);
      if (branch_taken) {
          goto L_089BD2AC;
      }
      goto L_089BD174;
    }
L_089BD174:
    ctx.gpr[5] = (16968u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[18] = ctx.fpr[17] / ctx.fpr[16];
    ctx.gpr[5] = (17530u << 16u);
    ctx.gpr[6] = (20224u << 16u);
    ctx.gpr[7] = (17279u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[18] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
      if (branch_taken) {
          goto L_089BD1CC;
      }
      goto L_089BD1B0;
    }
L_089BD1B0:
    ctx.fpr[13] = ctx.fpr[17] / ctx.fpr[16];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
      if (branch_taken) {
          goto L_089BD1F0;
      }
      goto L_089BD1CC;
    }
L_089BD1CC:
    ctx.fpr[16] = ctx.fpr[17] / ctx.fpr[16];
    ctx.gpr[5] = (32768u << 16u);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[15] - ctx.fpr[13];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    goto L_089BD1F0;
L_089BD1F0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.gpr[5] = (16076u << 16u);
      if (branch_taken) {
          goto L_089BD208;
      }
      goto L_089BD1F8;
    }
L_089BD1F8:
    ctx.gpr[5] = (20352u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    ctx.gpr[5] = (16076u << 16u);
    goto L_089BD208;
L_089BD208:
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_089BD22C;
      }
      goto L_089BD228;
    }
L_089BD228:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089BD22C;
L_089BD22C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[17] = (ctx.gpr[17] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD250;
      }
      goto L_089BD24C;
    }
L_089BD24C:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_089BD250;
L_089BD250:
    ctx.gpr[31] = (0x089BD258u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BD258u) goto L_089BD258;
    return;
L_089BD258:
    ctx.gpr[31] = (0x089BD260u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BD260u) goto L_089BD260;
    return;
L_089BD260:
    ctx.gpr[31] = (0x089BD268u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BD268u) goto L_089BD268;
    return;
L_089BD268:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 220u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 135u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x089BD290u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089BD290u) goto L_089BD290;
    return;
L_089BD290:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1562));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089BD2A0u);
    ctx.gpr[6] = (0u | 76u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BD2A0u) goto L_089BD2A0;
    return;
L_089BD2A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD2AC;
      }
      goto L_089BD2A8;
    }
L_089BD2A8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_089BD2AC;
L_089BD2AC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BD2C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD318;
      }
      goto L_089BD2DC;
    }
L_089BD2DC:
    ctx.gpr[31] = (0x089BD2E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x089BD2E4u) goto L_089BD2E4;
    return;
L_089BD2E4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089BD2F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 710u, 0x08947974u>(ctx, &aot_mem) && ctx.pc == 0x089BD2F0u) goto L_089BD2F0;
    return;
L_089BD2F0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD310;
      }
      goto L_089BD2F8;
    }
L_089BD2F8:
    ctx.gpr[31] = (0x089BD300u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 722u, 0x089479F4u>(ctx, &aot_mem) && ctx.pc == 0x089BD300u) goto L_089BD300;
    return;
L_089BD300:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BD320;
      }
      goto L_089BD308;
    }
L_089BD308:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD358;
      }
      goto L_089BD310;
    }
L_089BD310:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD430;
      }
      goto L_089BD318;
    }
L_089BD318:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD430;
      }
      goto L_089BD320;
    }
L_089BD320:
    ctx.gpr[31] = (0x089BD328u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 758u, 0x08947C60u>(ctx, &aot_mem) && ctx.pc == 0x089BD328u) goto L_089BD328;
    return;
L_089BD328:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 30u);
    ctx.gpr[6] = (0u | 130u);
    ctx.gpr[7] = (0u | 230u);
    ctx.gpr[31] = (0x089BD344u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BD344u) goto L_089BD344;
    return;
L_089BD344:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089BD350u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 395u, 0x08A35A68u>(ctx, &aot_mem) && ctx.pc == 0x089BD350u) goto L_089BD350;
    return;
L_089BD350:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD430;
      }
      goto L_089BD358;
    }
L_089BD358:
    ctx.gpr[31] = (0x089BD360u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 724u, 0x08947A10u>(ctx, &aot_mem) && ctx.pc == 0x089BD360u) goto L_089BD360;
    return;
L_089BD360:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD3A0;
      }
      goto L_089BD368;
    }
L_089BD368:
    ctx.gpr[31] = (0x089BD370u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 758u, 0x08947C60u>(ctx, &aot_mem) && ctx.pc == 0x089BD370u) goto L_089BD370;
    return;
L_089BD370:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (0u | 235u);
    ctx.gpr[6] = (0u | 45u);
    ctx.gpr[7] = (0u | 45u);
    ctx.gpr[31] = (0x089BD38Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BD38Cu) goto L_089BD38C;
    return;
L_089BD38C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089BD398u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 395u, 0x08A35A68u>(ctx, &aot_mem) && ctx.pc == 0x089BD398u) goto L_089BD398;
    return;
L_089BD398:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD430;
      }
      goto L_089BD3A0;
    }
L_089BD3A0:
    ctx.gpr[31] = (0x089BD3A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 723u, 0x08947A00u>(ctx, &aot_mem) && ctx.pc == 0x089BD3A8u) goto L_089BD3A8;
    return;
L_089BD3A8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD3E8;
      }
      goto L_089BD3B0;
    }
L_089BD3B0:
    ctx.gpr[31] = (0x089BD3B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 758u, 0x08947C60u>(ctx, &aot_mem) && ctx.pc == 0x089BD3B8u) goto L_089BD3B8;
    return;
L_089BD3B8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (0u | 235u);
    ctx.gpr[6] = (0u | 220u);
    ctx.gpr[7] = (0u | 220u);
    ctx.gpr[31] = (0x089BD3D4u);
    ctx.gpr[8] = (0u | 220u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BD3D4u) goto L_089BD3D4;
    return;
L_089BD3D4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089BD3E0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 395u, 0x08A35A68u>(ctx, &aot_mem) && ctx.pc == 0x089BD3E0u) goto L_089BD3E0;
    return;
L_089BD3E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD430;
      }
      goto L_089BD3E8;
    }
L_089BD3E8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3330)));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD430;
      }
      goto L_089BD400;
    }
L_089BD400:
    ctx.gpr[31] = (0x089BD408u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 758u, 0x08947C60u>(ctx, &aot_mem) && ctx.pc == 0x089BD408u) goto L_089BD408;
    return;
L_089BD408:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (0u | 235u);
    ctx.gpr[6] = (0u | 220u);
    ctx.gpr[7] = (0u | 220u);
    ctx.gpr[31] = (0x089BD424u);
    ctx.gpr[8] = (0u | 220u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BD424u) goto L_089BD424;
    return;
L_089BD424:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089BD430u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 395u, 0x08A35A68u>(ctx, &aot_mem) && ctx.pc == 0x089BD430u) goto L_089BD430;
    return;
L_089BD430:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BD440:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2240u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    ctx.gpr[22] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24928));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(68));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[22] = (ctx.gpr[4] + ctx.gpr[22]);
    ctx.gpr[4] = (17389u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[4] = (17362u << 16u);
    ctx.gpr[23] = (0u | 1u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[18] = (ctx.gpr[28] | 0u);
    goto L_089BD4B4;
L_089BD4B4:
    ctx.gpr[19] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(74)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_089BD614;
      }
      goto L_089BD4C4;
    }
L_089BD4C4:
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[21]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(9568)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BD4D8;
      }
      goto L_089BD4D4;
    }
L_089BD4D4:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(9572), static_cast<std::uint16_t>(ctx.gpr[23]));
    goto L_089BD4D8;
L_089BD4D8:
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(9568), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(9572))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD508;
      }
      goto L_089BD4EC;
    }
L_089BD4EC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(9572), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(9572))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 51 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BD508;
      }
      goto L_089BD504;
    }
L_089BD504:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(9572), static_cast<std::uint16_t>(0u));
    goto L_089BD508;
L_089BD508:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[5] = (ctx.gpr[5] & 4u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(18))))));
      if (branch_taken) {
          goto L_089BD524;
      }
      goto L_089BD518;
    }
L_089BD518:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(9572))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BD600;
      }
      goto L_089BD524;
    }
L_089BD524:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD600;
      }
      goto L_089BD52C;
    }
L_089BD52C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_089BD564;
    }
    goto L_089BD538;
L_089BD538:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x089BD544u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x089BD544u) goto L_089BD544;
    return;
L_089BD544:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD55C;
      }
      goto L_089BD550;
    }
L_089BD550:
    ctx.gpr[31] = (0x089BD558u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x089BD558u) goto L_089BD558;
    return;
L_089BD558:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_089BD55C;
L_089BD55C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_089BD564;
L_089BD564:
    ctx.gpr[31] = (0x089BD56Cu);
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(18));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x089BD56Cu) goto L_089BD56C;
    return;
L_089BD56C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089BD578u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 709u, 0x089BB5D0u>(ctx, &aot_mem) && ctx.pc == 0x089BD578u) goto L_089BD578;
    return;
L_089BD578:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x089BD59Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089BD59Cu) goto L_089BD59C;
    return;
L_089BD59C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(11236)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(11237)));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(100));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x089BD5CCu);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x089BD5CCu) goto L_089BD5CC;
    return;
L_089BD5CC:
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[15] = ctx.fpr[24] + ctx.fpr[0];
    ctx.gpr[31] = (0x089BD5E4u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BD5E4u) goto L_089BD5E4;
    return;
L_089BD5E4:
    ctx.gpr[31] = (0x089BD5ECu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BD5ECu) goto L_089BD5EC;
    return;
L_089BD5EC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089BD5FCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BD5FCu) goto L_089BD5FC;
    return;
L_089BD5FC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(18))))));
    goto L_089BD600;
L_089BD600:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD614;
      }
      goto L_089BD608;
    }
L_089BD608:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(11237)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(11237), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089BD614;
L_089BD614:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(88));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_089BD4B4;
      }
      goto L_089BD628;
    }
L_089BD628:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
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
L_089BD664:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(9270)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089BD6B8;
      }
      goto L_089BD6A4;
    }
L_089BD6A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 2u);
      if (branch_taken) {
          goto L_089BD6C0;
      }
      goto L_089BD6B0;
    }
L_089BD6B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD6C8;
      }
      goto L_089BD6B8;
    }
L_089BD6B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD89C;
      }
      goto L_089BD6C0;
    }
L_089BD6C0:
    ctx.gpr[31] = (0x089BD6C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x089BD6C8u) goto L_089BD6C8;
    return;
L_089BD6C8:
    ctx.gpr[31] = (0x089BD6D0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 704u, 0x089C711Cu>(ctx, &aot_mem) && ctx.pc == 0x089BD6D0u) goto L_089BD6D0;
    return;
L_089BD6D0:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089BD89C;
      }
      goto L_089BD6D8;
    }
L_089BD6D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(11240)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089BD89C;
      }
      goto L_089BD6E4;
    }
L_089BD6E4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(9260))))));
    ctx.gpr[4] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089BD704;
      }
      goto L_089BD6F4;
    }
L_089BD6F4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[6] = (ctx.gpr[6] & 8u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BD70C;
      }
      goto L_089BD704;
    }
L_089BD704:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089BD880;
      }
      goto L_089BD70C;
    }
L_089BD70C:
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[31] = (0x089BD718u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089BD718u) goto L_089BD718;
    return;
L_089BD718:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BD730;
      }
      goto L_089BD724;
    }
L_089BD724:
    ctx.gpr[31] = (0x089BD72Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089BD72Cu) goto L_089BD72C;
    return;
L_089BD72C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089BD730;
L_089BD730:
    ctx.gpr[31] = (0x089BD738u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 329u, 0x0880D548u>(ctx, &aot_mem) && ctx.pc == 0x089BD738u) goto L_089BD738;
    return;
L_089BD738:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BD750;
      }
      goto L_089BD744;
    }
L_089BD744:
    ctx.gpr[31] = (0x089BD74Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089BD74Cu) goto L_089BD74C;
    return;
L_089BD74C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089BD750;
L_089BD750:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(6848)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BD764;
      }
      goto L_089BD764;
    }
L_089BD764:
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(11124));
    ctx.gpr[31] = (0x089BD770u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 578u, 0x089BADC0u>(ctx, &aot_mem) && ctx.pc == 0x089BD770u) goto L_089BD770;
    return;
L_089BD770:
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089BD784u);
    ctx.fpr[22] = ctx.fpr[0] - ctx.fpr[20];
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 581u, 0x089BADE0u>(ctx, &aot_mem) && ctx.pc == 0x089BD784u) goto L_089BD784;
    return;
L_089BD784:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089BD790u);
    ctx.fpr[24] = ctx.fpr[0] - ctx.fpr[20];
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 578u, 0x089BADC0u>(ctx, &aot_mem) && ctx.pc == 0x089BD790u) goto L_089BD790;
    return;
L_089BD790:
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x089BD79Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 585u, 0x089BAE08u>(ctx, &aot_mem) && ctx.pc == 0x089BD79Cu) goto L_089BD79C;
    return;
L_089BD79C:
    ctx.fpr[12] = ctx.fpr[26] + ctx.fpr[0];
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x089BD7ACu);
    ctx.fpr[28] = ctx.fpr[12] + ctx.fpr[20];
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 581u, 0x089BADE0u>(ctx, &aot_mem) && ctx.pc == 0x089BD7ACu) goto L_089BD7AC;
    return;
L_089BD7AC:
    ctx.fpr[30] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x089BD7B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 589u, 0x089BAE34u>(ctx, &aot_mem) && ctx.pc == 0x089BD7B8u) goto L_089BD7B8;
    return;
L_089BD7B8:
    ctx.fpr[15] = ctx.fpr[30] + ctx.fpr[0];
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x089BD7D4u);
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[20];
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BD7D4u) goto L_089BD7D4;
    return;
L_089BD7D4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x089BD7F0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BD7F0u) goto L_089BD7F0;
    return;
L_089BD7F0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x089BD80Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BD80Cu) goto L_089BD80C;
    return;
L_089BD80C:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x089BD828u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BD828u) goto L_089BD828;
    return;
L_089BD828:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x089BD844u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BD844u) goto L_089BD844;
    return;
L_089BD844:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[8] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089BD860u);
    ctx.gpr[9] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 122u, 0x08AF4A84u>(ctx, &aot_mem) && ctx.pc == 0x089BD860u) goto L_089BD860;
    return;
L_089BD860:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BD878;
      }
      goto L_089BD86C;
    }
L_089BD86C:
    ctx.gpr[31] = (0x089BD874u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089BD874u) goto L_089BD874;
    return;
L_089BD874:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_089BD878;
L_089BD878:
    ctx.gpr[31] = (0x089BD880u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0003_entry, 3u, 151u, 0x08810A58u>(ctx, &aot_mem) && ctx.pc == 0x089BD880u) goto L_089BD880;
    return;
L_089BD880:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(6849), static_cast<std::uint8_t>(0u));
        goto L_089BD89C;
    }
    goto L_089BD88C;
L_089BD88C:
    ctx.gpr[31] = (0x089BD894u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089BD894u) goto L_089BD894;
    return;
L_089BD894:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(6849), static_cast<std::uint8_t>(0u));
    goto L_089BD89C;
L_089BD89C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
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
L_089BD8D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-208));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(9263)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089BD904;
      }
      goto L_089BD8EC;
    }
L_089BD8EC:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(11224)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11226)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_089BD90C;
      }
      goto L_089BD8FC;
    }
L_089BD8FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD9CC;
      }
      goto L_089BD904;
    }
L_089BD904:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BDA54;
      }
      goto L_089BD90C;
    }
L_089BD90C:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (0u | 60u);
      if (branch_taken) {
          goto L_089BD998;
      }
      goto L_089BD914;
    }
L_089BD914:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[5] = (17008u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = ctx.fpr[12] / ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11223)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[8] - ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    // nop
      if (branch_taken) {
          goto L_089BD960;
      }
      goto L_089BD958;
    }
L_089BD958:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(60));
    goto L_089BD960;
L_089BD960:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11222)));
    ctx.gpr[6] = (ctx.gpr[8] - ctx.gpr[6]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) >= 0;
    // nop
      if (branch_taken) {
          goto L_089BD974;
      }
      goto L_089BD970;
    }
L_089BD970:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    goto L_089BD974;
L_089BD974:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7680)));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089BD998;
      }
      goto L_089BD980;
    }
L_089BD980:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7681)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089BD998;
      }
      goto L_089BD98C;
    }
L_089BD98C:
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11226), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11226)));
    goto L_089BD998;
L_089BD998:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD9CC;
      }
      goto L_089BD9A0;
    }
L_089BD9A0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7680)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11222)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089BD9CC;
      }
      goto L_089BD9B0;
    }
L_089BD9B0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7681)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11223)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_089BD9CC;
      }
      goto L_089BD9C0;
    }
L_089BD9C0:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11226), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(11224), static_cast<std::uint16_t>(0u));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11226)));
    goto L_089BD9CC;
L_089BD9CC:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089BD9E8;
      }
      goto L_089BD9D4;
    }
L_089BD9D4:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7682)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 31 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BD9FC;
      }
      goto L_089BD9E8;
    }
L_089BD9E8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11253)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089BDA08;
      }
      goto L_089BD9F4;
    }
L_089BD9F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BDA18;
      }
      goto L_089BD9FC;
    }
L_089BD9FC:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11253), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089BDA54;
      }
      goto L_089BDA08;
    }
L_089BDA08:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 168u);
    ctx.gpr[31] = (0x089BDA18u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x089BDA18u) goto L_089BDA18;
    return;
L_089BDA18:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11253), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7680)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7681)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12144));
    ctx.gpr[31] = (0x089BDA30u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x089BDA30u) goto L_089BDA30;
    return;
L_089BDA30:
    ctx.gpr[7] = (17336u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] | 32768u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (16640u << 16u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[31] = (0x089BDA54u);
    ctx.gpr[6] = (0u | 0u);
    goto L_089BDA64;
L_089BDA54:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BDA64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[23]);
    ctx.gpr[23] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[19]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[31]);
    ctx.gpr[31] = (0x089BDADCu);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BDADCu) goto L_089BDADC;
    return;
L_089BDADC:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (16720u << 16u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_089BDD20;
      }
      goto L_089BDAEC;
    }
L_089BDAEC:
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(11160));
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[22] = (0u | 22u);
    ctx.gpr[4] = (15872u << 16u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (16008u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[30] = (0u | 10u);
    ctx.gpr[4] = (17392u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089BDB30;
L_089BDB30:
    ctx.gpr[16] = (ctx.gpr[16] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 48 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 58 ? 1u : 0u);
      if (branch_taken) {
          goto L_089BDB88;
      }
      goto L_089BDB40;
    }
L_089BDB40:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BDB88;
      }
      goto L_089BDB48;
    }
L_089BDB48:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BDB6C;
      }
      goto L_089BDB50;
    }
L_089BDB50:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    ctx.gpr[16] = (ctx.gpr[16] & 255u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 3u));
    ctx.gpr[4] = (ctx.gpr[4] >> 29u);
    ctx.gpr[17] = (ctx.gpr[16] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 3u));
      if (branch_taken) {
          goto L_089BDC3C;
      }
      goto L_089BDB6C;
    }
L_089BDB6C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-37));
    ctx.gpr[16] = (ctx.gpr[16] & 255u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 3u));
    ctx.gpr[4] = (ctx.gpr[4] >> 29u);
    ctx.gpr[17] = (ctx.gpr[16] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 3u));
      if (branch_taken) {
          goto L_089BDC3C;
      }
      goto L_089BDB88;
    }
L_089BDB88:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_089BDC20;
      }
      goto L_089BDB90;
    }
L_089BDB90:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 3u));
    ctx.gpr[5] = (ctx.gpr[4] >> 29u);
    ctx.gpr[17] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(11221)));
    { const bool branch_taken = ctx.gpr[20] != 0u;
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 3u));
      if (branch_taken) {
          goto L_089BDBE4;
      }
      goto L_089BDBA8;
    }
L_089BDBA8:
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (0u | 241u);
    ctx.gpr[6] = (0u | 170u);
    ctx.gpr[31] = (0x089BDBC0u);
    ctx.gpr[7] = (0u | 57u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BDBC0u) goto L_089BDBC0;
    return;
L_089BDBC0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089BDC3C;
      }
      goto L_089BDBE4;
    }
L_089BDBE4:
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (0u | 62u);
    ctx.gpr[6] = (0u | 141u);
    ctx.gpr[31] = (0x089BDBFCu);
    ctx.gpr[7] = (0u | 188u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BDBFCu) goto L_089BDBFC;
    return;
L_089BDBFC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089BDC3C;
      }
      goto L_089BDC20;
    }
L_089BDC20:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BDC34;
      }
      goto L_089BDC28;
    }
L_089BDC28:
    ctx.gpr[16] = (ctx.gpr[30] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_089BDC3C;
      }
      goto L_089BDC34;
    }
L_089BDC34:
    ctx.gpr[16] = (0u | 21u);
    ctx.gpr[17] = (0u | 2u);
    goto L_089BDC3C;
L_089BDC3C:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[17] = (ctx.gpr[18] << 3u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[22];
    ctx.gpr[17] = (ctx.gpr[16] - ctx.gpr[17]);
      if (branch_taken) {
          goto L_089BDC5C;
      }
      goto L_089BDC50;
    }
L_089BDC50:
    ctx.gpr[4] = (16448u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    goto L_089BDC5C;
L_089BDC5C:
    ctx.fpr[14] = ctx.fpr[20] + ctx.fpr[12];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (16768u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.fpr[15] = ctx.fpr[13] + ctx.fpr[15];
    ctx.gpr[31] = (0x089BDC7Cu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BDC7Cu) goto L_089BDC7C;
    return;
L_089BDC7C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (static_cast<std::int32_t>(ctx.gpr[17]) < 0) {
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[30];
        goto L_089BDC8C;
    }
    goto L_089BDC8C;
L_089BDC8C:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[18]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[28]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    if (static_cast<std::int32_t>(ctx.gpr[18]) < 0) {
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[30];
        goto L_089BDCA0;
    }
    goto L_089BDCA0;
L_089BDCA0:
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.fpr[14] = ctx.fpr[28] + ctx.fpr[12];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.fpr[17] = ctx.fpr[26] + ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[31] = (0x089BDCD0u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089BDCD0u) goto L_089BDCD0;
    return;
L_089BDCD0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[19]);
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[30];
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_089BDCF8;
      }
      goto L_089BDCEC;
    }
L_089BDCEC:
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    goto L_089BDCF8;
L_089BDCF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = ctx.fpr[12] / ctx.fpr[24];
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<2u>(ctx.fpr[13]));
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[12] = ctx.fpr[24] / ctx.fpr[12];
    { const bool branch_taken = ctx.gpr[16] != 0u;
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
      if (branch_taken) {
          goto L_089BDB30;
      }
      goto L_089BDD20;
    }
L_089BDD20:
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
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BDD68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    ctx.gpr[19] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10888)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(2320)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(2324)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[18];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089BDDF8;
      }
      goto L_089BDDCC;
    }
L_089BDDCC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089BDDDCu);
    ctx.gpr[6] = (0u | 1u);
    goto L_089BF4C4;
L_089BDDDC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10888), ctx.gpr[18]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10900)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_089BDE1C;
      }
      goto L_089BDDF8;
    }
L_089BDDF8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089BDE08u);
    ctx.gpr[6] = (0u | 0u);
    goto L_089BF4C4;
L_089BDE08:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10900)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    goto L_089BDE1C;
L_089BDE1C:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BDE2C;
      }
      goto L_089BDE2C;
    }
L_089BDE2C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 22u);
      if (branch_taken) {
          goto L_089BDF40;
      }
      goto L_089BDE34;
    }
L_089BDE34:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (17378u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (17050u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (16776u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089BDE58;
L_089BDE58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BDE6C;
      }
      goto L_089BDE64;
    }
L_089BDE64:
    ctx.gpr[31] = (0x089BDE6Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x089BDE6Cu) goto L_089BDE6C;
    return;
L_089BDE6C:
    ctx.gpr[31] = (0x089BDE74u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 709u, 0x089C7150u>(ctx, &aot_mem) && ctx.pc == 0x089BDE74u) goto L_089BDE74;
    return;
L_089BDE74:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BDF30;
      }
      goto L_089BDE7C;
    }
L_089BDE7C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(9267)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BDF30;
      }
      goto L_089BDE88;
    }
L_089BDE88:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BDEFC;
      }
      goto L_089BDE94;
    }
L_089BDE94:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2300)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2000));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BDEDC;
      }
      goto L_089BDECC;
    }
L_089BDECC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BDEFC;
      }
      goto L_089BDEDC;
    }
L_089BDEDC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x089BDEF4u);
    ctx.gpr[6] = (0u | 0u);
    goto L_089BDA64;
L_089BDEF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BDF30;
      }
      goto L_089BDEFC;
    }
L_089BDEFC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BDF30;
      }
      goto L_089BDF08;
    }
L_089BDF08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BDF30;
      }
      goto L_089BDF18;
    }
L_089BDF18:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x089BDF30u);
    ctx.gpr[6] = (0u | 1u);
    goto L_089BDA64;
L_089BDF30:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.fpr[24] = ctx.fpr[24] - ctx.fpr[20];
      if (branch_taken) {
          goto L_089BDE58;
      }
      goto L_089BDF40;
    }
L_089BDF40:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BDF6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4122)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089BE040;
      }
      goto L_089BDF8C;
    }
L_089BDF8C:
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(1562)));
    ctx.gpr[5] = (17199u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_089BDFAC;
      }
      goto L_089BDFA0;
    }
L_089BDFA0:
    ctx.gpr[4] = (16840u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    goto L_089BDFAC;
L_089BDFAC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17152), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x089BDFBCu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BDFBCu) goto L_089BDFBC;
    return;
L_089BDFBC:
    ctx.gpr[31] = (0x089BDFC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BDFC4u) goto L_089BDFC4;
    return;
L_089BDFC4:
    ctx.gpr[31] = (0x089BDFCCu);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BDFCCu) goto L_089BDFCC;
    return;
L_089BDFCC:
    ctx.gpr[5] = (0u | 237u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    ctx.gpr[6] = (0u | 130u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 180u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (17389u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (17288u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4122));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x089BE020u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BE020u) goto L_089BE020;
    return;
L_089BE020:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089BE03Cu);
    ctx.gpr[9] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 55u, 0x08B0C590u>(ctx, &aot_mem) && ctx.pc == 0x089BE03Cu) goto L_089BE03C;
    return;
L_089BE03C:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-17152), static_cast<std::uint8_t>(0u));
    goto L_089BE040;
L_089BE040:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BE058:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089BE0D0;
      }
      goto L_089BE0AC;
    }
L_089BE0AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(236)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11216)));
    ctx.gpr[5] = (ctx.gpr[5] & 256u);
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(11212));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(11215));
      if (branch_taken) {
          goto L_089BE0D8;
      }
      goto L_089BE0C8;
    }
L_089BE0C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE118;
      }
      goto L_089BE0D0;
    }
L_089BE0D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_089BE23C;
      }
      goto L_089BE0D8;
    }
L_089BE0D8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_089BE0EC;
      }
      goto L_089BE0E0;
    }
L_089BE0E0:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11216), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089BE13C;
      }
      goto L_089BE0EC;
    }
L_089BE0EC:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    ctx.gpr[5] = (17328u << 16u);
      if (branch_taken) {
          goto L_089BE140;
      }
      goto L_089BE0F4;
    }
L_089BE0F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11213)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (17328u << 16u);
      if (branch_taken) {
          goto L_089BE140;
      }
      goto L_089BE100;
    }
L_089BE100:
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (17328u << 16u);
      if (branch_taken) {
          goto L_089BE140;
      }
      goto L_089BE10C;
    }
L_089BE10C:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11213), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089BE13C;
      }
      goto L_089BE118;
    }
L_089BE118:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[19];
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11213)));
      if (branch_taken) {
          goto L_089BE12C;
      }
      goto L_089BE124;
    }
L_089BE124:
    ctx.gpr[5] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11216), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_089BE12C;
L_089BE12C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    ctx.gpr[5] = (17328u << 16u);
      if (branch_taken) {
          goto L_089BE140;
      }
      goto L_089BE134;
    }
L_089BE134:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11213), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_089BE13C;
L_089BE13C:
    ctx.gpr[5] = (17328u << 16u);
    goto L_089BE140;
L_089BE140:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (16932u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17360u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (16840u << 16u);
    ctx.gpr[31] = (0x089BE164u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BE164u) goto L_089BE164;
    return;
L_089BE164:
    ctx.gpr[4] = (15523u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089BE17Cu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 881u, 0x08AAFE00u>(ctx, &aot_mem) && ctx.pc == 0x089BE17Cu) goto L_089BE17C;
    return;
L_089BE17C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11213)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_089BE1D0;
      }
      goto L_089BE188;
    }
L_089BE188:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(9272)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE1D0;
      }
      goto L_089BE194;
    }
L_089BE194:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(2092)));
    ctx.gpr[4] = (0u | 31u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (0u | 127u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(11164));
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(11152));
    ctx.gpr[8] = (ctx.gpr[16] + static_cast<std::uint32_t>(11172));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089BE1CCu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 901u, 0x08AAFF04u>(ctx, &aot_mem) && ctx.pc == 0x089BE1CCu) goto L_089BE1CC;
    return;
L_089BE1CC:
    ctx.gpr[21] = (ctx.gpr[19] | 0u);
    goto L_089BE1D0;
L_089BE1D0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089BE1DCu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 881u, 0x08AAFE00u>(ctx, &aot_mem) && ctx.pc == 0x089BE1DCu) goto L_089BE1DC;
    return;
L_089BE1DC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11216)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_089BE238;
      }
      goto L_089BE1E8;
    }
L_089BE1E8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(9273)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE238;
      }
      goto L_089BE1F4;
    }
L_089BE1F4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(3264)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(3160)));
    ctx.gpr[4] = (0u | 31u);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (0u | 127u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(11164));
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(11152));
    ctx.gpr[8] = (ctx.gpr[16] + static_cast<std::uint32_t>(11172));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(0u));
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089BE234u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 901u, 0x08AAFF04u>(ctx, &aot_mem) && ctx.pc == 0x089BE234u) goto L_089BE234;
    return;
L_089BE234:
    ctx.gpr[21] = (0u | 1u);
    goto L_089BE238;
L_089BE238:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    goto L_089BE23C;
L_089BE23C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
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
L_089BE264:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-240));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 7u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[31]);
    ctx.gpr[31] = (0x089BE2A0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089BE2A0u) goto L_089BE2A0;
    return;
L_089BE2A0:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[31] = (0x089BE2ACu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089BE2ACu) goto L_089BE2AC;
    return;
L_089BE2AC:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x089BE2B8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 203u, 0x08861668u>(ctx, &aot_mem) && ctx.pc == 0x089BE2B8u) goto L_089BE2B8;
    return;
L_089BE2B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8392)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BE2D8;
      }
      goto L_089BE2C4;
    }
L_089BE2C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BE2E0;
      }
      goto L_089BE2D0;
    }
L_089BE2D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE2E8;
      }
      goto L_089BE2D8;
    }
L_089BE2D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BF494;
      }
      goto L_089BE2E0;
    }
L_089BE2E0:
    ctx.gpr[31] = (0x089BE2E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 426u, 0x089C5AECu>(ctx, &aot_mem) && ctx.pc == 0x089BE2E8u) goto L_089BE2E8;
    return;
L_089BE2E8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE5FC;
      }
      goto L_089BE2F4;
    }
L_089BE2F4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(1562)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BE5FC;
      }
      goto L_089BE300;
    }
L_089BE300:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(536)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089BE5FC;
      }
      goto L_089BE310;
    }
L_089BE310:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(10848)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE324;
      }
      goto L_089BE31C;
    }
L_089BE31C:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(10848), ctx.gpr[4]);
    goto L_089BE324;
L_089BE324:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(9252)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE338;
      }
      goto L_089BE330;
    }
L_089BE330:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), ctx.gpr[4]);
    goto L_089BE338;
L_089BE338:
    ctx.gpr[31] = (0x089BE340u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BE340u) goto L_089BE340;
    return;
L_089BE340:
    ctx.gpr[31] = (0x089BE348u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BE348u) goto L_089BE348;
    return;
L_089BE348:
    ctx.gpr[31] = (0x089BE350u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BE350u) goto L_089BE350;
    return;
L_089BE350:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE368;
      }
      goto L_089BE35C;
    }
L_089BE35C:
    ctx.gpr[4] = (16256u << 16u);
    ctx.gpr[31] = (0x089BE368u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089BE368u) goto L_089BE368;
    return;
L_089BE368:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2052)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE410;
      }
      goto L_089BE37C;
    }
L_089BE37C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-12117), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BE398;
      }
      goto L_089BE390;
    }
L_089BE390:
    ctx.gpr[31] = (0x089BE398u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x089BE398u) goto L_089BE398;
    return;
L_089BE398:
    ctx.gpr[31] = (0x089BE3A0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 700u, 0x089C70FCu>(ctx, &aot_mem) && ctx.pc == 0x089BE3A0u) goto L_089BE3A0;
    return;
L_089BE3A0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE5FC;
      }
      goto L_089BE3A8;
    }
L_089BE3A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
        goto L_089BE3C0;
    }
    goto L_089BE3B4;
L_089BE3B4:
    ctx.gpr[31] = (0x089BE3BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x089BE3BCu) goto L_089BE3BC;
    return;
L_089BE3BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    goto L_089BE3C0;
L_089BE3C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE5FC;
      }
      goto L_089BE3CC;
    }
L_089BE3CC:
    ctx.gpr[5] = (16880u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (17377u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17288u << 16u);
    ctx.gpr[31] = (0x089BE3F0u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BE3F0u) goto L_089BE3F0;
    return;
L_089BE3F0:
    ctx.gpr[31] = (0x089BE3F8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BE3F8u) goto L_089BE3F8;
    return;
L_089BE3F8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089BE408u);
    ctx.gpr[6] = (0u | 217u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BE408u) goto L_089BE408;
    return;
L_089BE408:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE5FC;
      }
      goto L_089BE410;
    }
L_089BE410:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-12117)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE420;
      }
      goto L_089BE41C;
    }
L_089BE41C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(0u));
    goto L_089BE420;
L_089BE420:
    ctx.gpr[5] = (17948u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (ctx.gpr[5] | 16384u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (17245u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-12117), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (17288u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089BE454u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BE454u) goto L_089BE454;
    return;
L_089BE454:
    ctx.gpr[31] = (0x089BE45Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BE45Cu) goto L_089BE45C;
    return;
L_089BE45C:
    ctx.gpr[5] = (17391u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (17287u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089BE480u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BE480u) goto L_089BE480;
    return;
L_089BE480:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089BE498u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 121u, 0x08B0CA40u>(ctx, &aot_mem) && ctx.pc == 0x089BE498u) goto L_089BE498;
    return;
L_089BE498:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089BE4AC;
      }
      goto L_089BE4A4;
    }
L_089BE4A4:
    ctx.gpr[31] = (0x089BE4ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x089BE4ACu) goto L_089BE4AC;
    return;
L_089BE4AC:
    ctx.gpr[31] = (0x089BE4B4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 704u, 0x089C711Cu>(ctx, &aot_mem) && ctx.pc == 0x089BE4B4u) goto L_089BE4B4;
    return;
L_089BE4B4:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089BE594;
      }
      goto L_089BE4C0;
    }
L_089BE4C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(11240)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089BE594;
      }
      goto L_089BE4D0;
    }
L_089BE4D0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.gpr[4] = (17312u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BE594;
      }
      goto L_089BE4F4;
    }
L_089BE4F4:
    ctx.gpr[31] = (0x089BE4FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 585u, 0x089BAE08u>(ctx, &aot_mem) && ctx.pc == 0x089BE4FCu) goto L_089BE4FC;
    return;
L_089BE4FC:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x089BE508u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 578u, 0x089BADC0u>(ctx, &aot_mem) && ctx.pc == 0x089BE508u) goto L_089BE508;
    return;
L_089BE508:
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[12];
    ctx.gpr[4] = (17385u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17392u << 16u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (17288u << 16u);
    ctx.gpr[5] = (0u | 480u);
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x089BE574u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BE574u) goto L_089BE574;
    return;
L_089BE574:
    ctx.gpr[31] = (0x089BE57Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BE57Cu) goto L_089BE57C;
    return;
L_089BE57C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089BE58Cu);
    ctx.gpr[6] = (0u | 221u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BE58Cu) goto L_089BE58C;
    return;
L_089BE58C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE5DC;
      }
      goto L_089BE594;
    }
L_089BE594:
    ctx.gpr[5] = (0u | 13u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[6] = (0u | 480u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (17288u << 16u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[31] = (0x089BE5C4u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BE5C4u) goto L_089BE5C4;
    return;
L_089BE5C4:
    ctx.gpr[31] = (0x089BE5CCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BE5CCu) goto L_089BE5CC;
    return;
L_089BE5CC:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089BE5DCu);
    ctx.gpr[6] = (0u | 221u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BE5DCu) goto L_089BE5DC;
    return;
L_089BE5DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BE5F0;
      }
      goto L_089BE5E8;
    }
L_089BE5E8:
    ctx.gpr[31] = (0x089BE5F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x089BE5F0u) goto L_089BE5F0;
    return;
L_089BE5F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(6849), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_089BE5FC;
L_089BE5FC:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE8C0;
      }
      goto L_089BE60C;
    }
L_089BE60C:
    ctx.gpr[4] = (ctx.gpr[17] << 6u);
    goto L_089BE610;
L_089BE610:
    ctx.gpr[5] = (ctx.gpr[17] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(38)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] << 6u);
      if (branch_taken) {
          goto L_089BE8AC;
      }
      goto L_089BE638;
    }
L_089BE638:
    ctx.gpr[5] = (ctx.gpr[17] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] << 6u);
      if (branch_taken) {
          goto L_089BE8AC;
      }
      goto L_089BE664;
    }
L_089BE664:
    ctx.gpr[5] = (ctx.gpr[17] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x089BE688u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BE688u) goto L_089BE688;
    return;
L_089BE688:
    ctx.gpr[31] = (0x089BE690u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BE690u) goto L_089BE690;
    return;
L_089BE690:
    ctx.gpr[31] = (0x089BE698u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089BE698u) goto L_089BE698;
    return;
L_089BE698:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(2)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(81), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(82), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(83), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[31] = (0x089BE6D0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089BE6D0u) goto L_089BE6D0;
    return;
L_089BE6D0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] << 6u);
      if (branch_taken) {
          goto L_089BE6EC;
      }
      goto L_089BE6E0;
    }
L_089BE6E0:
    ctx.gpr[31] = (0x089BE6E8u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BE6E8u) goto L_089BE6E8;
    return;
L_089BE6E8:
    ctx.gpr[4] = (ctx.gpr[17] << 6u);
    goto L_089BE6EC;
L_089BE6EC:
    ctx.gpr[5] = (ctx.gpr[17] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[4] = (ctx.gpr[4] & 64u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] << 6u);
      if (branch_taken) {
          goto L_089BE724;
      }
      goto L_089BE718;
    }
L_089BE718:
    ctx.gpr[31] = (0x089BE720u);
    ctx.gpr[4] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BE720u) goto L_089BE720;
    return;
L_089BE720:
    ctx.gpr[4] = (ctx.gpr[17] << 6u);
    goto L_089BE724;
L_089BE724:
    ctx.gpr[5] = (ctx.gpr[17] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] << 6u);
      if (branch_taken) {
          goto L_089BE75C;
      }
      goto L_089BE750;
    }
L_089BE750:
    ctx.gpr[31] = (0x089BE758u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BE758u) goto L_089BE758;
    return;
L_089BE758:
    ctx.gpr[4] = (ctx.gpr[17] << 6u);
    goto L_089BE75C;
L_089BE75C:
    ctx.gpr[5] = (ctx.gpr[17] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[21] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[22] = (ctx.gpr[20] + ctx.gpr[21]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(28)));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (17948u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (ctx.gpr[5] | 16384u);
    ctx.gpr[6] = (17288u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089BE7BCu);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BE7BCu) goto L_089BE7BC;
    return;
L_089BE7BC:
    ctx.gpr[31] = (0x089BE7C4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BE7C4u) goto L_089BE7C4;
    return;
L_089BE7C4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[31] = (0x089BE7D8u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 109u, 0x08B0C9A8u>(ctx, &aot_mem) && ctx.pc == 0x089BE7D8u) goto L_089BE7D8;
    return;
L_089BE7D8:
    ctx.gpr[5] = (17391u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(38));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (17287u << 16u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x089BE800u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BE800u) goto L_089BE800;
    return;
L_089BE800:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089BE818u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 121u, 0x08B0CA40u>(ctx, &aot_mem) && ctx.pc == 0x089BE818u) goto L_089BE818;
    return;
L_089BE818:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 481 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BE848;
      }
      goto L_089BE82C;
    }
L_089BE82C:
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (0u | 480u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[5] - ctx.gpr[18]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
        goto L_089BE848;
    }
    goto L_089BE848;
L_089BE848:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (17288u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x089BE868u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BE868u) goto L_089BE868;
    return;
L_089BE868:
    ctx.gpr[31] = (0x089BE870u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BE870u) goto L_089BE870;
    return;
L_089BE870:
    ctx.gpr[4] = (ctx.gpr[17] << 6u);
    ctx.gpr[5] = (ctx.gpr[17] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32512));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(38));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x089BE8ACu);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BE8ACu) goto L_089BE8AC;
    return;
L_089BE8AC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[17] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] << 6u);
      if (branch_taken) {
          goto L_089BE610;
      }
      goto L_089BE8C0;
    }
L_089BE8C0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE9E8;
      }
      goto L_089BE8D0;
    }
L_089BE8D0:
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
    goto L_089BE8D4;
L_089BE8D4:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-29152));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
      if (branch_taken) {
          goto L_089BE9D4;
      }
      goto L_089BE8F4;
    }
L_089BE8F4:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-29152));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(21)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
      if (branch_taken) {
          goto L_089BE9D4;
      }
      goto L_089BE914;
    }
L_089BE914:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-29152));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
      if (branch_taken) {
          goto L_089BE980;
      }
      goto L_089BE934;
    }
L_089BE934:
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(-29152));
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[19]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(92));
    ctx.gpr[31] = (0x089BE964u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BE964u) goto L_089BE964;
    return;
L_089BE964:
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089BE978u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x089BE978u) goto L_089BE978;
    return;
L_089BE978:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BE9D4;
      }
      goto L_089BE980;
    }
L_089BE980:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(-29152));
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[19]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(22))))));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (2240u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-28768));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[20] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(108));
    ctx.gpr[31] = (0x089BE9C0u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BE9C0u) goto L_089BE9C0;
    return;
L_089BE9C0:
    ctx.gpr[6] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (ctx.gpr[18] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x089BE9D4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 118u, 0x08AF4A30u>(ctx, &aot_mem) && ctx.pc == 0x089BE9D4u) goto L_089BE9D4;
    return;
L_089BE9D4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[17] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
      if (branch_taken) {
          goto L_089BE8D4;
      }
      goto L_089BE9E8;
    }
L_089BE9E8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2074)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BEBA8;
      }
      goto L_089BE9F4;
    }
L_089BE9F4:
    ctx.gpr[31] = (0x089BE9FCu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BE9FCu) goto L_089BE9FC;
    return;
L_089BE9FC:
    ctx.gpr[31] = (0x089BEA04u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BEA04u) goto L_089BEA04;
    return;
L_089BEA04:
    ctx.gpr[31] = (0x089BEA0Cu);
    ctx.gpr[4] = (0u | 10u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BEA0Cu) goto L_089BEA0C;
    return;
L_089BEA0C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 106u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(124), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (0u | 164u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(125), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(126), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(127), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x089BEA38u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(124));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089BEA38u) goto L_089BEA38;
    return;
L_089BEA38:
    ctx.gpr[5] = (17948u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (ctx.gpr[5] | 16384u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[5] = (17220u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (17288u << 16u);
    ctx.gpr[31] = (0x089BEA68u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BEA68u) goto L_089BEA68;
    return;
L_089BEA68:
    ctx.gpr[31] = (0x089BEA70u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BEA70u) goto L_089BEA70;
    return;
L_089BEA70:
    ctx.gpr[5] = (17391u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(2074));
    ctx.gpr[5] = (17287u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x089BEA94u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BEA94u) goto L_089BEA94;
    return;
L_089BEA94:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x089BEAACu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 121u, 0x08B0CA40u>(ctx, &aot_mem) && ctx.pc == 0x089BEAACu) goto L_089BEAAC;
    return;
L_089BEAAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_089BEAC0;
      }
      goto L_089BEAB8;
    }
L_089BEAB8:
    ctx.gpr[31] = (0x089BEAC0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x089BEAC0u) goto L_089BEAC0;
    return;
L_089BEAC0:
    ctx.gpr[31] = (0x089BEAC8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 704u, 0x089C711Cu>(ctx, &aot_mem) && ctx.pc == 0x089BEAC8u) goto L_089BEAC8;
    return;
L_089BEAC8:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_089BEB6C;
      }
      goto L_089BEAD4;
    }
L_089BEAD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(11240)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089BEB6C;
      }
      goto L_089BEAE4;
    }
L_089BEAE4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(9256)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_089BEB6C;
      }
      goto L_089BEAF4;
    }
L_089BEAF4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.gpr[4] = (17312u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BEB6C;
      }
      goto L_089BEB18;
    }
L_089BEB18:
    ctx.gpr[31] = (0x089BEB20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 585u, 0x089BAE08u>(ctx, &aot_mem) && ctx.pc == 0x089BEB20u) goto L_089BEB20;
    return;
L_089BEB20:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x089BEB2Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 578u, 0x089BADC0u>(ctx, &aot_mem) && ctx.pc == 0x089BEB2Cu) goto L_089BEB2C;
    return;
L_089BEB2C:
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (17220u << 16u);
    ctx.fpr[12] = ctx.fpr[0] + ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17392u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17288u << 16u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    ctx.gpr[31] = (0x089BEB5Cu);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BEB5Cu) goto L_089BEB5C;
    return;
L_089BEB5C:
    ctx.gpr[31] = (0x089BEB64u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BEB64u) goto L_089BEB64;
    return;
L_089BEB64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BEB98;
      }
      goto L_089BEB6C;
    }
L_089BEB6C:
    ctx.gpr[5] = (17220u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    ctx.gpr[5] = (17392u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17288u << 16u);
    ctx.gpr[31] = (0x089BEB90u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BEB90u) goto L_089BEB90;
    return;
L_089BEB90:
    ctx.gpr[31] = (0x089BEB98u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x089BEB98u) goto L_089BEB98;
    return;
L_089BEB98:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(2074));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089BEBA8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BEBA8u) goto L_089BEBA8;
    return;
L_089BEBA8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(1050)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BEC20;
      }
      goto L_089BEBB4;
    }
L_089BEBB4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(3610)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BEC20;
      }
      goto L_089BEBC0;
    }
L_089BEBC0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2586)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BEC20;
      }
      goto L_089BEBCC;
    }
L_089BEBCC:
    ctx.gpr[31] = (0x089BEBD4u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BEBD4u) goto L_089BEBD4;
    return;
L_089BEBD4:
    ctx.gpr[31] = (0x089BEBDCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BEBDCu) goto L_089BEBDC;
    return;
L_089BEBDC:
    ctx.gpr[31] = (0x089BEBE4u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BEBE4u) goto L_089BEBE4;
    return;
L_089BEBE4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[6] = (0u | 143u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(176), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (0u | 59u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(177), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(178), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(179), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x089BEC10u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089BEC10u) goto L_089BEC10;
    return;
L_089BEC10:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(2586));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x089BEC20u);
    ctx.gpr[6] = (0u | 196u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BEC20u) goto L_089BEC20;
    return;
L_089BEC20:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9564)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089BECE8;
      }
      goto L_089BEC38;
    }
L_089BEC38:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[5] = (20224u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089BEC90;
      }
      goto L_089BEC68;
    }
L_089BEC68:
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
          goto L_089BECC4;
      }
      goto L_089BEC90;
    }
L_089BEC90:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[5] = (20224u << 16u);
    ctx.gpr[6] = (32768u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[15];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    goto L_089BECC4;
L_089BECC4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_089BECDC;
      }
      goto L_089BECD0;
    }
L_089BECD0:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_089BECDC;
L_089BECDC:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9564)));
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9564), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089BECE8;
L_089BECE8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(3098)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BEF68;
      }
      goto L_089BECF4;
    }
L_089BECF4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9564)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BEF68;
      }
      goto L_089BED0C;
    }
L_089BED0C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-13166))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_089BED44;
      }
      goto L_089BED1C;
    }
L_089BED1C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_089BEEE4;
      }
      goto L_089BED24;
    }
L_089BED24:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_089BED5C;
      }
      goto L_089BED2C;
    }
L_089BED2C:
    ctx.gpr[4] = (17342u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9560), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-13166), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_089BEEE4;
      }
      goto L_089BED44;
    }
L_089BED44:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_089BEDC8;
      }
      goto L_089BED4C;
    }
L_089BED4C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (16544u << 16u);
      if (branch_taken) {
          goto L_089BEE84;
      }
      goto L_089BED54;
    }
L_089BED54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BEEE4;
      }
      goto L_089BED5C;
    }
L_089BED5C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9560)));
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (16576u << 16u);
      if (branch_taken) {
          goto L_089BEDB4;
      }
      goto L_089BED78;
    }
L_089BED78:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9560)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (16928u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BEDA4;
      }
      goto L_089BED9C;
    }
L_089BED9C:
    ctx.gpr[4] = (16928u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089BEDA4;
L_089BEDA4:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9560)));
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9560), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089BEDC0;
      }
      goto L_089BEDB4;
    }
L_089BEDB4:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-13166), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9558), static_cast<std::uint16_t>(0u));
    goto L_089BEDC0;
L_089BEDC0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BEEE4;
      }
      goto L_089BEDC8;
    }
L_089BEDC8:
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
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9558))))));
      if (branch_taken) {
          goto L_089BEE24;
      }
      goto L_089BEDFC;
    }
L_089BEDFC:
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
          goto L_089BEE5C;
      }
      goto L_089BEE24;
    }
L_089BEE24:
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
    goto L_089BEE5C;
L_089BEE5C:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(9558), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9558))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 1501 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BEE7C;
      }
      goto L_089BEE74;
    }
L_089BEE74:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-13166), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_089BEE7C;
L_089BEE7C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BEEE4;
      }
      goto L_089BEE84;
    }
L_089BEE84:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9560)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BEEB0;
      }
      goto L_089BEEA8;
    }
L_089BEEA8:
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089BEEB0;
L_089BEEB0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9560)));
    ctx.gpr[4] = (50110u << 16u);
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9560), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089BEEE4;
      }
      goto L_089BEED0;
    }
L_089BEED0:
    ctx.gpr[4] = (17820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-13166), static_cast<std::uint16_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9564), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089BEEE4;
L_089BEEE4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(1050)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BEF68;
      }
      goto L_089BEEF0;
    }
L_089BEEF0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(3610)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BEF68;
      }
      goto L_089BEEFC;
    }
L_089BEEFC:
    ctx.gpr[31] = (0x089BEF04u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BEF04u) goto L_089BEF04;
    return;
L_089BEF04:
    ctx.gpr[31] = (0x089BEF0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BEF0Cu) goto L_089BEF0C;
    return;
L_089BEF0C:
    ctx.gpr[31] = (0x089BEF14u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BEF14u) goto L_089BEF14;
    return;
L_089BEF14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[5] = (16448u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (16000u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[15];
    ctx.gpr[6] = (17234u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(3098));
    ctx.gpr[5] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x089BEF68u);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BEF68u) goto L_089BEF68;
    return;
L_089BEF68:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(1050)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BF484;
      }
      goto L_089BEF74;
    }
L_089BEF74:
    ctx.gpr[4] = (2279u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18928));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[12])) && ctx.fpr[13] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089BEFC8;
      }
      goto L_089BEF94;
    }
L_089BEF94:
    ctx.gpr[4] = (49776u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18960));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18928));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9252), 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(9248), 0u);
      if (branch_taken) {
          goto L_089BF494;
      }
      goto L_089BEFC8;
    }
L_089BEFC8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18928));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (20224u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089BF02C;
      }
      goto L_089BF004;
    }
L_089BF004:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[14];
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_089BF060;
      }
      goto L_089BF02C;
    }
L_089BF02C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[14];
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[5] = (20224u << 16u);
    ctx.gpr[6] = (32768u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[16];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    goto L_089BF060;
L_089BF060:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
      if (branch_taken) {
          goto L_089BF078;
      }
      goto L_089BF06C;
    }
L_089BF06C:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
    goto L_089BF078;
L_089BF078:
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-20));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18928));
    ctx.gpr[4] = (2279u << 16u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18960));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089BF270;
      }
      goto L_089BF0B4;
    }
L_089BF0B4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18960));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (20224u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089BF118;
      }
      goto L_089BF0F0;
    }
L_089BF0F0:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[14];
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_089BF14C;
      }
      goto L_089BF118;
    }
L_089BF118:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[14];
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[5] = (20224u << 16u);
    ctx.gpr[6] = (32768u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[16];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    goto L_089BF14C;
L_089BF14C:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
      if (branch_taken) {
          goto L_089BF164;
      }
      goto L_089BF158;
    }
L_089BF158:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
    goto L_089BF164;
L_089BF164:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[14] / ctx.fpr[15];
    ctx.gpr[4] = (16025u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.gpr[8] = (17530u << 16u);
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[6] = (2279u << 16u);
    ctx.gpr[7] = (20224u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18960));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(18992));
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_089BF1E4;
      }
      goto L_089BF1BC;
    }
L_089BF1BC:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[14];
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_089BF21C;
      }
      goto L_089BF1E4;
    }
L_089BF1E4:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[14];
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[5] = (20224u << 16u);
    ctx.gpr[6] = (32768u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[16];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    goto L_089BF21C;
L_089BF21C:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
      if (branch_taken) {
          goto L_089BF234;
      }
      goto L_089BF228;
    }
L_089BF228:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
    goto L_089BF234;
L_089BF234:
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[5] = (17279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18992));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089BF3C4;
      }
      goto L_089BF258;
    }
L_089BF258:
    ctx.gpr[4] = (17279u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18992));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089BF3C4;
      }
      goto L_089BF270;
    }
L_089BF270:
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18928));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (17820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (17820u << 16u);
      if (branch_taken) {
          goto L_089BF384;
      }
      goto L_089BF298;
    }
L_089BF298:
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18928));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x089BF2B8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 122u, 0x08A1CB04u>(ctx, &aot_mem) && ctx.pc == 0x089BF2B8u) goto L_089BF2B8;
    return;
L_089BF2B8:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089BF384;
      }
      goto L_089BF2C4;
    }
L_089BF2C4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[5] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18992));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (20224u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16968u << 16u);
      if (branch_taken) {
          goto L_089BF328;
      }
      goto L_089BF300;
    }
L_089BF300:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[14];
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_089BF35C;
      }
      goto L_089BF328;
    }
L_089BF328:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[14];
    ctx.gpr[4] = (17530u << 16u);
    ctx.gpr[5] = (20224u << 16u);
    ctx.gpr[6] = (32768u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[16];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    goto L_089BF35C;
L_089BF35C:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
      if (branch_taken) {
          goto L_089BF374;
      }
      goto L_089BF368;
    }
L_089BF368:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
    goto L_089BF374;
L_089BF374:
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18992));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089BF384;
L_089BF384:
    ctx.gpr[4] = (2279u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18992));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BF3C4;
      }
      goto L_089BF3A4;
    }
L_089BF3A4:
    ctx.gpr[4] = (2279u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18992));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (2279u << 16u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(1050), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18928));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089BF3C4;
L_089BF3C4:
    ctx.gpr[4] = (0u | 220u);
    ctx.gpr[5] = (0u | 172u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(180), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(181), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(182), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(183), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(180));
    ctx.gpr[31] = (0x089BF3F0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BF3F0u) goto L_089BF3F0;
    return;
L_089BF3F0:
    ctx.gpr[31] = (0x089BF3F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BF3F8u) goto L_089BF3F8;
    return;
L_089BF3F8:
    ctx.gpr[31] = (0x089BF400u);
    ctx.gpr[4] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BF400u) goto L_089BF400;
    return;
L_089BF400:
    ctx.gpr[31] = (0x089BF408u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089BF408u) goto L_089BF408;
    return;
L_089BF408:
    ctx.gpr[4] = (16281u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.gpr[31] = (0x089BF418u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089BF418u) goto L_089BF418;
    return;
L_089BF418:
    ctx.gpr[5] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(184));
    ctx.gpr[5] = (17392u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[14] = ctx.fpr[15] - ctx.fpr[14];
    ctx.gpr[5] = (17288u << 16u);
    ctx.gpr[31] = (0x089BF448u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x089BF448u) goto L_089BF448;
    return;
L_089BF448:
    ctx.gpr[31] = (0x089BF450u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1050));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x089BF450u) goto L_089BF450;
    return;
L_089BF450:
    ctx.gpr[4] = (17286u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[0];
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x089BF47Cu);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 55u, 0x08B0C590u>(ctx, &aot_mem) && ctx.pc == 0x089BF47Cu) goto L_089BF47C;
    return;
L_089BF47C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BF494;
      }
      goto L_089BF484;
    }
L_089BF484:
    ctx.gpr[4] = (2279u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18928));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089BF494;
L_089BF494:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(236)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BF4C4:
    ctx.gpr[11] = (17279u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[10] = (ctx.gpr[6] & 255u);
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[11]);
    ctx.gpr[9] = (ctx.gpr[5] | 0u);
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[9]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_089BF510;
      }
      goto L_089BF4F0;
    }
L_089BF4F0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[9]) < 0;
    // nop
      if (branch_taken) {
          goto L_089BF558;
      }
      goto L_089BF4F8;
    }
L_089BF4F8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[9]) > 0;
    // nop
      if (branch_taken) {
          goto L_089BF52C;
      }
      goto L_089BF500;
    }
L_089BF500:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10900)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10892)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10896)));
      if (branch_taken) {
          goto L_089BF558;
      }
      goto L_089BF510;
    }
L_089BF510:
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[9]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_089BF53C;
      }
      goto L_089BF51C;
    }
L_089BF51C:
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BF54C;
      }
      goto L_089BF524;
    }
L_089BF524:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BF558;
      }
      goto L_089BF52C;
    }
L_089BF52C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10868)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10860)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10864)));
      if (branch_taken) {
          goto L_089BF558;
      }
      goto L_089BF53C;
    }
L_089BF53C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10884)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10876)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10880)));
      if (branch_taken) {
          goto L_089BF558;
      }
      goto L_089BF54C;
    }
L_089BF54C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10916)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10908)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(10912)));
    goto L_089BF558;
L_089BF558:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BF5A0;
      }
      goto L_089BF560;
    }
L_089BF560:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (0u | 3u);
      if (branch_taken) {
          goto L_089BF584;
      }
      goto L_089BF56C;
    }
L_089BF56C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) < 0;
    // nop
      if (branch_taken) {
          goto L_089BF5A0;
      }
      goto L_089BF574;
    }
L_089BF574:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089BF594;
      }
      goto L_089BF57C;
    }
L_089BF57C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BF598;
      }
      goto L_089BF584;
    }
L_089BF584:
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_089BF598;
      }
      goto L_089BF58C;
    }
L_089BF58C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BF5A0;
      }
      goto L_089BF594;
    }
L_089BF594:
    ctx.gpr[6] = (0u | 0u);
    goto L_089BF598;
L_089BF598:
    ctx.gpr[8] = (0u | 2u);
    ctx.gpr[7] = (0u | 5u);
    goto L_089BF5A0;
L_089BF5A0:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[9] = (0u | 5u);
      if (branch_taken) {
          goto L_089BF788;
      }
      goto L_089BF5A8;
    }
L_089BF5A8:
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_089BF788;
      }
      goto L_089BF5B0;
    }
L_089BF5B0:
    ctx.gpr[10] = (16968u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < 2 ? 1u : 0u);
    ctx.gpr[10] = (17530u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[10] = (20224u << 16u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[10]);
      if (branch_taken) {
          goto L_089BF5E4;
      }
      goto L_089BF5D4;
    }
L_089BF5D4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) <= 0;
    // nop
      if (branch_taken) {
          goto L_089BF738;
      }
      goto L_089BF5DC;
    }
L_089BF5DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BF70C;
      }
      goto L_089BF5E4;
    }
L_089BF5E4:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_089BF600;
      }
      goto L_089BF5F0;
    }
L_089BF5F0:
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BF688;
      }
      goto L_089BF5F8;
    }
L_089BF5F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BF738;
      }
      goto L_089BF600;
    }
L_089BF600:
    ctx.fpr[13] = ctx.fpr[17] / ctx.fpr[16];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BF630;
      }
      goto L_089BF618;
    }
L_089BF618:
    ctx.fpr[13] = ctx.fpr[17] / ctx.fpr[16];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[9]);
      if (branch_taken) {
          goto L_089BF650;
      }
      goto L_089BF630;
    }
L_089BF630:
    ctx.fpr[13] = ctx.fpr[17] / ctx.fpr[16];
    ctx.gpr[9] = (32768u << 16u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[9] = (ctx.gpr[10] + ctx.gpr[9]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[9]);
    goto L_089BF650;
L_089BF650:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BF67C;
      }
      goto L_089BF668;
    }
L_089BF668:
    ctx.gpr[9] = (17530u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.gpr[6] = (0u | 1000u);
    ctx.gpr[8] = (0u | 1u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    goto L_089BF67C;
L_089BF67C:
    ctx.fpr[0] = ctx.fpr[13] / ctx.fpr[15];
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
      if (branch_taken) {
          goto L_089BF738;
      }
      goto L_089BF688;
    }
L_089BF688:
    ctx.fpr[13] = ctx.fpr[17] / ctx.fpr[16];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BF6B8;
      }
      goto L_089BF6A0;
    }
L_089BF6A0:
    ctx.fpr[13] = ctx.fpr[17] / ctx.fpr[16];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[9]);
      if (branch_taken) {
          goto L_089BF6D8;
      }
      goto L_089BF6B8;
    }
L_089BF6B8:
    ctx.fpr[13] = ctx.fpr[17] / ctx.fpr[16];
    ctx.gpr[9] = (32768u << 16u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[9] = (ctx.gpr[10] + ctx.gpr[9]);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[9]);
    goto L_089BF6D8;
L_089BF6D8:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BF700;
      }
      goto L_089BF6F0;
    }
L_089BF6F0:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089BF700;
L_089BF700:
    ctx.fpr[0] = ctx.fpr[13] / ctx.fpr[15];
    { const bool branch_taken = 0u == 0u;
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
      if (branch_taken) {
          goto L_089BF738;
      }
      goto L_089BF70C;
    }
L_089BF70C:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[9] = (17948u << 16u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[9] = (ctx.gpr[9] | 16384u);
    ctx.fpr[19] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[19]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[6] = (0u | 1000u);
      if (branch_taken) {
          goto L_089BF738;
      }
      goto L_089BF730;
    }
L_089BF730:
    ctx.gpr[8] = (0u | 3u);
    ctx.gpr[6] = (0u | 3000u);
    goto L_089BF738;
L_089BF738:
    ctx.fpr[13] = ctx.fpr[17] / ctx.fpr[16];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BF768;
      }
      goto L_089BF750;
    }
L_089BF750:
    ctx.fpr[13] = ctx.fpr[17] / ctx.fpr[16];
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[9]);
      if (branch_taken) {
          goto L_089BF788;
      }
      goto L_089BF768;
    }
L_089BF768:
    ctx.fpr[13] = ctx.fpr[17] / ctx.fpr[16];
    ctx.gpr[9] = (32768u << 16u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[9] = (ctx.gpr[10] + ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[9]);
    goto L_089BF788;
L_089BF788:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_089BF7B4;
      }
      goto L_089BF794;
    }
L_089BF794:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    // nop
      if (branch_taken) {
          goto L_089BF7F8;
      }
      goto L_089BF79C;
    }
L_089BF79C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    // nop
      if (branch_taken) {
          goto L_089BF7CC;
      }
      goto L_089BF7A4;
    }
L_089BF7A4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10900), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10892), ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10896), ctx.gpr[6]);
      if (branch_taken) {
          goto L_089BF7F8;
      }
      goto L_089BF7B4;
    }
L_089BF7B4:
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_089BF7DC;
      }
      goto L_089BF7BC;
    }
L_089BF7BC:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BF7EC;
      }
      goto L_089BF7C4;
    }
L_089BF7C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BF7F8;
      }
      goto L_089BF7CC;
    }
L_089BF7CC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10868), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10860), ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10864), ctx.gpr[6]);
      if (branch_taken) {
          goto L_089BF7F8;
      }
      goto L_089BF7DC;
    }
L_089BF7DC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10884), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10876), ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10880), ctx.gpr[6]);
      if (branch_taken) {
          goto L_089BF7F8;
      }
      goto L_089BF7EC;
    }
L_089BF7EC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10916), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10908), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(10912), ctx.gpr[6]);
    goto L_089BF7F8;
L_089BF7F8:
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BF80C;
      }
      goto L_089BF808;
    }
L_089BF808:
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_089BF80C;
L_089BF80C:
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[18]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BF820;
      }
      goto L_089BF81C;
    }
L_089BF81C:
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    goto L_089BF820;
L_089BF820:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BF828:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(9265)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_089BF87C;
      }
      goto L_089BF864;
    }
L_089BF864:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(9260))))));
    ctx.gpr[17] = (0u | 3u);
    if (ctx.gpr[4] == ctx.gpr[17]) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
        goto L_089BF884;
    }
    goto L_089BF874;
L_089BF874:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BF890;
      }
      goto L_089BF87C;
    }
L_089BF87C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BFCF4;
      }
      goto L_089BF884;
    }
L_089BF884:
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
        goto L_089BF89C;
    }
    goto L_089BF890;
L_089BF890:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_089BFCF4;
      }
      goto L_089BF898;
    }
L_089BF898:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    goto L_089BF89C;
L_089BF89C:
    ctx.gpr[18] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1256)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BFCF4;
      }
      goto L_089BF8DC;
    }
L_089BF8DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BF8F0;
      }
      goto L_089BF8E8;
    }
L_089BF8E8:
    ctx.gpr[31] = (0x089BF8F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x089BF8F0u) goto L_089BF8F0;
    return;
L_089BF8F0:
    ctx.gpr[31] = (0x089BF8F8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 709u, 0x089C7150u>(ctx, &aot_mem) && ctx.pc == 0x089BF8F8u) goto L_089BF8F8;
    return;
L_089BF8F8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BFCF4;
      }
      goto L_089BF900;
    }
L_089BF900:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(228)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BF94C;
      }
      goto L_089BF928;
    }
L_089BF928:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2000));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_089BF94C;
      }
      goto L_089BF93C;
    }
L_089BF93C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[5] = (ctx.gpr[5] & 4u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_089BFCF4;
      }
      goto L_089BF94C;
    }
L_089BF94C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(9260))))));
    ctx.fpr[24] = std::bit_cast<float>(0u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[17];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_089BF9B8;
      }
      goto L_089BF95C;
    }
L_089BF95C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1256)));
    ctx.gpr[6] = (16672u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1256)));
        goto L_089BF9BC;
    }
    goto L_089BF978;
L_089BF978:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-12116)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12116), ctx.gpr[7]);
      if (branch_taken) {
          goto L_089BF9B8;
      }
      goto L_089BF988;
    }
L_089BF988:
    ctx.gpr[4] = (0u | 50u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-12116), ctx.gpr[4]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(9260), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_089BF9B8;
L_089BF9B8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1256)));
    goto L_089BF9BC;
L_089BF9BC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(337)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[4] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_fpu_condition((ctx.fpr[26] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BF9FC;
      }
      goto L_089BF9F4;
    }
L_089BF9F4:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_089BFA10;
      }
      goto L_089BF9FC;
    }
L_089BF9FC:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[24]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BFA10;
      }
      goto L_089BFA0C;
    }
L_089BFA0C:
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_089BFA10;
L_089BFA10:
    ctx.fpr[13] = ctx.fpr[26] / ctx.fpr[22];
    ctx.gpr[4] = (16928u << 16u);
    ctx.gpr[6] = (16768u << 16u);
    ctx.gpr[7] = (16512u << 16u);
    ctx.gpr[8] = (15488u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[7]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[16];
    { const bool branch_taken = ctx.gpr[5] != 0u;
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[26] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[26] = fs * ft; }
      if (branch_taken) {
          goto L_089BFA54;
      }
      goto L_089BFA48;
    }
L_089BFA48:
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_089BFA70;
      }
      goto L_089BFA54;
    }
L_089BFA54:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[22])) && ctx.fpr[12] == ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16267u << 16u);
      if (branch_taken) {
          goto L_089BFA74;
      }
      goto L_089BFA64;
    }
L_089BFA64:
    ctx.gpr[4] = (17024u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_089BFA70;
L_089BFA70:
    ctx.gpr[4] = (16267u << 16u);
    goto L_089BFA74;
L_089BFA74:
    ctx.gpr[4] = (ctx.gpr[4] | 34079u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (17328u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (16840u << 16u);
    ctx.gpr[6] = (16932u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.fpr[30] = ctx.fpr[13] + ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x089BFABCu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BFABCu) goto L_089BFABC;
    return;
L_089BFABC:
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(11164));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[31] = (0x089BFAD8u);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BFAD8u) goto L_089BFAD8;
    return;
L_089BFAD8:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x089BFB08u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089BFB08u) goto L_089BFB08;
    return;
L_089BFB08:
    ctx.gpr[5] = (17362u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[5] = (ctx.gpr[5] | 57672u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[31] = (0x089BFB30u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BFB30u) goto L_089BFB30;
    return;
L_089BFB30:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(11152));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[31] = (0x089BFB7Cu);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BFB7Cu) goto L_089BFB7C;
    return;
L_089BFB7C:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089BFBACu);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089BFBACu) goto L_089BFBAC;
    return;
L_089BFBAC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[31] = (0x089BFBC4u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x089BFBC4u) goto L_089BFBC4;
    return;
L_089BFBC4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(11172));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[31] = (0x089BFC10u);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x089BFC10u) goto L_089BFC10;
    return;
L_089BFC10:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x089BFC40u);
    ctx.fpr[19] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 130u, 0x08AF4B50u>(ctx, &aot_mem) && ctx.pc == 0x089BFC40u) goto L_089BFC40;
    return;
L_089BFC40:
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BFCF4;
      }
      goto L_089BFC5C;
    }
L_089BFC5C:
    ctx.gpr[31] = (0x089BFC64u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BFC64u) goto L_089BFC64;
    return;
L_089BFC64:
    ctx.gpr[31] = (0x089BFC6Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BFC6Cu) goto L_089BFC6C;
    return;
L_089BFC6C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x089BFC90u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x089BFC90u) goto L_089BFC90;
    return;
L_089BFC90:
    ctx.gpr[4] = (0u | 43u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (17146u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(42), static_cast<std::uint16_t>(0u));
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
      if (branch_taken) {
          goto L_089BFCD8;
      }
      goto L_089BFCB4;
    }
L_089BFCB4:
    ctx.gpr[4] = (16288u << 16u);
    ctx.gpr[31] = (0x089BFCC0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089BFCC0u) goto L_089BFCC0;
    return;
L_089BFCC0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 362u);
    ctx.gpr[31] = (0x089BFCD0u);
    ctx.gpr[6] = (0u | 18u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BFCD0u) goto L_089BFCD0;
    return;
L_089BFCD0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_089BFCF4;
      }
      goto L_089BFCD8;
    }
L_089BFCD8:
    ctx.gpr[4] = (16192u << 16u);
    ctx.gpr[31] = (0x089BFCE4u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x089BFCE4u) goto L_089BFCE4;
    return;
L_089BFCE4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 366u);
    ctx.gpr[31] = (0x089BFCF4u);
    ctx.gpr[6] = (0u | 23u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x089BFCF4u) goto L_089BFCF4;
    return;
L_089BFCF4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_089BFD28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-816));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(538)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(776), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(780), ctx.gpr[16]);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(784), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(788), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(792), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(796), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(800), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(804), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(808), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (2279u << 16u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 55u, 0x089C0288u>(ctx, &aot_mem); return;
      }
      goto L_089BFD64;
    }
L_089BFD64:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(18928)));
    ctx.gpr[18] = (2279u << 16u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[19] = (2279u << 16u);
      if (branch_taken) {
          goto L_089BFD9C;
      }
      goto L_089BFD7C;
    }
L_089BFD7C:
    ctx.gpr[4] = (49776u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(18960), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(18928), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(18992), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 56u, 0x089C028Cu>(ctx, &aot_mem); return;
      }
      goto L_089BFD9C;
    }
L_089BFD9C:
    ctx.gpr[31] = (0x089BFDA4u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x089BFDA4u) goto L_089BFDA4;
    return;
L_089BFDA4:
    ctx.gpr[31] = (0x089BFDACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x089BFDACu) goto L_089BFDAC;
    return;
L_089BFDAC:
    ctx.gpr[31] = (0x089BFDB4u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x089BFDB4u) goto L_089BFDB4;
    return;
L_089BFDB4:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(18992)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(11221)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(18960)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[5] = (16968u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
    ctx.gpr[5] = (17530u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[22] = (ctx.gpr[16] + static_cast<std::uint32_t>(538));
    ctx.gpr[5] = (20224u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_089BFDFC;
      }
      goto L_089BFDFC;
    }
L_089BFDFC:
    ctx.fpr[19] = ctx.fpr[15] / ctx.fpr[16];
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[19] < ctx.fpr[18]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(18928)));
      if (branch_taken) {
          goto L_089BFE30;
      }
      goto L_089BFE14;
    }
L_089BFE14:
    ctx.fpr[19] = ctx.fpr[15] / ctx.fpr[16];
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    ctx.fpr[19] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[19]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.fpr[19] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[19] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[19])));
      if (branch_taken) {
          goto L_089BFE54;
      }
      goto L_089BFE30;
    }
L_089BFE30:
    ctx.fpr[19] = ctx.fpr[15] / ctx.fpr[16];
    ctx.gpr[4] = (32768u << 16u);
    { const float fs = ctx.fpr[19]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    ctx.fpr[19] = ctx.fpr[19] - ctx.fpr[18];
    ctx.fpr[19] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[19]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.fpr[19] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[19] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[19])));
    goto L_089BFE54;
L_089BFE54:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[4] = (20352u << 16u);
      if (branch_taken) {
          goto L_089BFE64;
      }
      goto L_089BFE5C;
    }
L_089BFE5C:
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[19] = ctx.fpr[19] + ctx.fpr[0];
    goto L_089BFE64;
L_089BFE64:
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[19];
    ctx.gpr[4] = (17382u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(18928), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089BFF9C;
      }
      goto L_089BFE80;
    }
L_089BFE80:
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[16];
    ctx.gpr[4] = (17279u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[18]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[19] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_089BFEB8;
      }
      goto L_089BFE9C;
    }
L_089BFE9C:
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[16];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_089BFEDC;
      }
      goto L_089BFEB8;
    }
L_089BFEB8:
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[16];
    ctx.gpr[4] = (32768u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[18];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    goto L_089BFEDC;
L_089BFEDC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[4] = (20352u << 16u);
      if (branch_taken) {
          goto L_089BFEEC;
      }
      goto L_089BFEE4;
    }
L_089BFEE4:
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    goto L_089BFEEC;
L_089BFEEC:
    ctx.fpr[0] = ctx.fpr[15] / ctx.fpr[16];
    ctx.gpr[4] = (16025u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[2] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[18]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(18960), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_089BFF34;
      }
      goto L_089BFF18;
    }
L_089BFF18:
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[16];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
      if (branch_taken) {
          goto L_089BFF58;
      }
      goto L_089BFF34;
    }
L_089BFF34:
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[16];
    ctx.gpr[4] = (32768u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[18];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    goto L_089BFF58;
L_089BFF58:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[4] = (16076u << 16u);
      if (branch_taken) {
          goto L_089BFF70;
      }
      goto L_089BFF60;
    }
L_089BFF60:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[12];
    ctx.gpr[4] = (16076u << 16u);
    goto L_089BFF70;
L_089BFF70:
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[19]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(18992), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 7u, 0x089C0060u>(ctx, &aot_mem); return;
      }
      goto L_089BFF90;
    }
L_089BFF90:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(18992), std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[19]));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 7u, 0x089C0060u>(ctx, &aot_mem); return;
      }
      goto L_089BFF9C;
    }
L_089BFF9C:
    ctx.gpr[4] = (17820u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(18928)));
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 5u, 0x089C0044u>(ctx, &aot_mem); return;
      }
      goto L_089BFFBC;
    }
L_089BFFBC:
    ctx.fpr[13] = ctx.fpr[15] / ctx.fpr[16];
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(18928), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[18]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_089BFFF4;
      }
      goto L_089BFFD8;
    }
L_089BFFD8:
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[16];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 2u, 0x089C0018u>(ctx, &aot_mem); return;
      }
      goto L_089BFFF4;
    }
L_089BFFF4:
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[16];
    ctx.gpr[4] = (32768u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.pc = 0x089C0000u; return;
}

void recomp_unit_0110(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0110_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_110(Runtime &runtime) {
    runtime.register_generated_unit(110u, 0x089BC000u, 16384u, &recomp_unit_0110, &recomp_unit_0110_entry);
    runtime.register_function(0x089BC000u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC02Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC048u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC078u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC0A0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC0ECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC11Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC134u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC180u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC1B0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC1CCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC1D4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC1DCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC200u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC224u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC230u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC240u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC248u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC254u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC264u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC298u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC2F8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC304u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC314u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC31Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC324u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC32Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC364u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC388u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC390u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC394u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC3A0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC3A8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC3ACu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC3B8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC3C0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC3E4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC3ECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC400u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC420u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC434u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC458u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC464u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC470u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC488u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC490u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC4A0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC4A8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC4B8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC4C8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC4DCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC50Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC53Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC548u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC560u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC584u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC58Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC594u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC59Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC5E0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC5FCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC620u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC628u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC630u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC654u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC670u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC68Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC6B0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC6B8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC6C0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC6ECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC708u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC72Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC734u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC73Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC750u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC758u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC778u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC794u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC7B0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC7D4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC7DCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC7E4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC7ECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC7FCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC808u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC830u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC840u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC848u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC84Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC868u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC8A4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC8B0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC8BCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC8C8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC8D0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC8DCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC8E4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC8ECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC8F4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC8FCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC90Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC918u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC924u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC938u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC948u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC950u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC954u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC95Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC964u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC970u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC978u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC97Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC988u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC98Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC9B0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC9B8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC9C8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BC9D0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCA04u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCA08u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCA38u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCA40u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCA60u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCA78u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCA84u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCA8Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCA90u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCA98u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCAA0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCAACu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCAD0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCAD8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCAE4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCB00u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCB08u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCB10u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCB28u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCB30u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCB40u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCB4Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCB54u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCB5Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCB90u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCBC8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCBD4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCBDCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCBE4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCBF0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCC00u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCC0Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCC14u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCC20u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCC34u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCC3Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCC50u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCC68u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCC70u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCC88u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCC8Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCCA0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCCA4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCCB0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCCC0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCCC8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCCD4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCCFCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCD00u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCD14u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCD1Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCD20u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCD94u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCDB0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCDF4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCDFCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCE04u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCE0Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCE48u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCE78u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCF14u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCF30u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCF58u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCF74u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCF7Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCFE0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCFE8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCFF4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BCFFCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD038u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD064u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD06Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD0D4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD0DCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD0ECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD118u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD128u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD140u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD15Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD160u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD16Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD174u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD1B0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD1CCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD1F0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD1F8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD208u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD228u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD22Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD24Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD250u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD258u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD260u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD268u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD290u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD2A0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD2A8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD2ACu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD2C4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD2DCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD2E4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD2F0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD2F8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD300u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD308u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD310u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD318u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD320u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD328u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD344u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD350u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD358u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD360u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD368u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD370u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD38Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD398u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD3A0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD3A8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD3B0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD3B8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD3D4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD3E0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD3E8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD400u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD408u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD424u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD430u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD440u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD4B4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD4C4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD4D4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD4D8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD4ECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD504u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD508u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD518u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD524u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD52Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD538u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD544u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD550u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD558u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD55Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD564u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD56Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD578u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD59Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD5CCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD5E4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD5ECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD5FCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD600u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD608u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD614u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD628u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD664u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD6A4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD6B0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD6B8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD6C0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD6C8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD6D0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD6D8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD6E4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD6F4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD704u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD70Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD718u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD724u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD72Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD730u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD738u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD744u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD74Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD750u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD764u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD770u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD784u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD790u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD79Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD7ACu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD7B8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD7D4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD7F0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD80Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD828u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD844u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD860u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD86Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD874u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD878u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD880u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD88Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD894u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD89Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD8D4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD8ECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD8FCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD904u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD90Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD914u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD958u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD960u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD970u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD974u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD980u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD98Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD998u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD9A0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD9B0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD9C0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD9CCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD9D4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD9E8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD9F4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BD9FCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDA08u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDA18u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDA30u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDA54u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDA64u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDADCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDAECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDB30u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDB40u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDB48u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDB50u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDB6Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDB88u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDB90u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDBA8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDBC0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDBE4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDBFCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDC20u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDC28u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDC34u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDC3Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDC50u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDC5Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDC7Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDC8Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDCA0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDCD0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDCECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDCF8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDD20u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDD68u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDDCCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDDDCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDDF8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDE08u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDE1Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDE2Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDE34u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDE58u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDE64u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDE6Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDE74u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDE7Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDE88u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDE94u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDECCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDEDCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDEF4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDEFCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDF08u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDF18u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDF30u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDF40u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDF6Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDF8Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDFA0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDFACu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDFBCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDFC4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BDFCCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE020u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE03Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE040u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE058u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE0ACu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE0C8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE0D0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE0D8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE0E0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE0ECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE0F4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE100u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE10Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE118u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE124u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE12Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE134u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE13Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE140u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE164u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE17Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE188u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE194u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE1CCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE1D0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE1DCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE1E8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE1F4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE234u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE238u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE23Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE264u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE2A0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE2ACu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE2B8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE2C4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE2D0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE2D8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE2E0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE2E8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE2F4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE300u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE310u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE31Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE324u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE330u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE338u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE340u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE348u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE350u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE35Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE368u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE37Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE390u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE398u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE3A0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE3A8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE3B4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE3BCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE3C0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE3CCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE3F0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE3F8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE408u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE410u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE41Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE420u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE454u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE45Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE480u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE498u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE4A4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE4ACu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE4B4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE4C0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE4D0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE4F4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE4FCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE508u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE574u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE57Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE58Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE594u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE5C4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE5CCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE5DCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE5E8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE5F0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE5FCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE60Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE610u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE638u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE664u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE688u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE690u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE698u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE6D0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE6E0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE6E8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE6ECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE718u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE720u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE724u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE750u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE758u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE75Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE7BCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE7C4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE7D8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE800u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE818u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE82Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE848u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE868u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE870u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE8ACu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE8C0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE8D0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE8D4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE8F4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE914u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE934u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE964u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE978u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE980u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE9C0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE9D4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE9E8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE9F4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BE9FCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEA04u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEA0Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEA38u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEA68u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEA70u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEA94u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEAACu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEAB8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEAC0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEAC8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEAD4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEAE4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEAF4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEB18u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEB20u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEB2Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEB5Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEB64u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEB6Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEB90u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEB98u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEBA8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEBB4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEBC0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEBCCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEBD4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEBDCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEBE4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEC10u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEC20u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEC38u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEC68u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEC90u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BECC4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BECD0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BECDCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BECE8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BECF4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BED0Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BED1Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BED24u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BED2Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BED44u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BED4Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BED54u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BED5Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BED78u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BED9Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEDA4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEDB4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEDC0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEDC8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEDFCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEE24u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEE5Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEE74u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEE7Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEE84u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEEA8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEEB0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEED0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEEE4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEEF0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEEFCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEF04u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEF0Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEF14u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEF68u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEF74u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEF94u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BEFC8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF004u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF02Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF060u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF06Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF078u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF0B4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF0F0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF118u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF14Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF158u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF164u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF1BCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF1E4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF21Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF228u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF234u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF258u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF270u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF298u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF2B8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF2C4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF300u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF328u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF35Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF368u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF374u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF384u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF3A4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF3C4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF3F0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF3F8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF400u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF408u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF418u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF448u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF450u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF47Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF484u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF494u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF4C4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF4F0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF4F8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF500u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF510u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF51Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF524u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF52Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF53Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF54Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF558u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF560u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF56Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF574u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF57Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF584u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF58Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF594u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF598u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF5A0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF5A8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF5B0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF5D4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF5DCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF5E4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF5F0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF5F8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF600u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF618u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF630u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF650u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF668u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF67Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF688u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF6A0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF6B8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF6D8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF6F0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF700u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF70Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF730u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF738u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF750u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF768u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF788u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF794u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF79Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF7A4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF7B4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF7BCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF7C4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF7CCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF7DCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF7ECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF7F8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF808u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF80Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF81Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF820u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF828u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF864u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF874u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF87Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF884u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF890u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF898u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF89Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF8DCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF8E8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF8F0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF8F8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF900u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF928u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF93Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF94Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF95Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF978u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF988u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF9B8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF9BCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF9F4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BF9FCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFA0Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFA10u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFA48u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFA54u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFA64u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFA70u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFA74u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFABCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFAD8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFB08u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFB30u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFB7Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFBACu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFBC4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFC10u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFC40u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFC5Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFC64u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFC6Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFC90u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFCB4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFCC0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFCD0u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFCD8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFCE4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFCF4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFD28u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFD64u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFD7Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFD9Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFDA4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFDACu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFDB4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFDFCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFE14u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFE30u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFE54u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFE5Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFE64u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFE80u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFE9Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFEB8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFEDCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFEE4u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFEECu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFF18u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFF34u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFF58u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFF60u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFF70u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFF90u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFF9Cu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFFBCu, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFFD8u, &recomp_unit_0110, "recomp_unit_0110");
    runtime.register_function(0x089BFFF4u, &recomp_unit_0110, "recomp_unit_0110");
}
} // namespace psprecomp
