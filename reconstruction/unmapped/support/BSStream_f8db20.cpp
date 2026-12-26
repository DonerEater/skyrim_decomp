// Source exposure: mixed (CrashLogger PDB names; FO4 PDB names; the pinned image listing; executable RTTI; bscore/MemoryManager.h, gamebryo/nianimation/NiFloatKey_f6eb80.h and bssystem/NiStream_19e930.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf8db20 BSStream::sub_140CF7DB0
// CI hash: 0xf8db20 ?sub_140CF7DB0@BSStream@@QEAAPEAVNiBezFloatKey@@I@Z
// Adapted bodies: none.

#include "BSStream_f8db20.h"

// Allocates an array of Bezier float keys and loads each item's fields from the binary reader.
NiBezFloatKey* BSStream::sub_140CF7DB0(std::uint32_t count)
{
    NiBezFloatKey* items = new NiBezFloatKey[count];
    for (std::uint32_t i = 0; i < count; ++i)
    {
        items[i].LoadBinary(*this);
        NiStreamValue::Read(iStr, items[i].m_fInTan);
        NiStreamValue::Read(iStr, items[i].m_fOutTan);
    }
    return items;
}
