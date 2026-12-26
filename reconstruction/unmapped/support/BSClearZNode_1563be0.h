// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiNode, BSClearZNode: EXE_RTTI STANDIN; partial
// unk08, unk128, unk129, unk12C, unk130: GUESS(low)
#pragma once

#include <cstdint>

class NiNode
{
public:
    virtual ~NiNode();  // 00; callee at 0xee19d0

    std::uint8_t unk08[0x120];  // 08
};

class BSClearZNode : public NiNode
{
public:
    virtual ~BSClearZNode();  // 00

    bool unk128;  // 128
    bool unk129;  // 129
    float unk12C;  // 12C
    float unk130;  // 130
};
