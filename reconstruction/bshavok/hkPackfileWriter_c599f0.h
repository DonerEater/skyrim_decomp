// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArray.h and the allocator headers, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling-build symbol names and, for a resemblance only, siblings; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPackfileWriter: EXE_RTTI STANDIN; only what this function needs is declared
// hkPackfileWriter::AddName, hkPackfileWriter::names, hkPackfileWriter::indexOfName, a_name: GUESS(low)
// NameIndexc599f0, NameIndexc599f0::Get, NameIndexc599f0::Insert, DuplicateString, a_index, a_text: GUESS(low) STANDIN
// unk00, unk08, unk0C, unk10: GUESS(low); not used here
// PushBack: from bshavok/hkArray_c599f0.h, labelled there
// hkReferencedObject, hkContainerHeapAllocator: from bshavok/hkReferencedObject_aa26b0.h and bshavok/hkContainerHeapAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_c599f0.h"
#include "hkContainerHeapAllocator.h"
#include "hkReferencedObject_aa26b0.h"

char* DuplicateString(const char* a_text);  // callee at 0xaa5e80

// Finds the number of a name.
class NameIndexc599f0
{
public:
    std::int32_t Get(const char* a_name, std::uint64_t& a_index) const;  // callee at 0xab5920, zero when the name is known
    void         Insert(const char* a_name, std::uint64_t a_index);      // callee at 0xab5b10

    void*        unk00;  // 00
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class hkPackfileWriter : public hkReferencedObject
{
public:
    // The number of a name. A new name is copied and added at the end.
    std::int32_t AddName(const char* a_name);

    std::uint8_t    unk10[0x80];  // 10
    hkArray<char*>  names;        // 90, in the order of their numbers
    NameIndexc599f0 indexOfName;  // A0
};
static_assert(offsetof(hkPackfileWriter, names) == 0x90, "names offset");
static_assert(offsetof(hkPackfileWriter, indexOfName) == 0xA0, "indexOfName offset");
