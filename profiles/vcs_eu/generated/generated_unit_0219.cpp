#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0219[4093] = {
    1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 6, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 8,
    0, 9, 0, 0, 0, 10, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 18,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 0, 20, 21, 0,
    0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 0, 24, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 26, 0, 0, 27, 0, 0, 0, 28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 0,
    0, 0, 31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 35, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0,
    0, 0, 40, 0, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 42, 0, 0, 0, 43, 0, 44, 0, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0,
    0, 0, 46, 0, 0, 0, 0, 47, 0, 48, 0, 0, 0, 49, 0, 0, 0, 50, 0, 0, 0, 51, 0, 0, 52, 0, 0, 0, 0, 0, 53, 0,
    0, 0, 0, 0, 54, 0, 0, 0, 55, 0, 0, 0, 56, 0, 57, 0, 0, 0, 0, 0, 0, 0, 58, 0, 59, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 60, 0, 0, 0, 0, 0, 61, 0, 62, 0, 0, 0, 63, 64, 0, 65, 0, 66, 0, 67, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 0, 70, 0, 0, 71, 0, 0, 0, 72, 0, 0, 73, 0, 0, 74, 0, 75, 0, 0, 76,
    0, 0, 0, 0, 0, 0, 77, 0, 0, 0, 78, 0, 0, 0, 79, 0, 0, 0, 0, 0, 80, 0, 0, 0, 81, 0, 0, 82, 0, 83, 0, 84,
    0, 0, 85, 86, 0, 87, 0, 0, 88, 0, 0, 0, 0, 89, 0, 0, 0, 0, 0, 0, 90, 0, 0, 0, 91, 0, 0, 0, 0, 92, 0, 0,
    93, 0, 0, 94, 0, 95, 0, 0, 0, 0, 96, 0, 0, 0, 0, 0, 0, 97, 0, 0, 0, 0, 0, 98, 0, 0, 99, 0, 100, 0, 0, 0,
    0, 101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 0, 0, 103, 0, 0, 0, 0, 0, 0, 0, 104, 105, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 106, 0, 0, 0, 0, 0, 107, 0, 0, 0, 0, 0, 0, 108, 0, 109, 0, 0, 110, 0, 111, 0, 0, 0, 0, 112, 0, 0,
    0, 0, 0, 113, 0, 114, 0, 115, 0, 0, 0, 116, 0, 0, 0, 117, 0, 0, 118, 0, 0, 119, 0, 120, 0, 0, 0, 121, 0, 122, 0, 0,
    0, 0, 0, 0, 0, 123, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 124, 0, 125, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 126, 127, 0, 128, 0, 0, 0, 0, 0, 0, 129, 0, 0, 130, 0, 0, 131, 0, 132, 0,
    0, 0, 133, 0, 134, 0, 0, 0, 0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 136, 0, 137, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 138, 139, 0, 140, 0, 0, 0, 0, 0, 0, 141, 0, 0,
    0, 0, 142, 143, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 0, 145, 0, 0, 0, 0, 146, 147, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 148, 0, 149, 0, 0, 0, 0, 150, 151, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 152, 0, 153,
    0, 0, 0, 154, 0, 0, 155, 0, 156, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 157, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    158, 0, 0, 0, 0, 0, 0, 0, 159, 0, 0, 0, 0, 0, 160, 0, 0, 161, 0, 0, 0, 0, 0, 0, 162, 0, 0, 163, 0, 0, 0, 0,
    164, 0, 0, 165, 0, 166, 167, 0, 168, 0, 169, 0, 0, 0, 0, 170, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 171, 0, 0, 172,
    173, 0, 0, 0, 174, 0, 0, 0, 0, 0, 175, 0, 0, 0, 0, 0, 176, 0, 0, 0, 0, 177, 0, 0, 0, 178, 179, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 181, 0, 0, 0, 0, 0, 182, 0, 0, 0, 0, 183, 0, 0, 0, 0, 184, 0, 0, 0, 185, 0, 0, 186, 0, 0, 0, 0, 187, 0,
    0, 188, 0, 0, 0, 0, 0, 0, 0, 0, 189, 0, 0, 190, 0, 191, 0, 0, 0, 192, 0, 0, 0, 0, 193, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 194, 0, 195, 0, 196, 0, 0, 0, 0, 0, 0, 0, 197, 198, 0, 0, 0, 199, 0, 0, 0, 0, 200, 0, 0, 0, 201, 0,
    0, 202, 0, 0, 203, 0, 0, 0, 204, 0, 0, 0, 0, 0, 0, 0, 205, 0, 0, 0, 0, 0, 206, 0, 0, 0, 207, 0, 208, 0, 0, 0,
    209, 0, 0, 0, 0, 210, 0, 0, 0, 211, 0, 0, 212, 0, 0, 213, 0, 0, 0, 214, 0, 0, 0, 0, 0, 0, 0, 0, 215, 216, 0, 0,
    0, 0, 0, 0, 217, 0, 0, 0, 0, 0, 0, 0, 0, 0, 218, 0, 0, 0, 0, 0, 0, 0, 219, 0, 0, 0, 220, 0, 0, 0, 221, 0,
    222, 0, 0, 223, 0, 0, 0, 0, 0, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 225, 0, 0, 0, 0, 0, 0, 0,
    226, 0, 0, 227, 228, 0, 229, 0, 0, 230, 0, 0, 0, 0, 0, 0, 0, 0, 0, 231, 0, 232, 0, 233, 0, 0, 0, 0, 0, 0, 234, 0,
    0, 0, 0, 235, 0, 0, 0, 0, 0, 0, 0, 0, 0, 236, 0, 0, 0, 0, 0, 0, 237, 0, 0, 0, 0, 238, 0, 0, 0, 239, 0, 0,
    0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 241, 0, 242, 0, 243, 0, 0, 0, 0, 0, 0, 0, 244, 245, 0,
    0, 0, 246, 0, 0, 0, 0, 247, 0, 0, 0, 248, 0, 0, 249, 0, 0, 250, 0, 0, 0, 0, 0, 0, 251, 0, 0, 252, 0, 0, 0, 0,
    0, 0, 0, 253, 0, 0, 0, 0, 0, 254, 0, 0, 0, 255, 0, 256, 0, 0, 0, 257, 0, 0, 0, 0, 258, 0, 0, 0, 259, 0, 0, 260,
    0, 0, 261, 0, 0, 0, 0, 0, 0, 262, 0, 0, 263, 0, 0, 0, 0, 0, 0, 0, 0, 264, 265, 0, 0, 0, 0, 0, 0, 266, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 267, 0, 0, 0, 0, 0, 0, 0, 268, 0, 0, 0, 269, 0, 0, 0, 0, 270, 0, 271, 0, 272, 0, 0, 273,
    0, 0, 0, 274, 0, 275, 0, 276, 0, 277, 0, 0, 278, 0, 0, 0, 0, 0, 279, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 280, 0, 0, 0, 0, 0, 0, 0, 281, 0, 0, 282, 283, 0, 284, 0, 0, 285, 0, 0, 0, 0, 0, 0, 0, 0, 0, 286, 0, 287, 0,
    288, 0, 0, 0, 0, 0, 0, 289, 0, 0, 0, 0, 0, 290, 0, 0, 0, 0, 0, 0, 0, 0, 0, 291, 0, 0, 0, 0, 0, 0, 292, 0,
    0, 0, 0, 293, 0, 0, 0, 294, 0, 0, 0, 0, 0, 0, 0, 295, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 296, 0, 297, 0, 298,
    0, 0, 0, 0, 0, 0, 0, 299, 300, 0, 0, 0, 301, 0, 0, 0, 0, 302, 0, 0, 0, 303, 0, 0, 304, 0, 0, 305, 0, 0, 0, 306,
    0, 0, 0, 0, 0, 0, 0, 307, 0, 0, 0, 0, 0, 308, 0, 0, 0, 309, 0, 310, 0, 0, 0, 311, 0, 0, 0, 0, 312, 0, 0, 0,
    313, 0, 0, 314, 0, 0, 315, 0, 0, 0, 316, 0, 0, 0, 0, 0, 0, 0, 0, 317, 318, 0, 0, 0, 0, 0, 0, 319, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 320, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 321, 0, 0, 0, 0, 0, 0, 0, 322, 0, 0, 323,
    324, 0, 325, 0, 0, 326, 0, 0, 0, 0, 0, 0, 0, 0, 0, 327, 0, 328, 0, 329, 0, 0, 0, 0, 0, 0, 330, 0, 0, 0, 0, 0,
    331, 0, 0, 0, 0, 0, 0, 0, 0, 0, 332, 0, 0, 0, 0, 0, 0, 333, 0, 0, 0, 0, 334, 0, 0, 0, 335, 0, 0, 0, 0, 0,
    0, 0, 336, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 337, 0, 0, 338, 0, 0, 0, 0, 0, 0, 0, 0, 0, 339, 0,
    0, 0, 0, 0, 0, 340, 0, 341, 0, 0, 0, 342, 0, 0, 343, 0, 0, 0, 0, 0, 0, 0, 0, 344, 0, 0, 0, 345, 0, 0, 0, 346,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 347, 0, 348, 0, 0, 0, 0, 0, 0, 349, 0, 350, 0, 0, 351, 0, 0, 0, 0, 352, 0, 0, 0,
    0, 0, 0, 353, 0, 354, 0, 0, 0, 0, 0, 0, 355, 0, 356, 0, 0, 0, 357, 0, 0, 358, 0, 0, 0, 359, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 360, 0, 0, 0, 0, 0, 0, 0, 0, 361, 0, 362, 0, 0, 0, 363, 0, 0, 364, 0, 0, 0, 365, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 366, 0, 0, 0, 0, 0, 0, 0, 0, 0, 367, 0, 0, 0, 0, 368, 0, 0, 0, 0, 0, 0, 369, 0, 370, 0, 0,
    0, 0, 0, 0, 371, 0, 372, 0, 0, 0, 373, 0, 0, 0, 374, 0, 0, 0, 0, 0, 0, 375, 0, 376, 0, 377, 0, 0, 0, 378, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 379, 0, 0, 0, 0, 380, 0, 0, 0, 0, 0, 0, 381, 0, 382, 0, 0, 0, 0, 0, 0, 383, 0, 384, 0,
    385, 0, 0, 386, 0, 0, 0, 387, 0, 0, 388, 0, 0, 0, 0, 0, 0, 0, 389, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 390, 0, 0, 391, 0, 0, 0, 0, 0, 0, 0, 0, 0, 392, 0, 0, 0, 0, 0, 0, 393, 0, 394, 0, 0, 0, 395, 0, 0, 396, 0,
    0, 0, 0, 0, 0, 0, 0, 397, 0, 0, 0, 398, 0, 0, 0, 399, 0, 0, 0, 0, 0, 0, 0, 0, 0, 400, 0, 401, 0, 0, 0, 0,
    0, 0, 402, 0, 403, 0, 0, 404, 0, 0, 0, 0, 405, 0, 0, 0, 0, 0, 0, 406, 0, 407, 0, 0, 0, 0, 0, 0, 408, 0, 409, 0,
    0, 0, 410, 0, 0, 411, 0, 0, 0, 412, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 413, 0, 0, 0, 0, 0, 0, 0, 0, 414, 0,
    415, 0, 0, 0, 416, 0, 0, 417, 0, 0, 0, 418, 0, 0, 0, 0, 0, 0, 0, 0, 0, 419, 0, 0, 0, 0, 0, 0, 0, 0, 0, 420,
    0, 0, 0, 0, 421, 0, 0, 0, 0, 0, 0, 422, 0, 423, 0, 0, 0, 0, 0, 0, 424, 0, 425, 0, 0, 0, 426, 0, 0, 0, 427, 0,
    0, 0, 0, 0, 0, 428, 0, 429, 0, 430, 0, 0, 0, 431, 0, 0, 0, 0, 0, 0, 0, 0, 0, 432, 0, 0, 0, 0, 433, 0, 0, 0,
    0, 0, 0, 434, 0, 435, 0, 0, 0, 0, 0, 0, 436, 0, 437, 0, 438, 0, 0, 439, 0, 0, 0, 440, 0, 0, 441, 0, 0, 0, 0, 0,
    0, 0, 442, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 443, 0, 0, 444, 0, 0, 0, 0, 0, 0, 0, 0, 0, 445, 0,
    0, 0, 0, 0, 0, 446, 0, 447, 0, 0, 0, 448, 0, 0, 449, 0, 0, 0, 0, 0, 0, 0, 0, 450, 0, 0, 0, 451, 0, 0, 0, 452,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 453, 0, 454, 0, 0, 0, 0, 0, 0, 455, 0, 456, 0, 0, 457, 0, 0, 0, 0, 458, 0, 0, 0,
    0, 0, 0, 459, 0, 460, 0, 0, 0, 0, 0, 0, 461, 0, 462, 0, 0, 0, 463, 0, 0, 464, 0, 0, 0, 465, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 466, 0, 0, 0, 0, 0, 0, 0, 0, 467, 0, 468, 0, 0, 0, 469, 0, 0, 470, 0, 0, 0, 471, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 472, 0, 0, 0, 0, 0, 0, 0, 0, 0, 473, 0, 0, 0, 0, 474, 0, 0, 0, 0, 0, 0, 475, 0, 476, 0, 0,
    0, 0, 0, 0, 477, 0, 478, 0, 0, 0, 479, 0, 0, 0, 480, 0, 0, 0, 0, 0, 0, 481, 0, 482, 0, 483, 0, 0, 0, 484, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 485, 0, 0, 0, 0, 486, 0, 0, 0, 0, 0, 0, 487, 0, 488, 0, 0, 0, 0, 0, 0, 489, 0, 490, 0,
    491, 0, 0, 492, 0, 0, 0, 493, 0, 0, 494, 0, 0, 0, 0, 0, 0, 0, 495, 0, 0, 496, 0, 0, 497, 0, 498, 0, 0, 0, 499, 0,
    500, 0, 0, 0, 0, 0, 0, 0, 501, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    502, 0, 503, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 504, 505, 0, 506, 0, 0, 0, 0, 0, 0, 507, 0, 0, 0, 508, 0,
    0, 509, 0, 0, 0, 510, 0, 0, 511, 0, 0, 512, 0, 513, 0, 0, 514, 0, 515, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 516, 0,
    517, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 518, 0, 0, 519, 0, 0, 0, 0, 520, 0, 0, 0, 521, 0, 522, 523, 0, 0,
    0, 0, 0, 0, 0, 0, 524, 0, 0, 0, 0, 0, 0, 525, 0, 0, 526, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    527, 0, 0, 0, 0, 0, 528, 0, 0, 0, 529, 0, 0, 530, 0, 531, 0, 0, 0, 0, 0, 0, 532, 0, 0, 0, 0, 0, 533, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 534, 0, 0, 0, 0, 0, 0, 0, 0, 535, 536, 0, 0, 0, 0, 537, 0, 0, 0, 538, 0,
    539, 0, 0, 0, 0, 0, 0, 540, 0, 0, 0, 0, 0, 0, 541, 542, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    543, 0, 544, 0, 0, 545, 0, 546, 0, 0, 0, 0, 0, 0, 0, 0, 547, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 548, 0, 549, 0, 550, 0, 0, 0, 0, 0, 0, 0, 0, 551, 0, 0, 552, 0, 0, 0, 0, 0, 0, 553, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 554, 0, 0, 0, 0, 555, 0, 556, 0, 557, 0, 0, 0, 0, 558, 0, 0, 0, 559, 0, 0, 0, 0,
    0, 0, 560, 0, 0, 0, 561, 0, 0, 0, 562, 0, 0, 0, 563, 0, 0, 0, 0, 0, 564, 0, 0, 0, 565, 0, 0, 566, 0, 567, 0, 568,
    0, 0, 569, 570, 0, 571, 0, 0, 572, 0, 0, 0, 0, 573, 0, 0, 0, 0, 0, 0, 574, 0, 0, 0, 575, 0, 0, 0, 0, 576, 0, 0,
    577, 0, 0, 578, 0, 579, 0, 0, 0, 0, 580, 0, 0, 581, 0, 582, 583, 0, 584, 0, 0, 585, 0, 586, 587, 0, 588, 0, 0, 0, 0, 0,
    0, 589, 0, 0, 0, 0, 0, 590, 0, 0, 0, 591, 0, 0, 592, 0, 593, 0, 0, 0, 594, 0, 0, 595, 596, 0, 597, 0, 0, 598, 0, 0,
    0, 0, 599, 0, 0, 0, 0, 0, 0, 0, 0, 600, 0, 0, 0, 0, 0, 601, 602, 0, 603, 0, 0, 0, 0, 604, 0, 0, 0, 0, 0, 605,
    0, 606, 0, 607, 0, 608, 0, 609, 0, 610, 0, 611, 0, 612, 0, 613, 0, 614, 0, 615, 0, 616, 0, 617, 0, 618, 0, 619, 0, 620, 0, 621,
    0, 622, 0, 623, 0, 624, 0, 625, 0, 626, 0, 627, 0, 628, 0, 629, 0, 630, 0, 631, 0, 632, 0, 633, 0, 634, 0, 635, 0, 636, 0, 637,
    0, 638, 0, 639, 0, 640, 0, 641, 0, 642, 0, 643, 0, 644, 0, 645, 0, 646, 0, 647, 0, 648, 0, 649, 0, 650, 0, 651, 0, 652, 0, 653,
    0, 654, 0, 655, 0, 656, 0, 657, 0, 658, 0, 659, 0, 660, 0, 661, 0, 662, 0, 663, 0, 664, 0, 665, 0, 666, 0, 667, 0, 668, 0, 669,
    0, 670, 0, 671, 0, 672, 0, 673, 0, 674, 0, 675, 0, 676, 0, 677, 0, 678, 0, 679, 0, 680, 0, 681, 0, 682, 0, 683, 0, 684, 0, 685,
    0, 686, 0, 687, 0, 688, 0, 689, 0, 690, 0, 691, 0, 692, 0, 693, 0, 694, 0, 695, 0, 696, 0, 697, 0, 698, 0, 699, 0, 0, 0, 0,
    0, 700, 0, 701, 0, 702, 0, 703, 0, 704, 0, 705, 0, 706, 0, 707, 0, 708, 0, 709, 0, 710, 0, 711, 0, 712, 0, 713, 0, 714, 0, 715,
    0, 716, 0, 717, 0, 718, 0, 719, 0, 720, 0, 721, 0, 0, 0, 722, 0, 0, 0, 0, 0, 723, 0, 724, 0, 725, 0, 726, 0, 0, 0, 727,
    0, 0, 0, 728, 0, 0, 0, 729, 0, 0, 0, 730, 0, 0, 0, 731, 0, 0, 0, 732, 0, 733, 0, 734, 0, 735, 0, 736, 0, 737, 0, 738,
    0, 739, 0, 740, 0, 0, 0, 0, 0, 0, 0, 741, 0, 0, 0, 742, 0, 0, 0, 743, 0, 0, 0, 744, 0, 0, 0, 745, 0, 746, 0, 747,
    0, 748, 0, 749, 0, 750, 0, 751, 0, 752, 0, 753, 0, 754, 0, 755, 0, 756, 0, 757, 0, 758, 0, 759, 0, 760, 0, 761, 0, 762, 0, 763,
    0, 764, 0, 765, 0, 766, 0, 767, 0, 768, 0, 769, 0, 770, 0, 771, 0, 772, 0, 773, 0, 774, 0, 775, 0, 776, 0, 777, 0, 778, 0, 779,
    0, 780, 0, 781, 0, 782, 0, 0, 0, 783, 0, 784, 0, 785, 0, 786, 0, 787, 0, 788, 0, 789, 0, 790, 0, 791, 0, 792, 0, 793, 0, 794,
    0, 795, 0, 796, 0, 797, 0, 798, 0, 799, 0, 800, 0, 801, 0, 802, 0, 803, 0, 804, 0, 805, 0, 806, 0, 807, 0, 808, 0, 809, 0, 810,
    0, 811, 0, 812, 0, 0, 0, 813, 0, 0, 0, 814, 0, 815, 0, 816, 0, 817, 0, 818, 0, 0, 0, 819, 0, 820, 0, 821, 0, 822, 0, 823,
    0, 824, 0, 0, 825, 0, 0, 0, 826, 0, 827, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 828, 829, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 830, 0, 0, 0, 0,
    0, 831, 0, 0, 0, 0, 832, 0, 0, 0, 833, 834, 0, 0, 0, 0, 0, 835, 0, 836, 0, 0, 0, 837, 0, 0, 0, 0, 838, 0, 0, 0,
    0, 0, 839, 0, 0, 0, 0, 0, 840, 0, 0, 0, 0, 841, 0, 0, 0, 842, 0, 843, 0, 844, 0, 0, 0, 0, 845, 0, 0, 0, 846, 0,
    0, 847, 0, 0, 0, 848, 0, 0, 849, 0, 850, 0, 851, 0, 852, 0, 853, 0, 854, 0, 855, 0, 0, 856, 0, 0, 0, 857, 0, 0, 0, 0,
    858, 0, 0, 0, 0, 0, 859, 0, 860, 861, 0, 862, 0, 863, 0, 0, 0, 0, 864, 0, 0, 0, 0, 865, 0, 0, 0, 0, 866, 0, 0, 867,
    868, 0, 0, 869, 0, 0, 0, 870, 0, 0, 0, 0, 871, 0, 0, 0, 0, 0, 0, 0, 0, 0, 872, 0, 873, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 874, 0, 0, 0, 875, 0, 0, 876, 0, 877, 0, 0, 878, 0, 0, 0, 0, 0, 0, 0, 879, 0, 0, 0, 880,
};
void recomp_unit_0219_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B70000u;
        entry_id = (entry_delta < 16372u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0219[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B70000;
    case 2u: goto L_08B70020;
    case 3u: goto L_08B70074;
    case 4u: goto L_08B700DC;
    case 5u: goto L_08B701C0;
    case 6u: goto L_08B701D0;
    case 7u: goto L_08B701D8;
    case 8u: goto L_08B701FC;
    case 9u: goto L_08B70204;
    case 10u: goto L_08B70214;
    case 11u: goto L_08B7022C;
    case 12u: goto L_08B70254;
    case 13u: goto L_08B70274;
    case 14u: goto L_08B7029C;
    case 15u: goto L_08B702C0;
    case 16u: goto L_08B702DC;
    case 17u: goto L_08B7035C;
    case 18u: goto L_08B7037C;
    case 19u: goto L_08B703EC;
    case 20u: goto L_08B703F4;
    case 21u: goto L_08B703F8;
    case 22u: goto L_08B70418;
    case 23u: goto L_08B70438;
    case 24u: goto L_08B7044C;
    case 25u: goto L_08B70458;
    case 26u: goto L_08B70488;
    case 27u: goto L_08B70494;
    case 28u: goto L_08B704A4;
    case 29u: goto L_08B704CC;
    case 30u: goto L_08B704EC;
    case 31u: goto L_08B70508;
    case 32u: goto L_08B70530;
    case 33u: goto L_08B70550;
    case 34u: goto L_08B70578;
    case 35u: goto L_08B7062C;
    case 36u: goto L_08B70630;
    case 37u: goto L_08B70660;
    case 38u: goto L_08B706CC;
    case 39u: goto L_08B706F4;
    case 40u: goto L_08B70708;
    case 41u: goto L_08B70728;
    case 42u: goto L_08B70738;
    case 43u: goto L_08B70748;
    case 44u: goto L_08B70750;
    case 45u: goto L_08B70774;
    case 46u: goto L_08B70788;
    case 47u: goto L_08B7079C;
    case 48u: goto L_08B707A4;
    case 49u: goto L_08B707B4;
    case 50u: goto L_08B707C4;
    case 51u: goto L_08B707D4;
    case 52u: goto L_08B707E0;
    case 53u: goto L_08B707F8;
    case 54u: goto L_08B70810;
    case 55u: goto L_08B70820;
    case 56u: goto L_08B70830;
    case 57u: goto L_08B70838;
    case 58u: goto L_08B70858;
    case 59u: goto L_08B70860;
    case 60u: goto L_08B70888;
    case 61u: goto L_08B708A0;
    case 62u: goto L_08B708A8;
    case 63u: goto L_08B708B8;
    case 64u: goto L_08B708BC;
    case 65u: goto L_08B708C4;
    case 66u: goto L_08B708CC;
    case 67u: goto L_08B708D4;
    case 68u: goto L_08B708D8;
    case 69u: goto L_08B70924;
    case 70u: goto L_08B70934;
    case 71u: goto L_08B70940;
    case 72u: goto L_08B70950;
    case 73u: goto L_08B7095C;
    case 74u: goto L_08B70968;
    case 75u: goto L_08B70970;
    case 76u: goto L_08B7097C;
    case 77u: goto L_08B70998;
    case 78u: goto L_08B709A8;
    case 79u: goto L_08B709B8;
    case 80u: goto L_08B709D0;
    case 81u: goto L_08B709E0;
    case 82u: goto L_08B709EC;
    case 83u: goto L_08B709F4;
    case 84u: goto L_08B709FC;
    case 85u: goto L_08B70A08;
    case 86u: goto L_08B70A0C;
    case 87u: goto L_08B70A14;
    case 88u: goto L_08B70A20;
    case 89u: goto L_08B70A34;
    case 90u: goto L_08B70A50;
    case 91u: goto L_08B70A60;
    case 92u: goto L_08B70A74;
    case 93u: goto L_08B70A80;
    case 94u: goto L_08B70A8C;
    case 95u: goto L_08B70A94;
    case 96u: goto L_08B70AA8;
    case 97u: goto L_08B70AC4;
    case 98u: goto L_08B70ADC;
    case 99u: goto L_08B70AE8;
    case 100u: goto L_08B70AF0;
    case 101u: goto L_08B70B04;
    case 102u: goto L_08B70B2C;
    case 103u: goto L_08B70B38;
    case 104u: goto L_08B70B58;
    case 105u: goto L_08B70B5C;
    case 106u: goto L_08B70B90;
    case 107u: goto L_08B70BA8;
    case 108u: goto L_08B70BC4;
    case 109u: goto L_08B70BCC;
    case 110u: goto L_08B70BD8;
    case 111u: goto L_08B70BE0;
    case 112u: goto L_08B70BF4;
    case 113u: goto L_08B70C0C;
    case 114u: goto L_08B70C14;
    case 115u: goto L_08B70C1C;
    case 116u: goto L_08B70C2C;
    case 117u: goto L_08B70C3C;
    case 118u: goto L_08B70C48;
    case 119u: goto L_08B70C54;
    case 120u: goto L_08B70C5C;
    case 121u: goto L_08B70C6C;
    case 122u: goto L_08B70C74;
    case 123u: goto L_08B70C94;
    case 124u: goto L_08B70CF0;
    case 125u: goto L_08B70CF8;
    case 126u: goto L_08B70D30;
    case 127u: goto L_08B70D34;
    case 128u: goto L_08B70D3C;
    case 129u: goto L_08B70D58;
    case 130u: goto L_08B70D64;
    case 131u: goto L_08B70D70;
    case 132u: goto L_08B70D78;
    case 133u: goto L_08B70D88;
    case 134u: goto L_08B70D90;
    case 135u: goto L_08B70DB0;
    case 136u: goto L_08B70E0C;
    case 137u: goto L_08B70E14;
    case 138u: goto L_08B70E4C;
    case 139u: goto L_08B70E50;
    case 140u: goto L_08B70E58;
    case 141u: goto L_08B70E74;
    case 142u: goto L_08B70E88;
    case 143u: goto L_08B70E8C;
    case 144u: goto L_08B70EC4;
    case 145u: goto L_08B70ECC;
    case 146u: goto L_08B70EE0;
    case 147u: goto L_08B70EE4;
    case 148u: goto L_08B70F1C;
    case 149u: goto L_08B70F24;
    case 150u: goto L_08B70F38;
    case 151u: goto L_08B70F3C;
    case 152u: goto L_08B70F74;
    case 153u: goto L_08B70F7C;
    case 154u: goto L_08B70F8C;
    case 155u: goto L_08B70F98;
    case 156u: goto L_08B70FA0;
    case 157u: goto L_08B70FD0;
    case 158u: goto L_08B71000;
    case 159u: goto L_08B71020;
    case 160u: goto L_08B71038;
    case 161u: goto L_08B71044;
    case 162u: goto L_08B71060;
    case 163u: goto L_08B7106C;
    case 164u: goto L_08B71080;
    case 165u: goto L_08B7108C;
    case 166u: goto L_08B71094;
    case 167u: goto L_08B71098;
    case 168u: goto L_08B710A0;
    case 169u: goto L_08B710A8;
    case 170u: goto L_08B710BC;
    case 171u: goto L_08B710F0;
    case 172u: goto L_08B710FC;
    case 173u: goto L_08B71100;
    case 174u: goto L_08B71110;
    case 175u: goto L_08B71128;
    case 176u: goto L_08B71140;
    case 177u: goto L_08B71154;
    case 178u: goto L_08B71164;
    case 179u: goto L_08B71168;
    case 180u: goto L_08B711A4;
    case 181u: goto L_08B71208;
    case 182u: goto L_08B71220;
    case 183u: goto L_08B71234;
    case 184u: goto L_08B71248;
    case 185u: goto L_08B71258;
    case 186u: goto L_08B71264;
    case 187u: goto L_08B71278;
    case 188u: goto L_08B71284;
    case 189u: goto L_08B712A8;
    case 190u: goto L_08B712B4;
    case 191u: goto L_08B712BC;
    case 192u: goto L_08B712CC;
    case 193u: goto L_08B712E0;
    case 194u: goto L_08B71310;
    case 195u: goto L_08B71318;
    case 196u: goto L_08B71320;
    case 197u: goto L_08B71340;
    case 198u: goto L_08B71344;
    case 199u: goto L_08B71354;
    case 200u: goto L_08B71368;
    case 201u: goto L_08B71378;
    case 202u: goto L_08B71384;
    case 203u: goto L_08B71390;
    case 204u: goto L_08B713A0;
    case 205u: goto L_08B713C0;
    case 206u: goto L_08B713D8;
    case 207u: goto L_08B713E8;
    case 208u: goto L_08B713F0;
    case 209u: goto L_08B71400;
    case 210u: goto L_08B71414;
    case 211u: goto L_08B71424;
    case 212u: goto L_08B71430;
    case 213u: goto L_08B7143C;
    case 214u: goto L_08B7144C;
    case 215u: goto L_08B71470;
    case 216u: goto L_08B71474;
    case 217u: goto L_08B71490;
    case 218u: goto L_08B714B8;
    case 219u: goto L_08B714D8;
    case 220u: goto L_08B714E8;
    case 221u: goto L_08B714F8;
    case 222u: goto L_08B71500;
    case 223u: goto L_08B7150C;
    case 224u: goto L_08B71524;
    case 225u: goto L_08B71560;
    case 226u: goto L_08B71580;
    case 227u: goto L_08B7158C;
    case 228u: goto L_08B71590;
    case 229u: goto L_08B71598;
    case 230u: goto L_08B715A4;
    case 231u: goto L_08B715CC;
    case 232u: goto L_08B715D4;
    case 233u: goto L_08B715DC;
    case 234u: goto L_08B715F8;
    case 235u: goto L_08B7160C;
    case 236u: goto L_08B71634;
    case 237u: goto L_08B71650;
    case 238u: goto L_08B71664;
    case 239u: goto L_08B71674;
    case 240u: goto L_08B71694;
    case 241u: goto L_08B716C4;
    case 242u: goto L_08B716CC;
    case 243u: goto L_08B716D4;
    case 244u: goto L_08B716F4;
    case 245u: goto L_08B716F8;
    case 246u: goto L_08B71708;
    case 247u: goto L_08B7171C;
    case 248u: goto L_08B7172C;
    case 249u: goto L_08B71738;
    case 250u: goto L_08B71744;
    case 251u: goto L_08B71760;
    case 252u: goto L_08B7176C;
    case 253u: goto L_08B7178C;
    case 254u: goto L_08B717A4;
    case 255u: goto L_08B717B4;
    case 256u: goto L_08B717BC;
    case 257u: goto L_08B717CC;
    case 258u: goto L_08B717E0;
    case 259u: goto L_08B717F0;
    case 260u: goto L_08B717FC;
    case 261u: goto L_08B71808;
    case 262u: goto L_08B71824;
    case 263u: goto L_08B71830;
    case 264u: goto L_08B71854;
    case 265u: goto L_08B71858;
    case 266u: goto L_08B71874;
    case 267u: goto L_08B7189C;
    case 268u: goto L_08B718BC;
    case 269u: goto L_08B718CC;
    case 270u: goto L_08B718E0;
    case 271u: goto L_08B718E8;
    case 272u: goto L_08B718F0;
    case 273u: goto L_08B718FC;
    case 274u: goto L_08B7190C;
    case 275u: goto L_08B71914;
    case 276u: goto L_08B7191C;
    case 277u: goto L_08B71924;
    case 278u: goto L_08B71930;
    case 279u: goto L_08B71948;
    case 280u: goto L_08B71984;
    case 281u: goto L_08B719A4;
    case 282u: goto L_08B719B0;
    case 283u: goto L_08B719B4;
    case 284u: goto L_08B719BC;
    case 285u: goto L_08B719C8;
    case 286u: goto L_08B719F0;
    case 287u: goto L_08B719F8;
    case 288u: goto L_08B71A00;
    case 289u: goto L_08B71A1C;
    case 290u: goto L_08B71A34;
    case 291u: goto L_08B71A5C;
    case 292u: goto L_08B71A78;
    case 293u: goto L_08B71A8C;
    case 294u: goto L_08B71A9C;
    case 295u: goto L_08B71ABC;
    case 296u: goto L_08B71AEC;
    case 297u: goto L_08B71AF4;
    case 298u: goto L_08B71AFC;
    case 299u: goto L_08B71B1C;
    case 300u: goto L_08B71B20;
    case 301u: goto L_08B71B30;
    case 302u: goto L_08B71B44;
    case 303u: goto L_08B71B54;
    case 304u: goto L_08B71B60;
    case 305u: goto L_08B71B6C;
    case 306u: goto L_08B71B7C;
    case 307u: goto L_08B71B9C;
    case 308u: goto L_08B71BB4;
    case 309u: goto L_08B71BC4;
    case 310u: goto L_08B71BCC;
    case 311u: goto L_08B71BDC;
    case 312u: goto L_08B71BF0;
    case 313u: goto L_08B71C00;
    case 314u: goto L_08B71C0C;
    case 315u: goto L_08B71C18;
    case 316u: goto L_08B71C28;
    case 317u: goto L_08B71C4C;
    case 318u: goto L_08B71C50;
    case 319u: goto L_08B71C6C;
    case 320u: goto L_08B71C94;
    case 321u: goto L_08B71CD0;
    case 322u: goto L_08B71CF0;
    case 323u: goto L_08B71CFC;
    case 324u: goto L_08B71D00;
    case 325u: goto L_08B71D08;
    case 326u: goto L_08B71D14;
    case 327u: goto L_08B71D3C;
    case 328u: goto L_08B71D44;
    case 329u: goto L_08B71D4C;
    case 330u: goto L_08B71D68;
    case 331u: goto L_08B71D80;
    case 332u: goto L_08B71DA8;
    case 333u: goto L_08B71DC4;
    case 334u: goto L_08B71DD8;
    case 335u: goto L_08B71DE8;
    case 336u: goto L_08B71E08;
    case 337u: goto L_08B71E44;
    case 338u: goto L_08B71E50;
    case 339u: goto L_08B71E78;
    case 340u: goto L_08B71E94;
    case 341u: goto L_08B71E9C;
    case 342u: goto L_08B71EAC;
    case 343u: goto L_08B71EB8;
    case 344u: goto L_08B71EDC;
    case 345u: goto L_08B71EEC;
    case 346u: goto L_08B71EFC;
    case 347u: goto L_08B71F24;
    case 348u: goto L_08B71F2C;
    case 349u: goto L_08B71F48;
    case 350u: goto L_08B71F50;
    case 351u: goto L_08B71F5C;
    case 352u: goto L_08B71F70;
    case 353u: goto L_08B71F8C;
    case 354u: goto L_08B71F94;
    case 355u: goto L_08B71FB0;
    case 356u: goto L_08B71FB8;
    case 357u: goto L_08B71FC8;
    case 358u: goto L_08B71FD4;
    case 359u: goto L_08B71FE4;
    case 360u: goto L_08B72014;
    case 361u: goto L_08B72038;
    case 362u: goto L_08B72040;
    case 363u: goto L_08B72050;
    case 364u: goto L_08B7205C;
    case 365u: goto L_08B7206C;
    case 366u: goto L_08B72094;
    case 367u: goto L_08B720BC;
    case 368u: goto L_08B720D0;
    case 369u: goto L_08B720EC;
    case 370u: goto L_08B720F4;
    case 371u: goto L_08B72110;
    case 372u: goto L_08B72118;
    case 373u: goto L_08B72128;
    case 374u: goto L_08B72138;
    case 375u: goto L_08B72154;
    case 376u: goto L_08B7215C;
    case 377u: goto L_08B72164;
    case 378u: goto L_08B72174;
    case 379u: goto L_08B7219C;
    case 380u: goto L_08B721B0;
    case 381u: goto L_08B721CC;
    case 382u: goto L_08B721D4;
    case 383u: goto L_08B721F0;
    case 384u: goto L_08B721F8;
    case 385u: goto L_08B72200;
    case 386u: goto L_08B7220C;
    case 387u: goto L_08B7221C;
    case 388u: goto L_08B72228;
    case 389u: goto L_08B72248;
    case 390u: goto L_08B72284;
    case 391u: goto L_08B72290;
    case 392u: goto L_08B722B8;
    case 393u: goto L_08B722D4;
    case 394u: goto L_08B722DC;
    case 395u: goto L_08B722EC;
    case 396u: goto L_08B722F8;
    case 397u: goto L_08B7231C;
    case 398u: goto L_08B7232C;
    case 399u: goto L_08B7233C;
    case 400u: goto L_08B72364;
    case 401u: goto L_08B7236C;
    case 402u: goto L_08B72388;
    case 403u: goto L_08B72390;
    case 404u: goto L_08B7239C;
    case 405u: goto L_08B723B0;
    case 406u: goto L_08B723CC;
    case 407u: goto L_08B723D4;
    case 408u: goto L_08B723F0;
    case 409u: goto L_08B723F8;
    case 410u: goto L_08B72408;
    case 411u: goto L_08B72414;
    case 412u: goto L_08B72424;
    case 413u: goto L_08B72454;
    case 414u: goto L_08B72478;
    case 415u: goto L_08B72480;
    case 416u: goto L_08B72490;
    case 417u: goto L_08B7249C;
    case 418u: goto L_08B724AC;
    case 419u: goto L_08B724D4;
    case 420u: goto L_08B724FC;
    case 421u: goto L_08B72510;
    case 422u: goto L_08B7252C;
    case 423u: goto L_08B72534;
    case 424u: goto L_08B72550;
    case 425u: goto L_08B72558;
    case 426u: goto L_08B72568;
    case 427u: goto L_08B72578;
    case 428u: goto L_08B72594;
    case 429u: goto L_08B7259C;
    case 430u: goto L_08B725A4;
    case 431u: goto L_08B725B4;
    case 432u: goto L_08B725DC;
    case 433u: goto L_08B725F0;
    case 434u: goto L_08B7260C;
    case 435u: goto L_08B72614;
    case 436u: goto L_08B72630;
    case 437u: goto L_08B72638;
    case 438u: goto L_08B72640;
    case 439u: goto L_08B7264C;
    case 440u: goto L_08B7265C;
    case 441u: goto L_08B72668;
    case 442u: goto L_08B72688;
    case 443u: goto L_08B726C4;
    case 444u: goto L_08B726D0;
    case 445u: goto L_08B726F8;
    case 446u: goto L_08B72714;
    case 447u: goto L_08B7271C;
    case 448u: goto L_08B7272C;
    case 449u: goto L_08B72738;
    case 450u: goto L_08B7275C;
    case 451u: goto L_08B7276C;
    case 452u: goto L_08B7277C;
    case 453u: goto L_08B727A4;
    case 454u: goto L_08B727AC;
    case 455u: goto L_08B727C8;
    case 456u: goto L_08B727D0;
    case 457u: goto L_08B727DC;
    case 458u: goto L_08B727F0;
    case 459u: goto L_08B7280C;
    case 460u: goto L_08B72814;
    case 461u: goto L_08B72830;
    case 462u: goto L_08B72838;
    case 463u: goto L_08B72848;
    case 464u: goto L_08B72854;
    case 465u: goto L_08B72864;
    case 466u: goto L_08B72894;
    case 467u: goto L_08B728B8;
    case 468u: goto L_08B728C0;
    case 469u: goto L_08B728D0;
    case 470u: goto L_08B728DC;
    case 471u: goto L_08B728EC;
    case 472u: goto L_08B72914;
    case 473u: goto L_08B7293C;
    case 474u: goto L_08B72950;
    case 475u: goto L_08B7296C;
    case 476u: goto L_08B72974;
    case 477u: goto L_08B72990;
    case 478u: goto L_08B72998;
    case 479u: goto L_08B729A8;
    case 480u: goto L_08B729B8;
    case 481u: goto L_08B729D4;
    case 482u: goto L_08B729DC;
    case 483u: goto L_08B729E4;
    case 484u: goto L_08B729F4;
    case 485u: goto L_08B72A1C;
    case 486u: goto L_08B72A30;
    case 487u: goto L_08B72A4C;
    case 488u: goto L_08B72A54;
    case 489u: goto L_08B72A70;
    case 490u: goto L_08B72A78;
    case 491u: goto L_08B72A80;
    case 492u: goto L_08B72A8C;
    case 493u: goto L_08B72A9C;
    case 494u: goto L_08B72AA8;
    case 495u: goto L_08B72AC8;
    case 496u: goto L_08B72AD4;
    case 497u: goto L_08B72AE0;
    case 498u: goto L_08B72AE8;
    case 499u: goto L_08B72AF8;
    case 500u: goto L_08B72B00;
    case 501u: goto L_08B72B20;
    case 502u: goto L_08B72B80;
    case 503u: goto L_08B72B88;
    case 504u: goto L_08B72BC0;
    case 505u: goto L_08B72BC4;
    case 506u: goto L_08B72BCC;
    case 507u: goto L_08B72BE8;
    case 508u: goto L_08B72BF8;
    case 509u: goto L_08B72C04;
    case 510u: goto L_08B72C14;
    case 511u: goto L_08B72C20;
    case 512u: goto L_08B72C2C;
    case 513u: goto L_08B72C34;
    case 514u: goto L_08B72C40;
    case 515u: goto L_08B72C48;
    case 516u: goto L_08B72C78;
    case 517u: goto L_08B72C80;
    case 518u: goto L_08B72CB8;
    case 519u: goto L_08B72CC4;
    case 520u: goto L_08B72CD8;
    case 521u: goto L_08B72CE8;
    case 522u: goto L_08B72CF0;
    case 523u: goto L_08B72CF4;
    case 524u: goto L_08B72D18;
    case 525u: goto L_08B72D34;
    case 526u: goto L_08B72D40;
    case 527u: goto L_08B72D80;
    case 528u: goto L_08B72D98;
    case 529u: goto L_08B72DA8;
    case 530u: goto L_08B72DB4;
    case 531u: goto L_08B72DBC;
    case 532u: goto L_08B72DD8;
    case 533u: goto L_08B72DF0;
    case 534u: goto L_08B72E2C;
    case 535u: goto L_08B72E50;
    case 536u: goto L_08B72E54;
    case 537u: goto L_08B72E68;
    case 538u: goto L_08B72E78;
    case 539u: goto L_08B72E80;
    case 540u: goto L_08B72E9C;
    case 541u: goto L_08B72EB8;
    case 542u: goto L_08B72EBC;
    case 543u: goto L_08B72F00;
    case 544u: goto L_08B72F08;
    case 545u: goto L_08B72F14;
    case 546u: goto L_08B72F1C;
    case 547u: goto L_08B72F40;
    case 548u: goto L_08B72F94;
    case 549u: goto L_08B72F9C;
    case 550u: goto L_08B72FA4;
    case 551u: goto L_08B72FC8;
    case 552u: goto L_08B72FD4;
    case 553u: goto L_08B72FF0;
    case 554u: goto L_08B73024;
    case 555u: goto L_08B73038;
    case 556u: goto L_08B73040;
    case 557u: goto L_08B73048;
    case 558u: goto L_08B7305C;
    case 559u: goto L_08B7306C;
    case 560u: goto L_08B73088;
    case 561u: goto L_08B73098;
    case 562u: goto L_08B730A8;
    case 563u: goto L_08B730B8;
    case 564u: goto L_08B730D0;
    case 565u: goto L_08B730E0;
    case 566u: goto L_08B730EC;
    case 567u: goto L_08B730F4;
    case 568u: goto L_08B730FC;
    case 569u: goto L_08B73108;
    case 570u: goto L_08B7310C;
    case 571u: goto L_08B73114;
    case 572u: goto L_08B73120;
    case 573u: goto L_08B73134;
    case 574u: goto L_08B73150;
    case 575u: goto L_08B73160;
    case 576u: goto L_08B73174;
    case 577u: goto L_08B73180;
    case 578u: goto L_08B7318C;
    case 579u: goto L_08B73194;
    case 580u: goto L_08B731A8;
    case 581u: goto L_08B731B4;
    case 582u: goto L_08B731BC;
    case 583u: goto L_08B731C0;
    case 584u: goto L_08B731C8;
    case 585u: goto L_08B731D4;
    case 586u: goto L_08B731DC;
    case 587u: goto L_08B731E0;
    case 588u: goto L_08B731E8;
    case 589u: goto L_08B73204;
    case 590u: goto L_08B7321C;
    case 591u: goto L_08B7322C;
    case 592u: goto L_08B73238;
    case 593u: goto L_08B73240;
    case 594u: goto L_08B73250;
    case 595u: goto L_08B7325C;
    case 596u: goto L_08B73260;
    case 597u: goto L_08B73268;
    case 598u: goto L_08B73274;
    case 599u: goto L_08B73288;
    case 600u: goto L_08B732AC;
    case 601u: goto L_08B732C4;
    case 602u: goto L_08B732C8;
    case 603u: goto L_08B732D0;
    case 604u: goto L_08B732E4;
    case 605u: goto L_08B732FC;
    case 606u: goto L_08B73304;
    case 607u: goto L_08B7330C;
    case 608u: goto L_08B73314;
    case 609u: goto L_08B7331C;
    case 610u: goto L_08B73324;
    case 611u: goto L_08B7332C;
    case 612u: goto L_08B73334;
    case 613u: goto L_08B7333C;
    case 614u: goto L_08B73344;
    case 615u: goto L_08B7334C;
    case 616u: goto L_08B73354;
    case 617u: goto L_08B7335C;
    case 618u: goto L_08B73364;
    case 619u: goto L_08B7336C;
    case 620u: goto L_08B73374;
    case 621u: goto L_08B7337C;
    case 622u: goto L_08B73384;
    case 623u: goto L_08B7338C;
    case 624u: goto L_08B73394;
    case 625u: goto L_08B7339C;
    case 626u: goto L_08B733A4;
    case 627u: goto L_08B733AC;
    case 628u: goto L_08B733B4;
    case 629u: goto L_08B733BC;
    case 630u: goto L_08B733C4;
    case 631u: goto L_08B733CC;
    case 632u: goto L_08B733D4;
    case 633u: goto L_08B733DC;
    case 634u: goto L_08B733E4;
    case 635u: goto L_08B733EC;
    case 636u: goto L_08B733F4;
    case 637u: goto L_08B733FC;
    case 638u: goto L_08B73404;
    case 639u: goto L_08B7340C;
    case 640u: goto L_08B73414;
    case 641u: goto L_08B7341C;
    case 642u: goto L_08B73424;
    case 643u: goto L_08B7342C;
    case 644u: goto L_08B73434;
    case 645u: goto L_08B7343C;
    case 646u: goto L_08B73444;
    case 647u: goto L_08B7344C;
    case 648u: goto L_08B73454;
    case 649u: goto L_08B7345C;
    case 650u: goto L_08B73464;
    case 651u: goto L_08B7346C;
    case 652u: goto L_08B73474;
    case 653u: goto L_08B7347C;
    case 654u: goto L_08B73484;
    case 655u: goto L_08B7348C;
    case 656u: goto L_08B73494;
    case 657u: goto L_08B7349C;
    case 658u: goto L_08B734A4;
    case 659u: goto L_08B734AC;
    case 660u: goto L_08B734B4;
    case 661u: goto L_08B734BC;
    case 662u: goto L_08B734C4;
    case 663u: goto L_08B734CC;
    case 664u: goto L_08B734D4;
    case 665u: goto L_08B734DC;
    case 666u: goto L_08B734E4;
    case 667u: goto L_08B734EC;
    case 668u: goto L_08B734F4;
    case 669u: goto L_08B734FC;
    case 670u: goto L_08B73504;
    case 671u: goto L_08B7350C;
    case 672u: goto L_08B73514;
    case 673u: goto L_08B7351C;
    case 674u: goto L_08B73524;
    case 675u: goto L_08B7352C;
    case 676u: goto L_08B73534;
    case 677u: goto L_08B7353C;
    case 678u: goto L_08B73544;
    case 679u: goto L_08B7354C;
    case 680u: goto L_08B73554;
    case 681u: goto L_08B7355C;
    case 682u: goto L_08B73564;
    case 683u: goto L_08B7356C;
    case 684u: goto L_08B73574;
    case 685u: goto L_08B7357C;
    case 686u: goto L_08B73584;
    case 687u: goto L_08B7358C;
    case 688u: goto L_08B73594;
    case 689u: goto L_08B7359C;
    case 690u: goto L_08B735A4;
    case 691u: goto L_08B735AC;
    case 692u: goto L_08B735B4;
    case 693u: goto L_08B735BC;
    case 694u: goto L_08B735C4;
    case 695u: goto L_08B735CC;
    case 696u: goto L_08B735D4;
    case 697u: goto L_08B735DC;
    case 698u: goto L_08B735E4;
    case 699u: goto L_08B735EC;
    case 700u: goto L_08B73604;
    case 701u: goto L_08B7360C;
    case 702u: goto L_08B73614;
    case 703u: goto L_08B7361C;
    case 704u: goto L_08B73624;
    case 705u: goto L_08B7362C;
    case 706u: goto L_08B73634;
    case 707u: goto L_08B7363C;
    case 708u: goto L_08B73644;
    case 709u: goto L_08B7364C;
    case 710u: goto L_08B73654;
    case 711u: goto L_08B7365C;
    case 712u: goto L_08B73664;
    case 713u: goto L_08B7366C;
    case 714u: goto L_08B73674;
    case 715u: goto L_08B7367C;
    case 716u: goto L_08B73684;
    case 717u: goto L_08B7368C;
    case 718u: goto L_08B73694;
    case 719u: goto L_08B7369C;
    case 720u: goto L_08B736A4;
    case 721u: goto L_08B736AC;
    case 722u: goto L_08B736BC;
    case 723u: goto L_08B736D4;
    case 724u: goto L_08B736DC;
    case 725u: goto L_08B736E4;
    case 726u: goto L_08B736EC;
    case 727u: goto L_08B736FC;
    case 728u: goto L_08B7370C;
    case 729u: goto L_08B7371C;
    case 730u: goto L_08B7372C;
    case 731u: goto L_08B7373C;
    case 732u: goto L_08B7374C;
    case 733u: goto L_08B73754;
    case 734u: goto L_08B7375C;
    case 735u: goto L_08B73764;
    case 736u: goto L_08B7376C;
    case 737u: goto L_08B73774;
    case 738u: goto L_08B7377C;
    case 739u: goto L_08B73784;
    case 740u: goto L_08B7378C;
    case 741u: goto L_08B737AC;
    case 742u: goto L_08B737BC;
    case 743u: goto L_08B737CC;
    case 744u: goto L_08B737DC;
    case 745u: goto L_08B737EC;
    case 746u: goto L_08B737F4;
    case 747u: goto L_08B737FC;
    case 748u: goto L_08B73804;
    case 749u: goto L_08B7380C;
    case 750u: goto L_08B73814;
    case 751u: goto L_08B7381C;
    case 752u: goto L_08B73824;
    case 753u: goto L_08B7382C;
    case 754u: goto L_08B73834;
    case 755u: goto L_08B7383C;
    case 756u: goto L_08B73844;
    case 757u: goto L_08B7384C;
    case 758u: goto L_08B73854;
    case 759u: goto L_08B7385C;
    case 760u: goto L_08B73864;
    case 761u: goto L_08B7386C;
    case 762u: goto L_08B73874;
    case 763u: goto L_08B7387C;
    case 764u: goto L_08B73884;
    case 765u: goto L_08B7388C;
    case 766u: goto L_08B73894;
    case 767u: goto L_08B7389C;
    case 768u: goto L_08B738A4;
    case 769u: goto L_08B738AC;
    case 770u: goto L_08B738B4;
    case 771u: goto L_08B738BC;
    case 772u: goto L_08B738C4;
    case 773u: goto L_08B738CC;
    case 774u: goto L_08B738D4;
    case 775u: goto L_08B738DC;
    case 776u: goto L_08B738E4;
    case 777u: goto L_08B738EC;
    case 778u: goto L_08B738F4;
    case 779u: goto L_08B738FC;
    case 780u: goto L_08B73904;
    case 781u: goto L_08B7390C;
    case 782u: goto L_08B73914;
    case 783u: goto L_08B73924;
    case 784u: goto L_08B7392C;
    case 785u: goto L_08B73934;
    case 786u: goto L_08B7393C;
    case 787u: goto L_08B73944;
    case 788u: goto L_08B7394C;
    case 789u: goto L_08B73954;
    case 790u: goto L_08B7395C;
    case 791u: goto L_08B73964;
    case 792u: goto L_08B7396C;
    case 793u: goto L_08B73974;
    case 794u: goto L_08B7397C;
    case 795u: goto L_08B73984;
    case 796u: goto L_08B7398C;
    case 797u: goto L_08B73994;
    case 798u: goto L_08B7399C;
    case 799u: goto L_08B739A4;
    case 800u: goto L_08B739AC;
    case 801u: goto L_08B739B4;
    case 802u: goto L_08B739BC;
    case 803u: goto L_08B739C4;
    case 804u: goto L_08B739CC;
    case 805u: goto L_08B739D4;
    case 806u: goto L_08B739DC;
    case 807u: goto L_08B739E4;
    case 808u: goto L_08B739EC;
    case 809u: goto L_08B739F4;
    case 810u: goto L_08B739FC;
    case 811u: goto L_08B73A04;
    case 812u: goto L_08B73A0C;
    case 813u: goto L_08B73A1C;
    case 814u: goto L_08B73A2C;
    case 815u: goto L_08B73A34;
    case 816u: goto L_08B73A3C;
    case 817u: goto L_08B73A44;
    case 818u: goto L_08B73A4C;
    case 819u: goto L_08B73A5C;
    case 820u: goto L_08B73A64;
    case 821u: goto L_08B73A6C;
    case 822u: goto L_08B73A74;
    case 823u: goto L_08B73A7C;
    case 824u: goto L_08B73A84;
    case 825u: goto L_08B73A90;
    case 826u: goto L_08B73AA0;
    case 827u: goto L_08B73AA8;
    case 828u: goto L_08B73CB0;
    case 829u: goto L_08B73CB4;
    case 830u: goto L_08B73CEC;
    case 831u: goto L_08B73D04;
    case 832u: goto L_08B73D18;
    case 833u: goto L_08B73D28;
    case 834u: goto L_08B73D2C;
    case 835u: goto L_08B73D44;
    case 836u: goto L_08B73D4C;
    case 837u: goto L_08B73D5C;
    case 838u: goto L_08B73D70;
    case 839u: goto L_08B73D88;
    case 840u: goto L_08B73DA0;
    case 841u: goto L_08B73DB4;
    case 842u: goto L_08B73DC4;
    case 843u: goto L_08B73DCC;
    case 844u: goto L_08B73DD4;
    case 845u: goto L_08B73DE8;
    case 846u: goto L_08B73DF8;
    case 847u: goto L_08B73E04;
    case 848u: goto L_08B73E14;
    case 849u: goto L_08B73E20;
    case 850u: goto L_08B73E28;
    case 851u: goto L_08B73E30;
    case 852u: goto L_08B73E38;
    case 853u: goto L_08B73E40;
    case 854u: goto L_08B73E48;
    case 855u: goto L_08B73E50;
    case 856u: goto L_08B73E5C;
    case 857u: goto L_08B73E6C;
    case 858u: goto L_08B73E80;
    case 859u: goto L_08B73E98;
    case 860u: goto L_08B73EA0;
    case 861u: goto L_08B73EA4;
    case 862u: goto L_08B73EAC;
    case 863u: goto L_08B73EB4;
    case 864u: goto L_08B73EC8;
    case 865u: goto L_08B73EDC;
    case 866u: goto L_08B73EF0;
    case 867u: goto L_08B73EFC;
    case 868u: goto L_08B73F00;
    case 869u: goto L_08B73F0C;
    case 870u: goto L_08B73F1C;
    case 871u: goto L_08B73F30;
    case 872u: goto L_08B73F58;
    case 873u: goto L_08B73F60;
    case 874u: goto L_08B73F90;
    case 875u: goto L_08B73FA0;
    case 876u: goto L_08B73FAC;
    case 877u: goto L_08B73FB4;
    case 878u: goto L_08B73FC0;
    case 879u: goto L_08B73FE0;
    case 880u: goto L_08B73FF0;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B70000:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(128));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70020:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B70074u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[7]);
    goto L_08B700DC;
