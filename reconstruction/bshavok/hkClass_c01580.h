// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names and layout; through the included headers, community declarations).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// updateClassVersion1Inplace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkClassFlagMap, getWithDefault, insert, a_class, a_default, a_allocator, a_flags, g_hkClassClass, g_hasVtableName, g_numImplementedInterfacesName, UpdatedClasses, kUpdated, Flags, Mark, m_flags: GUESS(low)
#pragma once

#include <cstdint>

#include "hkClass_ab1660.h"
#include "hkContainerHeapAllocator.h"

// A map from classes to flag words. A partial view of the merged unmapped/support/hkMapBase_aa6b10.h, which lacks these
// two functions; unmapped/support/Ownerc59c40_c59ca0.h declares them for integer keys, and the merged hkClass_c01400.h names the
// map that its caller hands on UpdatedClassMap.
class hkClassFlagMap
{
public:
    std::uint64_t getWithDefault(const hkClass* a_class, std::uint64_t a_default) const;                   // callee at 0xaa6960
    std::int32_t  insert(hkMemoryAllocator& a_allocator, const hkClass* a_class, std::uint64_t a_flags);  // callee at 0xaa6a60
};

extern const hkClass g_hkClassClass;                 // data at 0x3272fa0; the description of hkClass itself
extern const char    g_hasVtableName[];                 // data at 0x1a0d800
extern const char    g_numImplementedInterfacesName[];  // data at 0x19bd380

// Notes which classes have been brought up to date. The flags stay in the caller's map.
struct UpdatedClasses
{
    // The flag of a class that has been brought up to date.
    static constexpr std::uint64_t kUpdated = 1;

    int Flags(const hkClass* a_class) const { return static_cast<int>(m_flags->getWithDefault(a_class, 0)); }

    void Mark(const hkClass* a_class, int a_flags) const
    {
        m_flags->insert(hkContainerHeapAllocator::getAllocator(), a_class, a_flags | kUpdated);
    }

    hkClassFlagMap* m_flags;  // 00
};

// Brings the description of a class, of its parents and of its members' classes from version 1 to the next one.
// The merged caller, unmapped/support/FreeFunction_c01480.cpp, also passes the version number. This body never reads a
// third argument and its call to itself sets none, so none is declared here.
void updateClassVersion1Inplace(hkClass* a_class, hkClassFlagMap& a_flags);  // compared: 0xc01580
