// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// hkpWorldObject_b5d6d0, hkpProperty_b5d6d0, hkpPropertyValue_b5d6d0, m_properties, m_data, m_size, m_capacityAndFlags, key, alignmentPadding, value: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkpWorldObject
// PropertyArray_b5d6d0, HeapAllocator_b5d6d0, g_heapAllocator_b5d6d0, ReservePropertyArray_b5d6d0, AddProperty, rawValue, unk00, a_key, a_value, a_alloc, a_array, a_elemSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HeapAllocator_b5d6d0;
extern HeapAllocator_b5d6d0 g_heapAllocator_b5d6d0;

struct hkpPropertyValue_b5d6d0
{
    std::uint64_t rawValue;  // 00
};

struct hkpProperty_b5d6d0
{
    std::uint32_t           key;               // 00
    std::uint32_t           alignmentPadding;  // 04
    hkpPropertyValue_b5d6d0 value;             // 08
};
static_assert(sizeof(hkpProperty_b5d6d0) == 0x10, "hkpProperty size");

struct PropertyArray_b5d6d0
{
    hkpProperty_b5d6d0* m_data;              // 00
    std::int32_t        m_size;              // 08
    std::int32_t        m_capacityAndFlags;  // 0C
};
static_assert(sizeof(PropertyArray_b5d6d0) == 0x10, "PropertyArray size");

void ReservePropertyArray_b5d6d0(HeapAllocator_b5d6d0* a_alloc, PropertyArray_b5d6d0* a_array, std::int32_t a_elemSize);

// Stand-in view of hkpWorldObject for adding a property entry.
class hkpWorldObject_b5d6d0
{
public:
    void AddProperty(std::uint32_t a_key, hkpPropertyValue_b5d6d0 a_value);

    std::uint8_t         unk00[0xB8];   // 00
    PropertyArray_b5d6d0 m_properties;  // B8
};
static_assert(offsetof(hkpWorldObject_b5d6d0, m_properties) == 0xB8, "m_properties offset");
