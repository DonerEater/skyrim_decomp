// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/FreeFunction_4a8bf0.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Object2_4a8ed0::GetParameter.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4a8ed0 Object2_4a8ed0::GetParameter
// CI hash: 0x4a8ed0 ?GetParameter@Object2_4a8ed0@@SA_KAEBUObject_4a8ed0@@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_d_o2.cpp:1012
// Adapted bodies: Object2_4a8ed0::GetParameter, from src/f4staging/f4blk_140720000_d_o2.cpp (0x14072de60) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Object2_4a8ed0.h"

// When the table row of the function holds at most 2 (guess: a parameter count), returns the parameter word of that number; otherwise returns the low 16 bits of the first word for 0, its other bits for 1, the second word for 2 and 0 for more.
std::uintptr_t Object2_4a8ed0::GetParameter(const Object_4a8ed0& arFuncData, std::uint32_t auiParam)
{
    std::uintptr_t result = 0;
    if (g_rows207eab2[arFuncData.iFunction].unk00 <= 2) {
        // NOTE: original does not bound auiParam here, although pParam has two words.
        result = arFuncData.pParam[auiParam];
    } else {
        switch (auiParam) {
        case 0:
            result = static_cast<std::uint16_t>(arFuncData.pParam[0]);
            break;
        case 1:
            result = arFuncData.pParam[0] >> 16;
            break;
        case 2:
            result = arFuncData.pParam[1];
            break;
        }
    }
    return result;
}