L_08B70074:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B700DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-320));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[8] = (ctx.gpr[8] >> 30u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[7] - ctx.gpr[9]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 3u));
    ctx.gpr[10] = (ctx.gpr[6] << 4u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[9] = (ctx.gpr[9] >> 29u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 3u));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[9] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[8] = (ctx.gpr[10] + ctx.gpr[8]);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 3u));
    ctx.gpr[10] = (ctx.gpr[11] - ctx.gpr[5]);
    ctx.gpr[11] = (ctx.gpr[2] >> 29u);
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[11]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 3u));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 2u));
    ctx.gpr[9] = (ctx.gpr[11] - ctx.gpr[3]);
    ctx.gpr[2] = (ctx.gpr[2] >> 30u);
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 3u));
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[2]);
    ctx.gpr[11] = (ctx.gpr[11] >> 29u);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 2u));
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[11]);
    ctx.gpr[10] = (ctx.gpr[10] << 4u);
    ctx.gpr[11] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 3u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[11]) >> 3u));
    ctx.gpr[9] = (ctx.gpr[10] + ctx.gpr[9]);
    ctx.gpr[10] = (ctx.gpr[2] >> 29u);
    ctx.gpr[10] = (ctx.gpr[11] + ctx.gpr[10]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[10]) >> 3u));
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[10]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-16));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-16));
    ctx.gpr[9] = (ctx.gpr[9] >> 1u);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), ctx.gpr[31]);
    if (ctx.gpr[9] == 0u) {
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B703F8;
    }
    goto L_08B701C0;
