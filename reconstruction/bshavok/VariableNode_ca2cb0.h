// Source exposure: mixed (the pinned image listing; through NodeName_ca2cb0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VariableNode, FindByName, unk00, name, unk28, children, numChildren: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "NodeName_ca2cb0.h"

class VariableNode
{
public:
    VariableNode* FindByName(const char* a_name);

    std::uint8_t   unk00[0x20];  // 00
    NodeName       name;         // 20
    std::uint8_t   unk28[0x18];  // 28
    VariableNode** children;     // 40
    std::int32_t   numChildren;  // 48
};
