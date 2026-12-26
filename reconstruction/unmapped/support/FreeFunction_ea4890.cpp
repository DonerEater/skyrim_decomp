// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionea4890.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xea4890 Functionea4890
// CI hash: 0xea4890 ?Functionea4890@@YA_NGGG@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_5_o2.cpp:256
// Adapted bodies: Functionea4890, from src/f4staging/f4blk_141b30000_5_o2.cpp (0x141b355e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ea4890.h"

// Returns true when marker1 is 0x54C, marker2 is 0x9CC and type is at least 0x3000 with its top four bits none of 3, 4, 5, 8 and 9; otherwise returns false.
bool Functionea4890(std::uint16_t marker1, std::uint16_t marker2, std::uint16_t type)
{
    bool result = false;
    if (0x54C == marker1 && 0x9CC == marker2) {
        if (type < 0x3000) {
            return false;
        }
        switch (type & 0xF000) {
        case 0x3000:
        case 0x4000:
        case 0x5000:
        case 0x8000:
        case 0x9000:
            return false;
        }
        result = true;
    }
    return result;
}
