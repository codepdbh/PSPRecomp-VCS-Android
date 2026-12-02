#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0173[4091] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 5, 0, 0, 0, 0, 6,
    0, 7, 0, 0, 0, 0, 8, 0, 0, 9, 0, 10, 0, 11, 0, 0, 0, 0, 12, 0, 13, 0, 0, 14, 0, 0, 0, 0, 0, 0, 15, 0,
    16, 0, 0, 0, 0, 0, 0, 17, 0, 18, 0, 0, 0, 0, 19, 0, 20, 0, 0, 0, 0, 21, 0, 0, 22, 0, 23, 0, 24, 0, 0, 0,
    0, 25, 0, 26, 0, 0, 27, 0, 0, 0, 0, 0, 0, 28, 0, 29, 0, 0, 0, 0, 0, 0, 30, 0, 31, 0, 0, 0, 0, 32, 0, 33,
    0, 0, 0, 0, 34, 0, 0, 35, 0, 36, 0, 37, 0, 0, 0, 0, 38, 0, 39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 42, 0, 0, 0,
    43, 0, 0, 0, 44, 0, 0, 0, 45, 0, 0, 0, 46, 0, 0, 0, 47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0,
    0, 0, 49, 0, 0, 0, 50, 0, 0, 0, 51, 0, 0, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 53, 0, 54, 0, 0, 0, 0, 0, 0,
    0, 55, 0, 56, 0, 0, 0, 0, 57, 0, 58, 0, 0, 0, 0, 59, 0, 0, 60, 0, 61, 0, 62, 0, 0, 0, 0, 63, 0, 64, 0, 0,
    65, 0, 0, 66, 0, 0, 67, 0, 68, 69, 0, 70, 0, 0, 0, 0, 71, 0, 0, 72, 0, 0, 0, 0, 0, 0, 0, 0, 73, 0, 74, 0,
    0, 0, 0, 0, 0, 0, 0, 75, 0, 76, 0, 0, 0, 0, 77, 0, 78, 0, 0, 0, 0, 79, 0, 0, 80, 0, 81, 0, 82, 0, 0, 0,
    0, 83, 0, 84, 0, 0, 85, 0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 87, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 89, 0, 0, 0,
    0, 90, 0, 91, 0, 0, 0, 0, 92, 0, 0, 93, 0, 94, 0, 95, 0, 0, 0, 0, 96, 0, 97, 0, 0, 98, 0, 0, 0, 0, 0, 0,
    99, 0, 100, 0, 0, 0, 0, 0, 0, 101, 0, 102, 0, 0, 0, 0, 103, 0, 104, 0, 0, 0, 0, 105, 0, 0, 106, 0, 107, 0, 108, 0,
    0, 0, 0, 109, 0, 110, 0, 0, 111, 0, 0, 0, 0, 0, 0, 112, 0, 113, 0, 0, 0, 0, 0, 0, 114, 0, 115, 0, 0, 0, 0, 116,
    0, 117, 0, 0, 0, 0, 118, 0, 0, 119, 0, 120, 0, 121, 0, 0, 0, 0, 122, 0, 123, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 124, 0, 125, 0, 0, 0, 126, 0, 0, 127, 0, 128, 0, 0, 0,
    129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 130, 0, 0, 0, 131, 0, 0, 0, 132, 0, 0, 0, 133, 0, 0, 0, 134, 0, 0, 0,
    135, 0, 0, 0, 136, 0, 0, 0, 137, 0, 0, 138, 0, 139, 0, 0, 0, 140, 0, 0, 141, 0, 142, 0, 0, 0, 143, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 144, 0, 0, 0, 145, 0, 0, 0, 146, 0, 0, 0, 147, 0, 0, 0, 148, 0, 0, 0, 149, 0, 0, 0, 150, 0,
    0, 0, 151, 0, 0, 152, 0, 0, 0, 153, 0, 0, 154, 0, 155, 0, 0, 0, 156, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 157, 0, 0,
    0, 158, 0, 0, 0, 159, 0, 0, 0, 160, 0, 0, 0, 161, 0, 0, 0, 162, 0, 0, 0, 163, 0, 0, 164, 0, 165, 0, 0, 166, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 167, 0, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 169, 0, 170, 0, 0, 0, 0, 0, 171,
    0, 0, 0, 0, 172, 0, 0, 0, 0, 0, 173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 174, 0, 0, 0, 175, 0, 0, 0, 176, 0,
    0, 0, 177, 0, 0, 0, 178, 0, 0, 0, 179, 0, 0, 0, 180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 181, 0, 182, 0, 0, 0, 0, 0, 0, 0, 0, 183, 0, 0, 0, 0, 0, 0, 184, 0,
    0, 185, 0, 0, 0, 0, 186, 0, 0, 0, 0, 187, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 188, 0, 0, 0, 0, 0, 189, 0, 0,
    0, 190, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 191, 0, 192, 0, 0, 193, 0, 0, 194, 0, 0, 0, 0, 195, 0, 196, 0, 0, 0,
    0, 0, 0, 197, 0, 198, 0, 0, 0, 0, 0, 0, 199, 0, 200, 0, 201, 0, 0, 202, 0, 0, 0, 0, 0, 0, 203, 0, 204, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 205, 0, 0, 206, 0, 0, 207, 0, 208, 0, 209, 0, 0, 210, 0, 211, 0, 212, 0, 213, 0, 0, 0, 214,
    0, 0, 0, 0, 0, 215, 0, 216, 217, 0, 0, 0, 0, 0, 0, 0, 218, 0, 0, 0, 0, 0, 0, 219, 0, 0, 0, 0, 0, 0, 220, 0,
    0, 0, 0, 0, 0, 221, 0, 0, 0, 0, 222, 0, 223, 0, 0, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 225, 0, 0, 226, 0, 0, 0, 0, 227, 0, 0, 228, 0, 0, 0,
    0, 0, 0, 0, 229, 0, 0, 0, 0, 0, 230, 0, 231, 0, 0, 232, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 0, 0, 0, 0, 0, 234, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 235, 0, 0, 236, 0, 0, 0, 0, 0, 0, 0, 0, 237, 0, 0, 0, 0, 0, 238, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 239, 0, 0, 240, 0, 241, 0, 0, 242, 0, 243, 244, 0, 0, 245, 0, 0, 0, 0, 246, 0, 0, 0, 0, 0, 0, 0, 0, 247, 0, 0,
    248, 0, 249, 0, 0, 250, 0, 251, 0, 252, 0, 0, 253, 0, 0, 0, 0, 0, 0, 0, 254, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    255, 0, 256, 0, 257, 0, 0, 0, 258, 0, 259, 0, 0, 0, 0, 0, 260, 0, 0, 0, 0, 261, 0, 262, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 263, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 264, 0, 0, 0, 0, 0, 265,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 266, 0, 267, 0, 268, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 269, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 270, 0, 0, 0, 0, 0, 0, 0, 271, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 272, 0, 273, 0, 274, 0, 0, 0, 0, 275, 0, 0, 276, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 277, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 278, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 279, 0, 0, 0, 0, 0, 280,
    0, 0, 281, 0, 0, 0, 0, 282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 283, 0, 0, 0, 0, 0, 284, 0, 0, 285, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 286, 0, 287, 0, 0, 288, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 289, 0, 290, 0, 0, 291, 0,
    0, 0, 0, 292, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 293, 0, 0, 0, 0, 0, 294, 0, 295, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 296, 0, 297, 0, 298, 0, 0, 299, 0, 300, 0, 301, 0, 302, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 0, 0, 0, 304, 0, 0, 0, 0, 0, 305, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    306, 0, 307, 0, 308, 0, 0, 0, 0, 0, 0, 309, 0, 310, 0, 311, 312, 0, 313, 0, 314, 0, 0, 0, 0, 0, 0, 315, 0, 0, 0, 0,
    316, 0, 317, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 318, 0, 0, 0, 0, 0, 0, 0, 0, 319,
    0, 0, 0, 0, 0, 320, 0, 0, 321, 0, 0, 0, 0, 0, 0, 0, 0, 0, 322, 0, 323, 0, 0, 324, 0, 325, 0, 0, 0, 0, 326, 0,
    327, 0, 328, 0, 0, 0, 0, 329, 0, 0, 0, 330, 0, 0, 0, 0, 331, 0, 0, 0, 0, 0, 332, 0, 333, 0, 0, 0, 0, 334, 0, 0,
    335, 0, 0, 336, 0, 0, 0, 0, 337, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 338, 0, 339, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 340, 0, 341, 0, 0, 0, 0, 0, 0, 342, 0, 0, 0, 0, 0, 0, 0, 0, 0, 343, 0, 0, 344, 0, 0, 0, 0, 0, 0, 0,
    345, 0, 346, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 347, 0, 0, 0, 348, 0, 0, 0, 0, 0, 349, 0, 0, 0, 0, 0, 350,
    0, 0, 0, 351, 0, 0, 0, 352, 0, 0, 0, 353, 0, 0, 0, 354, 0, 0, 0, 355, 0, 0, 0, 356, 0, 0, 0, 357, 0, 0, 0, 358,
    0, 0, 0, 359, 0, 0, 0, 360, 361, 0, 362, 0, 0, 363, 0, 0, 364, 0, 0, 0, 0, 0, 0, 0, 365, 0, 366, 0, 0, 367, 0, 0,
    368, 0, 369, 370, 371, 0, 372, 0, 0, 373, 0, 0, 0, 374, 0, 0, 0, 0, 0, 0, 375, 0, 0, 0, 0, 0, 0, 0, 376, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 377, 0, 378, 0, 0, 379, 0, 380, 0, 0, 0, 0, 0, 0, 0, 381, 0, 0, 0, 382, 0, 0, 383, 0, 0,
    0, 0, 384, 0, 0, 385, 0, 0, 386, 0, 0, 0, 0, 0, 387, 0, 0, 0, 388, 0, 0, 0, 0, 0, 389, 0, 0, 0, 0, 390, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 391, 0, 392, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 393, 0, 394, 0, 0, 0, 0, 395, 0,
    0, 0, 0, 396, 0, 0, 0, 0, 0, 0, 0, 0, 0, 397, 0, 0, 398, 0, 0, 0, 0, 0, 0, 0, 399, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 400, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 401, 0,
    402, 0, 403, 0, 0, 0, 404, 0, 405, 0, 0, 0, 0, 0, 406, 0, 0, 0, 0, 407, 0, 408, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 409, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 410, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 411,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 412, 0,
    413, 0, 414, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 415, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 416, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 417, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 418, 0, 419, 0, 420, 0, 0, 0, 421, 0, 0, 422, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 423, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 424, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 425, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 426, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 427, 0, 428, 0, 429, 0, 0, 430, 0, 431, 0, 432, 0, 433, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 434, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 435, 0, 436, 0, 437, 0, 0, 0, 0, 0, 0, 438, 0, 439, 0, 440, 441, 0, 442, 0, 443, 0, 0, 0,
    0, 0, 0, 444, 0, 0, 0, 0, 445, 0, 446, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 447, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 448, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 449, 0, 0, 450, 0, 451, 0, 452, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 453, 0, 0, 0, 0, 0, 0, 454, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 455, 0, 0, 0, 456, 0, 457, 0, 0, 0, 0, 0, 458, 0, 459, 0, 0, 460, 0, 461, 0, 462, 0, 0, 0, 0, 463, 0,
    464, 0, 465, 0, 466, 0, 467, 0, 0, 0, 468, 0, 469, 0, 470, 0, 471, 0, 0, 0, 0, 472, 0, 473, 0, 0, 474, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 475, 0, 0, 0, 0,
    0, 476, 0, 0, 0, 0, 0, 0, 0, 477, 0, 478, 0, 0, 0, 0, 0, 0, 0, 0, 0, 479, 0, 480, 0, 0, 481, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 482, 483, 0, 484, 0,
    0, 0, 0, 0, 0, 0, 485, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 486, 0, 487, 0, 488, 0, 489, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 490, 0, 0, 491, 0, 492, 0, 493, 0, 0, 0, 0, 494, 0, 495, 496, 0, 497, 0, 498, 0, 0, 0, 0, 499, 0, 0, 0,
    0, 500, 0, 501, 0, 502, 0, 0, 0, 0, 503, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 504, 0, 505, 0, 506, 0, 507, 0, 0, 0, 508,
    0, 509, 0, 0, 510, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 511, 0, 0, 0, 512, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 513, 0, 514, 0, 0, 515, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 516, 517, 0,
    0, 0, 0, 0, 0, 0, 518, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 519, 0, 520, 0, 0, 521, 0, 522, 523, 0, 0, 524, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 525, 0, 0, 0, 526, 0, 527, 0, 0, 528, 0, 529, 0, 530, 0, 0, 531, 0, 0, 532, 0, 0, 0, 0,
    0, 0, 0, 0, 533, 0, 534, 0, 0, 0, 0, 0, 0, 0, 0, 535, 0, 0, 536, 0, 537, 0, 0, 538, 0, 539, 540, 0, 0, 541, 0, 0,
    0, 0, 542, 0, 0, 0, 0, 0, 0, 543, 0, 544, 0, 545, 0, 546, 0, 0, 547, 0, 548, 0, 0, 549, 0, 550, 0, 551, 0, 0, 552, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 553, 554, 0, 0, 0, 0, 0, 0, 0, 555, 0, 0, 0, 0, 0, 556,
    0, 557, 0, 0, 0, 0, 0, 558, 0, 0, 559, 0, 560, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 561, 562, 0, 0, 0, 0, 0, 0, 563, 0, 0, 564, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 565, 0, 0, 0, 0, 0, 566, 0, 567, 0, 0, 0, 568, 0, 0, 0, 0, 0, 569, 0, 570, 0, 571, 0, 0, 0, 0, 0, 0, 572,
    0, 0, 0, 0, 573, 0, 0, 574, 0, 0, 0, 575, 0, 0, 0, 0, 0, 0, 576, 0, 0, 577, 0, 0, 578, 0, 0, 579, 0, 580, 0, 581,
    0, 582, 0, 583, 0, 584, 0, 585, 0, 586, 0, 587, 0, 588, 0, 589, 0, 0, 0, 0, 0, 0, 0, 590, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 591, 0, 0, 0, 0, 0, 592, 0, 0, 593, 0, 594, 0, 595, 0, 596, 0, 597, 0, 0, 0, 598, 0, 599, 0, 0, 0, 600, 0, 601, 0,
    0, 0, 602, 0, 603, 0, 0, 0, 604, 0, 605, 0, 0, 0, 606, 0, 607, 0, 608, 0, 609, 0, 0, 0, 610, 0, 611, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 612, 0, 613, 0, 0, 614, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 615, 0, 616, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 617, 0, 0, 618, 0, 0, 0, 619, 620, 0, 0, 0, 0, 0, 621, 0, 0, 0, 0, 0, 0, 0, 0, 622, 0, 0, 0, 0,
    0, 0, 623, 0, 0, 0, 0, 0, 0, 0, 624, 0, 0, 0, 0, 0, 0, 0, 0, 625, 0, 0, 0, 0, 0, 0, 626, 0, 0, 0, 0, 0,
    0, 0, 627, 0, 0, 0, 0, 0, 0, 0, 0, 628, 0, 0, 0, 0, 0, 0, 629, 0, 0, 0, 0, 0, 0, 0, 0, 0, 630, 0, 0, 0,
    0, 0, 0, 0, 0, 631, 0, 0, 0, 0, 0, 0, 632, 0, 0, 0, 0, 0, 0, 0, 0, 0, 633, 0, 0, 0, 0, 0, 0, 0, 0, 634,
    0, 0, 0, 0, 0, 0, 635, 0, 0, 0, 0, 0, 0, 0, 0, 0, 636, 0, 0, 0, 0, 0, 0, 0, 0, 637, 0, 0, 0, 0, 0, 0,
    638, 0, 0, 0, 0, 0, 0, 0, 0, 0, 639, 0, 0, 0, 0, 0, 0, 0, 0, 640, 0, 0, 0, 0, 0, 0, 641, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 642, 0, 0, 0, 0, 0, 0, 0, 0, 643, 0, 0, 0, 0, 0, 0, 644, 0, 0, 0, 0, 0, 0, 0, 0, 0, 645,
    0, 0, 0, 0, 0, 0, 0, 0, 646, 0, 0, 0, 0, 0, 0, 647, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 648, 0, 0, 0, 0, 0,
    0, 0, 0, 649, 0, 0, 0, 0, 0, 0, 650, 0, 0, 0, 0, 0, 0, 0, 0, 0, 651, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    652, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 653, 0, 654, 0, 0, 0, 0, 0, 0, 0, 655, 0, 0, 656, 0, 0, 0, 0, 0, 657, 658,
    0, 0, 0, 0, 0, 0, 659, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 660, 0, 0, 0, 0, 0, 0, 661, 0, 0, 0, 0, 0, 0,
    0, 662, 0, 663, 0, 0, 0, 0, 0, 0, 0, 664, 0, 0, 665, 0, 0, 0, 0, 0, 666, 667, 0, 0, 0, 0, 0, 0, 668, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 669, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 670, 0, 671, 0, 0, 0, 0, 0, 0, 0, 672, 0,
    0, 673, 0, 0, 0, 0, 0, 674, 675, 0, 0, 0, 0, 0, 0, 676, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 677, 0, 0, 0, 0,
    0, 0, 678, 0, 0, 0, 0, 0, 0, 0, 679, 0, 680, 0, 0, 0, 0, 0, 0, 0, 681, 0, 0, 682, 0, 0, 0, 0, 0, 683, 684, 0,
    0, 0, 0, 0, 0, 685, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 686, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 687, 0, 688,
    0, 0, 0, 0, 0, 0, 0, 689, 0, 0, 690, 0, 0, 0, 0, 0, 691, 692, 0, 0, 0, 0, 0, 0, 693, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 694, 0, 0, 695, 0, 0, 696, 0, 0, 0, 697, 698, 0, 0, 0, 0, 0, 699, 0, 0, 0, 0, 0, 0, 0, 0, 0, 700, 0, 0,
    701, 0, 0, 702, 0, 0, 0, 703, 704, 0, 0, 0, 0, 0, 705, 0, 0, 0, 0, 0, 706, 707, 0, 0, 708, 0, 0, 709, 0, 0, 0, 0,
    0, 710, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 711, 0, 0, 712, 713, 0, 714, 0, 0, 0, 0, 715, 0, 0, 0, 0, 0,
    0, 0, 716, 0, 0, 0, 0, 0, 0, 0, 0, 0, 717, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 718, 0, 0, 0, 719, 720, 0, 0, 0,
    0, 0, 721, 0, 0, 0, 722, 0, 0, 0, 723, 0, 0, 0, 0, 0, 0, 0, 0, 724, 0, 0, 0, 0, 0, 0, 725, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 726, 0, 0, 0, 0, 0, 0, 0, 0, 727, 0, 0, 0, 0, 0, 0, 728, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 729, 0, 0, 0, 0, 0, 0, 0, 0, 730, 0, 0, 0, 0, 731, 0, 0, 0, 0, 0, 0, 0, 0, 0, 732,
};
void recomp_unit_0173_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AB8000u;
        entry_id = (entry_delta < 16364u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0173[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AB8000;
    case 2u: goto L_08AB802C;
    case 3u: goto L_08AB8034;
    case 4u: goto L_08AB8060;
    case 5u: goto L_08AB8068;
    case 6u: goto L_08AB807C;
    case 7u: goto L_08AB8084;
    case 8u: goto L_08AB8098;
    case 9u: goto L_08AB80A4;
    case 10u: goto L_08AB80AC;
    case 11u: goto L_08AB80B4;
    case 12u: goto L_08AB80C8;
    case 13u: goto L_08AB80D0;
    case 14u: goto L_08AB80DC;
    case 15u: goto L_08AB80F8;
    case 16u: goto L_08AB8100;
    case 17u: goto L_08AB811C;
    case 18u: goto L_08AB8124;
    case 19u: goto L_08AB8138;
    case 20u: goto L_08AB8140;
    case 21u: goto L_08AB8154;
    case 22u: goto L_08AB8160;
    case 23u: goto L_08AB8168;
    case 24u: goto L_08AB8170;
    case 25u: goto L_08AB8184;
    case 26u: goto L_08AB818C;
    case 27u: goto L_08AB8198;
    case 28u: goto L_08AB81B4;
    case 29u: goto L_08AB81BC;
    case 30u: goto L_08AB81D8;
    case 31u: goto L_08AB81E0;
    case 32u: goto L_08AB81F4;
    case 33u: goto L_08AB81FC;
    case 34u: goto L_08AB8210;
    case 35u: goto L_08AB821C;
    case 36u: goto L_08AB8224;
    case 37u: goto L_08AB822C;
    case 38u: goto L_08AB8240;
    case 39u: goto L_08AB8248;
    case 40u: goto L_08AB82B8;
    case 41u: goto L_08AB82C0;
    case 42u: goto L_08AB82F0;
    case 43u: goto L_08AB8300;
    case 44u: goto L_08AB8310;
    case 45u: goto L_08AB8320;
    case 46u: goto L_08AB8330;
    case 47u: goto L_08AB8340;
    case 48u: goto L_08AB8374;
    case 49u: goto L_08AB8388;
    case 50u: goto L_08AB8398;
    case 51u: goto L_08AB83A8;
    case 52u: goto L_08AB83BC;
    case 53u: goto L_08AB83DC;
    case 54u: goto L_08AB83E4;
    case 55u: goto L_08AB8404;
    case 56u: goto L_08AB840C;
    case 57u: goto L_08AB8420;
    case 58u: goto L_08AB8428;
    case 59u: goto L_08AB843C;
    case 60u: goto L_08AB8448;
    case 61u: goto L_08AB8450;
    case 62u: goto L_08AB8458;
    case 63u: goto L_08AB846C;
    case 64u: goto L_08AB8474;
    case 65u: goto L_08AB8480;
    case 66u: goto L_08AB848C;
    case 67u: goto L_08AB8498;
    case 68u: goto L_08AB84A0;
    case 69u: goto L_08AB84A4;
    case 70u: goto L_08AB84AC;
    case 71u: goto L_08AB84C0;
    case 72u: goto L_08AB84CC;
    case 73u: goto L_08AB84F0;
    case 74u: goto L_08AB84F8;
    case 75u: goto L_08AB851C;
    case 76u: goto L_08AB8524;
    case 77u: goto L_08AB8538;
    case 78u: goto L_08AB8540;
    case 79u: goto L_08AB8554;
    case 80u: goto L_08AB8560;
    case 81u: goto L_08AB8568;
    case 82u: goto L_08AB8570;
    case 83u: goto L_08AB8584;
    case 84u: goto L_08AB858C;
    case 85u: goto L_08AB8598;
    case 86u: goto L_08AB85BC;
    case 87u: goto L_08AB85C4;
    case 88u: goto L_08AB85E8;
    case 89u: goto L_08AB85F0;
    case 90u: goto L_08AB8604;
    case 91u: goto L_08AB860C;
    case 92u: goto L_08AB8620;
    case 93u: goto L_08AB862C;
    case 94u: goto L_08AB8634;
    case 95u: goto L_08AB863C;
    case 96u: goto L_08AB8650;
    case 97u: goto L_08AB8658;
    case 98u: goto L_08AB8664;
    case 99u: goto L_08AB8680;
    case 100u: goto L_08AB8688;
    case 101u: goto L_08AB86A4;
    case 102u: goto L_08AB86AC;
    case 103u: goto L_08AB86C0;
    case 104u: goto L_08AB86C8;
    case 105u: goto L_08AB86DC;
    case 106u: goto L_08AB86E8;
    case 107u: goto L_08AB86F0;
    case 108u: goto L_08AB86F8;
    case 109u: goto L_08AB870C;
    case 110u: goto L_08AB8714;
    case 111u: goto L_08AB8720;
    case 112u: goto L_08AB873C;
    case 113u: goto L_08AB8744;
    case 114u: goto L_08AB8760;
    case 115u: goto L_08AB8768;
    case 116u: goto L_08AB877C;
    case 117u: goto L_08AB8784;
    case 118u: goto L_08AB8798;
    case 119u: goto L_08AB87A4;
    case 120u: goto L_08AB87AC;
    case 121u: goto L_08AB87B4;
    case 122u: goto L_08AB87C8;
    case 123u: goto L_08AB87D0;
    case 124u: goto L_08AB8844;
    case 125u: goto L_08AB884C;
    case 126u: goto L_08AB885C;
    case 127u: goto L_08AB8868;
    case 128u: goto L_08AB8870;
    case 129u: goto L_08AB8880;
    case 130u: goto L_08AB88B0;
    case 131u: goto L_08AB88C0;
    case 132u: goto L_08AB88D0;
    case 133u: goto L_08AB88E0;
    case 134u: goto L_08AB88F0;
    case 135u: goto L_08AB8900;
    case 136u: goto L_08AB8910;
    case 137u: goto L_08AB8920;
    case 138u: goto L_08AB892C;
    case 139u: goto L_08AB8934;
    case 140u: goto L_08AB8944;
    case 141u: goto L_08AB8950;
    case 142u: goto L_08AB8958;
    case 143u: goto L_08AB8968;
    case 144u: goto L_08AB8998;
    case 145u: goto L_08AB89A8;
    case 146u: goto L_08AB89B8;
    case 147u: goto L_08AB89C8;
    case 148u: goto L_08AB89D8;
    case 149u: goto L_08AB89E8;
    case 150u: goto L_08AB89F8;
    case 151u: goto L_08AB8A08;
    case 152u: goto L_08AB8A14;
    case 153u: goto L_08AB8A24;
    case 154u: goto L_08AB8A30;
    case 155u: goto L_08AB8A38;
    case 156u: goto L_08AB8A48;
    case 157u: goto L_08AB8A74;
    case 158u: goto L_08AB8A84;
    case 159u: goto L_08AB8A94;
    case 160u: goto L_08AB8AA4;
    case 161u: goto L_08AB8AB4;
    case 162u: goto L_08AB8AC4;
    case 163u: goto L_08AB8AD4;
    case 164u: goto L_08AB8AE0;
    case 165u: goto L_08AB8AE8;
    case 166u: goto L_08AB8AF4;
    case 167u: goto L_08AB8B24;
    case 168u: goto L_08AB8B2C;
    case 169u: goto L_08AB8B5C;
    case 170u: goto L_08AB8B64;
    case 171u: goto L_08AB8B7C;
    case 172u: goto L_08AB8B90;
    case 173u: goto L_08AB8BA8;
    case 174u: goto L_08AB8BD8;
    case 175u: goto L_08AB8BE8;
    case 176u: goto L_08AB8BF8;
    case 177u: goto L_08AB8C08;
    case 178u: goto L_08AB8C18;
    case 179u: goto L_08AB8C28;
    case 180u: goto L_08AB8C38;
    case 181u: goto L_08AB8CB0;
    case 182u: goto L_08AB8CB8;
    case 183u: goto L_08AB8CDC;
    case 184u: goto L_08AB8CF8;
    case 185u: goto L_08AB8D04;
    case 186u: goto L_08AB8D18;
    case 187u: goto L_08AB8D2C;
    case 188u: goto L_08AB8D5C;
    case 189u: goto L_08AB8D74;
    case 190u: goto L_08AB8D84;
    case 191u: goto L_08AB8DB4;
    case 192u: goto L_08AB8DBC;
    case 193u: goto L_08AB8DC8;
    case 194u: goto L_08AB8DD4;
    case 195u: goto L_08AB8DE8;
    case 196u: goto L_08AB8DF0;
    case 197u: goto L_08AB8E0C;
    case 198u: goto L_08AB8E14;
    case 199u: goto L_08AB8E30;
    case 200u: goto L_08AB8E38;
    case 201u: goto L_08AB8E40;
    case 202u: goto L_08AB8E4C;
    case 203u: goto L_08AB8E68;
    case 204u: goto L_08AB8E70;
    case 205u: goto L_08AB8EA0;
    case 206u: goto L_08AB8EAC;
    case 207u: goto L_08AB8EB8;
    case 208u: goto L_08AB8EC0;
    case 209u: goto L_08AB8EC8;
    case 210u: goto L_08AB8ED4;
    case 211u: goto L_08AB8EDC;
    case 212u: goto L_08AB8EE4;
    case 213u: goto L_08AB8EEC;
    case 214u: goto L_08AB8EFC;
    case 215u: goto L_08AB8F14;
    case 216u: goto L_08AB8F1C;
    case 217u: goto L_08AB8F20;
    case 218u: goto L_08AB8F40;
    case 219u: goto L_08AB8F5C;
    case 220u: goto L_08AB8F78;
    case 221u: goto L_08AB8F94;
    case 222u: goto L_08AB8FA8;
    case 223u: goto L_08AB8FB0;
    case 224u: goto L_08AB8FBC;
    case 225u: goto L_08AB9044;
    case 226u: goto L_08AB9050;
    case 227u: goto L_08AB9064;
    case 228u: goto L_08AB9070;
    case 229u: goto L_08AB9090;
    case 230u: goto L_08AB90A8;
    case 231u: goto L_08AB90B0;
    case 232u: goto L_08AB90BC;
    case 233u: goto L_08AB9140;
    case 234u: goto L_08AB9158;
    case 235u: goto L_08AB918C;
    case 236u: goto L_08AB9198;
    case 237u: goto L_08AB91BC;
    case 238u: goto L_08AB91D4;
    case 239u: goto L_08AB9204;
    case 240u: goto L_08AB9210;
    case 241u: goto L_08AB9218;
    case 242u: goto L_08AB9224;
    case 243u: goto L_08AB922C;
    case 244u: goto L_08AB9230;
    case 245u: goto L_08AB923C;
    case 246u: goto L_08AB9250;
    case 247u: goto L_08AB9274;
    case 248u: goto L_08AB9280;
    case 249u: goto L_08AB9288;
    case 250u: goto L_08AB9294;
    case 251u: goto L_08AB929C;
    case 252u: goto L_08AB92A4;
    case 253u: goto L_08AB92B0;
    case 254u: goto L_08AB92D0;
    case 255u: goto L_08AB9300;
    case 256u: goto L_08AB9308;
    case 257u: goto L_08AB9310;
    case 258u: goto L_08AB9320;
    case 259u: goto L_08AB9328;
    case 260u: goto L_08AB9340;
    case 261u: goto L_08AB9354;
    case 262u: goto L_08AB935C;
    case 263u: goto L_08AB93A0;
    case 264u: goto L_08AB93E4;
    case 265u: goto L_08AB93FC;
    case 266u: goto L_08AB943C;
    case 267u: goto L_08AB9444;
    case 268u: goto L_08AB944C;
    case 269u: goto L_08AB9490;
    case 270u: goto L_08AB94D4;
    case 271u: goto L_08AB94F4;
    case 272u: goto L_08AB9524;
    case 273u: goto L_08AB952C;
    case 274u: goto L_08AB9534;
    case 275u: goto L_08AB9548;
    case 276u: goto L_08AB9554;
    case 277u: goto L_08AB95DC;
    case 278u: goto L_08AB9610;
    case 279u: goto L_08AB9664;
    case 280u: goto L_08AB967C;
    case 281u: goto L_08AB9688;
    case 282u: goto L_08AB969C;
    case 283u: goto L_08AB96CC;
    case 284u: goto L_08AB96E4;
    case 285u: goto L_08AB96F0;
    case 286u: goto L_08AB9720;
    case 287u: goto L_08AB9728;
    case 288u: goto L_08AB9734;
    case 289u: goto L_08AB9764;
    case 290u: goto L_08AB976C;
    case 291u: goto L_08AB9778;
    case 292u: goto L_08AB978C;
    case 293u: goto L_08AB97BC;
    case 294u: goto L_08AB97D4;
    case 295u: goto L_08AB97DC;
    case 296u: goto L_08AB980C;
    case 297u: goto L_08AB9814;
    case 298u: goto L_08AB981C;
    case 299u: goto L_08AB9828;
    case 300u: goto L_08AB9830;
    case 301u: goto L_08AB9838;
    case 302u: goto L_08AB9840;
    case 303u: goto L_08AB9894;
    case 304u: goto L_08AB98B8;
    case 305u: goto L_08AB98D0;
    case 306u: goto L_08AB9900;
    case 307u: goto L_08AB9908;
    case 308u: goto L_08AB9910;
    case 309u: goto L_08AB992C;
    case 310u: goto L_08AB9934;
    case 311u: goto L_08AB993C;
    case 312u: goto L_08AB9940;
    case 313u: goto L_08AB9948;
    case 314u: goto L_08AB9950;
    case 315u: goto L_08AB996C;
    case 316u: goto L_08AB9980;
    case 317u: goto L_08AB9988;
    case 318u: goto L_08AB99D8;
    case 319u: goto L_08AB99FC;
    case 320u: goto L_08AB9A14;
    case 321u: goto L_08AB9A20;
    case 322u: goto L_08AB9A48;
    case 323u: goto L_08AB9A50;
    case 324u: goto L_08AB9A5C;
    case 325u: goto L_08AB9A64;
    case 326u: goto L_08AB9A78;
    case 327u: goto L_08AB9A80;
    case 328u: goto L_08AB9A88;
    case 329u: goto L_08AB9A9C;
    case 330u: goto L_08AB9AAC;
    case 331u: goto L_08AB9AC0;
    case 332u: goto L_08AB9AD8;
    case 333u: goto L_08AB9AE0;
    case 334u: goto L_08AB9AF4;
    case 335u: goto L_08AB9B00;
    case 336u: goto L_08AB9B0C;
    case 337u: goto L_08AB9B20;
    case 338u: goto L_08AB9B50;
    case 339u: goto L_08AB9B58;
    case 340u: goto L_08AB9B88;
    case 341u: goto L_08AB9B90;
    case 342u: goto L_08AB9BAC;
    case 343u: goto L_08AB9BD4;
    case 344u: goto L_08AB9BE0;
    case 345u: goto L_08AB9C00;
    case 346u: goto L_08AB9C08;
    case 347u: goto L_08AB9C3C;
    case 348u: goto L_08AB9C4C;
    case 349u: goto L_08AB9C64;
    case 350u: goto L_08AB9C7C;
    case 351u: goto L_08AB9C8C;
    case 352u: goto L_08AB9C9C;
    case 353u: goto L_08AB9CAC;
    case 354u: goto L_08AB9CBC;
    case 355u: goto L_08AB9CCC;
    case 356u: goto L_08AB9CDC;
    case 357u: goto L_08AB9CEC;
    case 358u: goto L_08AB9CFC;
    case 359u: goto L_08AB9D0C;
    case 360u: goto L_08AB9D1C;
    case 361u: goto L_08AB9D20;
    case 362u: goto L_08AB9D28;
    case 363u: goto L_08AB9D34;
    case 364u: goto L_08AB9D40;
    case 365u: goto L_08AB9D60;
    case 366u: goto L_08AB9D68;
    case 367u: goto L_08AB9D74;
    case 368u: goto L_08AB9D80;
    case 369u: goto L_08AB9D88;
    case 370u: goto L_08AB9D8C;
    case 371u: goto L_08AB9D90;
    case 372u: goto L_08AB9D98;
    case 373u: goto L_08AB9DA4;
    case 374u: goto L_08AB9DB4;
    case 375u: goto L_08AB9DD0;
    case 376u: goto L_08AB9DF0;
    case 377u: goto L_08AB9E1C;
    case 378u: goto L_08AB9E24;
    case 379u: goto L_08AB9E30;
    case 380u: goto L_08AB9E38;
    case 381u: goto L_08AB9E58;
    case 382u: goto L_08AB9E68;
    case 383u: goto L_08AB9E74;
    case 384u: goto L_08AB9E88;
    case 385u: goto L_08AB9E94;
    case 386u: goto L_08AB9EA0;
    case 387u: goto L_08AB9EB8;
    case 388u: goto L_08AB9EC8;
    case 389u: goto L_08AB9EE0;
    case 390u: goto L_08AB9EF4;
    case 391u: goto L_08AB9F28;
    case 392u: goto L_08AB9F30;
    case 393u: goto L_08AB9F5C;
    case 394u: goto L_08AB9F64;
    case 395u: goto L_08AB9F78;
    case 396u: goto L_08AB9F8C;
    case 397u: goto L_08AB9FB4;
    case 398u: goto L_08AB9FC0;
    case 399u: goto L_08AB9FE0;
    case 400u: goto L_08ABA008;
    case 401u: goto L_08ABA078;
    case 402u: goto L_08ABA080;
    case 403u: goto L_08ABA088;
    case 404u: goto L_08ABA098;
    case 405u: goto L_08ABA0A0;
    case 406u: goto L_08ABA0B8;
    case 407u: goto L_08ABA0CC;
    case 408u: goto L_08ABA0D4;
    case 409u: goto L_08ABA114;
    case 410u: goto L_08ABA14C;
    case 411u: goto L_08ABA17C;
    case 412u: goto L_08ABA1F8;
    case 413u: goto L_08ABA200;
    case 414u: goto L_08ABA208;
    case 415u: goto L_08ABA248;
    case 416u: goto L_08ABA28C;
    case 417u: goto L_08ABA2BC;
    case 418u: goto L_08ABA32C;
    case 419u: goto L_08ABA334;
    case 420u: goto L_08ABA33C;
    case 421u: goto L_08ABA34C;
    case 422u: goto L_08ABA358;
    case 423u: goto L_08ABA3E0;
    case 424u: goto L_08ABA414;
    case 425u: goto L_08ABA468;
    case 426u: goto L_08ABA498;
    case 427u: goto L_08ABA508;
    case 428u: goto L_08ABA510;
    case 429u: goto L_08ABA518;
    case 430u: goto L_08ABA524;
    case 431u: goto L_08ABA52C;
    case 432u: goto L_08ABA534;
    case 433u: goto L_08ABA53C;
    case 434u: goto L_08ABA5B0;
    case 435u: goto L_08ABA620;
    case 436u: goto L_08ABA628;
    case 437u: goto L_08ABA630;
    case 438u: goto L_08ABA64C;
    case 439u: goto L_08ABA654;
    case 440u: goto L_08ABA65C;
    case 441u: goto L_08ABA660;
    case 442u: goto L_08ABA668;
    case 443u: goto L_08ABA670;
    case 444u: goto L_08ABA68C;
    case 445u: goto L_08ABA6A0;
    case 446u: goto L_08ABA6A8;
    case 447u: goto L_08ABA6E8;
    case 448u: goto L_08ABA718;
    case 449u: goto L_08ABA750;
    case 450u: goto L_08ABA75C;
    case 451u: goto L_08ABA764;
    case 452u: goto L_08ABA76C;
    case 453u: goto L_08ABA7C8;
    case 454u: goto L_08ABA7E4;
    case 455u: goto L_08ABA810;
    case 456u: goto L_08ABA820;
    case 457u: goto L_08ABA828;
    case 458u: goto L_08ABA840;
    case 459u: goto L_08ABA848;
    case 460u: goto L_08ABA854;
    case 461u: goto L_08ABA85C;
    case 462u: goto L_08ABA864;
    case 463u: goto L_08ABA878;
    case 464u: goto L_08ABA880;
    case 465u: goto L_08ABA888;
    case 466u: goto L_08ABA890;
    case 467u: goto L_08ABA898;
    case 468u: goto L_08ABA8A8;
    case 469u: goto L_08ABA8B0;
    case 470u: goto L_08ABA8B8;
    case 471u: goto L_08ABA8C0;
    case 472u: goto L_08ABA8D4;
    case 473u: goto L_08ABA8DC;
    case 474u: goto L_08ABA8E8;
    case 475u: goto L_08ABA96C;
    case 476u: goto L_08ABA984;
    case 477u: goto L_08ABA9A4;
    case 478u: goto L_08ABA9AC;
    case 479u: goto L_08ABA9D4;
    case 480u: goto L_08ABA9DC;
    case 481u: goto L_08ABA9E8;
    case 482u: goto L_08ABAA6C;
    case 483u: goto L_08ABAA70;
    case 484u: goto L_08ABAA78;
    case 485u: goto L_08ABAA98;
    case 486u: goto L_08ABAAD0;
    case 487u: goto L_08ABAAD8;
    case 488u: goto L_08ABAAE0;
    case 489u: goto L_08ABAAE8;
    case 490u: goto L_08ABAB10;
    case 491u: goto L_08ABAB1C;
    case 492u: goto L_08ABAB24;
    case 493u: goto L_08ABAB2C;
    case 494u: goto L_08ABAB40;
    case 495u: goto L_08ABAB48;
    case 496u: goto L_08ABAB4C;
    case 497u: goto L_08ABAB54;
    case 498u: goto L_08ABAB5C;
    case 499u: goto L_08ABAB70;
    case 500u: goto L_08ABAB84;
    case 501u: goto L_08ABAB8C;
    case 502u: goto L_08ABAB94;
    case 503u: goto L_08ABABA8;
    case 504u: goto L_08ABABD4;
    case 505u: goto L_08ABABDC;
    case 506u: goto L_08ABABE4;
    case 507u: goto L_08ABABEC;
    case 508u: goto L_08ABABFC;
    case 509u: goto L_08ABAC04;
    case 510u: goto L_08ABAC10;
    case 511u: goto L_08ABAC98;
    case 512u: goto L_08ABACA8;
    case 513u: goto L_08ABACD8;
    case 514u: goto L_08ABACE0;
    case 515u: goto L_08ABACEC;
    case 516u: goto L_08ABAD74;
    case 517u: goto L_08ABAD78;
    case 518u: goto L_08ABAD98;
    case 519u: goto L_08ABADCC;
    case 520u: goto L_08ABADD4;
    case 521u: goto L_08ABADE0;
    case 522u: goto L_08ABADE8;
    case 523u: goto L_08ABADEC;
    case 524u: goto L_08ABADF8;
    case 525u: goto L_08ABAE20;
    case 526u: goto L_08ABAE30;
    case 527u: goto L_08ABAE38;
    case 528u: goto L_08ABAE44;
    case 529u: goto L_08ABAE4C;
    case 530u: goto L_08ABAE54;
    case 531u: goto L_08ABAE60;
    case 532u: goto L_08ABAE6C;
    case 533u: goto L_08ABAE90;
    case 534u: goto L_08ABAE98;
    case 535u: goto L_08ABAEBC;
    case 536u: goto L_08ABAEC8;
    case 537u: goto L_08ABAED0;
    case 538u: goto L_08ABAEDC;
    case 539u: goto L_08ABAEE4;
    case 540u: goto L_08ABAEE8;
    case 541u: goto L_08ABAEF4;
    case 542u: goto L_08ABAF08;
    case 543u: goto L_08ABAF24;
    case 544u: goto L_08ABAF2C;
    case 545u: goto L_08ABAF34;
    case 546u: goto L_08ABAF3C;
    case 547u: goto L_08ABAF48;
    case 548u: goto L_08ABAF50;
    case 549u: goto L_08ABAF5C;
    case 550u: goto L_08ABAF64;
    case 551u: goto L_08ABAF6C;
    case 552u: goto L_08ABAF78;
    case 553u: goto L_08ABAFC0;
    case 554u: goto L_08ABAFC4;
    case 555u: goto L_08ABAFE4;
    case 556u: goto L_08ABAFFC;
    case 557u: goto L_08ABB004;
    case 558u: goto L_08ABB01C;
    case 559u: goto L_08ABB028;
    case 560u: goto L_08ABB030;
    case 561u: goto L_08ABB08C;
    case 562u: goto L_08ABB090;
    case 563u: goto L_08ABB0AC;
    case 564u: goto L_08ABB0B8;
    case 565u: goto L_08ABB108;
    case 566u: goto L_08ABB120;
    case 567u: goto L_08ABB128;
    case 568u: goto L_08ABB138;
    case 569u: goto L_08ABB150;
    case 570u: goto L_08ABB158;
    case 571u: goto L_08ABB160;
    case 572u: goto L_08ABB17C;
    case 573u: goto L_08ABB190;
    case 574u: goto L_08ABB19C;
    case 575u: goto L_08ABB1AC;
    case 576u: goto L_08ABB1C8;
    case 577u: goto L_08ABB1D4;
    case 578u: goto L_08ABB1E0;
    case 579u: goto L_08ABB1EC;
    case 580u: goto L_08ABB1F4;
    case 581u: goto L_08ABB1FC;
    case 582u: goto L_08ABB204;
    case 583u: goto L_08ABB20C;
    case 584u: goto L_08ABB214;
    case 585u: goto L_08ABB21C;
    case 586u: goto L_08ABB224;
    case 587u: goto L_08ABB22C;
    case 588u: goto L_08ABB234;
    case 589u: goto L_08ABB23C;
    case 590u: goto L_08ABB25C;
    case 591u: goto L_08ABB284;
    case 592u: goto L_08ABB29C;
    case 593u: goto L_08ABB2A8;
    case 594u: goto L_08ABB2B0;
    case 595u: goto L_08ABB2B8;
    case 596u: goto L_08ABB2C0;
    case 597u: goto L_08ABB2C8;
    case 598u: goto L_08ABB2D8;
    case 599u: goto L_08ABB2E0;
    case 600u: goto L_08ABB2F0;
    case 601u: goto L_08ABB2F8;
    case 602u: goto L_08ABB308;
    case 603u: goto L_08ABB310;
    case 604u: goto L_08ABB320;
    case 605u: goto L_08ABB328;
    case 606u: goto L_08ABB338;
    case 607u: goto L_08ABB340;
    case 608u: goto L_08ABB348;
    case 609u: goto L_08ABB350;
    case 610u: goto L_08ABB360;
    case 611u: goto L_08ABB368;
    case 612u: goto L_08ABB39C;
    case 613u: goto L_08ABB3A4;
    case 614u: goto L_08ABB3B0;
    case 615u: goto L_08ABB3E0;
    case 616u: goto L_08ABB3E8;
    case 617u: goto L_08ABB410;
    case 618u: goto L_08ABB41C;
    case 619u: goto L_08ABB42C;
    case 620u: goto L_08ABB430;
    case 621u: goto L_08ABB448;
    case 622u: goto L_08ABB46C;
    case 623u: goto L_08ABB488;
    case 624u: goto L_08ABB4A8;
    case 625u: goto L_08ABB4CC;
    case 626u: goto L_08ABB4E8;
    case 627u: goto L_08ABB508;
    case 628u: goto L_08ABB52C;
    case 629u: goto L_08ABB548;
    case 630u: goto L_08ABB570;
    case 631u: goto L_08ABB594;
    case 632u: goto L_08ABB5B0;
    case 633u: goto L_08ABB5D8;
    case 634u: goto L_08ABB5FC;
    case 635u: goto L_08ABB618;
    case 636u: goto L_08ABB640;
    case 637u: goto L_08ABB664;
    case 638u: goto L_08ABB680;
    case 639u: goto L_08ABB6A8;
    case 640u: goto L_08ABB6CC;
    case 641u: goto L_08ABB6E8;
    case 642u: goto L_08ABB714;
    case 643u: goto L_08ABB738;
    case 644u: goto L_08ABB754;
    case 645u: goto L_08ABB77C;
    case 646u: goto L_08ABB7A0;
    case 647u: goto L_08ABB7BC;
    case 648u: goto L_08ABB7E8;
    case 649u: goto L_08ABB80C;
    case 650u: goto L_08ABB828;
    case 651u: goto L_08ABB850;
    case 652u: goto L_08ABB880;
    case 653u: goto L_08ABB8AC;
    case 654u: goto L_08ABB8B4;
    case 655u: goto L_08ABB8D4;
    case 656u: goto L_08ABB8E0;
    case 657u: goto L_08ABB8F8;
    case 658u: goto L_08ABB8FC;
    case 659u: goto L_08ABB918;
    case 660u: goto L_08ABB948;
    case 661u: goto L_08ABB964;
    case 662u: goto L_08ABB984;
    case 663u: goto L_08ABB98C;
    case 664u: goto L_08ABB9AC;
    case 665u: goto L_08ABB9B8;
    case 666u: goto L_08ABB9D0;
    case 667u: goto L_08ABB9D4;
    case 668u: goto L_08ABB9F0;
    case 669u: goto L_08ABBA20;
    case 670u: goto L_08ABBA50;
    case 671u: goto L_08ABBA58;
    case 672u: goto L_08ABBA78;
    case 673u: goto L_08ABBA84;
    case 674u: goto L_08ABBA9C;
    case 675u: goto L_08ABBAA0;
    case 676u: goto L_08ABBABC;
    case 677u: goto L_08ABBAEC;
    case 678u: goto L_08ABBB08;
    case 679u: goto L_08ABBB28;
    case 680u: goto L_08ABBB30;
    case 681u: goto L_08ABBB50;
    case 682u: goto L_08ABBB5C;
    case 683u: goto L_08ABBB74;
    case 684u: goto L_08ABBB78;
    case 685u: goto L_08ABBB94;
    case 686u: goto L_08ABBBC4;
    case 687u: goto L_08ABBBF4;
    case 688u: goto L_08ABBBFC;
    case 689u: goto L_08ABBC1C;
    case 690u: goto L_08ABBC28;
    case 691u: goto L_08ABBC40;
    case 692u: goto L_08ABBC44;
    case 693u: goto L_08ABBC60;
    case 694u: goto L_08ABBC88;
    case 695u: goto L_08ABBC94;
    case 696u: goto L_08ABBCA0;
    case 697u: goto L_08ABBCB0;
    case 698u: goto L_08ABBCB4;
    case 699u: goto L_08ABBCCC;
    case 700u: goto L_08ABBCF4;
    case 701u: goto L_08ABBD00;
    case 702u: goto L_08ABBD0C;
    case 703u: goto L_08ABBD1C;
    case 704u: goto L_08ABBD20;
    case 705u: goto L_08ABBD38;
    case 706u: goto L_08ABBD50;
    case 707u: goto L_08ABBD54;
    case 708u: goto L_08ABBD60;
    case 709u: goto L_08ABBD6C;
    case 710u: goto L_08ABBD84;
    case 711u: goto L_08ABBDBC;
    case 712u: goto L_08ABBDC8;
    case 713u: goto L_08ABBDCC;
    case 714u: goto L_08ABBDD4;
    case 715u: goto L_08ABBDE8;
    case 716u: goto L_08ABBE08;
    case 717u: goto L_08ABBE30;
    case 718u: goto L_08ABBE5C;
    case 719u: goto L_08ABBE6C;
    case 720u: goto L_08ABBE70;
    case 721u: goto L_08ABBE88;
    case 722u: goto L_08ABBE98;
    case 723u: goto L_08ABBEA8;
    case 724u: goto L_08ABBECC;
    case 725u: goto L_08ABBEE8;
    case 726u: goto L_08ABBF18;
    case 727u: goto L_08ABBF3C;
    case 728u: goto L_08ABBF58;
    case 729u: goto L_08ABBF88;
    case 730u: goto L_08ABBFAC;
    case 731u: goto L_08ABBFC0;
    case 732u: goto L_08ABBFE8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AB8000:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[7] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13824));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1912));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB802Cu);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12900));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB802Cu) goto L_08AB802C;
    return;