L_08B701C0:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[11];
    ctx.gpr[10] = (ctx.gpr[7] + static_cast<std::uint32_t>(-8));
      if (branch_taken) {
          goto L_08B70204;
      }
      goto L_08B701D0;
    }
L_08B701D0:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-8));
      if (branch_taken) {
          goto L_08B701FC;
      }
      goto L_08B701D8;
    }
L_08B701D8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-8));
    goto L_08B701FC;
L_08B701FC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B7022C;
      }
      goto L_08B70204;
    }
L_08B70204:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[8]);
    ctx.gpr[31] = (0x08B70214u);
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 823u, 0x08B6FEF4u>(ctx, &aot_mem) && ctx.pc == 0x08B70214u) goto L_08B70214;
    return;
L_08B70214:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(4)));
    goto L_08B7022C;
L_08B7022C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[5]);
    ctx.gpr[10] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[10]);
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[9];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
      if (branch_taken) {
          goto L_08B70274;
      }
      goto L_08B70254;
    }
L_08B70254:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(128));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[10]);
    goto L_08B70274;
L_08B70274:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[10] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B702C0;
      }
      goto L_08B7029C;
    }
L_08B7029C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[9]);
    ctx.gpr[4] = (ctx.gpr[9] + static_cast<std::uint32_t>(128));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[9]);
    goto L_08B702C0;
