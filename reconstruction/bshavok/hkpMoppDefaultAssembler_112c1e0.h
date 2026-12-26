// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppDefaultAssembler, hkpMoppAssembler: EXE_RTTI
// getScaleInfo: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// offset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the info of hkpMoppCode
// Slot03, Slot04, Slot05, MoppBounds, Range, unk00, minimum, maximum, x, y, z, largest, kCellsPerAxis, kFixedPointOne, Larger, a_bounds, a_left, a_right, a_info, MoppCodeInfo: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/internal/collide/mopp/builder/assembler/hkpmoppdefaultassembler.cpp:2416 (CC0-1.0); names, and the steps of the body in the .cpp file
#pragma once

#include <cstdint>

#include "hkReferencedObject.h"
#include "hkVector4.h"

// The box around everything that goes into the tree.
struct MoppBounds
{
    struct Range
    {
        float minimum;  // 00
        float maximum;  // 04
    };

    std::uint64_t unk00[2];  // 00
    Range         x;         // 10
    Range         y;         // 18
    Range         z;         // 20
};

// Where the tree starts, and in the fourth lane how its cells are scaled.
struct MoppCodeInfo
{
    hkVector4 offset;  // 00
};

// Turns the tree of a shape into code for the MOPP machine.
class hkpMoppAssembler : public hkReferencedObject
{
public:
    virtual void Slot03() = 0;                                                               // 03
    virtual void Slot04() = 0;                                                               // 04
    virtual void Slot05() = 0;                                                               // 05
    virtual void getScaleInfo(const MoppBounds& a_bounds, MoppCodeInfo& a_info) const = 0;  // 06
};

class hkpMoppDefaultAssembler : public hkpMoppAssembler
{
public:
    void Slot03() override;                                                               // 03
    void Slot04() override;                                                               // 04
    void Slot05() override;                                                               // 05
    void getScaleInfo(const MoppBounds& a_bounds, MoppCodeInfo& a_info) const override;  // 06, compared: 0x112c1e0
};
