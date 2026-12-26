// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkRootLevelContainer_b2f090::findObjectByName.
// m_name, m_className, m_variant, T, A, i, done, nv, name: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkRootLevelContainer_b2f090, hkStringPtr_b2f090, strCmp_aa58f0, NamedVariant, findObjectByName, m_namedVariants, m_data, m_size, m_capacityAndFlags, getCString, m_stringAndFlag, objectName, prevObject: GUESS(low)
// hkContainerHeapAllocator_b2f090, hkArray_b2f090: GUESS(low) STANDIN; copies of hkContainerHeapAllocator (bshavok/hkContainerHeapAllocator.h) and hkArray (bshavok/hkArray.h); the hkArray of main lacks the allocator parameter
// a, b: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

int strCmp_aa58f0(const char* a, const char* b);  // callee at 0xaa58f0

// The allocator the array of variants uses.
struct hkContainerHeapAllocator_b2f090
{
};

// A counted array: the data, its number of elements and its capacity.
template <typename T, typename A>
struct hkArray_b2f090
{
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
};

// A text pointer that carries a flag in its lowest bit.
struct hkStringPtr_b2f090
{
    // Gives the text without the flag.
    const char* getCString() const
    {
        return (const char*)((std::uintptr_t)m_stringAndFlag & ~(std::uintptr_t)1);
    }
    const char* m_stringAndFlag;
};

// The root of a loaded file: a list of named variants.
class hkRootLevelContainer_b2f090
{
  public:
    // One named object.
    struct NamedVariant
    {
        hkStringPtr_b2f090 m_name;
        hkStringPtr_b2f090 m_className;
        void* m_variant;
    };
    // Gives the object of the first variant after the previous object that carries the name.
    void* findObjectByName(const char* objectName, const void* prevObject) const;
    hkArray_b2f090<NamedVariant, hkContainerHeapAllocator_b2f090> m_namedVariants;
};
