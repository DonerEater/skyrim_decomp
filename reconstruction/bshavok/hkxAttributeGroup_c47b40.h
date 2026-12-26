// Source exposure: mixed (sibling decompilation code; community headers through hkOwnedArraybd85e0.h; CrashLogger PDB names and layouts through hkMemoryAllocator_aaa830.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; hkxAttribute::~hkxAttribute adapted from the sibling body cited below; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a90000_a_f4.cpp:514 hkxAttribute::~hkxAttribute (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a80000_7_o2.cpp:873 hkxAttributeGroup (names only) (CC0-1.0)
// Adapted bodies: hkxAttribute::~hkxAttribute
// hkStringPtr, m_string, hkxAttribute, m_name, m_value, hkxAttributeGroup, mName, mAttributes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkOwnedArraybd85e0.h"
#include "hkReferencedObject_aa26b0.h"

// A string that its owner keeps a copy of. A partial view.
class hkStringPtr
{
public:
    ~hkStringPtr();  // callee at 0xaa77d0, compared as Functionaa77d0

    const char* m_string;  // 00
};

// A named value of a scene object.
struct hkxAttribute
{
    ~hkxAttribute()
    {
        if (m_value) {
            m_value->RemoveReference();
        }
        m_value = nullptr;
    }

    hkStringPtr         m_name;   // 00
    hkReferencedObject* m_value;  // 08
};
static_assert(sizeof(hkxAttribute) == 0x10, "hkxAttribute size");

// A name and the attributes that belong to it. The merged hkxAttributeHolder_ca1e30.h and hkxAttributeHolder_ca1fb0.h declare this
// destructor for the same group with the array as pointers or as plain words, because their functions do not look inside it;
// here the elements are seen: 0x10 bytes each, held by value.
class hkxAttributeGroup
{
public:
    ~hkxAttributeGroup();  // compared: 0xc47b40

    hkStringPtr           mName;        // 00
    hkArray<hkxAttribute> mAttributes;  // 08
};
static_assert(sizeof(hkxAttributeGroup) == 0x18, "hkxAttributeGroup size");