L_08B702C0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(244));
    ctx.gpr[31] = (0x08B702DCu);
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 432u, 0x08A9B4B8u>(ctx, &aot_mem) && ctx.pc == 0x08B702DCu) goto L_08B702DC;
    return;
L_08B702DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
      if (branch_taken) {
          goto L_08B7037C;
      }
      goto L_08B7035C;
    }
L_08B7035C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(128));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[8]);
    goto L_08B7037C;
L_08B7037C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[9]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[6]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[10] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[31] = (0x08B703ECu);
    ctx.gpr[5] = (ctx.gpr[10] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 23u, 0x08A9C308u>(ctx, &aot_mem) && ctx.pc == 0x08B703ECu) goto L_08B703EC;
    return;
L_08B703EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B70630;
      }
      goto L_08B703F4;
    }
L_08B703F4:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B703F8;
L_08B703F8:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), ctx.gpr[9]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), ctx.gpr[10]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), ctx.gpr[11]);
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[10];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B70438;
      }
      goto L_08B70418;
    }
L_08B70418:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(272)));
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-4));
    ctx.gpr[12] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), ctx.gpr[3]);
    ctx.gpr[3] = (ctx.gpr[12] + static_cast<std::uint32_t>(128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), ctx.gpr[12]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), ctx.gpr[3]);
    goto L_08B70438;
L_08B70438:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(260)));
    ctx.gpr[12] = (ctx.gpr[11] + static_cast<std::uint32_t>(-8));
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-8));
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), ctx.gpr[3]);
      if (branch_taken) {
          goto L_08B70494;
      }
      goto L_08B7044C;
    }
L_08B7044C:
    ctx.gpr[12] = (ctx.gpr[9] | 0u);
    { const bool branch_taken = ctx.gpr[12] == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B70488;
      }
      goto L_08B70458;
    }
L_08B70458:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[3] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[12] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(8));
    goto L_08B70488;
L_08B70488:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B704CC;
      }
      goto L_08B70494;
    }
L_08B70494:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[8]);
    ctx.gpr[31] = (0x08B704A4u);
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 813u, 0x08B6FE10u>(ctx, &aot_mem) && ctx.pc == 0x08B704A4u) goto L_08B704A4;
    return;
L_08B704A4:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(16)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(20)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(24)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(28)));
    goto L_08B704CC;
L_08B704CC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[11]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[11];
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
      if (branch_taken) {
          goto L_08B70508;
      }
      goto L_08B704EC;
    }
L_08B704EC:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-4));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[9]);
    ctx.gpr[11] = (ctx.gpr[10] + static_cast<std::uint32_t>(128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[11]);
    goto L_08B70508;
L_08B70508:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-8));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[10]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[11];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[9]);
      if (branch_taken) {
          goto L_08B70550;
      }
      goto L_08B70530;
    }
L_08B70530:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(-4));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[10] + static_cast<std::uint32_t>(128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[9]);
    goto L_08B70550;
L_08B70550:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[9] + static_cast<std::uint32_t>(-8));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(276));
    ctx.gpr[31] = (0x08B70578u);
    ctx.gpr[5] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 432u, 0x08A9B4B8u>(ctx, &aot_mem) && ctx.pc == 0x08B70578u) goto L_08B70578;
    return;
L_08B70578:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(236)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(148));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(164));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(180));
    ctx.gpr[31] = (0x08B7062Cu);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(196));
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 31u, 0x08A9C52Cu>(ctx, &aot_mem) && ctx.pc == 0x08B7062Cu) goto L_08B7062C;
    return;
L_08B7062C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08B70630;
L_08B70630:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(300)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(304)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(308)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(320));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70660:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[18]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (ctx.gpr[18] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 2u));
    ctx.gpr[9] = (ctx.gpr[5] >> 30u);
    ctx.gpr[5] = (ctx.gpr[6] & 255u);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[19] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[19]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[9] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[9] = (ctx.gpr[9] < ctx.gpr[8] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] << 2u);
      if (branch_taken) {
          goto L_08B707A4;
      }
      goto L_08B706CC;
    }
L_08B706CC:
    ctx.gpr[9] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[8] - ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (ctx.gpr[5] >> 1u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[5] = (ctx.gpr[7] << 2u);
        goto L_08B706F4;
    }
    goto L_08B706F4;
L_08B706F4:
    ctx.gpr[17] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[22] = (ctx.gpr[17] + ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08B70750;
      }
      goto L_08B70708;
    }
L_08B70708:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(9))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x08B70728u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 340u, 0x08A9AA4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B70728u) goto L_08B70728;
    return;
L_08B70728:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[19];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B708D4;
      }
      goto L_08B70738;
    }
L_08B70738:
    ctx.gpr[6] = (ctx.gpr[18] - ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B70748u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B70748u) goto L_08B70748;
    return;