L_08AB802C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8060;
      }
      goto L_08AB8034;
    }
L_08AB8034:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[7] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13824));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1912));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB8060u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12944));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB8060u) goto L_08AB8060;
    return;
L_08AB8060:
    ctx.gpr[31] = (0x08AB8068u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8068u) goto L_08AB8068;
    return;
L_08AB8068:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB807Cu);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB807Cu) goto L_08AB807C;
    return;
L_08AB807C:
    ctx.gpr[31] = (0x08AB8084u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 325u, 0x0893934Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8084u) goto L_08AB8084;
    return;
L_08AB8084:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8098u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB8098u) goto L_08AB8098;
    return;
L_08AB8098:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2212)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB80AC;
      }
      goto L_08AB80A4;
    }
L_08AB80A4:
    ctx.gpr[31] = (0x08AB80ACu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2212)));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 258u, 0x08AB5208u>(ctx, &aot_mem) && ctx.pc == 0x08AB80ACu) goto L_08AB80AC;
    return;
L_08AB80AC:
    ctx.gpr[31] = (0x08AB80B4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 252u, 0x08AB5190u>(ctx, &aot_mem) && ctx.pc == 0x08AB80B4u) goto L_08AB80B4;
    return;
L_08AB80B4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2212), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB80C8u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 329u, 0x08939388u>(ctx, &aot_mem) && ctx.pc == 0x08AB80C8u) goto L_08AB80C8;
    return;
