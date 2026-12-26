// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names and community declarations; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ReleaseListedSingletonsaaa600, a_list, a_names: GUESS(low); named for what the body does
// NameMapaaa600, AllocatorTagaaa600, unk10, a_tag, a_key, a_value, a_default: GUESS(low) STANDIN; a map from names to pointers
// Insert, Find: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names the merged CreatorTable_b2e960.h and TextPool_c74570.h give these callees
// table, count, mask: GUESS(low); names from unmapped/support/Objab5560.h, the merged view of this table
// hkSingletonInitNode, m_name, m_next, m_value: from bshavok/hkSingletonInitNode_caf20.h, labelled there
#pragma once

#include <cstdint>

#include "hkSingletonInitNode_caf20.h"

// guess: an empty type that tells the map which allocator to use. The merged unmapped/support/Objab5560.h declares the
// constructor of the map without a parameter.
struct AllocatorTagaaa600
{
};

// guess: Havok's map from names to pointers; the size is the one that hkXmlBuffer10 has in bshavok/hkXmlStreamParser_cc0c90.h.
class NameMapaaa600
{
public:
    explicit NameMapaaa600(AllocatorTagaaa600 a_tag);        // callee at 0xab5560
    ~NameMapaaa600();                                        // callee at 0xab55b0
    void  Insert(const char* a_key, void* a_value);          // callee at 0xab5b10
    void* Find(const char* a_key, void* a_default) const;    // callee at 0xab5ab0

    void*         table;  // 00
    std::int32_t  count;  // 08
    std::int32_t  mask;   // 0C  guess: the number of entries less one
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(NameMapaaa600) == 0x18, "NameMapaaa600 size");

// Releases the instances of those singletons in a list whose names are also in another list.
void ReleaseListedSingletonsaaa600(hkSingletonInitNode* a_list, hkSingletonInitNode* a_names);  // compared: 0xaaa600