L_08B70748:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B708D8;
      }
      goto L_08B70750;
    }
L_08B70750:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(15), static_cast<std::uint8_t>(0u));
    ctx.gpr[20] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(15))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(0u));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(18))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x08B70774u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 340u, 0x08A9AA4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B70774u) goto L_08B70774;
    return;
L_08B70774:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[4] = (ctx.gpr[20] - ctx.gpr[18]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B708D4;
      }
      goto L_08B70788;
    }
L_08B70788:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[31] = (0x08B7079Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B7079Cu) goto L_08B7079C;
    return;
L_08B7079C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B708D8;
      }
      goto L_08B707A4;
    }
L_08B707A4:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[7] = (ctx.gpr[9] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
      if (branch_taken) {
          goto L_08B707C4;
      }
      goto L_08B707B4;
    }
L_08B707B4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[7]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B707D4;
      }
      goto L_08B707C4;
    }
L_08B707C4:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(2));
    goto L_08B707D4;
L_08B707D4:
    ctx.gpr[20] = (ctx.gpr[8] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08B70838;
      }
      goto L_08B707E0;
    }
L_08B707E0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[8] << 2u);
    ctx.gpr[31] = (0x08B707F8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B707F8u) goto L_08B707F8;
    return;
L_08B707F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
      if (branch_taken) {
          goto L_08B70830;
      }
      goto L_08B70810;
    }
L_08B70810:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    ctx.gpr[31] = (0x08B70820u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[8]);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B70820u) goto L_08B70820;
    return;
L_08B70820:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    goto L_08B70830;
L_08B70830:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    goto L_08B70838;
L_08B70838:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[8] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] >> 1u);
    ctx.gpr[6] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[21] + ctx.gpr[6]);
    ctx.gpr[5] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B70860;
      }
      goto L_08B70858;
    }
L_08B70858:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    goto L_08B70860;
L_08B70860:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(0u));
    ctx.gpr[17] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[22] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(21))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x08B70888u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 340u, 0x08A9AA4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B70888u) goto L_08B70888;
    return;
L_08B70888:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[22] = (ctx.gpr[17] + ctx.gpr[22]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[19];
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08B708A8;
      }
      goto L_08B708A0;
    }
L_08B708A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08B708BC;
      }
      goto L_08B708A8;
    }
L_08B708A8:
    ctx.gpr[6] = (ctx.gpr[18] - ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B708B8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B708B8u) goto L_08B708B8;
    return;
L_08B708B8:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    goto L_08B708BC;
L_08B708BC:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B708CC;
      }
      goto L_08B708C4;
    }
L_08B708C4:
    ctx.gpr[31] = (0x08B708CCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B708CCu) goto L_08B708CC;
    return;
L_08B708CC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    goto L_08B708D4;
L_08B708D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08B708D8;
L_08B708D8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(128));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), ctx.gpr[22]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(128));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70924:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B70970;
      }
      goto L_08B70934;
    }
L_08B70934:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(32296));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B7095C;
      }
      goto L_08B70940;
    }
L_08B70940:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(21536));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B7095C;
      }
      goto L_08B70950;
    }
L_08B70950:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(23504));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    goto L_08B7095C;
L_08B7095C:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B70970;
      }
      goto L_08B70968;
    }
L_08B70968:
    ctx.gpr[31] = (0x08B70970u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B70970u) goto L_08B70970;
    return;
L_08B70970:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7097C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B70A20;
      }
      goto L_08B70998;
    }
L_08B70998:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24884));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B70A08;
      }
      goto L_08B709A8;
    }
L_08B709A8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27636));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B70A08;
      }
      goto L_08B709B8;
    }
L_08B709B8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27652));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B709F4;
      }
      goto L_08B709D0;
    }
L_08B709D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B709F4;
      }
      goto L_08B709E0;
    }
L_08B709E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B709F4;
      }
      goto L_08B709EC;
    }
L_08B709EC:
    ctx.gpr[31] = (0x08B709F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B709F4u) goto L_08B709F4;
    return;
L_08B709F4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B70A0C;
      }
      goto L_08B709FC;
    }
L_08B709FC:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B70A08;
L_08B70A08:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B70A0C;
L_08B70A0C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B70A20;
      }
      goto L_08B70A14;
    }
L_08B70A14:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B70A20u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B70A20u) goto L_08B70A20;
    return;
L_08B70A20:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70A34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B70A94;
      }
      goto L_08B70A50;
    }
L_08B70A50:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32608));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B70A80;
      }
      goto L_08B70A60;
    }
L_08B70A60:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24868));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B70A74u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 471u, 0x08A9BA3Cu>(ctx, &aot_mem) && ctx.pc == 0x08B70A74u) goto L_08B70A74;
    return;
L_08B70A74:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B70A80u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 684u, 0x08A7FF28u>(ctx, &aot_mem) && ctx.pc == 0x08B70A80u) goto L_08B70A80;
    return;
L_08B70A80:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B70A94;
      }
      goto L_08B70A8C;
    }
L_08B70A8C:
    ctx.gpr[31] = (0x08B70A94u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B70A94u) goto L_08B70A94;
    return;
L_08B70A94:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70AA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B70AF0;
      }
      goto L_08B70AC4;
    }
L_08B70AC4:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32392));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B70ADCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 206u, 0x08A825D0u>(ctx, &aot_mem) && ctx.pc == 0x08B70ADCu) goto L_08B70ADC;
    return;
L_08B70ADC:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B70AF0;
      }
      goto L_08B70AE8;
    }
L_08B70AE8:
    ctx.gpr[31] = (0x08B70AF0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B70AF0u) goto L_08B70AF0;
    return;
L_08B70AF0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70B04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[16] << 5u);
    ctx.gpr[5] = (ctx.gpr[16] << 2u);
    ctx.gpr[31] = (0x08B70B2Cu);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B70B2Cu) goto L_08B70B2C;
    return;
L_08B70B2C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[31] = (0x08B70B38u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08B70B38u) goto L_08B70B38;
    return;
L_08B70B38:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-128));
      if (branch_taken) {
          goto L_08B70B90;
      }
      goto L_08B70B58;
    }
L_08B70B58:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08B70B5C;
L_08B70B5C:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] | 128u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
        goto L_08B70B5C;
    }
    goto L_08B70B90;
L_08B70B90:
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
L_08B70BA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B70BE0;
      }
      goto L_08B70BC4;
    }
L_08B70BC4:
    ctx.gpr[31] = (0x08B70BCCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B70BF4;
L_08B70BCC:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B70BE0;
      }
      goto L_08B70BD8;
    }
L_08B70BD8:
    ctx.gpr[31] = (0x08B70BE0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B70BE0u) goto L_08B70BE0;
    return;
L_08B70BE0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70BF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B70C2C;
      }
      goto L_08B70C0C;
    }
L_08B70C0C:
    ctx.gpr[31] = (0x08B70C14u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08B70C14u) goto L_08B70C14;
    return;
L_08B70C14:
    ctx.gpr[31] = (0x08B70C1Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08B70C1Cu) goto L_08B70C1C;
    return;
L_08B70C1C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), 0u);
    goto L_08B70C2C;
L_08B70C2C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70C3C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_08B70C48;
L_08B70C48:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B70C74;
      }
      goto L_08B70C54;
    }
L_08B70C54:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B70C6C;
      }
      goto L_08B70C5C;
    }
L_08B70C5C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B70C74;
      }
      goto L_08B70C6C;
    }
L_08B70C6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B70CF0;
      }
      goto L_08B70C74;
    }
L_08B70C74:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] & 128u);
    ctx.gpr[9] = (0u < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B70C48;
      }
      goto L_08B70C94;
    }
L_08B70C94:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-128));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[7] & 127u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] & 127u);
    ctx.gpr[6] = (ctx.gpr[7] | ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    goto L_08B70CF0;
L_08B70CF0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70CF8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 28u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] | 128u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B70D34;
      }
      goto L_08B70D30;
    }
L_08B70D30:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08B70D34;
L_08B70D34:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70D3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 28u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70D58:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_08B70D64;
L_08B70D64:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B70D90;
      }
      goto L_08B70D70;
    }
L_08B70D70:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B70D88;
      }
      goto L_08B70D78;
    }
L_08B70D78:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B70D90;
      }
      goto L_08B70D88;
    }
L_08B70D88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B70E0C;
      }
      goto L_08B70D90;
    }
L_08B70D90:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] & 128u);
    ctx.gpr[9] = (0u < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B70D64;
      }
      goto L_08B70DB0;
    }
L_08B70DB0:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-128));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[7] & 127u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] & 127u);
    ctx.gpr[6] = (ctx.gpr[7] | ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    goto L_08B70E0C;
L_08B70E0C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70E14:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 96u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] | 128u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B70E50;
      }
      goto L_08B70E4C;
    }
L_08B70E4C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08B70E50;
L_08B70E50:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70E58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 96u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70E74:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-128));
      if (branch_taken) {
          goto L_08B70EC4;
      }
      goto L_08B70E88;
    }
L_08B70E88:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    goto L_08B70E8C;
L_08B70E8C:
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] | 128u);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
        goto L_08B70E8C;
    }
    goto L_08B70EC4;
L_08B70EC4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70ECC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-128));
      if (branch_taken) {
          goto L_08B70F1C;
      }
      goto L_08B70EE0;
    }
L_08B70EE0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    goto L_08B70EE4;
L_08B70EE4:
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] | 128u);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
        goto L_08B70EE4;
    }
    goto L_08B70F1C;
L_08B70F1C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70F24:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-128));
      if (branch_taken) {
          goto L_08B70F74;
      }
      goto L_08B70F38;
    }
L_08B70F38:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    goto L_08B70F3C;
L_08B70F3C:
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] | 128u);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[8] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
        goto L_08B70F3C;
    }
    goto L_08B70F74;
L_08B70F74:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70F7C:
    ctx.gpr[5] = (ctx.gpr[4] - 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B70F98;
      }
      goto L_08B70F8C;
    }
L_08B70F8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B70F8C;
      }
      goto L_08B70F98;
    }
L_08B70F98:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70FA0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (2235u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-31408));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B70FD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[7]);
    ctx.gpr[9] = (ctx.gpr[8] & 255u);
    ctx.gpr[10] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08B71020;
      }
      goto L_08B71000;
    }
L_08B71000:
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] << 3u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B71020;
      }
      goto L_08B71020;
    }
L_08B71020:
    ctx.gpr[11] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    jump_target = ctx.gpr[11];
    ctx.gpr[31] = (0x08B71038u);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B71038u) goto L_08B71038;
    return;
L_08B71038:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B71044:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B710A8;
      }
      goto L_08B71060;
    }
L_08B71060:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B71098;
      }
      goto L_08B7106C;
    }
L_08B7106C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B71080u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    goto L_08B71284;
L_08B71080:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08B71098;
    }
    goto L_08B7108C;
L_08B7108C:
    ctx.gpr[31] = (0x08B71094u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B71094u) goto L_08B71094;
    return;
L_08B71094:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B71098;
L_08B71098:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B710A8;
      }
      goto L_08B710A0;
    }
L_08B710A0:
    ctx.gpr[31] = (0x08B710A8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B710A8u) goto L_08B710A8;
    return;
L_08B710A8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B710BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[7] = (ctx.gpr[5] >> 5u);
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(2));
    ctx.gpr[6] = (0u | 8u);
    ctx.gpr[6] = (ctx.gpr[6] < ctx.gpr[8] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
      if (branch_taken) {
          goto L_08B710FC;
      }
      goto L_08B710F0;
    }
L_08B710F0:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B71100;
      }
      goto L_08B710FC;
    }
L_08B710FC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_08B71100;
L_08B71100:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[8] = (0u | 0u);
      if (branch_taken) {
          goto L_08B71168;
      }
      goto L_08B71110;
    }
L_08B71110:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] << 2u);
    ctx.gpr[31] = (0x08B71128u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B71128u) goto L_08B71128;
    return;
L_08B71128:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08B71164;
      }
      goto L_08B71140;
    }
L_08B71140:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B71154u);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B71154u) goto L_08B71154;
    return;
L_08B71154:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    goto L_08B71164;
L_08B71164:
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    goto L_08B71168;
L_08B71168:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[9] - ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] >> 1u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[16] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[7] << 2u);
    ctx.gpr[17] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B711A4u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08B71208;
L_08B711A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(128));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(-4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(128));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[5] & 31u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B71208:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71278;
      }
      goto L_08B71220;
    }
L_08B71220:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (0u | 128u);
    ctx.gpr[31] = (0x08B71234u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B71234u) goto L_08B71234;
    return;
L_08B71234:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B71264;
      }
      goto L_08B71248;
    }
L_08B71248:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[31] = (0x08B71258u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B71258u) goto L_08B71258;
    return;
L_08B71258:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08B71264;
L_08B71264:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B71220;
      }
      goto L_08B71278;
    }
L_08B71278:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B71284:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B712CC;
      }
      goto L_08B712A8;
    }
L_08B712A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B712BC;
      }
      goto L_08B712B4;
    }
L_08B712B4:
    ctx.gpr[31] = (0x08B712BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B712BCu) goto L_08B712BC;
    return;
L_08B712BC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B712A8;
      }
      goto L_08B712CC;
    }
L_08B712CC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B712E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == ctx.gpr[7]) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B71344;
    }
    goto L_08B71310;
L_08B71310:
    if (ctx.gpr[5] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B713F0;
    }
    goto L_08B71318;
L_08B71318:
    if (ctx.gpr[6] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B71344;
    }
    goto L_08B71320;
L_08B71320:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B713F0;
    }
    goto L_08B71340;
L_08B71340:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    goto L_08B71344;
L_08B71344:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08B71354u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B71354u) goto L_08B71354;
    return;
L_08B71354:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B71384;
      }
      goto L_08B71368;
    }
L_08B71368:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[31] = (0x08B71378u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B71378u) goto L_08B71378;
    return;
L_08B71378:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    goto L_08B71384;
L_08B71384:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B713A0;
      }
      goto L_08B71390;
    }
L_08B71390:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08B713A0;
L_08B713A0:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08B713D8;
      }
      goto L_08B713C0;
    }
L_08B713C0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08B71474;
      }
      goto L_08B713D8;
    }
L_08B713D8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08B71474;
      }
      goto L_08B713E8;
    }
L_08B713E8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08B71474;
      }
      goto L_08B713F0;
    }
L_08B713F0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08B71400u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B71400u) goto L_08B71400;
    return;
L_08B71400:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B71430;
      }
      goto L_08B71414;
    }
L_08B71414:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[31] = (0x08B71424u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B71424u) goto L_08B71424;
    return;
L_08B71424:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    goto L_08B71430;
L_08B71430:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B7144C;
      }
      goto L_08B7143C;
    }
L_08B7143C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08B7144C;
L_08B7144C:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08B71474;
      }
      goto L_08B71470;
    }
L_08B71470:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08B71474;
L_08B71474:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08B71490u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 424u, 0x08B6A84Cu>(ctx, &aot_mem) && ctx.pc == 0x08B71490u) goto L_08B71490;
    return;
L_08B71490:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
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
L_08B714B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B7150C;
      }
      goto L_08B714D8;
    }
L_08B714D8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B714E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B714B8;
L_08B714E8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71500;
      }
      goto L_08B714F8;
    }
L_08B714F8:
    ctx.gpr[31] = (0x08B71500u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B71500u) goto L_08B71500;
    return;
L_08B71500:
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B714D8;
      }
      goto L_08B7150C;
    }
L_08B7150C:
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
L_08B71524:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B71598;
      }
      goto L_08B71560;
    }
L_08B71560:
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08B7158C;
      }
      goto L_08B71580;
    }
L_08B71580:
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B71590;
      }
      goto L_08B7158C;
    }
L_08B7158C:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08B71590;
L_08B71590:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B71560;
      }
      goto L_08B71598;
    }
L_08B71598:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B7160C;
      }
      goto L_08B715A4;
    }
L_08B715A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B715DC;
      }
      goto L_08B715CC;
    }
L_08B715CC:
    ctx.gpr[31] = (0x08B715D4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 457u, 0x08B6AA2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B715D4u) goto L_08B715D4;
    return;
L_08B715D4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B7160C;
      }
      goto L_08B715DC;
    }
L_08B715DC:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B715F8u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B712E0;
L_08B715F8:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B71674;
      }
      goto L_08B7160C;
    }
