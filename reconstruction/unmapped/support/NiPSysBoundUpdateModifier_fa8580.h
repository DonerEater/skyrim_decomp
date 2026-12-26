// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; gamebryo/nimain/NiNode_ee24d0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: NiPSysBoundUpdateModifier::Functionfa8580.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00620000_o2.cpp:25401 (MinInt resembles it, found by the similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00620000_o2.cpp:39184 (MaxInt resembles it, found by the similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3, NiBound, NiBound::Merge, NiAVObject, NiNode: from gamebryo/nimain/NiNode_ee24d0.h, labelled there
// NiPSysBoundUpdateModifier, m_sUpdateSkip, FuncFa8f20: GUESS(low); named as in gamebryo/niparticle/NiPSysBoundUpdateModifier_fa7db0.h
// g_pointOrigin331c458: GUESS(low); named as in gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h
// MeshParticleData_fa8580: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the words of the file named in the .cpp, with an address added here
// updateIndex, bounds, data, requested, stride, bound, index, radius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// capacity, active, radii, sizes, node: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// Functionfa8580, MinInt, MaxInt, needed, a_left, a_right, a_value, unk00, unk10, unk14, unk18, unk34, unk50, unk78, unk7E, unk80: GUESS(low)
// _data, center, children, worldBound: from gamebryo/nimain/NiNode_ee24d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiNode_ee24d0.h"

// What the code uses of the data of a mesh particle system; the unknown members only keep the places.
struct MeshParticleData_fa8580
{
    std::uint64_t unk00[2];  // 00
    std::uint16_t unk10;     // 10
    std::uint16_t capacity;  // 12
    std::uint32_t unk14;     // 14
    std::uint64_t unk18[5];  // 18
    float*        radii;     // 40
    float*        sizes;     // 48
    std::uint64_t unk50[5];  // 50
    std::uint32_t unk78;     // 78
    std::uint16_t active;    // 7C
    std::uint16_t unk7E;     // 7E
    std::uint64_t unk80[5];  // 80
    NiNode*       node;      // A8
};
static_assert(offsetof(MeshParticleData_fa8580, node) == 0xA8, "MeshParticleData_fa8580::node offset");

// Partial view of the modifier: only what the function uses is declared.
class NiPSysBoundUpdateModifier
{
public:
    void FuncFa8f20(std::uint16_t a_value);
    void Functionfa8580(float, const MeshParticleData_fa8580& data);

    std::uint64_t unk00[6];       // 00
    std::int16_t  m_sUpdateSkip;  // 30
    std::uint16_t updateIndex;    // 32
    std::uint32_t unk34;          // 34
    NiBound*      bounds;         // 38
};
static_assert(offsetof(NiPSysBoundUpdateModifier, bounds) == 0x38, "NiPSysBoundUpdateModifier::bounds offset");

// A shared point that is copied into the bounds; not yet defined in this repository.
// Declared here too: this unit works with the NiPoint3 of the scene node header it includes. The other declaration of the same object, used by the unit of 0x11ec460, stands beside another NiPoint3.
extern const NiPoint3 g_pointOrigin331c458;  // 0x331c458

// Gives the smaller of two numbers.
inline int MinInt(int a_left, int a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// Gives the larger of two numbers.
inline int MaxInt(int a_left, int a_right)
{
    return a_left > a_right ? a_left : a_right;
}
