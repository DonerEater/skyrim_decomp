// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
// Functiond2c8d0, ValueStack_d2c8d0, Pop, PopPage, type, unk08, unk10, unk18, top, pageBegin, pageEnd, previousTop: GUESS(low); the page fields are those that 0xcf69d0 sets
#pragma once

#include <cstddef>
#include <cstdint>

// A script value; the types from 5 on hold a reference.
class GASValue
{
public:
    ~GASValue();  // callee at 0xd0be30

    std::uint8_t  type;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// A stack of values that is kept in pages of 32.
struct ValueStack_d2c8d0
{
    void PopPage();  // callee at 0xcf69d0

    // Removes the value at the top.
    void Pop()
    {
        top->~GASValue();
        --top;
        if (top < pageBegin) {
            PopPage();
        }
    }

    GASValue* top;          // 00
    GASValue* pageBegin;    // 08
    GASValue* pageEnd;      // 10
    GASValue* previousTop;  // 18
};

void Functiond2c8d0(ValueStack_d2c8d0* a_stack, std::uint32_t a_count);  // compared: 0xd2c8d0