L_08B7160C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71664;
      }
      goto L_08B71634;
    }
L_08B71634:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B71650u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B712E0;
L_08B71650:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B71674;
      }
      goto L_08B71664;
    }
L_08B71664:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B71674;
L_08B71674:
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
L_08B71694:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == ctx.gpr[7]) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B716F8;
    }
    goto L_08B716C4;
L_08B716C4:
    if (ctx.gpr[5] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B717BC;
    }
    goto L_08B716CC;
L_08B716CC:
    if (ctx.gpr[6] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B716F8;
    }
    goto L_08B716D4;
L_08B716D4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B717BC;
    }
    goto L_08B716F4;
L_08B716F4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    goto L_08B716F8;
L_08B716F8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08B71708u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B71708u) goto L_08B71708;
    return;
L_08B71708:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B71738;
      }
      goto L_08B7171C;
    }
L_08B7171C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[31] = (0x08B7172Cu);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B7172Cu) goto L_08B7172C;
    return;
L_08B7172C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    goto L_08B71738;
L_08B71738:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B7176C;
      }
      goto L_08B71744;
    }
L_08B71744:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B7176C;
      }
      goto L_08B71760;
    }
L_08B71760:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08B7176C;
L_08B7176C:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08B717A4;
      }
      goto L_08B7178C;
    }
L_08B7178C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08B71858;
      }
      goto L_08B717A4;
    }
L_08B717A4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08B71858;
      }
      goto L_08B717B4;
    }
L_08B717B4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08B71858;
      }
      goto L_08B717BC;
    }
L_08B717BC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08B717CCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B717CCu) goto L_08B717CC;
    return;
L_08B717CC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B717FC;
      }
      goto L_08B717E0;
    }
L_08B717E0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[31] = (0x08B717F0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B717F0u) goto L_08B717F0;
    return;
L_08B717F0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    goto L_08B717FC;
L_08B717FC:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71830;
      }
      goto L_08B71808;
    }
L_08B71808:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71830;
      }
      goto L_08B71824;
    }
L_08B71824:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08B71830;
L_08B71830:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08B71858;
      }
      goto L_08B71854;
    }
L_08B71854:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08B71858;
L_08B71858:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08B71874u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 424u, 0x08B6A84Cu>(ctx, &aot_mem) && ctx.pc == 0x08B71874u) goto L_08B71874;
    return;
L_08B71874:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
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
L_08B7189C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B71930;
      }
      goto L_08B718BC;
    }
L_08B718BC:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B718CCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B7189C;
L_08B718CC:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08B71914;
      }
      goto L_08B718E0;
    }
L_08B718E0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71914;
      }
      goto L_08B718E8;
    }
L_08B718E8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71914;
      }
      goto L_08B718F0;
    }
L_08B718F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71914;
      }
      goto L_08B718FC;
    }
L_08B718FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B71914;
      }
      goto L_08B7190C;
    }
L_08B7190C:
    ctx.gpr[31] = (0x08B71914u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B71914u) goto L_08B71914;
    return;
L_08B71914:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71924;
      }
      goto L_08B7191C;
    }
L_08B7191C:
    ctx.gpr[31] = (0x08B71924u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B71924u) goto L_08B71924;
    return;
L_08B71924:
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B718BC;
      }
      goto L_08B71930;
    }
L_08B71930:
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
L_08B71948:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B719BC;
      }
      goto L_08B71984;
    }
L_08B71984:
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08B719B0;
      }
      goto L_08B719A4;
    }
L_08B719A4:
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B719B4;
      }
      goto L_08B719B0;
    }
L_08B719B0:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08B719B4;
L_08B719B4:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B71984;
      }
      goto L_08B719BC;
    }
L_08B719BC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71A34;
      }
      goto L_08B719C8;
    }
L_08B719C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B71A00;
      }
      goto L_08B719F0;
    }
L_08B719F0:
    ctx.gpr[31] = (0x08B719F8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 457u, 0x08B6AA2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B719F8u) goto L_08B719F8;
    return;
L_08B719F8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B71A34;
      }
      goto L_08B71A00;
    }
L_08B71A00:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B71A1Cu);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B71694;
L_08B71A1C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71A9C;
      }
      goto L_08B71A34;
    }
L_08B71A34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71A8C;
      }
      goto L_08B71A5C;
    }
L_08B71A5C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B71A78u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B71694;
L_08B71A78:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B71A9C;
      }
      goto L_08B71A8C;
    }
L_08B71A8C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B71A9C;
L_08B71A9C:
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
L_08B71ABC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == ctx.gpr[7]) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B71B20;
    }
    goto L_08B71AEC;
L_08B71AEC:
    if (ctx.gpr[5] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B71BCC;
    }
    goto L_08B71AF4;
L_08B71AF4:
    if (ctx.gpr[6] != 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B71B20;
    }
    goto L_08B71AFC;
L_08B71AFC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08B71BCC;
    }
    goto L_08B71B1C;
L_08B71B1C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    goto L_08B71B20;
L_08B71B20:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08B71B30u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B71B30u) goto L_08B71B30;
    return;
L_08B71B30:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B71B60;
      }
      goto L_08B71B44;
    }
L_08B71B44:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[31] = (0x08B71B54u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B71B54u) goto L_08B71B54;
    return;
L_08B71B54:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    goto L_08B71B60;
L_08B71B60:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71B7C;
      }
      goto L_08B71B6C;
    }
L_08B71B6C:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08B71B7C;
L_08B71B7C:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08B71BB4;
      }
      goto L_08B71B9C;
    }
L_08B71B9C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08B71C50;
      }
      goto L_08B71BB4;
    }
L_08B71BB4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08B71C50;
      }
      goto L_08B71BC4;
    }
L_08B71BC4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08B71C50;
      }
      goto L_08B71BCC;
    }
L_08B71BCC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08B71BDCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B71BDCu) goto L_08B71BDC;
    return;
L_08B71BDC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08B71C0C;
      }
      goto L_08B71BF0;
    }
L_08B71BF0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[31] = (0x08B71C00u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B71C00u) goto L_08B71C00;
    return;
L_08B71C00:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    goto L_08B71C0C;
L_08B71C0C:
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71C28;
      }
      goto L_08B71C18;
    }
L_08B71C18:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_08B71C28;
L_08B71C28:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[9];
    ctx.gpr[8] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08B71C50;
      }
      goto L_08B71C4C;
    }
L_08B71C4C:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    goto L_08B71C50;
L_08B71C50:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08B71C6Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 424u, 0x08B6A84Cu>(ctx, &aot_mem) && ctx.pc == 0x08B71C6Cu) goto L_08B71C6C;
    return;
L_08B71C6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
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
L_08B71C94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B71D08;
      }
      goto L_08B71CD0;
    }
L_08B71CD0:
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08B71CFC;
      }
      goto L_08B71CF0;
    }
L_08B71CF0:
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B71D00;
      }
      goto L_08B71CFC;
    }
L_08B71CFC:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08B71D00;
L_08B71D00:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B71CD0;
      }
      goto L_08B71D08;
    }
L_08B71D08:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71D80;
      }
      goto L_08B71D14;
    }
L_08B71D14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B71D4C;
      }
      goto L_08B71D3C;
    }
L_08B71D3C:
    ctx.gpr[31] = (0x08B71D44u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 457u, 0x08B6AA2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B71D44u) goto L_08B71D44;
    return;
L_08B71D44:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B71D80;
      }
      goto L_08B71D4C;
    }
L_08B71D4C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B71D68u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B71ABC;
L_08B71D68:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71DE8;
      }
      goto L_08B71D80;
    }
L_08B71D80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71DD8;
      }
      goto L_08B71DA8;
    }
L_08B71DA8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B71DC4u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B71ABC;
L_08B71DC4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B71DE8;
      }
      goto L_08B71DD8;
    }
L_08B71DD8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B71DE8;
L_08B71DE8:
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
L_08B71E08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[31]);
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[8];
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B71FD4;
      }
      goto L_08B71E44;
    }
L_08B71E44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71E9C;
      }
      goto L_08B71E50;
    }
L_08B71E50:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71EB8;
      }
      goto L_08B71E78;
    }
L_08B71E78:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B71E94u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B712E0;
L_08B71E94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B71E9C;
    }
L_08B71E9C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B71EACu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B71524;
L_08B71EAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B71EB8;
    }
L_08B71EB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(73), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71F50;
      }
      goto L_08B71EDC;
    }
L_08B71EDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B71EECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08B71EECu) goto L_08B71EEC;
    return;
L_08B71EEC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B71F2C;
      }
      goto L_08B71EFC;
    }
L_08B71EFC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(74), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B71F5C;
      }
      goto L_08B71F24;
    }
L_08B71F24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B71FB8;
      }
      goto L_08B71F2C;
    }
L_08B71F2C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B71F48u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B712E0;
L_08B71F48:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B71F50;
    }
L_08B71F50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B71F5C;
    }
L_08B71F5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B71F94;
      }
      goto L_08B71F70;
    }
L_08B71F70:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B71F8Cu);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B712E0;
L_08B71F8C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B71F94;
    }
L_08B71F94:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B71FB0u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B712E0;
L_08B71FB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B71FB8;
    }
L_08B71FB8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B71FC8u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B71524;
L_08B71FC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B71FD4;
    }
L_08B71FD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B7205C;
      }
      goto L_08B71FE4;
    }
L_08B71FE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(75), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72040;
      }
      goto L_08B72014;
    }
L_08B72014:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B72038u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B712E0;
L_08B72038:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B72040;
    }
L_08B72040:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B72050u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B71524;
L_08B72050:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B7205C;
    }
L_08B7205C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B7206Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 457u, 0x08B6AA2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B7206Cu) goto L_08B7206C;
    return;
L_08B7206C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(0u));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72118;
      }
      goto L_08B72094;
    }
L_08B72094:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(77), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72118;
      }
      goto L_08B720BC;
    }
L_08B720BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B720F4;
      }
      goto L_08B720D0;
    }
L_08B720D0:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B720ECu);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B712E0;
L_08B720EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B720F4;
    }
L_08B720F4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B72110u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B712E0;
L_08B72110:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B72118;
    }
L_08B72118:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B72128u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08B72128u) goto L_08B72128;
    return;
L_08B72128:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B72154;
      }
      goto L_08B72138;
    }
L_08B72138:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(78), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    goto L_08B72154;
L_08B72154:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B721F8;
      }
      goto L_08B7215C;
    }
L_08B7215C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B721F8;
      }
      goto L_08B72164;
    }
L_08B72164:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B7219C;
      }
      goto L_08B72174;
    }
L_08B72174:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(79), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B721F8;
      }
      goto L_08B7219C;
    }
L_08B7219C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B721D4;
      }
      goto L_08B721B0;
    }
L_08B721B0:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B721CCu);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B712E0;
L_08B721CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B721D4;
    }
L_08B721D4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B721F0u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B712E0;
L_08B721F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B721F8;
    }
L_08B721F8:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B7220C;
      }
      goto L_08B72200;
    }
L_08B72200:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B7220C;
    }
L_08B7220C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B7221Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B71524;
L_08B7221C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72228;
      }
      goto L_08B72228;
    }
L_08B72228:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B72248:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[31]);
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[8];
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B72414;
      }
      goto L_08B72284;
    }
L_08B72284:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B722DC;
      }
      goto L_08B72290;
    }
L_08B72290:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B722F8;
      }
      goto L_08B722B8;
    }
L_08B722B8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B722D4u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B71694;
L_08B722D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B722DC;
    }
L_08B722DC:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B722ECu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B71948;
L_08B722EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B722F8;
    }
L_08B722F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(73), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72390;
      }
      goto L_08B7231C;
    }
L_08B7231C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B7232Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08B7232Cu) goto L_08B7232C;
    return;
L_08B7232C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B7236C;
      }
      goto L_08B7233C;
    }
L_08B7233C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(74), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B7239C;
      }
      goto L_08B72364;
    }
L_08B72364:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B723F8;
      }
      goto L_08B7236C;
    }
L_08B7236C:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B72388u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B71694;
L_08B72388:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B72390;
    }
L_08B72390:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B7239C;
    }
L_08B7239C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B723D4;
      }
      goto L_08B723B0;
    }
L_08B723B0:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B723CCu);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B71694;
L_08B723CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B723D4;
    }
L_08B723D4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B723F0u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B71694;
L_08B723F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B723F8;
    }
L_08B723F8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B72408u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B71948;
L_08B72408:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B72414;
    }
L_08B72414:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B7249C;
      }
      goto L_08B72424;
    }
L_08B72424:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(75), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72480;
      }
      goto L_08B72454;
    }
L_08B72454:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B72478u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B71694;
L_08B72478:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B72480;
    }
L_08B72480:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B72490u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B71948;
L_08B72490:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B7249C;
    }
L_08B7249C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B724ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 457u, 0x08B6AA2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B724ACu) goto L_08B724AC;
    return;
L_08B724AC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(0u));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72558;
      }
      goto L_08B724D4;
    }
L_08B724D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(77), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72558;
      }
      goto L_08B724FC;
    }
L_08B724FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B72534;
      }
      goto L_08B72510;
    }
L_08B72510:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B7252Cu);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B71694;
L_08B7252C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B72534;
    }
L_08B72534:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B72550u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B71694;
L_08B72550:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B72558;
    }
L_08B72558:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B72568u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08B72568u) goto L_08B72568;
    return;
L_08B72568:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B72594;
      }
      goto L_08B72578;
    }
L_08B72578:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(78), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    goto L_08B72594;
L_08B72594:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B72638;
      }
      goto L_08B7259C;
    }
L_08B7259C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72638;
      }
      goto L_08B725A4;
    }
L_08B725A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B725DC;
      }
      goto L_08B725B4;
    }
L_08B725B4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(79), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72638;
      }
      goto L_08B725DC;
    }
L_08B725DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B72614;
      }
      goto L_08B725F0;
    }
L_08B725F0:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B7260Cu);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B71694;
L_08B7260C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B72614;
    }
L_08B72614:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B72630u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B71694;
L_08B72630:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B72638;
    }
L_08B72638:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B7264C;
      }
      goto L_08B72640;
    }
L_08B72640:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B7264C;
    }
L_08B7264C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B7265Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B71948;
L_08B7265C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72668;
      }
      goto L_08B72668;
    }
L_08B72668:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B72688:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[31]);
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[8];
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B72854;
      }
      goto L_08B726C4;
    }
L_08B726C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B7271C;
      }
      goto L_08B726D0;
    }
L_08B726D0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72738;
      }
      goto L_08B726F8;
    }
L_08B726F8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B72714u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B71ABC;
L_08B72714:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B7271C;
    }
L_08B7271C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B7272Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B71C94;
L_08B7272C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B72738;
    }
L_08B72738:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(73), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B727D0;
      }
      goto L_08B7275C;
    }
L_08B7275C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B7276Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08B7276Cu) goto L_08B7276C;
    return;
L_08B7276C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B727AC;
      }
      goto L_08B7277C;
    }
L_08B7277C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(74), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B727DC;
      }
      goto L_08B727A4;
    }
L_08B727A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72838;
      }
      goto L_08B727AC;
    }
L_08B727AC:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B727C8u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B71ABC;
L_08B727C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B727D0;
    }
L_08B727D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B727DC;
    }
L_08B727DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B72814;
      }
      goto L_08B727F0;
    }
L_08B727F0:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B7280Cu);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B71ABC;
L_08B7280C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B72814;
    }
L_08B72814:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B72830u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B71ABC;
L_08B72830:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B72838;
    }
L_08B72838:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B72848u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B71C94;
L_08B72848:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B72854;
    }
L_08B72854:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B728DC;
      }
      goto L_08B72864;
    }
L_08B72864:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(75), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B728C0;
      }
      goto L_08B72894;
    }
L_08B72894:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B728B8u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B71ABC;
L_08B728B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B728C0;
    }
L_08B728C0:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B728D0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B71C94;
L_08B728D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B728DC;
    }
L_08B728DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B728ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 457u, 0x08B6AA2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B728ECu) goto L_08B728EC;
    return;
L_08B728EC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(0u));
    ctx.gpr[19] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72998;
      }
      goto L_08B72914;
    }
L_08B72914:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(77), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72998;
      }
      goto L_08B7293C;
    }
L_08B7293C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B72974;
      }
      goto L_08B72950;
    }
L_08B72950:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B7296Cu);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B71ABC;
L_08B7296C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B72974;
    }
L_08B72974:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B72990u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B71ABC;
L_08B72990:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B72998;
    }