L_08AB80C8:
    ctx.gpr[31] = (0x08AB80D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08AB80D0u) goto L_08AB80D0;
    return;
L_08AB80D0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19664)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8100;
      }
      goto L_08AB80DC;
    }
L_08AB80DC:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1904));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1928));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB80F8u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12900));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB80F8u) goto L_08AB80F8;
    return;
L_08AB80F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB811C;
      }
      goto L_08AB8100;
    }
L_08AB8100:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1904));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1928));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB811Cu);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12944));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB811Cu) goto L_08AB811C;
    return;
L_08AB811C:
    ctx.gpr[31] = (0x08AB8124u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8124u) goto L_08AB8124;
    return;
L_08AB8124:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8138u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB8138u) goto L_08AB8138;
    return;
L_08AB8138:
    ctx.gpr[31] = (0x08AB8140u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 325u, 0x0893934Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8140u) goto L_08AB8140;
    return;
L_08AB8140:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8154u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB8154u) goto L_08AB8154;
    return;
L_08AB8154:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2204)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8168;
      }
      goto L_08AB8160;
    }
L_08AB8160:
    ctx.gpr[31] = (0x08AB8168u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2204)));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 258u, 0x08AB5208u>(ctx, &aot_mem) && ctx.pc == 0x08AB8168u) goto L_08AB8168;
    return;
L_08AB8168:
    ctx.gpr[31] = (0x08AB8170u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 252u, 0x08AB5190u>(ctx, &aot_mem) && ctx.pc == 0x08AB8170u) goto L_08AB8170;
    return;
L_08AB8170:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2204), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB8184u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 329u, 0x08939388u>(ctx, &aot_mem) && ctx.pc == 0x08AB8184u) goto L_08AB8184;
    return;
L_08AB8184:
    ctx.gpr[31] = (0x08AB818Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08AB818Cu) goto L_08AB818C;
    return;
L_08AB818C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19664)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB81BC;
      }
      goto L_08AB8198;
    }
L_08AB8198:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1896));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1888));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB81B4u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12900));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB81B4u) goto L_08AB81B4;
    return;
L_08AB81B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB81D8;
      }
      goto L_08AB81BC;
    }
L_08AB81BC:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1896));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1888));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB81D8u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12944));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB81D8u) goto L_08AB81D8;
    return;
L_08AB81D8:
    ctx.gpr[31] = (0x08AB81E0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB81E0u) goto L_08AB81E0;
    return;
L_08AB81E0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB81F4u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB81F4u) goto L_08AB81F4;
    return;
L_08AB81F4:
    ctx.gpr[31] = (0x08AB81FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 325u, 0x0893934Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB81FCu) goto L_08AB81FC;
    return;
L_08AB81FC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8210u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB8210u) goto L_08AB8210;
    return;
L_08AB8210:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2200)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8224;
      }
      goto L_08AB821C;
    }
L_08AB821C:
    ctx.gpr[31] = (0x08AB8224u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2200)));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 258u, 0x08AB5208u>(ctx, &aot_mem) && ctx.pc == 0x08AB8224u) goto L_08AB8224;
    return;
L_08AB8224:
    ctx.gpr[31] = (0x08AB822Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 252u, 0x08AB5190u>(ctx, &aot_mem) && ctx.pc == 0x08AB822Cu) goto L_08AB822C;
    return;
L_08AB822C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2200), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB8240u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 329u, 0x08939388u>(ctx, &aot_mem) && ctx.pc == 0x08AB8240u) goto L_08AB8240;
    return;
L_08AB8240:
    ctx.gpr[31] = (0x08AB8248u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08AB8248u) goto L_08AB8248;
    return;
L_08AB8248:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2216)));
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1148));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1412), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1416), ctx.gpr[21]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2212)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1420), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1428), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1432), ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2204)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1436), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1444), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1448), ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2200)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1452), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1460), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1464), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1468), ctx.gpr[17]);
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[8] = (2236u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2208)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(388));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1276));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(388), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1476), ctx.gpr[7]);
    goto L_08AB82B8;
L_08AB82B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8CB8;
      }
      goto L_08AB82C0;
    }
L_08AB82C0:
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1148));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 7u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1480), ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2084));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(60));
    ctx.gpr[31] = (0x08AB82F0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB82F0u) goto L_08AB82F0;
    return;
L_08AB82F0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB8300u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB8300u) goto L_08AB8300;
    return;
L_08AB8300:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1880));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(76));
    ctx.gpr[31] = (0x08AB8310u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB8310u) goto L_08AB8310;
    return;
L_08AB8310:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB8320u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB8320u) goto L_08AB8320;
    return;
L_08AB8320:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1876));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(100));
    ctx.gpr[31] = (0x08AB8330u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB8330u) goto L_08AB8330;
    return;
L_08AB8330:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB8340u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB8340u) goto L_08AB8340;
    return;
L_08AB8340:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13644));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2232));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(116), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1516), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(120), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(124), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1500));
    ctx.gpr[31] = (0x08AB8374u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AB8374u) goto L_08AB8374;
    return;
L_08AB8374:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(128));
    ctx.gpr[6] = (0u | 127u);
    ctx.gpr[31] = (0x08AB8388u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12864));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB8388u) goto L_08AB8388;
    return;
L_08AB8388:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(256));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08AB8398u);
    ctx.gpr[6] = (0u | 127u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB8398u) goto L_08AB8398;
    return;
L_08AB8398:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(384));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
    ctx.gpr[31] = (0x08AB83A8u);
    ctx.gpr[6] = (0u | 1023u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB83A8u) goto L_08AB83A8;
    return;
L_08AB83A8:
    ctx.gpr[4] = (0u | 9u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1408), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19664)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB83E4;
      }
      goto L_08AB83BC;
    }
L_08AB83BC:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[7] = (2234u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1928));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12900));
    ctx.gpr[31] = (0x08AB83DCu);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(13824));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB83DCu) goto L_08AB83DC;
    return;
