// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included headers; community headers through the included header; the public New Vegas sibling decompilation, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPointToPathConstraintData_b738f0: EXE_RTTI STANDIN; hkpPointToPathConstraintData; its destructor drops the object at 0x30 that this function replaces, and the merged declarations of the class have no such member
// hkpPointToPathConstraintData::setInBodySpace_00deea00, hkpPointToPathConstraintData::m_path: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); here SetInBodySpace and path
// transforms, a_pivotInA, a_pivotInB, a_path: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/bilateral/pointtopath/hkppointtopathconstraintdata.cpp:373 resembles SetInBodySpace (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
// BodyFrameb738f0, BodyFrameb738f0::SetIdentity, rotation, translation: GUESS(low) STANDIN; a rotation and an origin
// unk10, unk18, unk20, unk28, unk38: GUESS(low); named by offset
// hkMatrix3_b738f0, SetIdentity, SetZerob738f0, hkVector4, hkReferencedObject, AddReference, RemoveReference: from the included headers, labelled there

#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMatrix3_b738f0.h"
#include "hkReferencedObject_aa26b0.h"

// A rotation and an origin.
struct BodyFrameb738f0
{
    void SetIdentity()
    {
        rotation.SetIdentity();
        SetZerob738f0(translation);
    }

    hkMatrix3_b738f0 rotation;     // 00
    hkVector4        translation;  // 30
};
static_assert(sizeof(BodyFrameb738f0) == 0x40, "BodyFrameb738f0 size");

class hkpPointToPathConstraintData_b738f0 : public hkReferencedObject
{
public:
    // Sets the path and one unrotated frame per body, each at the given point.
    void SetInBodySpace(const hkVector4& a_pivotInA, const hkVector4& a_pivotInB, hkReferencedObject* a_path);  // compared: 0xb738f0

    std::uint64_t       unk10;          // 10
    std::uint64_t       unk18;          // 18
    std::uint64_t       unk20;          // 20
    std::uint64_t       unk28;          // 28
    hkReferencedObject* path;           // 30
    std::uint64_t       unk38;          // 38
    BodyFrameb738f0     transforms[2];  // 40
};
static_assert(offsetof(hkpPointToPathConstraintData_b738f0, path) == 0x30, "path offset");
static_assert(offsetof(hkpPointToPathConstraintData_b738f0, transforms) == 0x40, "transforms offset");