L_08B72998:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B729A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08B729A8u) goto L_08B729A8;
    return;
L_08B729A8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B729D4;
      }
      goto L_08B729B8;
    }
L_08B729B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(78), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(60), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    goto L_08B729D4;
L_08B729D4:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B72A78;
      }
      goto L_08B729DC;
    }
L_08B729DC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72A78;
      }
      goto L_08B729E4;
    }
L_08B729E4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B72A1C;
      }
      goto L_08B729F4;
    }
L_08B729F4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(79), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72A78;
      }
      goto L_08B72A1C;
    }
L_08B72A1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B72A54;
      }
      goto L_08B72A30;
    }
L_08B72A30:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08B72A4Cu);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    goto L_08B71ABC;
L_08B72A4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B72A54;
    }
L_08B72A54:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B72A70u);
    ctx.gpr[9] = (0u | 0u);
    goto L_08B71ABC;
L_08B72A70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B72A78;
    }
L_08B72A78:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B72A8C;
      }
      goto L_08B72A80;
    }
L_08B72A80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B72A8C;
    }
L_08B72A8C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B72A9Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08B71C94;
L_08B72A9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B72AA8;
      }
      goto L_08B72AA8;
    }
L_08B72AA8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B72AC8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_08B72AD4;
L_08B72AD4:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B72B00;
      }
      goto L_08B72AE0;
    }
L_08B72AE0:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B72AF8;
      }
      goto L_08B72AE8;
    }
L_08B72AE8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08B72B00;
      }
      goto L_08B72AF8;
    }
L_08B72AF8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B72B80;
      }
      goto L_08B72B00;
    }
L_08B72B00:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[9] & 128u);
    ctx.gpr[9] = (0u < ctx.gpr[9] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08B72AD4;
      }
      goto L_08B72B20;
    }
L_08B72B20:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-128));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[7] & 127u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[6] & 127u);
    ctx.gpr[6] = (ctx.gpr[7] | ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (0u + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    goto L_08B72B80;
L_08B72B80:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B72B88:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 2080u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] | 128u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72BC4;
      }
      goto L_08B72BC0;
    }
L_08B72BC0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08B72BC4;
L_08B72BC4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B72BCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 2080u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[6]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[2] = (ctx.lo);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B72BE8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B72C34;
      }
      goto L_08B72BF8;
    }
L_08B72BF8:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-30848));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B72C20;
      }
      goto L_08B72C04;
    }
L_08B72C04:
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-32112));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B72C20;
      }
      goto L_08B72C14;
    }
L_08B72C14:
    ctx.gpr[6] = (2234u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(23504));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    goto L_08B72C20;
L_08B72C20:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72C34;
      }
      goto L_08B72C2C;
    }
L_08B72C2C:
    ctx.gpr[31] = (0x08B72C34u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B72C34u) goto L_08B72C34;
    return;
L_08B72C34:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B72C40:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B72C78;
      }
      goto L_08B72C48;
    }
L_08B72C48:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    goto L_08B72C78;
L_08B72C78:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B72C80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-368));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(332), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(368), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(336), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(340), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(344), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(348), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(352), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(356), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B72F1C;
      }
      goto L_08B72CB8;
    }
L_08B72CB8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B72F1C;
      }
      goto L_08B72CC4;
    }
L_08B72CC4:
    ctx.gpr[4] = (0u | 36u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), 0u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[31] = (0x08B72CD8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(328), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B72CD8u) goto L_08B72CD8;
    return;
L_08B72CD8:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(328)));
      if (branch_taken) {
          goto L_08B72CF4;
      }
      goto L_08B72CE8;
    }
L_08B72CE8:
    ctx.gpr[31] = (0x08B72CF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08B72CF0u) goto L_08B72CF0;
    return;
L_08B72CF0:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    goto L_08B72CF4;
L_08B72CF4:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    ctx.gpr[7] = (2225u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 64u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08B72D18u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(17064));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08B72D18u) goto L_08B72D18;
    return;
L_08B72D18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08B72E68;
      }
      goto L_08B72D34;
    }
L_08B72D34:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(280));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(284));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    goto L_08B72D40;
L_08B72D40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B72DA8;
      }
      goto L_08B72D80;
    }
L_08B72D80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    ctx.gpr[7] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B72DA8;
      }
      goto L_08B72D98;
    }
L_08B72D98:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08B72DA8u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08B72C40;
L_08B72DA8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    goto L_08B72DB4;
L_08B72DB4:
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
        goto L_08B72E2C;
    }
    goto L_08B72DBC;
L_08B72DBC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[7] ^ ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
        goto L_08B72E2C;
    }
    goto L_08B72DD8;
L_08B72DD8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(324), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(320), ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(368))))));
    ctx.gpr[31] = (0x08B72DF0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B72F40;
L_08B72DF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(324)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (ctx.gpr[4] << 2u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(320)));
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B72DB4;
      }
      goto L_08B72E2C;
    }
L_08B72E2C:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(300)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[7];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B72E54;
      }
      goto L_08B72E50;
    }
L_08B72E50:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    goto L_08B72E54;
L_08B72E54:
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
        goto L_08B72D40;
    }
    goto L_08B72E68;
L_08B72E68:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B72EBC;
      }
      goto L_08B72E78;
    }
L_08B72E78:
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(20));
    goto L_08B72E80;
L_08B72E80:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(316), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(312), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), ctx.gpr[6]);
    ctx.gpr[31] = (0x08B72E9Cu);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(368))))));
    goto L_08B72F40;
L_08B72E9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(316)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(312)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(308)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B72E80;
      }
      goto L_08B72EBC;
    }
L_08B72EB8:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    goto L_08B72EBC;
L_08B72EBC:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (2225u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(304)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 64u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08B72F00u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(17156));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 218u, 0x08B61200u>(ctx, &aot_mem) && ctx.pc == 0x08B72F00u) goto L_08B72F00;
    return;
L_08B72F00:
    ctx.gpr[31] = (0x08B72F08u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 777u, 0x08B6BECCu>(ctx, &aot_mem) && ctx.pc == 0x08B72F08u) goto L_08B72F08;
    return;
L_08B72F08:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72F1C;
      }
      goto L_08B72F14;
    }
L_08B72F14:
    ctx.gpr[31] = (0x08B72F1Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08B72F1Cu) goto L_08B72F1C;
    return;
L_08B72F1C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(332)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(336)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(340)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(344)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(348)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(352)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(356)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(368));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B72F40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[8] ^ ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] ^ ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    goto L_08B72F94;
L_08B72F94:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B73040;
      }
      goto L_08B72F9C;
    }
L_08B72F9C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B73040;
      }
      goto L_08B72FA4;
    }
L_08B72FA4:
    ctx.gpr[9] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[10] = (ctx.gpr[8] + static_cast<std::uint32_t>(8));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(16)));
    ctx.gpr[9] = (0u | 0u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[9] = (0u | 1u);
        goto L_08B72FC8;
    }
    goto L_08B72FC8;
L_08B72FC8:
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B73024;
      }
      goto L_08B72FD4;
    }
L_08B72FD4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08B72FF0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08B72C40;
L_08B72FF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[8] ^ ctx.gpr[7]);
    ctx.gpr[9] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] ^ ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08B73038;
      }
      goto L_08B73024;
    }
L_08B73024:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (ctx.gpr[8] ^ ctx.gpr[7]);
    ctx.gpr[9] = (0u < ctx.gpr[10] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    goto L_08B73038;
L_08B73038:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B72F94;
      }
      goto L_08B73040;
    }
L_08B73040:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B7305C;
      }
      goto L_08B73048;
    }
L_08B73048:
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08B7305Cu);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    goto L_08B72C40;
L_08B7305C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7306C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B73120;
      }
      goto L_08B73088;
    }
L_08B73088:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24484));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B73108;
      }
      goto L_08B73098;
    }
L_08B73098:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27620));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B73108;
      }
      goto L_08B730A8;
    }
L_08B730A8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27636));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B73108;
      }
      goto L_08B730B8;
    }
L_08B730B8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27652));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B730F4;
      }
      goto L_08B730D0;
    }
L_08B730D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(88)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B730F4;
      }
      goto L_08B730E0;
    }
L_08B730E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B730F4;
      }
      goto L_08B730EC;
    }
L_08B730EC:
    ctx.gpr[31] = (0x08B730F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B730F4u) goto L_08B730F4;
    return;
L_08B730F4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B7310C;
      }
      goto L_08B730FC;
    }
L_08B730FC:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B73108;
L_08B73108:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B7310C;
L_08B7310C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B73120;
      }
      goto L_08B73114;
    }
L_08B73114:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B73120u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B73120u) goto L_08B73120;
    return;
L_08B73120:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73134:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B73194;
      }
      goto L_08B73150;
    }
L_08B73150:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-30048));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B73180;
      }
      goto L_08B73160;
    }
L_08B73160:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24676));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B73174u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 471u, 0x08A9BA3Cu>(ctx, &aot_mem) && ctx.pc == 0x08B73174u) goto L_08B73174;
    return;
L_08B73174:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B73180u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 227u, 0x08AACF14u>(ctx, &aot_mem) && ctx.pc == 0x08B73180u) goto L_08B73180;
    return;
L_08B73180:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B73194;
      }
      goto L_08B7318C;
    }
L_08B7318C:
    ctx.gpr[31] = (0x08B73194u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08B73194u) goto L_08B73194;
    return;
L_08B73194:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B731A8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B731BC;
      }
      goto L_08B731B4;
    }
L_08B731B4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B731E0;
      }
      goto L_08B731BC;
    }
L_08B731BC:
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    goto L_08B731C0;
L_08B731C0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B731DC;
      }
      goto L_08B731C8;
    }
L_08B731C8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B731DC;
      }
      goto L_08B731D4;
    }
L_08B731D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B731C0;
      }
      goto L_08B731DC;
    }
L_08B731DC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08B731E0;
L_08B731E0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B731E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B73274;
      }
      goto L_08B73204;
    }
L_08B73204:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24292));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(44));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B73238;
      }
      goto L_08B7321C;
    }
L_08B7321C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B73238;
      }
      goto L_08B7322C;
    }
L_08B7322C:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[31] = (0x08B73238u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B73238u) goto L_08B73238;
    return;
L_08B73238:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B73260;
      }
      goto L_08B73240;
    }
L_08B73240:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26308));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B7325C;
      }
      goto L_08B73250;
    }
L_08B73250:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27668));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08B7325C;
L_08B7325C:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08B73260;
L_08B73260:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_08B73274;
      }
      goto L_08B73268;
    }
L_08B73268:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B73274u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08B73274u) goto L_08B73274;
    return;
L_08B73274:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73288:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 96u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[7]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[6] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B732C4;
      }
      goto L_08B732AC;
    }
L_08B732AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[5] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B732C8;
      }
      goto L_08B732C4;
    }
L_08B732C4:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08B732C8;
L_08B732C8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B732D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B732E4u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 686u, 0x08B6B894u>(ctx, &aot_mem) && ctx.pc == 0x08B732E4u) goto L_08B732E4;
    return;
L_08B732E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (ctx.gpr[4] - ctx.gpr[2]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B732FC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73304:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7330C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73314:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7331C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73324:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7332C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73334:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7333C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73344:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7334C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73354:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7335C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73364:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7336C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73374:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7337C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73384:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7338C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73394:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7339C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B733A4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B733AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B733B4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B733BC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B733C4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B733CC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B733D4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B733DC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B733E4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B733EC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B733F4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B733FC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73404:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7340C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73414:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7341C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73424:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7342C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73434:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7343C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73444:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7344C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73454:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7345C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73464:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7346C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73474:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7347C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73484:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7348C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73494:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7349C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B734A4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B734AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B734B4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B734BC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B734C4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B734CC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B734D4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B734DC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B734E4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B734EC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B734F4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B734FC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73504:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7350C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73514:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7351C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73524:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7352C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73534:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7353C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73544:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7354C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73554:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7355C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73564:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7356C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73574:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7357C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73584:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7358C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73594:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7359C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B735A4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B735AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B735B4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B735BC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B735C4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B735CC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B735D4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B735DC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B735E4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B735EC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73604:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7360C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73614:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7361C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73624:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7362C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73634:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7363C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73644:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7364C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73654:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7365C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73664:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7366C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73674:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7367C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73684:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7368C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73694:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7369C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B736A4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B736AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B736BC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B736D4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B736DC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B736E4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B736EC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B736FC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7370C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7371C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7372C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7373C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7374C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73754:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7375C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73764:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7376C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73774:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7377C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73784:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7378C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B737AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B737BC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B737CC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B737DC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B737EC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B737F4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B737FC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73804:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7380C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73814:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7381C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73824:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7382C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73834:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7383C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73844:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7384C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73854:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7385C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73864:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7386C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73874:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7387C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73884:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7388C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73894:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7389C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B738A4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B738AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B738B4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B738BC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B738C4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B738CC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B738D4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B738DC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B738E4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B738EC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B738F4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B738FC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73904:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7390C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73914:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73924:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7392C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73934:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7393C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73944:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7394C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73954:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7395C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73964:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7396C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73974:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7397C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73984:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7398C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73994:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B7399C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B739A4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B739AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B739B4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B739BC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B739C4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B739CC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B739D4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B739DC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B739E4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B739EC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B739F4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B739FC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A04:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A0C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A1C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A2C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A34:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A3C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A44:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A4C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A5C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A64:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A6C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A74:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A7C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A84:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B73A90:
    // nop
    (void)(static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(0u + static_cast<std::uint32_t>(0))))));
    (void)(ctx.gpr[2] << (0u & 31u));
    // nop
    ctx.pc = 0x02DCFB20u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B73AA0:
    // nop
    // nop
    goto L_08B73AA8;
L_08B73AA8:
    rt.unsupported(0x08B73AACu, 0x40010011u, "unknown not lowered yet"); return;
    ctx.pc = 0x02DCF3B0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B73CB0:
    // nop
    goto L_08B73CB4;
L_08B73CB4:
    (void)(ctx.gpr[1] << 0u);
    ctx.gpr[1] = (ctx.gpr[26] & 21575u);
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B73CD8u, 0x08B73A90u, "control flow in delay slot"); return;
L_08B73CEC:
    rt.unsupported(0x08B73CECu, 0x69466F49u, "unknown not lowered yet"); return;
L_08B73D04:
    rt.unsupported(0x08B73D04u, 0x6E72654Bu, "vfpu3 not lowered yet"); return;
L_08B73D18:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B73D1Cu, 0x63657845u, "vfpu0 not lowered yet"); return;
L_08B73D28:
    // nop
    goto L_08B73D2C;
L_08B73D2C:
    rt.unsupported(0x08B73D2Cu, 0x75646F4Du, "unknown not lowered yet"); return;
L_08B73D44:
    if (ctx.gpr[27] == ctx.gpr[5]) {
    ctx.execute_vfpu_vscl_ct<117u, 115u, 112u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 113u, 0x08B8CB14u>(ctx, &aot_mem); return;
    }
    goto L_08B73D4C;
