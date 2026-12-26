// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// iNode, spline, kNode, kNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingSolution_11d8ef0::FindTangentAndAccelerationOnPath, SetKeys, FindTangentAndAccelerationOnSpline, CurrentPathingNodes, x, y, z, size, data, SplineDelta, fOneOverDeltaSqrXYLength, Location, Tangent, afCurrentParameter, arReturnTangent, arReturnAcceleration, afParameter, arReturnAcc, arLocation1, arTangent1, arLocation2, arTangent2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// BSPathingSolution_11d8ef0, NiPoint3_11d8ef0, BSPathingSpline_11d8ef0, BSPathingNode_11d8ef0, BSPathingNodeArray_11d8ef0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here; partial views, only what the code uses is declared
// i, unk00, unk0C, unk18, unk24, unk08, unk10, unk14, unk44: GUESS(low)
// g_unk331c458, g_unk331c45c, g_unk331c460: GUESS(low); read-only values declared here under the spelling main already uses
#pragma once

#include <cstddef>
#include <cfloat>
#include <cstdint>

// Three floats, one for each of x, y and z of a point; declared only.
extern const float g_unk331c458;  // address 0x331c458
extern const float g_unk331c45c;  // address 0x331c45c
extern const float g_unk331c460;  // address 0x331c460

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_11d8ef0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_11d8ef0) == 0xC, "NiPoint3_11d8ef0 size");

// Partial view of BSPathingSpline.
struct BSPathingSpline_11d8ef0
{
    // Sets the five points from the three floats above and the last member to the largest float.
    BSPathingSpline_11d8ef0()
    {
        unk00.x = g_unk331c458;
        unk00.y = g_unk331c45c;
        unk00.z = g_unk331c460;
        unk0C.x = g_unk331c458;
        unk0C.y = g_unk331c45c;
        unk0C.z = g_unk331c460;
        unk18.x = g_unk331c458;
        unk18.y = g_unk331c45c;
        unk18.z = g_unk331c460;
        unk24.x = g_unk331c458;
        unk24.y = g_unk331c45c;
        unk24.z = g_unk331c460;
        SplineDelta.x = g_unk331c458;
        SplineDelta.y = g_unk331c45c;
        SplineDelta.z = g_unk331c460;
        fOneOverDeltaSqrXYLength = FLT_MAX;
    }
    void SetKeys(const NiPoint3_11d8ef0& arLocation1, const NiPoint3_11d8ef0& arTangent1, const NiPoint3_11d8ef0& arLocation2, const NiPoint3_11d8ef0& arTangent2);  // callee at 0x190410
    void FindTangentAndAccelerationOnSpline(float afParameter, NiPoint3_11d8ef0& arReturnTangent, NiPoint3_11d8ef0& arReturnAcc) const;  // callee at 0x11b5420

    NiPoint3_11d8ef0 unk00;                     // 00
    NiPoint3_11d8ef0 unk0C;                     // 0C
    NiPoint3_11d8ef0 unk18;                     // 18
    NiPoint3_11d8ef0 unk24;                     // 24
    NiPoint3_11d8ef0 SplineDelta;               // 30
    float            fOneOverDeltaSqrXYLength;  // 3C
};
static_assert(sizeof(BSPathingSpline_11d8ef0) == 0x40, "BSPathingSpline_11d8ef0 size");

// Partial view of BSPathingNode: Location and Tangent; the unknown members only keep the places.
struct BSPathingNode_11d8ef0
{
    NiPoint3_11d8ef0 Location;  // 00
    std::uint32_t    unk0C;     // 0C
    std::uint64_t    unk10[5];  // 10
    NiPoint3_11d8ef0 Tangent;   // 38
    std::uint32_t    unk44;     // 44
};
static_assert(sizeof(BSPathingNode_11d8ef0) == 0x48, "BSPathingNode_11d8ef0 size");

// Partial view of BSPathingNodeArray: the data pointer and the size.
struct BSPathingNodeArray_11d8ef0
{
    // Returns the node at an index.
    BSPathingNode_11d8ef0& operator[](std::uint32_t i) const
    {
        return data[i];
    }

    BSPathingNode_11d8ef0* data;      // 00
    std::uint64_t          unk08;     // 08
    std::uint32_t          size;      // 10
    std::uint32_t          unk14;     // 14
};
static_assert(sizeof(BSPathingNodeArray_11d8ef0) == 0x18, "BSPathingNodeArray_11d8ef0 size");

// Partial view of BSPathingSolution: CurrentPathingNodes; the unknown members only keep the places.
struct BSPathingSolution_11d8ef0
{
    // Evaluates tangent and acceleration on the spline segment that holds a path parameter; returns false past the last segment.
    bool FindTangentAndAccelerationOnPath(float afCurrentParameter, NiPoint3_11d8ef0& arReturnTangent, NiPoint3_11d8ef0& arReturnAcceleration) const;

    std::uint64_t              unk00[18];            // 00
    BSPathingNodeArray_11d8ef0 CurrentPathingNodes;  // 90
};
