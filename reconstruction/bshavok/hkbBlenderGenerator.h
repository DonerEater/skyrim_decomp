// Source exposure: mixed (the pinned image listing and its RTTI; through hkbGenerator.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBlenderGenerator: EXE_RTTI; an RTTI base class name of the Havok behaviour nodes that derive from it
// unk48, unk4C, unk50, unk54, unk58, unk5A, unk5C, unk70, unk80, unk90, unk98, unk9C: GUESS(low); named by offset, typed by the width its copy constructor stores
// children, SetGenerator, SetBoneWeight, a_child, a_generator, a_bone, a_weight: GUESS(low); CrashLogger puts 0xb02510 under hkbBlenderGeneratorChild and 0xb02660 under hkbBoneWeightArray, both as Create, after the objects they make
// The shared base of the Havok behaviour Clone units; what their copy constructors and the two methods below show.
#pragma once

#include "hkbGenerator.h"
#include "hkArray.h"

class hkbBlenderGeneratorChild;

class hkbBlenderGenerator : public hkbGenerator
{
public:
    // Replaces the generator of a child, and makes the child when there is none with that number.
    void SetGenerator(std::int32_t a_child, hkbGenerator* a_generator);  // compared: 0xb02510

    // Sets how much a child counts for one bone, from 0 to 1.
    void SetBoneWeight(std::int32_t a_child, std::int32_t a_bone, float a_weight);  // compared: 0xb02660

    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint16_t unk58;  // 58
    std::uint16_t unk5A;  // 5A
    std::uint8_t  unk5C;  // 5C
    hkArray<hkbBlenderGeneratorChild*> children;  // 60
    hkArray<void> unk70;  // 70
    hkArray<void> unk80;  // 80
    std::uint64_t unk90;  // 90
    std::uint32_t unk98;  // 98
    std::uint16_t unk9C;  // 9C
};
static_assert(sizeof(hkbBlenderGenerator) == 0xA0, "hkbBlenderGenerator size");