L_08B73D4C:
    ctx.execute_vfpu_compare3(110u, 100u, 70u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<114u, 85u, 115u, 1u>();
    rt.unsupported(0x08B73D54u, 0x00000072u, "special? not lowered yet"); return;
L_08B73D5C:
    rt.unsupported(0x08B73D5Cu, 0x69647453u, "unknown not lowered yet"); return;
L_08B73D70:
    rt.unsupported(0x08B73D70u, 0x4D737953u, "unknown not lowered yet"); return;
L_08B73D88:
    ctx.execute_vfpu_vscl_ct<84u, 104u, 114u, 1u>();
    rt.unsupported(0x08B73D8Cu, 0x614D6461u, "vfpu0 not lowered yet"); return;
L_08B73DA0:
    ctx.execute_vfpu_vcmp_ct<116u, 105u, 1u, 5u>();
    rt.unsupported(0x08B73DA4u, 0x726F4673u, "unknown not lowered yet"); return;
L_08B73DB4:
    rt.unsupported(0x08B73DB4u, 0x41656373u, "unknown not lowered yet"); return;
L_08B73DC4:
    if (ctx.gpr[27] == ctx.gpr[5]) {
    ctx.execute_vfpu_compare3(97u, 115u, 67u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 117u, 0x08B8CB94u>(ctx, &aot_mem); return;
    }
    goto L_08B73DCC;
L_08B73DCC:
    rt.unsupported(0x08B73DCCu, 0x00006572u, "special? not lowered yet"); return;
L_08B73DD4:
    rt.unsupported(0x08B73DD4u, 0x41656373u, "unknown not lowered yet"); return;
L_08B73DE8:
    rt.unsupported(0x08B73DE8u, 0x47656373u, "cop1? not lowered yet"); return;
L_08B73DF8:
    rt.unsupported(0x08B73DF8u, 0x43656373u, "unknown not lowered yet"); return;
L_08B73E04:
    rt.unsupported(0x08B73E04u, 0x44656373u, "cop1? not lowered yet"); return;
L_08B73E14:
    rt.unsupported(0x08B73E14u, 0x4D656373u, "unknown not lowered yet"); return;
L_08B73E20:
    if (ctx.gpr[11] != ctx.gpr[5]) {
    rt.unsupported(0x08B73E24u, 0x7355646Du, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 123u, 0x08B8CBF0u>(ctx, &aot_mem); return;
    }
    goto L_08B73E28;
L_08B73E28:
    ctx.gpr[14] = (0u | 0u);
    // nop
    goto L_08B73E30;
L_08B73E30:
    if (ctx.gpr[11] != ctx.gpr[5]) {
    rt.unsupported(0x08B73E34u, 0x696C6974u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 125u, 0x08B8CC00u>(ctx, &aot_mem); return;
    }
    goto L_08B73E38;
L_08B73E38:
    rt.unsupported(0x08B73E38u, 0x00007974u, "special? not lowered yet"); return;
L_08B73E40:
    if (ctx.gpr[3] == ctx.gpr[5]) {
    rt.unsupported(0x08B73E44u, 0x7265776Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 126u, 0x08B8CC10u>(ctx, &aot_mem); return;
    }
    goto L_08B73E48;
L_08B73E48:
    // nop
    // nop
    goto L_08B73E50;
L_08B73E50:
    rt.unsupported(0x08B73E50u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B73E5C:
    rt.unsupported(0x08B73E5Cu, 0x4E656373u, "unknown not lowered yet"); return;
L_08B73E6C:
    rt.unsupported(0x08B73E6Cu, 0x4E656373u, "unknown not lowered yet"); return;
L_08B73E80:
    rt.unsupported(0x08B73E80u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B73E98:
    if (ctx.gpr[19] == ctx.gpr[5]) {
    rt.unsupported(0x08B73E9Cu, 0x00006374u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 129u, 0x08B8CC68u>(ctx, &aot_mem); return;
    }
    goto L_08B73EA0;
L_08B73EA0:
    // nop
    goto L_08B73EA4;
L_08B73EA4:
    if (ctx.gpr[27] != ctx.gpr[5]) {
    rt.unsupported(0x08B73EA8u, 0x446E616Cu, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 130u, 0x08B8CC74u>(ctx, &aot_mem); return;
    }
    goto L_08B73EAC;
L_08B73EAC:
    rt.unsupported(0x08B73EACu, 0x00007672u, "special? not lowered yet"); return;
L_08B73EB4:
    ctx.execute_vfpu_vscl_ct<73u, 110u, 116u, 1u>();
    rt.unsupported(0x08B73EB8u, 0x70757272u, "unknown not lowered yet"); return;
L_08B73EC8:
    rt.unsupported(0x08B73EC8u, 0xD632ACDBu, "vfpu not lowered yet"); return;
L_08B73EDC:
    rt.unsupported(0x08B73EE0u, 0x08B55188u, "control flow in delay slot"); return;
L_08B73EF0:
    ctx.set_vfpu_scalar_bits_ct<36u>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-23880)));
    rt.unsupported(0x08B73EF4u, 0xD61E6961u, "vfpu not lowered yet"); return;
L_08B73EFC:
    rt.unsupported(0x08B73EFCu, 0xD7763699u, "vfpu not lowered yet"); return;
L_08B73F00:
    rt.unsupported(0x08B73F00u, 0x011F03C1u, "special? not lowered yet"); return;
L_08B73F0C:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 7687 ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[21] & 22195u);
    if (static_cast<std::int32_t>(ctx.gpr[17]) > 0) {
    rt.unsupported(0x08B73F18u, 0x7945ECDAu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0224_entry, 224u, 58u, 0x08B86CFCu>(ctx, &aot_mem); return;
    }
    goto L_08B73F1C;
L_08B73F1C:
    ctx.gpr[15] = (aot_mem.aot_load8(ctx.gpr[31] + static_cast<std::uint32_t>(14403)));
    rt.unsupported(0x08B73F20u, 0xB58E61B7u, "unknown not lowered yet"); return;
L_08B73F30:
    rt.unsupported(0x08B73F34u, 0x0AD043EDu, "control flow in delay slot"); return;
L_08B73F58:
    { const bool branch_taken = ctx.gpr[11] != ctx.gpr[30];
    rt.unsupported(0x08B73F5Cu, 0x4DA4C788u, "unknown not lowered yet"); return;
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0226_entry, 226u, 87u, 0x08B8C7F0u>(ctx, &aot_mem); return;
      }
      goto L_08B73F60;
    }
L_08B73F60:
    ctx.execute_vfpu_compare3(27u, 116u, 18u, 1u, 7u);
    rt.unsupported(0x08B73F64u, 0x7F27BB5Eu, "special3? not lowered yet"); return;
L_08B73F90:
    ctx.gpr[25] = (static_cast<std::int32_t>(0u) < 10409 ? 1u : 0u);
    (void)(ctx.pc = 0x0FC28EB8u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B73FA0:
    rt.unsupported(0x08B73FA0u, 0x04B7766Eu, "regimm? not lowered yet"); return;
L_08B73FAC:
    { const bool branch_taken = ctx.gpr[11] != ctx.gpr[25];
    ctx.gpr[24] = (static_cast<std::int32_t>(ctx.gpr[22]) < -7623 ? 1u : 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 79u, 0x08B5C514u>(ctx, &aot_mem); return;
      }
      goto L_08B73FB4;
    }
L_08B73FB4:
    ctx.gpr[23] = (ctx.gpr[5] | 33603u);
    if (ctx.gpr[6] == ctx.gpr[4]) {
    ctx.execute_vfpu_vdot_ct<86u, 12u, 85u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 785u, 0x08B67518u>(ctx, &aot_mem); return;
    }
    goto L_08B73FC0;
L_08B73FC0:
    rt.unsupported(0x08B73FC0u, 0x67AF3428u, "vfpu1 not lowered yet"); return;
L_08B73FE0:
    rt.unsupported(0x08B73FE0u, 0x20628E6Fu, "unknown not lowered yet"); return;
L_08B73FF0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-28722)));
    aot_mem.aot_store32(ctx.gpr[23] + static_cast<std::uint32_t>(16461), ctx.gpr[7]);
    // PSP CACHE is a no-op in coherent host memory.
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(15687)));
    ctx.pc = 0x08B74000u; return;
}

void recomp_unit_0219(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0219_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_219(Runtime &runtime) {
    runtime.register_generated_unit(219u, 0x08B70000u, 16384u, &recomp_unit_0219, &recomp_unit_0219_entry);
    runtime.register_function(0x08B70000u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70020u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70074u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B700DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B701C0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B701D0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B701D8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B701FCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70204u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70214u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7022Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70254u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70274u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7029Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B702C0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B702DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7035Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7037Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B703ECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B703F4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B703F8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70418u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70438u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7044Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70458u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70488u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70494u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B704A4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B704CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B704ECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70508u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70530u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70550u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70578u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7062Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70630u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70660u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B706CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B706F4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70708u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70728u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70738u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70748u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70750u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70774u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70788u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7079Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B707A4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B707B4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B707C4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B707D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B707E0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B707F8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70810u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70820u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70830u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70838u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70858u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70860u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70888u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B708A0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B708A8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B708B8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B708BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B708C4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B708CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B708D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B708D8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70924u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70934u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70940u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70950u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7095Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70968u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70970u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7097Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70998u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B709A8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B709B8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B709D0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B709E0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B709ECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B709F4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B709FCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70A08u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70A0Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70A14u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70A20u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70A34u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70A50u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70A60u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70A74u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70A80u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70A8Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70A94u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70AA8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70AC4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70ADCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70AE8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70AF0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70B04u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70B2Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70B38u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70B58u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70B5Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70B90u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70BA8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70BC4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70BCCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70BD8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70BE0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70BF4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70C0Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70C14u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70C1Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70C2Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70C3Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70C48u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70C54u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70C5Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70C6Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70C74u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70C94u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70CF0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70CF8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70D30u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70D34u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70D3Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70D58u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70D64u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70D70u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70D78u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70D88u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70D90u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70DB0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70E0Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70E14u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70E4Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70E50u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70E58u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70E74u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70E88u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70E8Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70EC4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70ECCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70EE0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70EE4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70F1Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70F24u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70F38u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70F3Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70F74u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70F7Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70F8Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70F98u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70FA0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B70FD0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71000u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71020u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71038u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71044u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71060u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7106Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71080u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7108Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71094u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71098u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B710A0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B710A8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B710BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B710F0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B710FCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71100u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71110u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71128u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71140u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71154u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71164u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71168u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B711A4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71208u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71220u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71234u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71248u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71258u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71264u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71278u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71284u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B712A8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B712B4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B712BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B712CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B712E0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71310u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71318u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71320u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71340u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71344u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71354u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71368u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71378u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71384u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71390u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B713A0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B713C0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B713D8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B713E8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B713F0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71400u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71414u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71424u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71430u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7143Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7144Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71470u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71474u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71490u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B714B8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B714D8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B714E8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B714F8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71500u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7150Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71524u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71560u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71580u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7158Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71590u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71598u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B715A4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B715CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B715D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B715DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B715F8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7160Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71634u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71650u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71664u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71674u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71694u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B716C4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B716CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B716D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B716F4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B716F8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71708u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7171Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7172Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71738u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71744u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71760u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7176Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7178Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B717A4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B717B4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B717BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B717CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B717E0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B717F0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B717FCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71808u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71824u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71830u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71854u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71858u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71874u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7189Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B718BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B718CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B718E0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B718E8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B718F0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B718FCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7190Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71914u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7191Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71924u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71930u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71948u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71984u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B719A4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B719B0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B719B4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B719BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B719C8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B719F0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B719F8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71A00u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71A1Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71A34u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71A5Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71A78u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71A8Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71A9Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71ABCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71AECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71AF4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71AFCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71B1Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71B20u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71B30u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71B44u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71B54u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71B60u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71B6Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71B7Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71B9Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71BB4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71BC4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71BCCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71BDCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71BF0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71C00u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71C0Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71C18u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71C28u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71C4Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71C50u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71C6Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71C94u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71CD0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71CF0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71CFCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71D00u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71D08u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71D14u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71D3Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71D44u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71D4Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71D68u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71D80u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71DA8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71DC4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71DD8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71DE8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71E08u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71E44u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71E50u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71E78u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71E94u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71E9Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71EACu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71EB8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71EDCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71EECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71EFCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71F24u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71F2Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71F48u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71F50u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71F5Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71F70u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71F8Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71F94u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71FB0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71FB8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71FC8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71FD4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B71FE4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72014u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72038u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72040u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72050u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7205Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7206Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72094u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B720BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B720D0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B720ECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B720F4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72110u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72118u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72128u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72138u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72154u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7215Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72164u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72174u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7219Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B721B0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B721CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B721D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B721F0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B721F8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72200u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7220Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7221Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72228u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72248u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72284u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72290u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B722B8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B722D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B722DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B722ECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B722F8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7231Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7232Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7233Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72364u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7236Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72388u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72390u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7239Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B723B0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B723CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B723D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B723F0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B723F8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72408u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72414u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72424u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72454u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72478u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72480u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72490u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7249Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B724ACu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B724D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B724FCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72510u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7252Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72534u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72550u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72558u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72568u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72578u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72594u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7259Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B725A4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B725B4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B725DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B725F0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7260Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72614u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72630u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72638u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72640u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7264Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7265Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72668u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72688u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B726C4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B726D0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B726F8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72714u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7271Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7272Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72738u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7275Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7276Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7277Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B727A4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B727ACu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B727C8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B727D0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B727DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B727F0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7280Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72814u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72830u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72838u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72848u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72854u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72864u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72894u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B728B8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B728C0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B728D0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B728DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B728ECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72914u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7293Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72950u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7296Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72974u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72990u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72998u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B729A8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B729B8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B729D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B729DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B729E4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B729F4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72A1Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72A30u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72A4Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72A54u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72A70u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72A78u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72A80u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72A8Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72A9Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72AA8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72AC8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72AD4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72AE0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72AE8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72AF8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72B00u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72B20u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72B80u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72B88u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72BC0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72BC4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72BCCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72BE8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72BF8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72C04u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72C14u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72C20u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72C2Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72C34u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72C40u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72C48u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72C78u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72C80u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72CB8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72CC4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72CD8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72CE8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72CF0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72CF4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72D18u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72D34u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72D40u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72D80u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72D98u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72DA8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72DB4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72DBCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72DD8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72DF0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72E2Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72E50u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72E54u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72E68u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72E78u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72E80u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72E9Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72EB8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72EBCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72F00u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72F08u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72F14u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72F1Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72F40u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72F94u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72F9Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72FA4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72FC8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72FD4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B72FF0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73024u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73038u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73040u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73048u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7305Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7306Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73088u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73098u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B730A8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B730B8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B730D0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B730E0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B730ECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B730F4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B730FCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73108u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7310Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73114u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73120u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73134u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73150u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73160u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73174u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73180u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7318Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73194u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B731A8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B731B4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B731BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B731C0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B731C8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B731D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B731DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B731E0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B731E8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73204u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7321Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7322Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73238u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73240u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73250u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7325Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73260u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73268u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73274u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73288u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B732ACu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B732C4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B732C8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B732D0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B732E4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B732FCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73304u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7330Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73314u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7331Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73324u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7332Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73334u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7333Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73344u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7334Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73354u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7335Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73364u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7336Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73374u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7337Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73384u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7338Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73394u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7339Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B733A4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B733ACu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B733B4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B733BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B733C4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B733CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B733D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B733DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B733E4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B733ECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B733F4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B733FCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73404u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7340Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73414u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7341Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73424u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7342Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73434u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7343Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73444u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7344Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73454u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7345Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73464u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7346Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73474u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7347Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73484u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7348Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73494u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7349Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B734A4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B734ACu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B734B4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B734BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B734C4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B734CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B734D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B734DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B734E4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B734ECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B734F4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B734FCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73504u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7350Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73514u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7351Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73524u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7352Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73534u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7353Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73544u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7354Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73554u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7355Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73564u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7356Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73574u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7357Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73584u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7358Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73594u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7359Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B735A4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B735ACu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B735B4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B735BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B735C4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B735CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B735D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B735DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B735E4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B735ECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73604u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7360Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73614u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7361Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73624u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7362Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73634u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7363Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73644u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7364Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73654u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7365Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73664u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7366Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73674u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7367Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73684u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7368Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73694u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7369Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B736A4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B736ACu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B736BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B736D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B736DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B736E4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B736ECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B736FCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7370Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7371Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7372Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7373Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7374Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73754u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7375Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73764u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7376Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73774u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7377Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73784u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7378Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B737ACu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B737BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B737CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B737DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B737ECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B737F4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B737FCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73804u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7380Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73814u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7381Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73824u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7382Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73834u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7383Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73844u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7384Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73854u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7385Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73864u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7386Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73874u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7387Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73884u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7388Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73894u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7389Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B738A4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B738ACu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B738B4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B738BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B738C4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B738CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B738D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B738DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B738E4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B738ECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B738F4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B738FCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73904u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7390Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73914u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73924u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7392Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73934u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7393Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73944u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7394Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73954u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7395Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73964u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7396Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73974u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7397Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73984u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7398Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73994u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B7399Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B739A4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B739ACu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B739B4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B739BCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B739C4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B739CCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B739D4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B739DCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B739E4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B739ECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B739F4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B739FCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A04u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A0Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A1Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A2Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A34u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A3Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A44u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A4Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A5Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A64u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A6Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A74u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A7Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A84u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73A90u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73AA0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73AA8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73CB0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73CB4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73CECu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73D04u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73D18u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73D28u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73D2Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73D44u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73D4Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73D5Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73D70u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73D88u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73DA0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73DB4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73DC4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73DCCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73DD4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73DE8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73DF8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73E04u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73E14u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73E20u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73E28u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73E30u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73E38u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73E40u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73E48u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73E50u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73E5Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73E6Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73E80u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73E98u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73EA0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73EA4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73EACu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73EB4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73EC8u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73EDCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73EF0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73EFCu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73F00u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73F0Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73F1Cu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73F30u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73F58u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73F60u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73F90u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73FA0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73FACu, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73FB4u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73FC0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73FE0u, &recomp_unit_0219, "recomp_unit_0219");
    runtime.register_function(0x08B73FF0u, &recomp_unit_0219, "recomp_unit_0219");
}
} // namespace psprecomp