L_08AB83DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8404;
      }
      goto L_08AB83E4;
    }
L_08AB83E4:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[7] = (2234u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1928));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12944));
    ctx.gpr[31] = (0x08AB8404u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(13824));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB8404u) goto L_08AB8404;
    return;
L_08AB8404:
    ctx.gpr[31] = (0x08AB840Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB840Cu) goto L_08AB840C;
    return;
L_08AB840C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8420u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB8420u) goto L_08AB8420;
    return;
L_08AB8420:
    ctx.gpr[31] = (0x08AB8428u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 325u, 0x0893934Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8428u) goto L_08AB8428;
    return;
L_08AB8428:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB843Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB843Cu) goto L_08AB843C;
    return;
L_08AB843C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2208)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8450;
      }
      goto L_08AB8448;
    }
L_08AB8448:
    ctx.gpr[31] = (0x08AB8450u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2208)));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 258u, 0x08AB5208u>(ctx, &aot_mem) && ctx.pc == 0x08AB8450u) goto L_08AB8450;
    return;
L_08AB8450:
    ctx.gpr[31] = (0x08AB8458u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 252u, 0x08AB5190u>(ctx, &aot_mem) && ctx.pc == 0x08AB8458u) goto L_08AB8458;
    return;
L_08AB8458:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2208), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB846Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 329u, 0x08939388u>(ctx, &aot_mem) && ctx.pc == 0x08AB846Cu) goto L_08AB846C;
    return;
L_08AB846C:
    ctx.gpr[31] = (0x08AB8474u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08AB8474u) goto L_08AB8474;
    return;
L_08AB8474:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (2236u << 16u);
      if (branch_taken) {
          goto L_08AB84AC;
      }
      goto L_08AB8480;
    }
L_08AB8480:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AB848Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB848Cu) goto L_08AB848C;
    return;
L_08AB848C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB84A4;
      }
      goto L_08AB8498;
    }
L_08AB8498:
    ctx.gpr[31] = (0x08AB84A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AB84A0u) goto L_08AB84A0;
    return;
L_08AB84A0:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AB84A4;
L_08AB84A4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[6] = (2236u << 16u);
    goto L_08AB84AC;
L_08AB84AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1920));
    ctx.gpr[7] = (0u | 127u);
    ctx.gpr[31] = (0x08AB84C0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1276));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 453u, 0x089F6790u>(ctx, &aot_mem) && ctx.pc == 0x08AB84C0u) goto L_08AB84C0;
    return;
L_08AB84C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19664)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB84F8;
      }
      goto L_08AB84CC;
    }
L_08AB84CC:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(13824));
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1928));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(128));
    ctx.gpr[31] = (0x08AB84F0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12900));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB84F0u) goto L_08AB84F0;
    return;
L_08AB84F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB851C;
      }
      goto L_08AB84F8;
    }
L_08AB84F8:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(13824));
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1928));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(128));
    ctx.gpr[31] = (0x08AB851Cu);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12944));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB851Cu) goto L_08AB851C;
    return;
L_08AB851C:
    ctx.gpr[31] = (0x08AB8524u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8524u) goto L_08AB8524;
    return;
L_08AB8524:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8538u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB8538u) goto L_08AB8538;
    return;
L_08AB8538:
    ctx.gpr[31] = (0x08AB8540u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 325u, 0x0893934Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8540u) goto L_08AB8540;
    return;
L_08AB8540:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8554u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB8554u) goto L_08AB8554;
    return;
L_08AB8554:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2216)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8568;
      }
      goto L_08AB8560;
    }
L_08AB8560:
    ctx.gpr[31] = (0x08AB8568u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2216)));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 258u, 0x08AB5208u>(ctx, &aot_mem) && ctx.pc == 0x08AB8568u) goto L_08AB8568;
    return;
L_08AB8568:
    ctx.gpr[31] = (0x08AB8570u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 252u, 0x08AB5190u>(ctx, &aot_mem) && ctx.pc == 0x08AB8570u) goto L_08AB8570;
    return;
L_08AB8570:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2216), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB8584u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 329u, 0x08939388u>(ctx, &aot_mem) && ctx.pc == 0x08AB8584u) goto L_08AB8584;
    return;
L_08AB8584:
    ctx.gpr[31] = (0x08AB858Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08AB858Cu) goto L_08AB858C;
    return;
L_08AB858C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19664)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB85C4;
      }
      goto L_08AB8598;
    }
L_08AB8598:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(13824));
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1912));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(128));
    ctx.gpr[31] = (0x08AB85BCu);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12900));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB85BCu) goto L_08AB85BC;
    return;
L_08AB85BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB85E8;
      }
      goto L_08AB85C4;
    }
L_08AB85C4:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(13824));
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1912));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(128));
    ctx.gpr[31] = (0x08AB85E8u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12944));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB85E8u) goto L_08AB85E8;
    return;
L_08AB85E8:
    ctx.gpr[31] = (0x08AB85F0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB85F0u) goto L_08AB85F0;
    return;
L_08AB85F0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8604u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB8604u) goto L_08AB8604;
    return;
L_08AB8604:
    ctx.gpr[31] = (0x08AB860Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 325u, 0x0893934Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB860Cu) goto L_08AB860C;
    return;
L_08AB860C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8620u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB8620u) goto L_08AB8620;
    return;
L_08AB8620:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2212)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8634;
      }
      goto L_08AB862C;
    }
L_08AB862C:
    ctx.gpr[31] = (0x08AB8634u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2212)));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 258u, 0x08AB5208u>(ctx, &aot_mem) && ctx.pc == 0x08AB8634u) goto L_08AB8634;
    return;
L_08AB8634:
    ctx.gpr[31] = (0x08AB863Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 252u, 0x08AB5190u>(ctx, &aot_mem) && ctx.pc == 0x08AB863Cu) goto L_08AB863C;
    return;
L_08AB863C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2212), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB8650u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 329u, 0x08939388u>(ctx, &aot_mem) && ctx.pc == 0x08AB8650u) goto L_08AB8650;
    return;
L_08AB8650:
    ctx.gpr[31] = (0x08AB8658u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08AB8658u) goto L_08AB8658;
    return;
L_08AB8658:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19664)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8688;
      }
      goto L_08AB8664;
    }
L_08AB8664:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1904));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1928));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB8680u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12900));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB8680u) goto L_08AB8680;
    return;
L_08AB8680:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB86A4;
      }
      goto L_08AB8688;
    }
L_08AB8688:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1904));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1928));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB86A4u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12944));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB86A4u) goto L_08AB86A4;
    return;
L_08AB86A4:
    ctx.gpr[31] = (0x08AB86ACu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB86ACu) goto L_08AB86AC;
    return;
L_08AB86AC:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB86C0u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB86C0u) goto L_08AB86C0;
    return;
L_08AB86C0:
    ctx.gpr[31] = (0x08AB86C8u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 325u, 0x0893934Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB86C8u) goto L_08AB86C8;
    return;
L_08AB86C8:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB86DCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB86DCu) goto L_08AB86DC;
    return;
L_08AB86DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2204)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB86F0;
      }
      goto L_08AB86E8;
    }
L_08AB86E8:
    ctx.gpr[31] = (0x08AB86F0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2204)));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 258u, 0x08AB5208u>(ctx, &aot_mem) && ctx.pc == 0x08AB86F0u) goto L_08AB86F0;
    return;
L_08AB86F0:
    ctx.gpr[31] = (0x08AB86F8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 252u, 0x08AB5190u>(ctx, &aot_mem) && ctx.pc == 0x08AB86F8u) goto L_08AB86F8;
    return;
L_08AB86F8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2204), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB870Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 329u, 0x08939388u>(ctx, &aot_mem) && ctx.pc == 0x08AB870Cu) goto L_08AB870C;
    return;
L_08AB870C:
    ctx.gpr[31] = (0x08AB8714u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08AB8714u) goto L_08AB8714;
    return;
L_08AB8714:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19664)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8744;
      }
      goto L_08AB8720;
    }
L_08AB8720:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1896));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1888));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB873Cu);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12900));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB873Cu) goto L_08AB873C;
    return;
L_08AB873C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8760;
      }
      goto L_08AB8744;
    }
L_08AB8744:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1896));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1888));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB8760u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12944));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB8760u) goto L_08AB8760;
    return;
L_08AB8760:
    ctx.gpr[31] = (0x08AB8768u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8768u) goto L_08AB8768;
    return;
L_08AB8768:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB877Cu);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB877Cu) goto L_08AB877C;
    return;
L_08AB877C:
    ctx.gpr[31] = (0x08AB8784u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 325u, 0x0893934Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8784u) goto L_08AB8784;
    return;
L_08AB8784:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8798u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB8798u) goto L_08AB8798;
    return;
L_08AB8798:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2200)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB87AC;
      }
      goto L_08AB87A4;
    }
L_08AB87A4:
    ctx.gpr[31] = (0x08AB87ACu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2200)));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 258u, 0x08AB5208u>(ctx, &aot_mem) && ctx.pc == 0x08AB87ACu) goto L_08AB87AC;
    return;
L_08AB87AC:
    ctx.gpr[31] = (0x08AB87B4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 252u, 0x08AB5190u>(ctx, &aot_mem) && ctx.pc == 0x08AB87B4u) goto L_08AB87B4;
    return;
L_08AB87B4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2200), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB87C8u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 329u, 0x08939388u>(ctx, &aot_mem) && ctx.pc == 0x08AB87C8u) goto L_08AB87C8;
    return;
L_08AB87C8:
    ctx.gpr[31] = (0x08AB87D0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08AB87D0u) goto L_08AB87D0;
    return;
L_08AB87D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2216)));
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1148));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1412), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1416), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2212)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1420), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1428), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1432), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2204)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1436), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1444), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1448), ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2200)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1452), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1460), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1464), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1468), ctx.gpr[20]);
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[8] = (2236u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2208)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(388));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1276));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(388), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1476), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AB82B8;
      }
      goto L_08AB8844;
    }
L_08AB8844:
    ctx.gpr[31] = (0x08AB884Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 285u, 0x08AB5450u>(ctx, &aot_mem) && ctx.pc == 0x08AB884Cu) goto L_08AB884C;
    return;
L_08AB884C:
    ctx.gpr[4] = (2u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32768));
    ctx.gpr[31] = (0x08AB885Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 252u, 0x08AB5190u>(ctx, &aot_mem) && ctx.pc == 0x08AB885Cu) goto L_08AB885C;
    return;
L_08AB885C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB8868u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 259u, 0x08AB5210u>(ctx, &aot_mem) && ctx.pc == 0x08AB8868u) goto L_08AB8868;
    return;
L_08AB8868:
    ctx.gpr[31] = (0x08AB8870u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 262u, 0x08AB525Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8870u) goto L_08AB8870;
    return;
L_08AB8870:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8880u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8880u) goto L_08AB8880;
    return;
L_08AB8880:
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1148));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), 0u);
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1480), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1516), 0u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1500));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2232));
    ctx.gpr[31] = (0x08AB88B0u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AB88B0u) goto L_08AB88B0;
    return;
L_08AB88B0:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2084));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(60));
    ctx.gpr[31] = (0x08AB88C0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB88C0u) goto L_08AB88C0;
    return;
L_08AB88C0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB88D0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB88D0u) goto L_08AB88D0;
    return;
L_08AB88D0:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1956));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(76));
    ctx.gpr[31] = (0x08AB88E0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB88E0u) goto L_08AB88E0;
    return;
L_08AB88E0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB88F0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB88F0u) goto L_08AB88F0;
    return;
L_08AB88F0:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1948));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(100));
    ctx.gpr[31] = (0x08AB8900u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB8900u) goto L_08AB8900;
    return;
L_08AB8900:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB8910u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB8910u) goto L_08AB8910;
    return;
L_08AB8910:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13464));
    ctx.gpr[31] = (0x08AB8920u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 262u, 0x08AB525Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8920u) goto L_08AB8920;
    return;
L_08AB8920:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(116), ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(120), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AB82B8;
      }
      goto L_08AB892C;
    }
L_08AB892C:
    ctx.gpr[31] = (0x08AB8934u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 285u, 0x08AB5450u>(ctx, &aot_mem) && ctx.pc == 0x08AB8934u) goto L_08AB8934;
    return;
L_08AB8934:
    ctx.gpr[4] = (2u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32768));
    ctx.gpr[31] = (0x08AB8944u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 252u, 0x08AB5190u>(ctx, &aot_mem) && ctx.pc == 0x08AB8944u) goto L_08AB8944;
    return;
L_08AB8944:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB8950u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 259u, 0x08AB5210u>(ctx, &aot_mem) && ctx.pc == 0x08AB8950u) goto L_08AB8950;
    return;
L_08AB8950:
    ctx.gpr[31] = (0x08AB8958u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 262u, 0x08AB525Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8958u) goto L_08AB8958;
    return;
L_08AB8958:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8968u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8968u) goto L_08AB8968;
    return;
L_08AB8968:
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1148));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), 0u);
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1480), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1516), 0u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1500));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2232));
    ctx.gpr[31] = (0x08AB8998u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AB8998u) goto L_08AB8998;
    return;
L_08AB8998:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2084));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(60));
    ctx.gpr[31] = (0x08AB89A8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB89A8u) goto L_08AB89A8;
    return;
L_08AB89A8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB89B8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB89B8u) goto L_08AB89B8;
    return;
L_08AB89B8:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1880));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(76));
    ctx.gpr[31] = (0x08AB89C8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB89C8u) goto L_08AB89C8;
    return;
L_08AB89C8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB89D8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB89D8u) goto L_08AB89D8;
    return;
L_08AB89D8:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1876));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(100));
    ctx.gpr[31] = (0x08AB89E8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB89E8u) goto L_08AB89E8;
    return;
L_08AB89E8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB89F8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB89F8u) goto L_08AB89F8;
    return;
L_08AB89F8:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13644));
    ctx.gpr[31] = (0x08AB8A08u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 262u, 0x08AB525Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8A08u) goto L_08AB8A08;
    return;
L_08AB8A08:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(116), ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(120), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AB82B8;
      }
      goto L_08AB8A14;
    }
L_08AB8A14:
    ctx.gpr[4] = (2u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32768));
    ctx.gpr[31] = (0x08AB8A24u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 252u, 0x08AB5190u>(ctx, &aot_mem) && ctx.pc == 0x08AB8A24u) goto L_08AB8A24;
    return;
L_08AB8A24:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB8A30u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 259u, 0x08AB5210u>(ctx, &aot_mem) && ctx.pc == 0x08AB8A30u) goto L_08AB8A30;
    return;
L_08AB8A30:
    ctx.gpr[31] = (0x08AB8A38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 262u, 0x08AB525Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8A38u) goto L_08AB8A38;
    return;
L_08AB8A38:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8A48u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8A48u) goto L_08AB8A48;
    return;
L_08AB8A48:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1148));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(48), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(56), 0u);
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1480), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1516), 0u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1500));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2232));
    ctx.gpr[31] = (0x08AB8A74u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AB8A74u) goto L_08AB8A74;
    return;
L_08AB8A74:
    ctx.gpr[19] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2084));
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(60));
    ctx.gpr[31] = (0x08AB8A84u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB8A84u) goto L_08AB8A84;
    return;
L_08AB8A84:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB8A94u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB8A94u) goto L_08AB8A94;
    return;
L_08AB8A94:
    ctx.gpr[19] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1956));
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(76));
    ctx.gpr[31] = (0x08AB8AA4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB8AA4u) goto L_08AB8AA4;
    return;
L_08AB8AA4:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB8AB4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB8AB4u) goto L_08AB8AB4;
    return;
L_08AB8AB4:
    ctx.gpr[19] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1948));
    ctx.gpr[21] = (ctx.gpr[18] + static_cast<std::uint32_t>(100));
    ctx.gpr[31] = (0x08AB8AC4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB8AC4u) goto L_08AB8AC4;
    return;
L_08AB8AC4:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB8AD4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB8AD4u) goto L_08AB8AD4;
    return;
L_08AB8AD4:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    ctx.gpr[31] = (0x08AB8AE0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB8AE0u) goto L_08AB8AE0;
    return;
L_08AB8AE0:
    ctx.gpr[31] = (0x08AB8AE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 262u, 0x08AB525Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8AE8u) goto L_08AB8AE8;
    return;
L_08AB8AE8:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(116), ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(120), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AB82B8;
      }
      goto L_08AB8AF4;
    }
L_08AB8AF4:
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1148));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1480), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1516), 0u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1500));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2232));
    ctx.gpr[31] = (0x08AB8B24u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AB8B24u) goto L_08AB8B24;
    return;
L_08AB8B24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB82B8;
      }
      goto L_08AB8B2C;
    }
L_08AB8B2C:
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1148));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1480), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1516), 0u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1500));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2232));
    ctx.gpr[31] = (0x08AB8B5Cu);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AB8B5Cu) goto L_08AB8B5C;
    return;
L_08AB8B5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB82B8;
      }
      goto L_08AB8B64;
    }
L_08AB8B64:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(408));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8B7Cu);
    ctx.gpr[6] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8B7Cu) goto L_08AB8B7C;
    return;
L_08AB8B7C:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 64u);
    ctx.gpr[31] = (0x08AB8B90u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(428));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8B90u) goto L_08AB8B90;
    return;
L_08AB8B90:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(492));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB8BA8u);
    ctx.gpr[6] = (0u | 28u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8BA8u) goto L_08AB8BA8;
    return;
L_08AB8BA8:
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[18] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1148));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(56), 0u);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1480), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1516), 0u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1500));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2232));
    ctx.gpr[31] = (0x08AB8BD8u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AB8BD8u) goto L_08AB8BD8;
    return;
L_08AB8BD8:
    ctx.gpr[19] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2084));
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(60));
    ctx.gpr[31] = (0x08AB8BE8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB8BE8u) goto L_08AB8BE8;
    return;
L_08AB8BE8:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB8BF8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB8BF8u) goto L_08AB8BF8;
    return;
L_08AB8BF8:
    ctx.gpr[19] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1956));
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(76));
    ctx.gpr[31] = (0x08AB8C08u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB8C08u) goto L_08AB8C08;
    return;
L_08AB8C08:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB8C18u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB8C18u) goto L_08AB8C18;
    return;
L_08AB8C18:
    ctx.gpr[19] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1948));
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(100));
    ctx.gpr[31] = (0x08AB8C28u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB8C28u) goto L_08AB8C28;
    return;
L_08AB8C28:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB8C38u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB8C38u) goto L_08AB8C38;
    return;
L_08AB8C38:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13464));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1488), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1492), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1496), ctx.gpr[17]);
    ctx.gpr[4] = (1024u << 16u);
    ctx.gpr[5] = (1u << 16u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(116), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4040));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(120), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(124), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1412), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 15947u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1416), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1420), ctx.gpr[5]);
    ctx.gpr[5] = (7u << 16u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1428), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16384));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1432), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1436), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1444), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 63736u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1448), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1452), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1460), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 50564u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1464), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1468), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB82B8;
      }
      goto L_08AB8CB0;
    }
L_08AB8CB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB82B8;
      }
      goto L_08AB8CB8;
    }
L_08AB8CB8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(256)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(260)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(264)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(268)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(272)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB8CDC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2280u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 28u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB8CF8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(3248));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB8CF8u) goto L_08AB8CF8;
    return;
L_08AB8CF8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB8D04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26848));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    goto L_08AB8D18;
L_08AB8D18:
    ctx.gpr[6] = (ctx.gpr[4] << 6u);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[7] << 4u);
    goto L_08AB8D2C;
