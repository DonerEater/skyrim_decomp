// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// kPageSize, Page, next, PreviousPage, GetTopIndex, current, pageStart, pageEnd, pages, freePages: GUESS(low)
// GASValueStack: STANDIN GUESS(low)
#pragma once

#include "GASValue.h"

// The operands of a script, in pages of a fixed size.
class GASValueStack
{
public:
    static constexpr int kPageSize = 32;

    // One page of room for values, and the next free page behind it.
    struct Page
    {
        std::uint8_t values[kPageSize * sizeof(GASValue)];  // 000, not constructed
        Page*        next;                                  // 400
    };

    ~GASValueStack();  // compared: 0xd5a890

    void PreviousPage();  // callee at 0xcf69d0

    int GetTopIndex() const { return (static_cast<int>(pages.size) - 1) * kPageSize + static_cast<int>(current - pageStart); }

    GASValue*         current;    // 00
    GASValue*         pageStart;  // 08
    GASValue*         pageEnd;    // 10
    GASValue*         unk18;      // 18
    GArrayData<Page*> pages;      // 20
    Page*             freePages;  // 38
};
static_assert(sizeof(GASValueStack) == 0x40, "GASValueStack size");
