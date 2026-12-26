// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_e81170.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe7f730 Functione7f730
// CI hash: 0xe7f730 ?Functione7f730@@YAIPEAUEdgeEncoder_e7f730@@HH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_7_o2.cpp:239
// Adapted bodies: Functione7f730, from src/f4staging/f4blk_142420000_7_o2.cpp (0x142427820) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_e7f730.h"

// Writes the pair dx, dy as two to five bytes, the shortest form whose range holds both, with a tag in the low bits of the first byte, and returns the count.
std::uint32_t Functione7f730(EdgeEncoder_e7f730* encoder, std::int32_t dx, std::int32_t dy)
{
    if (dx >= -32 && dx <= 31 && dy >= -32 && dy <= 31) {
        Put_e7f730(*encoder->output, std::uint8_t(4 | (std::uint8_t(dx) << 4)));
        Put_e7f730(*encoder->output, std::uint8_t(((dx >> 4) & 3) | (std::uint8_t(dy) << 2)));
        return 2;
    }
    if (dx >= -512 && dx <= 511 && dy >= -512 && dy <= 511) {
        Put_e7f730(*encoder->output, std::uint8_t(5 | (std::uint8_t(dx) << 4)));
        Put_e7f730(*encoder->output, std::uint8_t(((dx >> 4) & 63) | (std::uint8_t(dy) << 6)));
        Put_e7f730(*encoder->output, std::uint8_t(dy >> 2));
        return 3;
    }
    if (dx >= -8192 && dx <= 8191 && dy >= -8192 && dy <= 8191) {
        Put_e7f730(*encoder->output, std::uint8_t(6 | (std::uint8_t(dx) << 4)));
        Put_e7f730(*encoder->output, std::uint8_t(dx >> 4));
        Put_e7f730(*encoder->output, std::uint8_t(((dx >> 12) & 3) | (std::uint8_t(dy) << 2)));
        Put_e7f730(*encoder->output, std::uint8_t(dy >> 6));
        return 4;
    }
    Put_e7f730(*encoder->output, std::uint8_t(7 | (std::uint8_t(dx) << 4)));
    Put_e7f730(*encoder->output, std::uint8_t(dx >> 4));
    Put_e7f730(*encoder->output, std::uint8_t(((dx >> 12) & 63) | (std::uint8_t(dy) << 6)));
    Put_e7f730(*encoder->output, std::uint8_t(dy >> 2));
    Put_e7f730(*encoder->output, std::uint8_t(dy >> 10));
    return 5;
}