L_08AB8D2C:
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[7] = (ctx.gpr[7] << 16u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[8] = (ctx.gpr[7] << 4u);
      if (branch_taken) {
          goto L_08AB8D2C;
      }
      goto L_08AB8D5C;
    }
L_08AB8D5C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8D18;
      }
      goto L_08AB8D74;
    }
L_08AB8D74:
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-25312));
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    goto L_08AB8D84;
L_08AB8D84:
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
      if (branch_taken) {
          goto L_08AB8D84;
      }
      goto L_08AB8DB4;
    }
L_08AB8DB4:
    ctx.gpr[31] = (0x08AB8DBCu);
    // nop
    goto L_08AB9A14;
L_08AB8DBC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB8DC8:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB8DE8;
      }
      goto L_08AB8DD4;
    }
L_08AB8DD4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[2] = (ctx.gpr[2] & 65535u);
      if (branch_taken) {
          goto L_08AB8DD4;
      }
      goto L_08AB8DE8;
    }
L_08AB8DE8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB8DF0:
    ctx.gpr[9] = (ctx.gpr[6] & 65535u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    ctx.gpr[7] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AB8E38;
      }
      goto L_08AB8E0C;
    }
L_08AB8E0C:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8E30;
      }
      goto L_08AB8E14;
    }
L_08AB8E14:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[10] = (ctx.gpr[10] & 65535u);
    ctx.gpr[6] = (ctx.gpr[10] + ctx.gpr[10]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AB8E14;
      }
      goto L_08AB8E30;
    }
L_08AB8E30:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
      if (branch_taken) {
          goto L_08AB8E68;
      }
      goto L_08AB8E38;
    }
L_08AB8E38:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AB8E30;
      }
      goto L_08AB8E40;
    }
L_08AB8E40:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8E30;
      }
      goto L_08AB8E4C;
    }
L_08AB8E4C:
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[10] = (ctx.gpr[10] & 65535u);
    ctx.gpr[7] = (ctx.gpr[10] + ctx.gpr[10]);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AB8E38;
      }
      goto L_08AB8E68;
    }
L_08AB8E68:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB8E70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (ctx.gpr[6] & 65535u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB8EA0u);
    ctx.gpr[18] = (0u | 0u);
    goto L_08AB8DC8;
L_08AB8EA0:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB8EACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB8DC8;
L_08AB8EAC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[4];
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB8EC8;
      }
      goto L_08AB8EB8;
    }
L_08AB8EB8:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB8ED4;
      }
      goto L_08AB8EC0;
    }
L_08AB8EC0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8ED4;
      }
      goto L_08AB8EC8;
    }
L_08AB8EC8:
    ctx.gpr[5] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AB8EDC;
      }
      goto L_08AB8ED4;
    }
L_08AB8ED4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB8F20;
      }
      goto L_08AB8EDC;
    }
L_08AB8EDC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB8F1C;
      }
      goto L_08AB8EE4;
    }
L_08AB8EE4:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8F1C;
      }
      goto L_08AB8EEC;
    }
L_08AB8EEC:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB8F14;
      }
      goto L_08AB8EFC;
    }
L_08AB8EFC:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[18] & 65535u);
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AB8EDC;
      }
      goto L_08AB8F14;
    }
L_08AB8F14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB8F20;
      }
      goto L_08AB8F1C;
    }
L_08AB8F1C:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AB8F20;
L_08AB8F20:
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
L_08AB8F40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[11] = (2240u << 16u);
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(-26848));
    ctx.gpr[3] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[11] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (2240u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    goto L_08AB8F5C;
L_08AB8F5C:
    ctx.gpr[2] = (ctx.gpr[3] << 6u);
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[2]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[5]);
    ctx.gpr[10] = (ctx.gpr[2] + ctx.gpr[11]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9050;
      }
      goto L_08AB8F78;
    }
L_08AB8F78:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9050;
      }
      goto L_08AB8F94;
    }
L_08AB8F94:
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[8] + ctx.gpr[11]);
    goto L_08AB8FA8;
L_08AB8FA8:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9044;
      }
      goto L_08AB8FB0;
    }
L_08AB8FB0:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AB9044;
      }
      goto L_08AB8FBC;
    }
L_08AB8FBC:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[12]);
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[13]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(12), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(16), ctx.gpr[12]);
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(20), ctx.gpr[13]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(24), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(28), ctx.gpr[12]);
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(32), ctx.gpr[13]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(36), ctx.gpr[9]);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(40), ctx.gpr[12]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(44), ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[2] + ctx.gpr[8]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[8] + ctx.gpr[11]);
      if (branch_taken) {
          goto L_08AB8FA8;
      }
      goto L_08AB9044;
    }
L_08AB9044:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08AB9050;
L_08AB9050:
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
    ctx.gpr[3] = (ctx.gpr[3] & 65535u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[3]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB8F5C;
      }
      goto L_08AB9064;
    }
L_08AB9064:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25312)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB918C;
      }
      goto L_08AB9070;
    }
L_08AB9070:
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(-25312));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB918C;
      }
      goto L_08AB9090;
    }
L_08AB9090:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25312), 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(48));
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08AB90A8;
L_08AB90A8:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9140;
      }
      goto L_08AB90B0;
    }
L_08AB90B0:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (ctx.gpr[10] + ctx.gpr[8]);
      if (branch_taken) {
          goto L_08AB9140;
      }
      goto L_08AB90BC;
    }
L_08AB90BC:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[11]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(16), ctx.gpr[11]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(24), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(28), ctx.gpr[11]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(36), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(40), ctx.gpr[11]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(44), ctx.gpr[9]);
    ctx.gpr[10] = (ctx.gpr[5] << 4u);
    ctx.gpr[6] = (ctx.gpr[10] + ctx.gpr[10]);
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[6]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[5]) < 7 ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[10] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AB90A8;
      }
      goto L_08AB9140;
    }
L_08AB9140:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25312)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB918C;
      }
      goto L_08AB9158;
    }
L_08AB9158:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(24)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(28)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(32)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(36)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(40)));
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    ctx.gpr[9] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (ctx.gpr[11] | 0u);
    ctx.gpr[31] = (0x08AB918Cu);
    ctx.gpr[11] = (ctx.gpr[2] | 0u);
    goto L_08ABAF08;
L_08AB918C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB9198:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-544));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(524), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(528), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(532), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB91BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 579u, 0x0889E7C4u>(ctx, &aot_mem) && ctx.pc == 0x08AB91BCu) goto L_08AB91BC;
    return;
L_08AB91BC:
    ctx.gpr[18] = (2240u << 16u);
    ctx.gpr[17] = (2240u << 16u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-26848));
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(-25312));
    ctx.gpr[4] = (ctx.gpr[19] << 6u);
    goto L_08AB91D4;
L_08AB91D4:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[20] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(24)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(28)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(32)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (0x08AB9204u);
    ctx.gpr[11] = (ctx.gpr[29] | 0u);
    goto L_08ABB0B8;
L_08AB9204:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x08AB9210u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9A50;
L_08AB9210:
    ctx.gpr[31] = (0x08AB9218u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9DF0;
L_08AB9218:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
        goto L_08AB9230;
    }
    goto L_08AB9224;
L_08AB9224:
    ctx.gpr[31] = (0x08AB922Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AB922Cu) goto L_08AB922C;
    return;
L_08AB922C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AB9230;
L_08AB9230:
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB923Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 638u, 0x089BB1F0u>(ctx, &aot_mem) && ctx.pc == 0x08AB923Cu) goto L_08AB923C;
    return;
L_08AB923C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[19] << 6u);
      if (branch_taken) {
          goto L_08AB91D4;
      }
      goto L_08AB9250;
    }
L_08AB9250:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-25312)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (0x08AB9274u);
    ctx.gpr[11] = (ctx.gpr[29] | 0u);
    goto L_08ABB0B8;
L_08AB9274:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x08AB9280u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9A50;
L_08AB9280:
    ctx.gpr[31] = (0x08AB9288u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9DF0;
L_08AB9288:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[17] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
        goto L_08AB92A4;
    }
    goto L_08AB9294;
L_08AB9294:
    ctx.gpr[31] = (0x08AB929Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AB929Cu) goto L_08AB929C;
    return;
L_08AB929C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    goto L_08AB92A4;
L_08AB92A4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB92B0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 696u, 0x089BB540u>(ctx, &aot_mem) && ctx.pc == 0x08AB92B0u) goto L_08AB92B0;
    return;
L_08AB92B0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(512)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(516)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(520)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(524)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(528)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(532)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(544));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB92D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1040));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1024), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1028), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1032), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB9300u);
    ctx.gpr[6] = (0u | 256u);
    goto L_08AB8DF0;
L_08AB9300:
    ctx.gpr[31] = (0x08AB9308u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9DF0;
L_08AB9308:
    ctx.gpr[31] = (0x08AB9310u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB8DC8;
L_08AB9310:
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-25312));
    goto L_08AB9320;
L_08AB9320:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[8] = (ctx.gpr[7] << 4u);
      if (branch_taken) {
          goto L_08AB9354;
      }
      goto L_08AB9328;
    }
L_08AB9328:
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9354;
      }
      goto L_08AB9340;
    }
L_08AB9340:
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[6] << 16u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[7]) < 8 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB9320;
      }
      goto L_08AB9354;
    }
L_08AB9354:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[7] << 4u);
      if (branch_taken) {
          goto L_08AB93E4;
      }
      goto L_08AB935C;
    }
L_08AB935C:
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(24), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(28), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(36), ctx.gpr[8]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(40), 0u);
      if (branch_taken) {
          goto L_08AB93E4;
      }
      goto L_08AB93A0;
    }
L_08AB93A0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25312)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    ctx.gpr[9] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (ctx.gpr[11] | 0u);
    ctx.gpr[31] = (0x08AB93E4u);
    ctx.gpr[11] = (ctx.gpr[2] | 0u);
    goto L_08ABAF08;
L_08AB93E4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1024)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB93FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1056));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1032), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[19]);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1024), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1028), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[7] | 0u);
    ctx.gpr[20] = (ctx.gpr[8] & 255u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1044), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB943Cu);
    ctx.gpr[6] = (0u | 256u);
    goto L_08AB8DF0;
L_08AB943C:
    ctx.gpr[31] = (0x08AB9444u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9DF0;
L_08AB9444:
    ctx.gpr[31] = (0x08AB944Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB8DC8;
L_08AB944C:
    ctx.gpr[5] = (2240u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25312), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-25312));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[16]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08AB94D4;
      }
      goto L_08AB9490;
    }
L_08AB9490:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25312)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    ctx.gpr[9] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (ctx.gpr[11] | 0u);
    ctx.gpr[31] = (0x08AB94D4u);
    ctx.gpr[11] = (ctx.gpr[2] | 0u);
    goto L_08ABAF08;
L_08AB94D4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1024)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1040)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1044)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1056));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB94F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1040));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1024), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1028), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1032), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB9524u);
    ctx.gpr[6] = (0u | 256u);
    goto L_08AB8DF0;
L_08AB9524:
    ctx.gpr[31] = (0x08AB952Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9DF0;
L_08AB952C:
    ctx.gpr[31] = (0x08AB9534u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB8DC8;
L_08AB9534:
    ctx.gpr[6] = (2240u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-25312)));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-25312));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AB9610;
      }
      goto L_08AB9548;
    }
L_08AB9548:
    ctx.gpr[7] = (0u | 7u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.gpr[8] = (ctx.gpr[7] << 4u);
    goto L_08AB9554;
L_08AB9554:
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[5]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[11]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(12), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(16), ctx.gpr[11]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(24), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(28), ctx.gpr[11]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(44)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(36), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(40), ctx.gpr[11]);
    ctx.gpr[7] = (ctx.gpr[7] << 16u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(44), ctx.gpr[9]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (ctx.gpr[7] << 4u);
      if (branch_taken) {
          goto L_08AB9554;
      }
      goto L_08AB95DC;
    }
L_08AB95DC:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(52), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(56), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(60), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(84), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(88), 0u);
      if (branch_taken) {
          goto L_08AB9664;
      }
      goto L_08AB9610;
    }
L_08AB9610:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-25312), ctx.gpr[17]);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
    ctx.gpr[10] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB9664u);
    ctx.gpr[11] = (0u | 0u);
    goto L_08ABAF08;
L_08AB9664:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1024)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB967C:
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26848));
    goto L_08AB9688;
L_08AB9688:
    ctx.gpr[6] = (ctx.gpr[4] << 6u);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[7] << 4u);
    goto L_08AB969C;
L_08AB969C:
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[7] = (ctx.gpr[7] << 16u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[8] = (ctx.gpr[7] << 4u);
      if (branch_taken) {
          goto L_08AB969C;
      }
      goto L_08AB96CC;
    }
L_08AB96CC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9688;
      }
      goto L_08AB96E4;
    }
L_08AB96E4:
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-25312));
    goto L_08AB96F0;
L_08AB96F0:
    ctx.gpr[6] = (ctx.gpr[4] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB96F0;
      }
      goto L_08AB9720;
    }
L_08AB9720:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB9728:
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-25312));
    goto L_08AB9734;
L_08AB9734:
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9734;
      }
      goto L_08AB9764;
    }
L_08AB9764:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB976C:
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26848));
    goto L_08AB9778;
L_08AB9778:
    ctx.gpr[5] = (ctx.gpr[7] << 6u);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[6] << 4u);
    goto L_08AB978C;
L_08AB978C:
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[6] = (ctx.gpr[6] << 16u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[8] = (ctx.gpr[6] << 4u);
      if (branch_taken) {
          goto L_08AB978C;
      }
      goto L_08AB97BC;
    }
L_08AB97BC:
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[5] << 16u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[7]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9778;
      }
      goto L_08AB97D4;
    }
L_08AB97D4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB97DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1040));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1024), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1028), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1032), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB980Cu);
    ctx.gpr[6] = (0u | 256u);
    goto L_08AB8DF0;
L_08AB980C:
    ctx.gpr[31] = (0x08AB9814u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9DF0;
L_08AB9814:
    ctx.gpr[31] = (0x08AB981Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB8DC8;
L_08AB981C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB9838;
      }
      goto L_08AB9828;
    }
L_08AB9828:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (0u | 6u);
      if (branch_taken) {
          goto L_08AB9838;
      }
      goto L_08AB9830;
    }
L_08AB9830:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[18] << 6u);
      if (branch_taken) {
          goto L_08AB9840;
      }
      goto L_08AB9838;
    }
L_08AB9838:
    ctx.gpr[16] = (0u | 4900u);
    ctx.gpr[4] = (ctx.gpr[18] << 6u);
    goto L_08AB9840;
L_08AB9840:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26848));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[4] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB98B8;
      }
      goto L_08AB9894;
    }
L_08AB9894:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AB98B8u);
    ctx.gpr[11] = (0u | 0u);
    goto L_08ABAF08;
L_08AB98B8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1024)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB98D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1040));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1024), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1028), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1032), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] & 65535u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB9900u);
    ctx.gpr[6] = (0u | 256u);
    goto L_08AB8DF0;
L_08AB9900:
    ctx.gpr[31] = (0x08AB9908u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9DF0;
L_08AB9908:
    ctx.gpr[31] = (0x08AB9910u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB8DC8;
L_08AB9910:
    ctx.gpr[5] = (ctx.gpr[18] << 6u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[6] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26848));
      if (branch_taken) {
          goto L_08AB993C;
      }
      goto L_08AB992C;
    }
L_08AB992C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[6] = (0u | 6u);
      if (branch_taken) {
          goto L_08AB993C;
      }
      goto L_08AB9934;
    }
L_08AB9934:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AB9940;
      }
      goto L_08AB993C;
    }
L_08AB993C:
    ctx.gpr[16] = (0u | 4900u);
    goto L_08AB9940;
L_08AB9940:
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (0u | 1u);
    goto L_08AB9948;
L_08AB9948:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[8] = (ctx.gpr[7] << 4u);
      if (branch_taken) {
          goto L_08AB9980;
      }
      goto L_08AB9950;
    }
L_08AB9950:
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9980;
      }
      goto L_08AB996C;
    }
L_08AB996C:
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[6] << 16u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[7]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB9948;
      }
      goto L_08AB9980;
    }
L_08AB9980:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[7] << 4u);
      if (branch_taken) {
          goto L_08AB99FC;
      }
      goto L_08AB9988;
    }
L_08AB9988:
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[4] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB99FC;
      }
      goto L_08AB99D8;
    }
L_08AB99D8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AB99FCu);
    ctx.gpr[11] = (0u | 0u);
    goto L_08ABAF08;
L_08AB99FC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1024)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1040));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB9A14:
    ctx.gpr[4] = (2238u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(18984));
    goto L_08AB9A20;
L_08AB9A20:
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(28), 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9A20;
      }
      goto L_08AB9A48;
    }
L_08AB9A48:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB9A50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-512));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9A80;
      }
      goto L_08AB9A5C;
    }
L_08AB9A5C:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9A80;
      }
      goto L_08AB9A64;
    }
L_08AB9A64:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB9A88;
      }
      goto L_08AB9A78;
    }
L_08AB9A78:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9A9C;
      }
      goto L_08AB9A80;
    }
L_08AB9A80:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9C00;
      }
      goto L_08AB9A88;
    }
L_08AB9A88:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(2));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[10] = (ctx.gpr[10] & 65535u);
      if (branch_taken) {
          goto L_08AB9A88;
      }
      goto L_08AB9A9C;
    }
L_08AB9A9C:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9AC0;
      }
      goto L_08AB9AAC;
    }
L_08AB9AAC:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(2));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
      if (branch_taken) {
          goto L_08AB9AAC;
      }
      goto L_08AB9AC0;
    }
L_08AB9AC0:
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[6]);
    ctx.gpr[10] = (ctx.gpr[10] & 65535u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[9] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB9B90;
      }
      goto L_08AB9AD8;
    }
L_08AB9AD8:
    ctx.gpr[2] = (0u | 126u);
    ctx.gpr[11] = (0u | 97u);
    goto L_08AB9AE0;
L_08AB9AE0:
    ctx.gpr[3] = (ctx.gpr[9] + ctx.gpr[9]);
    ctx.gpr[3] = (ctx.gpr[4] + ctx.gpr[3]);
    ctx.gpr[12] = (aot_mem.aot_load16(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[12] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AB9B58;
      }
      goto L_08AB9AF4;
    }
L_08AB9AF4:
    ctx.gpr[12] = (aot_mem.aot_load16(ctx.gpr[3] + static_cast<std::uint32_t>(2)));
    { const bool branch_taken = ctx.gpr[12] != ctx.gpr[11];
    // nop
      if (branch_taken) {
          goto L_08AB9B58;
      }
      goto L_08AB9B00;
    }
L_08AB9B00:
    ctx.gpr[3] = (aot_mem.aot_load16(ctx.gpr[3] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[3] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AB9B58;
      }
      goto L_08AB9B0C;
    }
L_08AB9B0C:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(3));
    ctx.gpr[3] = (0u | 0u);
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[12] == 0u;
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
      if (branch_taken) {
          goto L_08AB9B88;
      }
      goto L_08AB9B20;
    }
L_08AB9B20:
    ctx.gpr[7] = (ctx.gpr[3] + ctx.gpr[3]);
    ctx.gpr[7] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[12] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.gpr[29] + ctx.gpr[12]);
    ctx.gpr[3] = (ctx.gpr[3] & 65535u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
      if (branch_taken) {
          goto L_08AB9B20;
      }
      goto L_08AB9B50;
    }
