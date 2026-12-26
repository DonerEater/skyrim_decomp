// Source exposure: mixed (CrashLogger PDB function boundaries; the pinned image listing; through AutoMemContext.h, FO4 PDB hints and sibling sources; through Obj10c23b0.h, CommonLibSSE-NG declarations; the image's run-time type information).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from this project's reconstruction of 0x109e660 (reconstruction/unmapped/support/bhkRagdollTemplate_109e660.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: adapted from this project's reconstruction of 0x109e660 (reconstruction/unmapped/support/bhkRagdollTemplate_109e660.cpp)
// 0x10c2450 bhkExtraData::~bhkExtraData (deleting)
// CI hash: 0x10c2450 ??_GbhkExtraData@@UEAAPEAXI@Z
#include "bhkExtraData_10c2450.h"

// Releases every held reference and frees the array storage.
inline void ReleaseAll(Obj10c23b0& a_array)
{
    if (SmartPtr10c23b0* const items = a_array.m_data) {
        const std::uint32_t size = a_array.m_size;
        for (std::uint32_t i = 0; i < size; ++i) {
            items[i].~SmartPtr10c23b0();
        }
        a_array.Deallocate();
        a_array.m_size = 0;
    }
}

// Releases the extra data under an allocation context of its own.
bhkExtraData::~bhkExtraData()
{
    const AutoMemContext context(62);
    ReleaseAll(bones);
}
