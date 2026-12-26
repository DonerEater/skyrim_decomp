// Source exposure: mixed (CrashLogger PDB names through GASFnCall_d0c7f0.h; the pinned image listing).
// Code origin: adapted; the paged lookup follows this repository's merged GASFnCall::Arg (thirdparty/scaleform/GASFnCall_d0c7f0.cpp), checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ValueStackd2ef70, Functiond2ef70, current, pageStart, unk10, pages, numPages, kPageShift, kPageMask, a_depth, value, topIndex, index: GUESS(low) STANDIN; the member of GASEnvironment at 0x10
// GASValue: from thirdparty/scaleform/GASFnCall_d0c7f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASFnCall_d0c7f0.h"

// A stack of script values, kept in pages of 32.
class ValueStackd2ef70
{
public:
    static constexpr std::uint32_t kPageShift = 5;
    static constexpr std::uint32_t kPageMask = 0x1F;

    // Returns the value that lies a number of places below the top, or null when the stack is not that deep.
    GASValue* Functiond2ef70(std::uint32_t a_depth);  // compared: 0xd2ef70

    GASValue*     current;    // 00, the top value
    GASValue*     pageStart;  // 08, the first value of the last page
    std::uint64_t unk10[2];   // 10
    GASValue**    pages;      // 20
    std::uint32_t numPages;   // 28
};
static_assert(offsetof(ValueStackd2ef70, pages) == 0x20, "pages offset");
static_assert(offsetof(ValueStackd2ef70, numPages) == 0x28, "numPages offset");