L_08AB9B50:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB9B88;
      }
      goto L_08AB9B58;
    }
L_08AB9B58:
    ctx.gpr[7] = (ctx.gpr[9] + ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[3] = (ctx.gpr[29] + ctx.gpr[3]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    aot_mem.aot_store16(ctx.gpr[3] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB9B88;
      }
      goto L_08AB9B88;
    }
L_08AB9B88:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9AE0;
      }
      goto L_08AB9B90;
    }
L_08AB9B90:
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9BD4;
      }
      goto L_08AB9BAC;
    }
L_08AB9BAC:
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[10]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9BAC;
      }
      goto L_08AB9BD4;
    }
L_08AB9BD4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[8]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9C00;
      }
      goto L_08AB9BE0;
    }
L_08AB9BE0:
    ctx.gpr[5] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[8] = (ctx.gpr[8] & 65535u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[8]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9BE0;
      }
      goto L_08AB9C00;
    }
L_08AB9C00:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB9C08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-544));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 2u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(524), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(528), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB9C3Cu);
    ctx.gpr[6] = (0u | 512u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB9C3Cu) goto L_08AB9C3C;
    return;
L_08AB9C3C:
    ctx.gpr[4] = (0u | 67u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AB9C4Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB9C4Cu) goto L_08AB9C4C;
    return;
L_08AB9C4C:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(150)));
    ctx.gpr[4] = (0u | 126u);
    ctx.gpr[7] = (ctx.gpr[6] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(2));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_08AB9D1C;
      }
      goto L_08AB9C64;
    }
L_08AB9C64:
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[6]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(13160)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB9C7C:
    ctx.gpr[6] = (0u | 48u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AB9D20;
      }
      goto L_08AB9C8C;
    }
L_08AB9C8C:
    ctx.gpr[6] = (0u | 49u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AB9D20;
      }
      goto L_08AB9C9C;
    }
L_08AB9C9C:
    ctx.gpr[6] = (0u | 50u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AB9D20;
      }
      goto L_08AB9CAC;
    }
L_08AB9CAC:
    ctx.gpr[6] = (0u | 51u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AB9D20;
      }
      goto L_08AB9CBC;
    }
L_08AB9CBC:
    ctx.gpr[6] = (0u | 52u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AB9D20;
      }
      goto L_08AB9CCC;
    }
L_08AB9CCC:
    ctx.gpr[6] = (0u | 53u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AB9D20;
      }
      goto L_08AB9CDC;
    }
L_08AB9CDC:
    ctx.gpr[6] = (0u | 54u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AB9D20;
      }
      goto L_08AB9CEC;
    }
L_08AB9CEC:
    ctx.gpr[6] = (0u | 55u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AB9D20;
      }
      goto L_08AB9CFC;
    }
L_08AB9CFC:
    ctx.gpr[6] = (0u | 56u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AB9D20;
      }
      goto L_08AB9D0C;
    }
L_08AB9D0C:
    ctx.gpr[6] = (0u | 57u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AB9D20;
      }
      goto L_08AB9D1C;
    }
L_08AB9D1C:
    ctx.gpr[18] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08AB9D20;
L_08AB9D20:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB9D34;
      }
      goto L_08AB9D28;
    }
L_08AB9D28:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AB9D28;
      }
      goto L_08AB9D34;
    }
L_08AB9D34:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB9D60;
      }
      goto L_08AB9D40;
    }
L_08AB9D40:
    ctx.gpr[7] = (ctx.gpr[17] + ctx.gpr[17]);
    ctx.gpr[7] = (ctx.gpr[29] + ctx.gpr[7]);
    aot_mem.aot_store16(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB9D40;
      }
      goto L_08AB9D60;
    }
L_08AB9D60:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9D90;
      }
      goto L_08AB9D68;
    }
L_08AB9D68:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08AB9D74u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB9D74u) goto L_08AB9D74;
    return;
L_08AB9D74:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9D8C;
      }
      goto L_08AB9D80;
    }
L_08AB9D80:
    ctx.gpr[31] = (0x08AB9D88u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AB9D88u) goto L_08AB9D88;
    return;
L_08AB9D88:
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    goto L_08AB9D8C;
L_08AB9D8C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[19]);
    goto L_08AB9D90;
L_08AB9D90:
    ctx.gpr[31] = (0x08AB9D98u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 327u, 0x089F5DF0u>(ctx, &aot_mem) && ctx.pc == 0x08AB9D98u) goto L_08AB9D98;
    return;
L_08AB9D98:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB9DA4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AB9DA4u) goto L_08AB9DA4;
    return;
L_08AB9DA4:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9DD0;
      }
      goto L_08AB9DB4;
    }
L_08AB9DB4:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9DB4;
      }
      goto L_08AB9DD0;
    }
L_08AB9DD0:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(512)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(516)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(520)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(524)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(528)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(544));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB9DF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1120));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1084), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1088), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1092), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1096), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1100), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1104), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1108), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1112), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AB9E30;
      }
      goto L_08AB9E1C;
    }
L_08AB9E1C:
    ctx.gpr[31] = (0x08AB9E24u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB8DC8;
L_08AB9E24:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB9E38;
      }
      goto L_08AB9E30;
    }
L_08AB9E30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9FE0;
      }
      goto L_08AB9E38;
    }
L_08AB9E38:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(572), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9E38;
      }
      goto L_08AB9E58;
    }
L_08AB9E58:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB9F64;
      }
      goto L_08AB9E68;
    }
L_08AB9E68:
    ctx.gpr[20] = (0u | 126u);
    ctx.gpr[21] = (0u | 107u);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(572));
    goto L_08AB9E74;
L_08AB9E74:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AB9F30;
      }
      goto L_08AB9E88;
    }
L_08AB9E88:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08AB9F30;
      }
      goto L_08AB9E94;
    }
L_08AB9E94:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AB9F30;
      }
      goto L_08AB9EA0;
    }
L_08AB9EA0:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[18] = (ctx.gpr[4] & 65535u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB9EB8u);
    ctx.gpr[6] = (0u | 512u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB9EB8u) goto L_08AB9EB8;
    return;
L_08AB9EB8:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB9EC8u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    goto L_08AB9C08;
L_08AB9EC8:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[18] & 65535u);
    ctx.gpr[31] = (0x08AB9EE0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_08AB8DC8;
L_08AB9EE0:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB9F5C;
      }
      goto L_08AB9EF4;
    }
L_08AB9EF4:
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[29] + ctx.gpr[7]);
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(572)));
    ctx.gpr[9] = (ctx.gpr[19] + ctx.gpr[19]);
    ctx.gpr[9] = (ctx.gpr[29] + ctx.gpr[9]);
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[7] + static_cast<std::uint32_t>(572), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
      if (branch_taken) {
          goto L_08AB9EF4;
      }
      goto L_08AB9F28;
    }
L_08AB9F28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9F5C;
      }
      goto L_08AB9F30;
    }
L_08AB9F30:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[19] + ctx.gpr[19]);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[18] & 65535u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    goto L_08AB9F5C;
L_08AB9F5C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9E74;
      }
      goto L_08AB9F64;
    }
L_08AB9F64:
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(0u));
    ctx.gpr[31] = (0x08AB9F78u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(60));
    goto L_08AB8DC8;
L_08AB9F78:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9FB4;
      }
      goto L_08AB9F8C;
    }
L_08AB9F8C:
    ctx.gpr[5] = (ctx.gpr[19] + ctx.gpr[19]);
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9F8C;
      }
      goto L_08AB9FB4;
    }
L_08AB9FB4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9FE0;
      }
      goto L_08AB9FC0;
    }
L_08AB9FC0:
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    ctx.gpr[19] = (ctx.gpr[19] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB9FC0;
      }
      goto L_08AB9FE0;
    }
L_08AB9FE0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1084)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1088)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1092)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1096)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1100)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1104)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1108)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1112)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1120));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABA008:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1072));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1056), ctx.gpr[30]);
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1072)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1028), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1032), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1044), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1048), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1052), ctx.gpr[23]);
    ctx.gpr[22] = (ctx.gpr[11] | 0u);
    ctx.gpr[21] = (ctx.gpr[10] | 0u);
    ctx.gpr[20] = (ctx.gpr[9] | 0u);
    ctx.gpr[19] = (ctx.gpr[8] | 0u);
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[23] = (ctx.gpr[6] & 65535u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1024), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    ctx.gpr[9] = (ctx.gpr[22] | 0u);
    ctx.gpr[10] = (ctx.gpr[30] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1060), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABA078u);
    ctx.gpr[11] = (ctx.gpr[29] | 0u);
    goto L_08ABB0B8;
L_08ABA078:
    ctx.gpr[31] = (0x08ABA080u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9DF0;
L_08ABA080:
    ctx.gpr[31] = (0x08ABA088u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB8DC8;
L_08ABA088:
    ctx.gpr[6] = (2240u << 16u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-25312));
    goto L_08ABA098;
L_08ABA098:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[8] = (ctx.gpr[4] << 4u);
      if (branch_taken) {
          goto L_08ABA0CC;
      }
      goto L_08ABA0A0;
    }
L_08ABA0A0:
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABA0CC;
      }
      goto L_08ABA0B8;
    }
L_08ABA0B8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABA098;
      }
      goto L_08ABA0CC;
    }
L_08ABA0CC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
      if (branch_taken) {
          goto L_08ABA14C;
      }
      goto L_08ABA0D4;
    }
L_08ABA0D4:
    ctx.gpr[8] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[23]));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(32), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(36), ctx.gpr[30]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(40), 0u);
      if (branch_taken) {
          goto L_08ABA14C;
      }
      goto L_08ABA114;
    }
L_08ABA114:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-25312)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(24)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(28)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(32)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(36)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(40)));
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    ctx.gpr[9] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (ctx.gpr[11] | 0u);
    ctx.gpr[31] = (0x08ABA14Cu);
    ctx.gpr[11] = (ctx.gpr[2] | 0u);
    goto L_08ABAF08;
L_08ABA14C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1024)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1040)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1048)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1052)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1056)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1060)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1072));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABA17C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1072));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1052), ctx.gpr[22]);
    ctx.gpr[22] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1076)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1024), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1060), ctx.gpr[30]);
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1072)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1028), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1032), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1044), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1048), ctx.gpr[21]);
    ctx.gpr[16] = (ctx.gpr[11] | 0u);
    ctx.gpr[17] = (ctx.gpr[10] | 0u);
    ctx.gpr[18] = (ctx.gpr[9] | 0u);
    ctx.gpr[19] = (ctx.gpr[8] | 0u);
    ctx.gpr[20] = (ctx.gpr[7] | 0u);
    ctx.gpr[21] = (ctx.gpr[6] | 0u);
    ctx.gpr[22] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1056), ctx.gpr[23]);
    ctx.gpr[23] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    ctx.gpr[9] = (ctx.gpr[16] | 0u);
    ctx.gpr[10] = (ctx.gpr[30] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1064), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABA1F8u);
    ctx.gpr[11] = (ctx.gpr[29] | 0u);
    goto L_08ABB0B8;
L_08ABA1F8:
    ctx.gpr[31] = (0x08ABA200u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9DF0;
L_08ABA200:
    ctx.gpr[31] = (0x08ABA208u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB8DC8;
L_08ABA208:
    ctx.gpr[5] = (2240u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25312), ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-25312));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[21]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1024)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[30]);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), 0u);
      if (branch_taken) {
          goto L_08ABA28C;
      }
      goto L_08ABA248;
    }
L_08ABA248:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25312)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    ctx.gpr[9] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (ctx.gpr[11] | 0u);
    ctx.gpr[31] = (0x08ABA28Cu);
    ctx.gpr[11] = (ctx.gpr[2] | 0u);
    goto L_08ABAF08;
L_08ABA28C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1040)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1048)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1052)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1056)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1060)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1064)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1072));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABA2BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1072));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1056), ctx.gpr[30]);
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1072)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1028), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1032), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1044), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1048), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1052), ctx.gpr[23]);
    ctx.gpr[22] = (ctx.gpr[11] | 0u);
    ctx.gpr[21] = (ctx.gpr[10] | 0u);
    ctx.gpr[20] = (ctx.gpr[9] | 0u);
    ctx.gpr[19] = (ctx.gpr[8] | 0u);
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[23] = (ctx.gpr[6] & 65535u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1024), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    ctx.gpr[9] = (ctx.gpr[22] | 0u);
    ctx.gpr[10] = (ctx.gpr[30] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1060), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABA32Cu);
    ctx.gpr[11] = (ctx.gpr[29] | 0u);
    goto L_08ABB0B8;
L_08ABA32C:
    ctx.gpr[31] = (0x08ABA334u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9DF0;
L_08ABA334:
    ctx.gpr[31] = (0x08ABA33Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB8DC8;
L_08ABA33C:
    ctx.gpr[4] = (2240u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25312)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-25312));
      if (branch_taken) {
          goto L_08ABA414;
      }
      goto L_08ABA34C;
    }
L_08ABA34C:
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.gpr[7] = (ctx.gpr[4] << 4u);
    goto L_08ABA358;
L_08ABA358:
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(12), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(16), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(20), ctx.gpr[11]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(24), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(28), ctx.gpr[10]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(32), ctx.gpr[11]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(36), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(40), ctx.gpr[10]);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(44), ctx.gpr[8]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[4] << 4u);
      if (branch_taken) {
          goto L_08ABA358;
      }
      goto L_08ABA3E0;
    }
L_08ABA3E0:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(52), static_cast<std::uint16_t>(ctx.gpr[23]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(64), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(68), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(72), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(76), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(80), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(84), ctx.gpr[30]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(88), 0u);
      if (branch_taken) {
          goto L_08ABA468;
      }
      goto L_08ABA414;
    }
L_08ABA414:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25312), ctx.gpr[16]);
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[23]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(32), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(36), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    ctx.gpr[9] = (ctx.gpr[22] | 0u);
    ctx.gpr[10] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08ABA468u);
    ctx.gpr[11] = (0u | 0u);
    goto L_08ABAF08;
L_08ABA468:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1024)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1040)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1048)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1052)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1056)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1060)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1072));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABA498:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1072));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1052), ctx.gpr[23]);
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1072)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1024), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1028), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1032), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1044), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1056), ctx.gpr[30]);
    ctx.gpr[16] = (ctx.gpr[11] | 0u);
    ctx.gpr[17] = (ctx.gpr[10] | 0u);
    ctx.gpr[18] = (ctx.gpr[9] | 0u);
    ctx.gpr[19] = (ctx.gpr[8] | 0u);
    ctx.gpr[20] = (ctx.gpr[7] | 0u);
    ctx.gpr[21] = (ctx.gpr[5] | 0u);
    ctx.gpr[30] = (ctx.gpr[6] & 65535u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1048), ctx.gpr[22]);
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    ctx.gpr[9] = (ctx.gpr[16] | 0u);
    ctx.gpr[10] = (ctx.gpr[23] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1060), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABA508u);
    ctx.gpr[11] = (ctx.gpr[29] | 0u);
    goto L_08ABB0B8;
L_08ABA508:
    ctx.gpr[31] = (0x08ABA510u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9DF0;
L_08ABA510:
    ctx.gpr[31] = (0x08ABA518u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB8DC8;
L_08ABA518:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[30] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ABA534;
      }
      goto L_08ABA524;
    }
L_08ABA524:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    ctx.gpr[4] = (0u | 6u);
      if (branch_taken) {
          goto L_08ABA534;
      }
      goto L_08ABA52C;
    }
L_08ABA52C:
    { const bool branch_taken = ctx.gpr[30] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[30] << 6u);
      if (branch_taken) {
          goto L_08ABA53C;
      }
      goto L_08ABA534;
    }
L_08ABA534:
    ctx.gpr[21] = (0u | 4900u);
    ctx.gpr[4] = (ctx.gpr[30] << 6u);
    goto L_08ABA53C;
L_08ABA53C:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26848));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[22]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1024)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1040)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1048)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1052)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1056)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1060)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1072));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABA5B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1072));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1056), ctx.gpr[30]);
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1072)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1028), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1032), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1044), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1048), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1052), ctx.gpr[23]);
    ctx.gpr[22] = (ctx.gpr[11] | 0u);
    ctx.gpr[21] = (ctx.gpr[10] | 0u);
    ctx.gpr[20] = (ctx.gpr[9] | 0u);
    ctx.gpr[19] = (ctx.gpr[8] | 0u);
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[23] = (ctx.gpr[6] & 65535u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1024), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    ctx.gpr[9] = (ctx.gpr[22] | 0u);
    ctx.gpr[10] = (ctx.gpr[30] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1060), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABA620u);
    ctx.gpr[11] = (ctx.gpr[29] | 0u);
    goto L_08ABB0B8;
L_08ABA620:
    ctx.gpr[31] = (0x08ABA628u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9DF0;
L_08ABA628:
    ctx.gpr[31] = (0x08ABA630u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB8DC8;
L_08ABA630:
    ctx.gpr[4] = (ctx.gpr[23] << 6u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[6] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26848));
      if (branch_taken) {
          goto L_08ABA65C;
      }
      goto L_08ABA64C;
    }
L_08ABA64C:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.gpr[6] = (0u | 6u);
      if (branch_taken) {
          goto L_08ABA65C;
      }
      goto L_08ABA654;
    }
L_08ABA654:
    { const bool branch_taken = ctx.gpr[23] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08ABA660;
      }
      goto L_08ABA65C;
    }
L_08ABA65C:
    ctx.gpr[17] = (0u | 4900u);
    goto L_08ABA660;
L_08ABA660:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 1u);
    goto L_08ABA668;
L_08ABA668:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[8] = (ctx.gpr[6] << 4u);
      if (branch_taken) {
          goto L_08ABA6A0;
      }
      goto L_08ABA670;
    }
L_08ABA670:
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[4] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[5]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABA6A0;
      }
      goto L_08ABA68C;
    }
L_08ABA68C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABA668;
      }
      goto L_08ABA6A0;
    }
L_08ABA6A0:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[6] << 4u);
      if (branch_taken) {
          goto L_08ABA6E8;
      }
      goto L_08ABA6A8;
    }
L_08ABA6A8:
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), 0u);
    goto L_08ABA6E8;
L_08ABA6E8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1024)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1040)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1048)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1052)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1056)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1060)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1072));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABA718:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1056));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1032), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[19]);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1024), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1028), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABA750u);
    ctx.gpr[6] = (0u | 256u);
    goto L_08AB8DF0;
L_08ABA750:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ABA75Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AB9A50;
L_08ABA75C:
    ctx.gpr[31] = (0x08ABA764u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9DF0;
L_08ABA764:
    ctx.gpr[31] = (0x08ABA76Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB8DC8;
L_08ABA76C:
    ctx.gpr[4] = (2240u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25312), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-25312));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[16]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[9] = (ctx.gpr[5] | 0u);
    ctx.gpr[10] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08ABA7C8u);
    ctx.gpr[11] = (ctx.gpr[17] | 0u);
    goto L_08ABAF08;
L_08ABA7C8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1024)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1040)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1056));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABA7E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (2240u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(-25312));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    goto L_08ABA810;
L_08ABA810:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 1u);
    goto L_08ABA820;
L_08ABA820:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
      if (branch_taken) {
          goto L_08ABA8B0;
      }
      goto L_08ABA828;
    }
L_08ABA828:
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[19]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABA8B0;
      }
      goto L_08ABA840;
    }
L_08ABA840:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABA8B0;
      }
      goto L_08ABA848;
    }
