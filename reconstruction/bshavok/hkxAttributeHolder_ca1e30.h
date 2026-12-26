// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkxAttributeHolder: EXE_RTTI
// Attribute, AttributeGroup, a_other, unk00, unk08, unk10: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A list of named attributes.
class hkxAttributeHolder : public hkReferencedObject
{
public:
    struct Attribute;

    // Attributes that belong together.
    struct AttributeGroup
    {
        AttributeGroup() {}
        AttributeGroup(const AttributeGroup& a_other) { *this = a_other; }
        ~AttributeGroup();                                         // callee at 0xc47b40
        AttributeGroup& operator=(const AttributeGroup& a_other);  // callee at 0xcc6610

        hkStringPtr         unk00;  // 00
        hkArray<Attribute*> unk08;  // 08
    };

    hkxAttributeHolder(const hkxAttributeHolder& a_other);
    ~hkxAttributeHolder() override;  // callee at 0xca1fb0

    hkArray<AttributeGroup> unk10;  // 10
};
static_assert(sizeof(hkxAttributeHolder) == 0x20, "hkxAttributeHolder size");
