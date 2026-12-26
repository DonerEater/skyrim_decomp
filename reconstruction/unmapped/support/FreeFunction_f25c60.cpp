// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DispatchPair_f25c60.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf25c60 DispatchPair_f25c60
// CI hash: 0xf25c60 ?DispatchPair_f25c60@@YAXMPEAUPairOperand_f25c60@@PEAX0111E11@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_3_o2.cpp:333
// Adapted bodies: DispatchPair_f25c60.
#include "FreeFunction_f25c60.h"

// Calls the handler for the two kinds. When there is none, the one for the opposite order gets the operands swapped.
void DispatchPair_f25c60(float a_value, PairOperand_f25c60* a_first, void* a_middle, PairOperand_f25c60* a_second, void* a_data1, void* a_data2, void* a_data3, std::uint8_t a_flags, void* a_data4, void* a_data5)
{
    const std::intptr_t row = static_cast<std::intptr_t>(a_first->GetKind()) * 6;
    PairHandler_f25c60 handler = g_pairHandlers_f25c60[row + a_second->GetKind()];
    if (handler != nullptr) {
        handler(a_value, a_first, a_middle, a_second, a_data1, a_data2, a_data3, a_flags, a_data4, a_data5);
    } else {
        const std::intptr_t otherRow = static_cast<std::intptr_t>(a_second->GetKind()) * 6;
        handler = g_pairHandlers_f25c60[otherRow + a_first->GetKind()];
        handler(a_value, a_second, a_data1, a_first, a_middle, a_data2, a_data3, a_flags, a_data5, a_data4);
    }
}