L_08ABA848:
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    goto L_08ABA854;
L_08ABA854:
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[10];
    // nop
      if (branch_taken) {
          goto L_08ABA890;
      }
      goto L_08ABA85C;
    }
L_08ABA85C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABA890;
      }
      goto L_08ABA864;
    }
L_08ABA864:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(2));
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ABA888;
      }
      goto L_08ABA878;
    }
L_08ABA878:
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABA888;
      }
      goto L_08ABA880;
    }
L_08ABA880:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08ABA888;
L_08ABA888:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABA854;
      }
      goto L_08ABA890;
    }
L_08ABA890:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABA8A8;
      }
      goto L_08ABA898;
    }
L_08ABA898:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
    goto L_08ABA8A8;
L_08ABA8A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABA820;
      }
      goto L_08ABA8B0;
    }
L_08ABA8B0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAA70;
      }
      goto L_08ABA8B8;
    }
L_08ABA8B8:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABA9AC;
      }
      goto L_08ABA8C0;
    }
L_08ABA8C0:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(-25312), 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_08ABA8D4;
L_08ABA8D4:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABA96C;
      }
      goto L_08ABA8DC;
    }
L_08ABA8DC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08ABA96C;
      }
      goto L_08ABA8E8;
    }
L_08ABA8E8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[9]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(44)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[7] << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[8]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[7] << 4u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[7]) < 7 ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08ABA8D4;
      }
      goto L_08ABA96C;
    }
L_08ABA96C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-25312)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAA70;
      }
      goto L_08ABA984;
    }
L_08ABA984:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(28)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(32)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (0x08ABA9A4u);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(40)));
    goto L_08ABAF08;
L_08ABA9A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAA70;
      }
      goto L_08ABA9AC;
    }
L_08ABA9AC:
    ctx.gpr[4] = (ctx.gpr[5] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 7 ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[19]);
    goto L_08ABA9D4;
L_08ABA9D4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAA6C;
      }
      goto L_08ABA9DC;
    }
L_08ABA9DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08ABAA6C;
      }
      goto L_08ABA9E8;
    }
L_08ABA9E8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(20), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(28), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(32), ctx.gpr[9]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(40), ctx.gpr[8]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 7 ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08ABA9D4;
      }
      goto L_08ABAA6C;
    }
L_08ABAA6C:
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), 0u);
    goto L_08ABAA70;
L_08ABAA70:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABA810;
      }
      goto L_08ABAA78;
    }
L_08ABAA78:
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
L_08ABAA98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (2240u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[2] = (0u | 4u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-26848));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    goto L_08ABAAD0;
L_08ABAAD0:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABAB8C;
      }
      goto L_08ABAAD8;
    }
L_08ABAAD8:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAB8C;
      }
      goto L_08ABAAE0;
    }
L_08ABAAE0:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[8] = (ctx.gpr[16] << 6u);
      if (branch_taken) {
          goto L_08ABAB8C;
      }
      goto L_08ABAAE8;
    }
L_08ABAAE8:
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[8]);
    ctx.gpr[10] = (ctx.gpr[5] << 4u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[10] + ctx.gpr[10]);
    ctx.gpr[9] = (ctx.gpr[10] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[18]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAB54;
      }
      goto L_08ABAB10;
    }
L_08ABAB10:
    ctx.gpr[9] = (ctx.gpr[4] | 0u);
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    goto L_08ABAB1C;
L_08ABAB1C:
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[11];
    // nop
      if (branch_taken) {
          goto L_08ABAB54;
      }
      goto L_08ABAB24;
    }
L_08ABAB24:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAB54;
      }
      goto L_08ABAB2C;
    }
L_08ABAB2C:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(2));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2));
    ctx.gpr[11] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ABAB4C;
      }
      goto L_08ABAB40;
    }
L_08ABAB40:
    { const bool branch_taken = ctx.gpr[10] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAB4C;
      }
      goto L_08ABAB48;
    }
L_08ABAB48:
    ctx.gpr[6] = (0u | 1u);
    goto L_08ABAB4C;
L_08ABAB4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAB1C;
      }
      goto L_08ABAB54;
    }
L_08ABAB54:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAB84;
      }
      goto L_08ABAB5C;
    }
L_08ABAB5C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08ABAB84;
      }
      goto L_08ABAB70;
    }
L_08ABAB70:
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[16] = (ctx.gpr[7] << 16u);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 16u));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[16]) < 8 ? 1u : 0u);
    goto L_08ABAB84;
L_08ABAB84:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAAD0;
      }
      goto L_08ABAB8C;
    }
L_08ABAB8C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAD78;
      }
      goto L_08ABAB94;
    }
L_08ABAB94:
    ctx.gpr[17] = (ctx.gpr[16] << 6u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08ABACA8;
      }
      goto L_08ABABA8;
    }
L_08ABABA8:
    ctx.gpr[5] = (2279u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[19] = (ctx.gpr[17] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18928));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.gpr[16] & 65535u);
      if (branch_taken) {
          goto L_08ABABE4;
      }
      goto L_08ABABD4;
    }
L_08ABABD4:
    ctx.gpr[31] = (0x08ABABDCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08ABABDCu) goto L_08ABABDC;
    return;
L_08ABABDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[6] = (ctx.gpr[16] & 65535u);
    goto L_08ABABE4;
L_08ABABE4:
    ctx.gpr[31] = (0x08ABABECu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 638u, 0x089BB1F0u>(ctx, &aot_mem) && ctx.pc == 0x08ABABECu) goto L_08ABABEC;
    return;
L_08ABABEC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[18]);
    goto L_08ABABFC;
L_08ABABFC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAC98;
      }
      goto L_08ABAC04;
    }
L_08ABAC04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08ABAC98;
      }
      goto L_08ABAC10;
    }
L_08ABAC10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), ctx.gpr[7]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] << 4u);
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 3 ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08ABABFC;
      }
      goto L_08ABAC98;
    }
L_08ABAC98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABAD78;
      }
      goto L_08ABACA8;
    }
L_08ABACA8:
    ctx.gpr[4] = (ctx.gpr[5] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[6] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[18]);
    goto L_08ABACD8;
L_08ABACD8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAD74;
      }
      goto L_08ABACE0;
    }
L_08ABACE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08ABAD74;
      }
      goto L_08ABACEC;
    }
L_08ABACEC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(20), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(28), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(32), ctx.gpr[9]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(40), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08ABACD8;
      }
      goto L_08ABAD74;
    }
L_08ABAD74:
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), 0u);
    goto L_08ABAD78;
L_08ABAD78:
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
L_08ABAD98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] << 6u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2240u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26848));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABADD4;
      }
      goto L_08ABADCC;
    }
L_08ABADCC:
    ctx.gpr[31] = (0x08ABADD4u);
    // nop
    goto L_08ABAA98;
L_08ABADD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
        goto L_08ABADEC;
    }
    goto L_08ABADE0;
L_08ABADE0:
    ctx.gpr[31] = (0x08ABADE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08ABADE8u) goto L_08ABADE8;
    return;
L_08ABADE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08ABADEC;
L_08ABADEC:
    ctx.gpr[6] = (ctx.gpr[16] & 65535u);
    ctx.gpr[31] = (0x08ABADF8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 638u, 0x089BB1F0u>(ctx, &aot_mem) && ctx.pc == 0x08ABADF8u) goto L_08ABADF8;
    return;
L_08ABADF8:
    ctx.gpr[5] = (2279u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(18928));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABAE20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABAE30u);
    // nop
    goto L_08AB967C;
L_08ABAE30:
    ctx.gpr[31] = (0x08ABAE38u);
    // nop
    goto L_08AB9A14;
L_08ABAE38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAE4C;
      }
      goto L_08ABAE44;
    }
L_08ABAE44:
    ctx.gpr[31] = (0x08ABAE4Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08ABAE4Cu) goto L_08ABAE4C;
    return;
L_08ABAE4C:
    ctx.gpr[31] = (0x08ABAE54u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 593u, 0x089BAE60u>(ctx, &aot_mem) && ctx.pc == 0x08ABAE54u) goto L_08ABAE54;
    return;
L_08ABAE54:
    ctx.gpr[4] = (2247u << 16u);
    ctx.gpr[31] = (0x08ABAE60u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(9928));
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 705u, 0x0893AEE4u>(ctx, &aot_mem) && ctx.pc == 0x08ABAE60u) goto L_08ABAE60;
    return;
L_08ABAE60:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABAE6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-528));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), ctx.gpr[17]);
    ctx.gpr[17] = (2240u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(-25312));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAEF4;
      }
      goto L_08ABAE90;
    }
L_08ABAE90:
    ctx.gpr[31] = (0x08ABAE98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 579u, 0x0889E7C4u>(ctx, &aot_mem) && ctx.pc == 0x08ABAE98u) goto L_08ABAE98;
    return;
L_08ABAE98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-25312)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (0x08ABAEBCu);
    ctx.gpr[11] = (ctx.gpr[29] | 0u);
    goto L_08ABB0B8;
L_08ABAEBC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x08ABAEC8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9A50;
L_08ABAEC8:
    ctx.gpr[31] = (0x08ABAED0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB9DF0;
L_08ABAED0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
        goto L_08ABAEE8;
    }
    goto L_08ABAEDC;
L_08ABAEDC:
    ctx.gpr[31] = (0x08ABAEE4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08ABAEE4u) goto L_08ABAEE4;
    return;
L_08ABAEE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08ABAEE8;
L_08ABAEE8:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (0x08ABAEF4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 696u, 0x089BB540u>(ctx, &aot_mem) && ctx.pc == 0x08ABAEF4u) goto L_08ABAEF4;
    return;
L_08ABAEF4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(512)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(516)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(520)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(528));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABAF08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (2238u << 16u);
    ctx.gpr[2] = (ctx.gpr[3] + static_cast<std::uint32_t>(18984));
    ctx.gpr[14] = (ctx.gpr[2] | 0u);
    ctx.gpr[12] = (0u | 0u);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[14] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    goto L_08ABAF24;
L_08ABAF24:
    { const bool branch_taken = ctx.gpr[13] == 0u;
    ctx.gpr[15] = (static_cast<std::int32_t>(ctx.gpr[12]) < 20 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABAFFC;
      }
      goto L_08ABAF2C;
    }
L_08ABAF2C:
    { const bool branch_taken = ctx.gpr[15] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAFFC;
      }
      goto L_08ABAF34;
    }
L_08ABAF34:
    { const bool branch_taken = ctx.gpr[13] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ABAFE4;
      }
      goto L_08ABAF3C;
    }
L_08ABAF3C:
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[14] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[13] != ctx.gpr[11];
    // nop
      if (branch_taken) {
          goto L_08ABAFE4;
      }
      goto L_08ABAF48;
    }
L_08ABAF48:
    if (ctx.gpr[12] == 0u) {
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(18984), ctx.gpr[4]);
        goto L_08ABAFC4;
    }
    goto L_08ABAF50;
L_08ABAF50:
    ctx.gpr[13] = (ctx.gpr[12] + static_cast<std::uint32_t>(-1));
    ctx.gpr[12] = (ctx.gpr[13] << 5u);
    ctx.gpr[12] = (ctx.gpr[12] + ctx.gpr[2]);
    goto L_08ABAF5C;
L_08ABAF5C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[13]) < 0;
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[13]) < 21 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABAFC0;
      }
      goto L_08ABAF64;
    }
L_08ABAF64:
    { const bool branch_taken = ctx.gpr[14] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAFC0;
      }
      goto L_08ABAF6C;
    }
L_08ABAF6C:
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[14] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABAFC0;
      }
      goto L_08ABAF78;
    }
L_08ABAF78:
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(32), ctx.gpr[14]);
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(36), ctx.gpr[15]);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(40), ctx.gpr[14]);
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(44), ctx.gpr[15]);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(48), ctx.gpr[14]);
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(52), ctx.gpr[15]);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[12] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(56), ctx.gpr[14]);
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(60), ctx.gpr[15]);
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(-32));
      if (branch_taken) {
          goto L_08ABAF5C;
      }
      goto L_08ABAFC0;
    }
L_08ABAFC0:
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(18984), ctx.gpr[4]);
    goto L_08ABAFC4;
L_08ABAFC4:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(20), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(24), ctx.gpr[10]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(28), ctx.gpr[11]);
      if (branch_taken) {
          goto L_08ABB0AC;
      }
      goto L_08ABAFE4;
    }
L_08ABAFE4:
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.gpr[12] & 65535u);
    ctx.gpr[14] = (ctx.gpr[12] << 5u);
    ctx.gpr[14] = (ctx.gpr[14] + ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[14] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ABAF24;
      }
      goto L_08ABAFFC;
    }
L_08ABAFFC:
    if (ctx.gpr[12] == 0u) {
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(18984), ctx.gpr[4]);
        goto L_08ABB090;
    }
    goto L_08ABB004;
L_08ABB004:
    ctx.gpr[13] = (ctx.gpr[12] | 0u);
    ctx.gpr[12] = (ctx.gpr[13] + static_cast<std::uint32_t>(-1));
    ctx.gpr[12] = (ctx.gpr[12] << 16u);
    ctx.gpr[14] = (0u | 20u);
    { const bool branch_taken = ctx.gpr[13] != ctx.gpr[14];
    ctx.gpr[12] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[12]) >> 16u));
      if (branch_taken) {
          goto L_08ABB028;
      }
      goto L_08ABB01C;
    }
L_08ABB01C:
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(-1));
    ctx.gpr[12] = (ctx.gpr[12] << 16u);
    ctx.gpr[12] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[12]) >> 16u));
    goto L_08ABB028;
L_08ABB028:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[12]) < 0;
    ctx.gpr[13] = (ctx.gpr[2] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08ABB08C;
      }
      goto L_08ABB030;
    }
L_08ABB030:
    ctx.gpr[14] = (ctx.gpr[12] << 5u);
    ctx.gpr[15] = (ctx.gpr[14] + ctx.gpr[2]);
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(0)));
    ctx.gpr[25] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(4)));
    ctx.gpr[14] = (ctx.gpr[14] + ctx.gpr[13]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[14] + static_cast<std::uint32_t>(0), ctx.gpr[24]);
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[14] + static_cast<std::uint32_t>(4), ctx.gpr[25]);
    ctx.gpr[25] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[14] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[14] + static_cast<std::uint32_t>(12), ctx.gpr[24]);
    ctx.gpr[24] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[14] + static_cast<std::uint32_t>(16), ctx.gpr[25]);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[15] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[14] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[14] + static_cast<std::uint32_t>(24), ctx.gpr[24]);
    ctx.gpr[12] = (ctx.gpr[12] << 16u);
    ctx.gpr[12] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[12]) >> 16u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[12]) >= 0;
    aot_mem.aot_store32(ctx.gpr[14] + static_cast<std::uint32_t>(28), ctx.gpr[15]);
      if (branch_taken) {
          goto L_08ABB030;
      }
      goto L_08ABB08C;
    }
L_08ABB08C:
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(18984), ctx.gpr[4]);
    goto L_08ABB090;
L_08ABB090:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(20), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(24), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(28), ctx.gpr[11]);
    goto L_08ABB0AC;
L_08ABB0AC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABB0B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[9]);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[11] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[10]);
      if (branch_taken) {
          goto L_08ABB158;
      }
      goto L_08ABB108;
    }
L_08ABB108:
    ctx.gpr[23] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1856));
    ctx.gpr[30] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08ABB120u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08ABB120u) goto L_08ABB120;
    return;
L_08ABB120:
    ctx.gpr[31] = (0x08ABB128u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08ABB128u) goto L_08ABB128;
    return;
L_08ABB128:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(10));
    ctx.gpr[31] = (0x08ABB138u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x08ABB138u) goto L_08ABB138;
    return;
L_08ABB138:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB160;
      }
      goto L_08ABB150;
    }
L_08ABB150:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB17C;
      }
      goto L_08ABB158;
    }
L_08ABB158:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
      if (branch_taken) {
          goto L_08ABB3B0;
      }
      goto L_08ABB160;
    }
L_08ABB160:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB160;
      }
      goto L_08ABB17C;
    }
L_08ABB17C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08ABB3A4;
      }
      goto L_08ABB190;
    }
L_08ABB190:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    ctx.gpr[22] = (ctx.gpr[20] | 0u);
    ctx.gpr[21] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
    goto L_08ABB19C;
L_08ABB19C:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u | 126u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08ABB368;
      }
      goto L_08ABB1AC;
    }
L_08ABB1AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (ctx.gpr[20] + ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 49u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08ABB368;
      }
      goto L_08ABB1C8;
    }
L_08ABB1C8:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ABB368;
      }
      goto L_08ABB1D4;
    }
L_08ABB1D4:
    ctx.gpr[4] = (ctx.gpr[30] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB23C;
      }
      goto L_08ABB1E0;
    }
L_08ABB1E0:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[30] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08ABB214;
      }
      goto L_08ABB1EC;
    }
L_08ABB1EC:
    { const bool branch_taken = ctx.gpr[30] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08ABB21C;
      }
      goto L_08ABB1F4;
    }
L_08ABB1F4:
    { const bool branch_taken = ctx.gpr[30] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08ABB224;
      }
      goto L_08ABB1FC;
    }
L_08ABB1FC:
    { const bool branch_taken = ctx.gpr[30] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08ABB22C;
      }
      goto L_08ABB204;
    }
L_08ABB204:
    { const bool branch_taken = ctx.gpr[30] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08ABB234;
      }
      goto L_08ABB20C;
    }
L_08ABB20C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB23C;
      }
      goto L_08ABB214;
    }
L_08ABB214:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB23C;
      }
      goto L_08ABB21C;
    }
L_08ABB21C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB23C;
      }
      goto L_08ABB224;
    }
L_08ABB224:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB23C;
      }
      goto L_08ABB22C;
    }
L_08ABB22C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB23C;
      }
      goto L_08ABB234;
    }
L_08ABB234:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB23C;
      }
      goto L_08ABB23C;
    }
L_08ABB23C:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(3));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(6));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(6));
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[20] = (ctx.gpr[19] < ctx.gpr[20] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABB284;
      }
      goto L_08ABB25C;
    }
L_08ABB25C:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(10)));
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[6] = (ctx.gpr[18] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08ABB25C;
      }
      goto L_08ABB284;
    }
L_08ABB284:
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(1));
    ctx.gpr[30] = (ctx.gpr[30] & 255u);
    ctx.gpr[4] = (ctx.gpr[30] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB348;
      }
      goto L_08ABB29C;
    }
L_08ABB29C:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08ABB2E0;
      }
      goto L_08ABB2A8;
    }
L_08ABB2A8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08ABB2F8;
      }
      goto L_08ABB2B0;
    }
L_08ABB2B0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08ABB310;
      }
      goto L_08ABB2B8;
    }
L_08ABB2B8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08ABB328;
      }
      goto L_08ABB2C0;
    }
L_08ABB2C0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08ABB340;
      }
      goto L_08ABB2C8;
    }
L_08ABB2C8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ABB2D8u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08ABB2D8u) goto L_08ABB2D8;
    return;
L_08ABB2D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB348;
      }
      goto L_08ABB2E0;
    }
L_08ABB2E0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ABB2F0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08ABB2F0u) goto L_08ABB2F0;
    return;
L_08ABB2F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB348;
      }
      goto L_08ABB2F8;
    }
L_08ABB2F8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ABB308u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08ABB308u) goto L_08ABB308;
    return;
L_08ABB308:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB348;
      }
      goto L_08ABB310;
    }
