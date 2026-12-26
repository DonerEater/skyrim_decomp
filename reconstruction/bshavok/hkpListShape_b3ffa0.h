// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpListShape: EXE_RTTI
// ChildInfo, childInfo, collisionFilterInfo, shapeSize, numChildShapes, flags, numDisabledChildren, aabbHalfExtents, aabbCenter, enabledChildren, ReferencePolicy, kIgnore, kIncrement: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// shape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the pointer of the child info
// a_shapes, a_numShapes, a_policy: GUESS(low)
// setShapes, unk18, a_filterInfos, a_numShapes, a_policy, a_shapes: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpShape_c56dc0.h"

// A shape made of a list of other shapes, each of which can be switched off.
class hkpListShape : public hkpShapeCollection
{
public:
    enum class ReferencePolicy : std::int32_t
    {
        kIgnore = 0,
        kIncrement = 1
    };

    struct ChildInfo
    {
        const hkpShape* shape;                // 00
        std::uint32_t   collisionFilterInfo;  // 08
        std::int32_t    shapeSize;            // 0C
        std::int32_t    numChildShapes;       // 10
        std::uint64_t   unk18;                // 18
    };
    static_assert(sizeof(ChildInfo) == 0x20, "ChildInfo size");

    hkpListShape(const hkpShape* const* a_shapes, int a_numShapes, ReferencePolicy a_policy);
    ~hkpListShape() override;

    void setShapes(const hkpShape* const* a_shapes, int a_numShapes, const std::uint32_t* a_filterInfos, ReferencePolicy a_policy);  // callee at 0xb40a30

    hkArray<ChildInfo> childInfo;            // 30
    std::uint16_t      flags;                // 40
    std::uint16_t      numDisabledChildren;  // 42
    hkVector4          aabbHalfExtents;      // 50
    hkVector4          aabbCenter;           // 60
    std::uint32_t      enabledChildren[8];   // 70
};
static_assert(sizeof(hkpListShape) == 0x90, "hkpListShape size");
