// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes are those of the merged bhkCapsuleShape_1088490.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkMoppBvTreeShape_10b2af0: EXE_RTTI STANDIN; the class bhkMoppBvTreeShape, declared again because the merged declaration leaves out this override and that of its base
// BvTreeShape10b2af0: GUESS(low) STANDIN; the class bhkBvTreeShape of the type information with the override that is called here
// MoppCinfo10b2af0, MoppCode10b2af0, AddReference, code, scale, unk00: GUESS(low)
// bhkShape, bhkCinfo, NiCloningProcess, hkVector4: from bhkCapsuleShape_1088490.h and the headers it includes, which label them
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkCapsuleShape_1088490.h"

// The packed tree that the shapes built from one record share.
class MoppCode10b2af0
{
public:
    void AddReference();  // callee at 0xaa26b0, declared only
};

// The settings a tree of shapes is built from.
struct MoppCinfo10b2af0 : bhkCinfo
{
    std::uint8_t     unk00[0x10];  // 00
    MoppCode10b2af0* code;         // 10
    float            scale;        // 18
};
static_assert(offsetof(MoppCinfo10b2af0, code) == 0x10, "code offset");
static_assert(offsetof(MoppCinfo10b2af0, scale) == 0x18, "scale offset");

class BvTreeShape10b2af0 : public bhkShape
{
public:
    void CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning) override;  // 32, callee at 0x108a0e0, declared only
};

class bhkMoppBvTreeShape_10b2af0 : public BvTreeShape10b2af0
{
public:
    void CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning) override;  // compared: 0x10b2af0
};
