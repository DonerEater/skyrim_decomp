// Source exposure: mixed (the pinned image listing; through hkArray.h and the allocator headers, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling-build symbol names and, for a resemblance only, siblings; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectIndexc60fb0, ObjectIndexc60fb0::CollectObjects, ObjectIndexc60fb0::derivedClasses, ObjectIndexc60fb0::objects: GUESS(low) STANDIN; the class is not identified, bshavok/hkDataWorldDict_c5cd90.h has a class of the same family
// ChainMapc60fb0, ChainMapc60fb0::Entry, ChainMapc60fb0::entries, value, next, kNoEntryc60fb0: GUESS(low) STANDIN
// FirstDerivedc60ad0, FirstObjectc60ae0, a_map, a_class, a_withDerived, a_objects: GUESS(low) STANDIN
// unk00, unk08, unk40: GUESS(low); not used here
// PushBack: from bshavok/hkArray_c599f0.h, labelled there
// hkContainerTempAllocator: from bshavok/hkContainerTempAllocator_caf80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_c599f0.h"
#include "hkContainerTempAllocator_caf80.h"

// The end of a chain of entries.
constexpr std::int32_t kNoEntryc60fb0 = -1;

// Several values for one key: the entries of a key are chained by their numbers.
struct ChainMapc60fb0
{
    struct Entry
    {
        const void*  value;  // 00
        std::int32_t next;   // 08
    };

    Entry*        entries;      // 00
    std::uint64_t unk08[0x3];   // 08
};
static_assert(sizeof(ChainMapc60fb0) == 0x20, "ChainMapc60fb0 size");

std::int32_t FirstDerivedc60ad0(const ChainMapc60fb0* a_map, const void* a_class);  // callee at 0xc60ad0
std::int32_t FirstObjectc60ae0(const ChainMapc60fb0* a_map, const void* a_class);   // callee at 0xc60ae0

// Knows the objects of each class and the classes that are derived from it.
class ObjectIndexc60fb0
{
public:
    // Adds the objects of a class and, when asked, those of all classes derived from it.
    void CollectObjects(const void* a_class, std::int32_t a_withDerived, hkArray<const void*>& a_objects) const;

    std::uint8_t   unk00[0x20];     // 00
    ChainMapc60fb0 derivedClasses;  // 20
    std::uint8_t   unk40[0x68];     // 40
    ChainMapc60fb0 objects;         // A8
};
static_assert(offsetof(ObjectIndexc60fb0, objects) == 0xA8, "objects offset");
