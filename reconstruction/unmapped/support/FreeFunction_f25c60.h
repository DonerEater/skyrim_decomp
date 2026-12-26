// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DispatchPair_f25c60: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// DispatchPair_f25c60, PairOperand_f25c60, PairHandler_f25c60, g_pairHandlers_f25c60, Unknown00, Unknown01, Unknown02, GetKind, a_value, a_first, a_middle, a_second, a_data1, a_data2, a_data3, a_flags, a_data4, a_data5, row, handler: GUESS(low); a call that is chosen by the kinds of two operands
#pragma once

#include <cstdint>

// One of the two operands.
// No data members: partial view of the operand.
struct PairOperand_f25c60 {
    virtual void Unknown00();  // 00
    virtual void Unknown01();  // 01
    virtual void Unknown02();  // 02
    virtual int GetKind();     // 03
};

using PairHandler_f25c60 = void (*)(float a_value, PairOperand_f25c60* a_first, void* a_middle, PairOperand_f25c60* a_second, void* a_data1, void* a_data2, void* a_data3, std::uint8_t a_flags, void* a_data4, void* a_data5);

extern PairHandler_f25c60* g_pairHandlers_f25c60;  // data: 0x331dce0

void DispatchPair_f25c60(float a_value, PairOperand_f25c60* a_first, void* a_middle, PairOperand_f25c60* a_second, void* a_data1, void* a_data2, void* a_data3, std::uint8_t a_flags, void* a_data4, void* a_data5);  // compared: 0xf25c60
