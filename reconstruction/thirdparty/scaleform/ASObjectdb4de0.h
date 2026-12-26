// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the layout follows the merged units thirdparty/scaleform/ASGCScandb4570 and StringHandle_d07300.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GASObject::Unk_01, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// GCMemberTable, GCChildList, StringHandle: GUESS(low); declared in the included headers
// ASObjectdb4de0: STANDIN GUESS(low); the class is not identified, only that it derives from GASObject. ASGCScandb4570 is another view of it, whose function the first slot of the same table calls
// unk68, handle, unk78, tableA, tableB, children: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASObject.h"
#include "GCMemberTable.h"
#include "StringHandle_d07300.h"

// A script object with a string, two member tables and a list of children.
class ASObjectdb4de0 : public GASObject
{
public:
    // override (GASObject)
    void Unk_01() override;  // 01, compared: 0xdb4de0

    std::uint64_t unk68;     // 68
    StringHandle  handle;    // 70
    std::uint64_t unk78;     // 78
    GCMemberTable tableA;    // 80
    GCMemberTable tableB;    // 98
    GCChildList*  children;  // B0
};
static_assert(offsetof(ASObjectdb4de0, handle) == 0x70, "ASObjectdb4de0::handle offset");
static_assert(offsetof(ASObjectdb4de0, children) == 0xB0, "ASObjectdb4de0::children offset");
static_assert(sizeof(ASObjectdb4de0) == 0xB8, "ASObjectdb4de0 size");
