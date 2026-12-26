// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers, names from merged headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VectorElement_12893f0, Range_12893f0, Vector_12893f0, range, unk00, unk000, unk008, unk010, unk018, unk038, unk058, unk078, unk080, unk088, unk0A8, unk0B0, unk0B8, unk0C0, unk0C8, unk0D0, unk0D8, unk0F8, unk110, unk128, unk130, unk148: GUESS(low) STANDIN; VectorElement1288fc0.h names the class VectorElement1288fc0 and shows no member
// Part10d6a0, Owner128a130, Range_128a250, Function128a250: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "../bssystem/Download_1292df0.h"
#include "../unmapped/support/FreeFunction_128a250.h"
#include "../unmapped/support/Owner128a130_128a130.h"

// A range of elements that is given back by a function of its own.
struct Range_12893f0
{
    ~Range_12893f0() { Function128a250(&range); }

    Range_128a250 range;  // 00
};

// The vector at 0x110; the merged StdElement1289160 defines its destructor.
class Vector_12893f0
{
public:
    ~Vector_12893f0();  // callee at 0x1289fb0

    std::uint64_t unk00[3];  // 00
};

// A value with several texts.
struct VectorElement_12893f0
{
    ~VectorElement_12893f0();  // compared: 0x12893f0

    std::uint64_t  unk000;     // 000
    Part10d6a0     unk008;     // 008
    std::uint64_t  unk010;     // 010
    std::string    unk018;     // 018
    std::string    unk038;     // 038
    std::string    unk058;     // 058
    Part10d6a0     unk078;     // 078
    std::uint64_t  unk080;     // 080
    std::string    unk088;     // 088
    std::uint64_t  unk0A8;     // 0A8
    Part10d6a0     unk0B0;     // 0B0
    std::uint64_t  unk0B8;     // 0B8
    Part10d6a0     unk0C0;     // 0C0
    std::uint64_t  unk0C8;     // 0C8
    Part10d6a0     unk0D0;     // 0D0
    std::uint64_t  unk0D8[4];  // 0D8
    Owner128a130   unk0F8;     // 0F8
    Vector_12893f0 unk110;     // 110
    std::uint64_t  unk128;     // 128
    Range_12893f0  unk130;     // 130
    std::uint64_t  unk148;     // 148
};
static_assert(sizeof(VectorElement_12893f0) == 0x150, "VectorElement_12893f0 size");
