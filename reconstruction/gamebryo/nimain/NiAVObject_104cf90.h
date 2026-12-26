// Source exposure: mixed (sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the project's own reconstruction of 0x104cd50 and its cited sibling body; the vector part is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22258 (similar body: hkVector4::hkVector4)
// NiAVObject, BSXFlags, NiAVObject::GetBSXFlags, NiAVObject::VisitCollisionObjectTree: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z, hkVector4, quad, value, a_x, a_y, a_z, a_w: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CollisionVisitorData, VisitCallback, bhkWorldObject, current, recurse, command, vector, unk18, unk1C, unk20, unk28, unk00: GUESS(low) STANDIN
// ApplyVectorToCollisionTree, g_vectorCommandCallback, g_zeroVector, Equals3, kHavokFlag, a_object, a_vector, a_recurse, a_force, a_other, a_data, a_callback: GUESS(low)
// body shape (flag helper, force or flagged object, context, guarded callback): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class bhkWorldObject;

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct hkVector4
{
    hkVector4(float a_x, float a_y, float a_z, float a_w)
    {
        quad.m128_f32[0] = a_x;
        quad.m128_f32[1] = a_y;
        quad.m128_f32[2] = a_z;
        quad.m128_f32[3] = a_w;
    }

    // True when the first three components differ from the other vector's by no more than the tolerance.
    bool Equals3(const hkVector4& a_other) const;

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// The physics engine's zero vector.
extern const hkVector4 g_zeroVector;  // external: 0x19ba670

// The context handed to every collision object a tree walk visits.
struct CollisionVisitorData
{
    void*            current;  // 00
    bool             recurse;  // 08
    std::uint32_t    command;  // 0C
    const hkVector4* vector;   // 10
    std::uint32_t    unk18;    // 18
    std::uint32_t    unk1C;    // 1C
    void*            unk20;    // 20
    std::uint32_t    unk28;    // 28
};
static_assert(offsetof(CollisionVisitorData, command) == 0x0C, "command offset");
static_assert(sizeof(CollisionVisitorData) == 0x30, "CollisionVisitorData size");

using VisitCallback = void (*)(bhkWorldObject*, CollisionVisitorData*);

// The callback a vector walk hands to each collision object; it may be unset.
extern VisitCallback g_vectorCommandCallback;  // external: 0x20d1708

class BSXFlags
{
public:
    static constexpr std::uint32_t kHavokFlag = 0x2;

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t value;        // 18
};
static_assert(offsetof(BSXFlags, value) == 0x18, "BSXFlags::value offset");

class NiAVObject
{
public:
    // Hands a vector in game units to the collision objects of an object, and returns whether it did.
    static bool ApplyVectorToCollisionTree(
        NiAVObject* a_object, const NiPoint3& a_vector, bool a_recurse, bool a_force);  // compared: 0x104cf90

    BSXFlags* GetBSXFlags();  // external: 0xfd2f90

    static void VisitCollisionObjectTree(
        NiAVObject* a_object, CollisionVisitorData* a_data, VisitCallback a_callback);  // external: 0x104d720
};
