// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb5d6d0 hkpWorldObject_b5d6d0::AddProperty
// Adapted bodies: none
#include "hkpWorldObject_b5d6d0.h"

// Appends a property key-value pair to m_properties if a_key is not already present.
void hkpWorldObject_b5d6d0::AddProperty(std::uint32_t a_key, hkpPropertyValue_b5d6d0 a_value)
{
    std::int32_t count = m_properties.m_size;
    if (count > 0) {
        std::intptr_t limit = count;
        std::intptr_t i = 0;
        do {
            if (m_properties.m_data[i].key == a_key) {
                return;
            }
            ++i;
        } while (i < limit);
    }
    PropertyArray_b5d6d0* props = &m_properties;
    if (props->m_size == (props->m_capacityAndFlags & 0x3FFFFFFF)) {
        ReservePropertyArray_b5d6d0(
            &g_heapAllocator_b5d6d0,
            props,
            static_cast<std::int32_t>(sizeof(hkpProperty_b5d6d0)));
    }
    hkpProperty_b5d6d0& entry = props->m_data[props->m_size++];
    entry.value = a_value;
    entry.key = a_key;
}