L_08ABB310:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ABB320u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08ABB320u) goto L_08ABB320;
    return;
L_08ABB320:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB348;
      }
      goto L_08ABB328;
    }
L_08ABB328:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ABB338u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08ABB338u) goto L_08ABB338;
    return;
L_08ABB338:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB348;
      }
      goto L_08ABB340;
    }
L_08ABB340:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB348;
      }
      goto L_08ABB348;
    }
L_08ABB348:
    ctx.gpr[31] = (0x08ABB350u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08ABB350u) goto L_08ABB350;
    return;
L_08ABB350:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(10));
    ctx.gpr[31] = (0x08ABB360u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x08ABB360u) goto L_08ABB360;
    return;
L_08ABB360:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB39C;
      }
      goto L_08ABB368;
    }
L_08ABB368:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(2));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(2));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[20] = (ctx.gpr[19] < ctx.gpr[20] ? 1u : 0u);
    goto L_08ABB39C;
L_08ABB39C:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB19C;
      }
      goto L_08ABB3A4;
    }
L_08ABB3A4:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    goto L_08ABB3B0;
L_08ABB3B0:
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
L_08ABB3E0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABB3E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABB410u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABB410u) goto L_08ABB410;
    return;
L_08ABB410:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ABB42C;
      }
      goto L_08ABB41C;
    }
L_08ABB41C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8036)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABB430;
      }
      goto L_08ABB42C;
    }
L_08ABB42C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    goto L_08ABB430;
L_08ABB430:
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
L_08ABB448:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABB46Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABB46Cu) goto L_08ABB46C;
    return;
L_08ABB46C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ABB488u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABB488u) goto L_08ABB488;
    return;
L_08ABB488:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABB4A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABB4CCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABB4CCu) goto L_08ABB4CC;
    return;
L_08ABB4CC:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ABB4E8u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABB4E8u) goto L_08ABB4E8;
    return;
L_08ABB4E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABB508:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABB52Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABB52Cu) goto L_08ABB52C;
    return;
L_08ABB52C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ABB548u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABB548u) goto L_08ABB548;
    return;
L_08ABB548:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABB570:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABB594u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABB594u) goto L_08ABB594;
    return;
L_08ABB594:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ABB5B0u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABB5B0u) goto L_08ABB5B0;
    return;
L_08ABB5B0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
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
L_08ABB5D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABB5FCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABB5FCu) goto L_08ABB5FC;
    return;
L_08ABB5FC:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ABB618u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABB618u) goto L_08ABB618;
    return;
L_08ABB618:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABB640:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABB664u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABB664u) goto L_08ABB664;
    return;
L_08ABB664:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ABB680u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABB680u) goto L_08ABB680;
    return;
L_08ABB680:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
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
L_08ABB6A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABB6CCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABB6CCu) goto L_08ABB6CC;
    return;
L_08ABB6CC:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ABB6E8u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABB6E8u) goto L_08ABB6E8;
    return;
L_08ABB6E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABB714:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABB738u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABB738u) goto L_08ABB738;
    return;
L_08ABB738:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ABB754u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABB754u) goto L_08ABB754;
    return;
L_08ABB754:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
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
L_08ABB77C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABB7A0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABB7A0u) goto L_08ABB7A0;
    return;
L_08ABB7A0:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ABB7BCu);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABB7BCu) goto L_08ABB7BC;
    return;
L_08ABB7BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[4] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABB7E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABB80Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABB80Cu) goto L_08ABB80C;
    return;
L_08ABB80C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ABB828u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABB828u) goto L_08ABB828;
    return;
L_08ABB828:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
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
L_08ABB850:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABB880u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABB880u) goto L_08ABB880;
    return;
L_08ABB880:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABB8B4;
      }
      goto L_08ABB8AC;
    }
L_08ABB8AC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ABB8FC;
      }
      goto L_08ABB8B4;
    }
L_08ABB8B4:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABB8E0;
      }
      goto L_08ABB8D4;
    }
L_08ABB8D4:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ABB8FC;
      }
      goto L_08ABB8E0;
    }
L_08ABB8E0:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB8FC;
      }
      goto L_08ABB8F8;
    }
L_08ABB8F8:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08ABB8FC;
L_08ABB8FC:
    ctx.gpr[2] = (0u | 0u);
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
L_08ABB918:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABB948u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABB948u) goto L_08ABB948;
    return;
L_08ABB948:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (0u | 0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08ABB964;
    }
    goto L_08ABB964;
L_08ABB964:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABB98C;
      }
      goto L_08ABB984;
    }
L_08ABB984:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ABB9D4;
      }
      goto L_08ABB98C;
    }
L_08ABB98C:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABB9B8;
      }
      goto L_08ABB9AC;
    }
L_08ABB9AC:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ABB9D4;
      }
      goto L_08ABB9B8;
    }
L_08ABB9B8:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABB9D4;
      }
      goto L_08ABB9D0;
    }
L_08ABB9D0:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08ABB9D4;
L_08ABB9D4:
    ctx.gpr[2] = (0u | 0u);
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
L_08ABB9F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABBA20u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABBA20u) goto L_08ABBA20;
    return;
L_08ABBA20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABBA58;
      }
      goto L_08ABBA50;
    }
L_08ABBA50:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ABBAA0;
      }
      goto L_08ABBA58;
    }
L_08ABBA58:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABBA84;
      }
      goto L_08ABBA78;
    }
L_08ABBA78:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ABBAA0;
      }
      goto L_08ABBA84;
    }
L_08ABBA84:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABBAA0;
      }
      goto L_08ABBA9C;
    }
L_08ABBA9C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08ABBAA0;
L_08ABBAA0:
    ctx.gpr[2] = (0u | 0u);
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
L_08ABBABC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABBAECu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABBAECu) goto L_08ABBAEC;
    return;
L_08ABBAEC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (0u | 0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08ABBB08;
    }
    goto L_08ABBB08;
L_08ABBB08:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABBB30;
      }
      goto L_08ABBB28;
    }
L_08ABBB28:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ABBB78;
      }
      goto L_08ABBB30;
    }
L_08ABBB30:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABBB5C;
      }
      goto L_08ABBB50;
    }
L_08ABBB50:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ABBB78;
      }
      goto L_08ABBB5C;
    }
L_08ABBB5C:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABBB78;
      }
      goto L_08ABBB74;
    }
L_08ABBB74:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08ABBB78;
L_08ABBB78:
    ctx.gpr[2] = (0u | 0u);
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
L_08ABBB94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABBBC4u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABBBC4u) goto L_08ABBBC4;
    return;
L_08ABBBC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABBBFC;
      }
      goto L_08ABBBF4;
    }
L_08ABBBF4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ABBC44;
      }
      goto L_08ABBBFC;
    }
L_08ABBBFC:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08ABBC28;
      }
      goto L_08ABBC1C;
    }
L_08ABBC1C:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ABBC44;
      }
      goto L_08ABBC28;
    }
L_08ABBC28:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABBC44;
      }
      goto L_08ABBC40;
    }
L_08ABBC40:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08ABBC44;
L_08ABBC44:
    ctx.gpr[2] = (0u | 0u);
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
L_08ABBC60:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABBC88u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABBC88u) goto L_08ABBC88;
    return;
L_08ABBC88:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ABBCB4;
      }
      goto L_08ABBC94;
    }
L_08ABBC94:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ABBCB0;
      }
      goto L_08ABBCA0;
    }
L_08ABBCA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8036)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABBCB4;
      }
      goto L_08ABBCB0;
    }
L_08ABBCB0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    goto L_08ABBCB4;
L_08ABBCB4:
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
L_08ABBCCC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABBCF4u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABBCF4u) goto L_08ABBCF4;
    return;
L_08ABBCF4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ABBD20;
      }
      goto L_08ABBD00;
    }
L_08ABBD00:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ABBD1C;
      }
      goto L_08ABBD0C;
    }
L_08ABBD0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8036)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABBD20;
      }
      goto L_08ABBD1C;
    }
L_08ABBD1C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    goto L_08ABBD20;
L_08ABBD20:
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
L_08ABBD38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(535)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ABBD54;
      }
      goto L_08ABBD50;
    }
L_08ABBD50:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8056), static_cast<std::uint8_t>(0u));
    goto L_08ABBD54;
L_08ABBD54:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(7988));
    ctx.gpr[31] = (0x08ABBD60u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 409u, 0x088626C0u>(ctx, &aot_mem) && ctx.pc == 0x08ABBD60u) goto L_08ABBD60;
    return;
L_08ABBD60:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(7992));
    ctx.gpr[31] = (0x08ABBD6Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 415u, 0x088626F8u>(ctx, &aot_mem) && ctx.pc == 0x08ABBD6Cu) goto L_08ABBD6C;
    return;
L_08ABBD6C:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(520), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABBD84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABBDBCu);
    ctx.gpr[7] = (ctx.gpr[19] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABBDBCu) goto L_08ABBDBC;
    return;
L_08ABBDBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(30664)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08ABBDCC;
      }
      goto L_08ABBDC8;
    }
L_08ABBDC8:
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08ABBDCC;
L_08ABBDCC:
    ctx.gpr[31] = (0x08ABBDD4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 611u, 0x08863470u>(ctx, &aot_mem) && ctx.pc == 0x08ABBDD4u) goto L_08ABBDD4;
    return;
L_08ABBDD4:
    ctx.gpr[7] = (ctx.gpr[2] + static_cast<std::uint32_t>(84));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABBDE8u);
    ctx.gpr[6] = (0u | 96u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABBDE8u) goto L_08ABBDE8;
    return;
L_08ABBDE8:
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
L_08ABBE08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABBE30u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABBE30u) goto L_08ABBE30;
    return;
L_08ABBE30:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(516));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ABBE6C;
      }
      goto L_08ABBE5C;
    }
L_08ABBE5C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8036)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ABBE70;
      }
      goto L_08ABBE6C;
    }
L_08ABBE6C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    goto L_08ABBE70;
L_08ABBE70:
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
L_08ABBE88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABBE98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 575u, 0x0886309Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABBE98u) goto L_08ABBE98;
    return;
L_08ABBE98:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABBEA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABBECCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABBECCu) goto L_08ABBECC;
    return;
L_08ABBECC:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ABBEE8u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABBEE8u) goto L_08ABBEE8;
    return;
L_08ABBEE8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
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
L_08ABBF18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABBF3Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABBF3Cu) goto L_08ABBF3C;
    return;
L_08ABBF3C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ABBF58u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08ABBF58u) goto L_08ABBF58;
    return;
L_08ABBF58:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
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
L_08ABBF88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ABBFACu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABBFACu) goto L_08ABBFAC;
    return;
L_08ABBFAC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ABBFC0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 367u, 0x088623D0u>(ctx, &aot_mem) && ctx.pc == 0x08ABBFC0u) goto L_08ABBFC0;
    return;
L_08ABBFC0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ABBFE8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.pc = 0x08ABC000u; return;
}

void recomp_unit_0173(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0173_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_173(Runtime &runtime) {
    runtime.register_generated_unit(173u, 0x08AB8000u, 16384u, &recomp_unit_0173, &recomp_unit_0173_entry);
    runtime.register_function(0x08AB8000u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB802Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8034u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8060u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8068u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB807Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8084u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8098u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB80A4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB80ACu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB80B4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB80C8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB80D0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB80DCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB80F8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8100u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB811Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8124u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8138u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8140u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8154u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8160u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8168u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8170u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8184u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB818Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8198u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB81B4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB81BCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB81D8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB81E0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB81F4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB81FCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8210u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB821Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8224u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB822Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8240u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8248u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB82B8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB82C0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB82F0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8300u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8310u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8320u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8330u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8340u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8374u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8388u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8398u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB83A8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB83BCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB83DCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB83E4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8404u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB840Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8420u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8428u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB843Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8448u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8450u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8458u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB846Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8474u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8480u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB848Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8498u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB84A0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB84A4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB84ACu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB84C0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB84CCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB84F0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB84F8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB851Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8524u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8538u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8540u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8554u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8560u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8568u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8570u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8584u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB858Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8598u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB85BCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB85C4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB85E8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB85F0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8604u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB860Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8620u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB862Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8634u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB863Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8650u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8658u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8664u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8680u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8688u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB86A4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB86ACu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB86C0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB86C8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB86DCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB86E8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB86F0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB86F8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB870Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8714u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8720u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB873Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8744u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8760u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8768u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB877Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8784u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8798u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB87A4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB87ACu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB87B4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB87C8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB87D0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8844u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB884Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB885Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8868u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8870u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8880u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB88B0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB88C0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB88D0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB88E0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB88F0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8900u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8910u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8920u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB892Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8934u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8944u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8950u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8958u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8968u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8998u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB89A8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB89B8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB89C8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB89D8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB89E8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB89F8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8A08u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8A14u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8A24u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8A30u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8A38u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8A48u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8A74u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8A84u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8A94u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8AA4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8AB4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8AC4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8AD4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8AE0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8AE8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8AF4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8B24u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8B2Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8B5Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8B64u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8B7Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8B90u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8BA8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8BD8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8BE8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8BF8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8C08u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8C18u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8C28u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8C38u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8CB0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8CB8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8CDCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8CF8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8D04u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8D18u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8D2Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8D5Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8D74u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8D84u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8DB4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8DBCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8DC8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8DD4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8DE8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8DF0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8E0Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8E14u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8E30u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8E38u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8E40u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8E4Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8E68u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8E70u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8EA0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8EACu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8EB8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8EC0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8EC8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8ED4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8EDCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8EE4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8EECu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8EFCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8F14u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8F1Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8F20u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8F40u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8F5Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8F78u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8F94u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8FA8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8FB0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB8FBCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9044u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9050u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9064u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9070u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9090u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB90A8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB90B0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB90BCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9140u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9158u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB918Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9198u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB91BCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB91D4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9204u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9210u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9218u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9224u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB922Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9230u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB923Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9250u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9274u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9280u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9288u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9294u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB929Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB92A4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB92B0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB92D0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9300u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9308u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9310u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9320u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9328u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9340u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9354u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB935Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB93A0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB93E4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB93FCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB943Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9444u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB944Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9490u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB94D4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB94F4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9524u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB952Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9534u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9548u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9554u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB95DCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9610u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9664u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB967Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9688u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB969Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB96CCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB96E4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB96F0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9720u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9728u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9734u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9764u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB976Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9778u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB978Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB97BCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB97D4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB97DCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB980Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9814u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB981Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9828u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9830u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9838u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9840u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9894u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB98B8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB98D0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9900u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9908u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9910u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB992Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9934u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB993Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9940u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9948u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9950u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB996Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9980u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9988u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB99D8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB99FCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9A14u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9A20u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9A48u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9A50u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9A5Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9A64u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9A78u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9A80u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9A88u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9A9Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9AACu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9AC0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9AD8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9AE0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9AF4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9B00u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9B0Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9B20u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9B50u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9B58u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9B88u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9B90u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9BACu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9BD4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9BE0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9C00u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9C08u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9C3Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9C4Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9C64u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9C7Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9C8Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9C9Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9CACu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9CBCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9CCCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9CDCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9CECu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9CFCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9D0Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9D1Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9D20u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9D28u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9D34u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9D40u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9D60u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9D68u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9D74u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9D80u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9D88u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9D8Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9D90u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9D98u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9DA4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9DB4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9DD0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9DF0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9E1Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9E24u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9E30u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9E38u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9E58u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9E68u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9E74u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9E88u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9E94u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9EA0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9EB8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9EC8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9EE0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9EF4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9F28u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9F30u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9F5Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9F64u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9F78u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9F8Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9FB4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9FC0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08AB9FE0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA008u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA078u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA080u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA088u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA098u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA0A0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA0B8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA0CCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA0D4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA114u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA14Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA17Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA1F8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA200u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA208u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA248u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA28Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA2BCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA32Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA334u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA33Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA34Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA358u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA3E0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA414u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA468u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA498u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA508u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA510u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA518u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA524u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA52Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA534u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA53Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA5B0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA620u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA628u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA630u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA64Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA654u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA65Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA660u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA668u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA670u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA68Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA6A0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA6A8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA6E8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA718u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA750u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA75Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA764u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA76Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA7C8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA7E4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA810u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA820u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA828u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA840u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA848u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA854u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA85Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA864u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA878u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA880u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA888u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA890u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA898u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA8A8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA8B0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA8B8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA8C0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA8D4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA8DCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA8E8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA96Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA984u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA9A4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA9ACu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA9D4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA9DCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABA9E8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAA6Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAA70u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAA78u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAA98u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAAD0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAAD8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAAE0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAAE8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAB10u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAB1Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAB24u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAB2Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAB40u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAB48u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAB4Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAB54u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAB5Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAB70u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAB84u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAB8Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAB94u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABABA8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABABD4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABABDCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABABE4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABABECu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABABFCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAC04u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAC10u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAC98u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABACA8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABACD8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABACE0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABACECu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAD74u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAD78u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAD98u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABADCCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABADD4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABADE0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABADE8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABADECu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABADF8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAE20u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAE30u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAE38u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAE44u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAE4Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAE54u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAE60u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAE6Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAE90u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAE98u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAEBCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAEC8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAED0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAEDCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAEE4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAEE8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAEF4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAF08u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAF24u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAF2Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAF34u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAF3Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAF48u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAF50u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAF5Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAF64u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAF6Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAF78u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAFC0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAFC4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAFE4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABAFFCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB004u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB01Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB028u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB030u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB08Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB090u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB0ACu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB0B8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB108u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB120u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB128u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB138u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB150u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB158u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB160u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB17Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB190u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB19Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB1ACu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB1C8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB1D4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB1E0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB1ECu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB1F4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB1FCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB204u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB20Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB214u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB21Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB224u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB22Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB234u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB23Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB25Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB284u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB29Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB2A8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB2B0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB2B8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB2C0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB2C8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB2D8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB2E0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB2F0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB2F8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB308u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB310u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB320u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB328u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB338u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB340u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB348u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB350u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB360u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB368u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB39Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB3A4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB3B0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB3E0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB3E8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB410u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB41Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB42Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB430u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB448u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB46Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB488u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB4A8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB4CCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB4E8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB508u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB52Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB548u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB570u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB594u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB5B0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB5D8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB5FCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB618u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB640u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB664u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB680u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB6A8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB6CCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB6E8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB714u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB738u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB754u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB77Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB7A0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB7BCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB7E8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB80Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB828u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB850u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB880u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB8ACu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB8B4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB8D4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB8E0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB8F8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB8FCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB918u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB948u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB964u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB984u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB98Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB9ACu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB9B8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB9D0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB9D4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABB9F0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBA20u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBA50u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBA58u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBA78u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBA84u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBA9Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBAA0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBABCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBAECu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBB08u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBB28u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBB30u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBB50u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBB5Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBB74u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBB78u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBB94u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBBC4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBBF4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBBFCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBC1Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBC28u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBC40u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBC44u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBC60u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBC88u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBC94u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBCA0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBCB0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBCB4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBCCCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBCF4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBD00u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBD0Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBD1Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBD20u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBD38u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBD50u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBD54u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBD60u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBD6Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBD84u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBDBCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBDC8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBDCCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBDD4u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBDE8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBE08u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBE30u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBE5Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBE6Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBE70u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBE88u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBE98u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBEA8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBECCu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBEE8u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBF18u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBF3Cu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBF58u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBF88u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBFACu, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBFC0u, &recomp_unit_0173, "recomp_unit_0173");
    runtime.register_function(0x08ABBFE8u, &recomp_unit_0173, "recomp_unit_0173");
}
} // namespace psprecomp
