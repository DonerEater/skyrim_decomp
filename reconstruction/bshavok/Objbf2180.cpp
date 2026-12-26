// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf2180 Objbf2180::Functionbf2180
// 0xbf2300 Objbf2180::Functionbf2300
// 0xbf2530 Objbf2180::Functionbf2530
// CI hash: 0xbf2180 ?Functionbf2180@Objbf2180@@QEBAXPEAUTransformbf06e0@@@Z
// CI hash: 0xbf2300 ?Functionbf2300@Objbf2180@@QEBAXPEBUTransformbf06e0@@PEAU2@@Z
// CI hash: 0xbf2530 ?Functionbf2530@Objbf2180@@QEAAXXZ
// Adapted bodies: none.
#include "Objbf2180.h"

// For every flagged entry, copies the first vector of the object's own transform to the target.
void Objbf2180::Functionbf2180(Transformbf06e0* a_target) const
{
    const std::int32_t entryCount = entries._size;
    for (std::int32_t i = 0; i < entryCount; ++i)
    {
        if (entries._data[i].unk08)
        {
            a_target[i].unk00.m_quad = transforms._data[i].unk00.m_quad;
        }
    }
}

// For every flagged entry, copies the first vector of the source transform to the target.
void Objbf2180::Functionbf2300(const Transformbf06e0* a_source, Transformbf06e0* a_target) const
{
    const std::int32_t entryCount = entries._size;
    for (std::int32_t i = 0; i < entryCount; ++i)
    {
        if (entries._data[i].unk08)
        {
            a_target[i].unk00.m_quad = a_source[i].unk00.m_quad;
        }
    }
}

// Clears the flag of every entry.
void Objbf2180::Functionbf2530()
{
    const std::int32_t entryCount = entries._size;
    for (std::int32_t i = 0; i < entryCount; ++i)
    {
        entries._data[i].unk08 = false;
    }
}
