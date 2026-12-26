// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through NiTextKey_f88f40.h; names from a sibling symbol file through AutoMemContext.h; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_6_f4.cpp:211 (similar body: NiTextKeyExtraData::CopyMembers, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf88790 NiTextKeyExtraData::CreateClone
// CI hash: 0xf88790 ?CreateClone@NiTextKeyExtraData@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// i, context, clone: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c467b0.cpp:34
// Adapted bodies: NiTextKeyExtraData::CreateClone, NiTextKeyExtraData::NiTextKeyExtraData
#include "NiTextKeyExtraData_f88790.h"

#include "bscore/AutoMemContext.h"

// Copies the base members and, when this is exactly a NiTextKeyExtraData, the keys.
inline void NiTextKeyExtraData::CopyMembers(NiTextKeyExtraData* a_dest, NiCloningProcess& a_cloning)
{
    NiExtraData::CopyMembers(a_dest, a_cloning);

    a_dest->keyCount = keyCount;
    if (keyCount > 0 && GetRTTI() == &g_rttiNiTextKeyExtraData331ef90) {
        a_dest->keys = new NiTextKey[keyCount];
        for (std::uint32_t i = 0; i < keyCount; ++i) {
            a_dest->keys[i].SetTime(keys[i].GetTime());
            a_dest->keys[i].SetText(keys[i].text);
        }
    } else {
        a_dest->keys = nullptr;
    }
}

// The allocation context the clone of this extra data is made in.
const std::uint32_t kTextKeyMemoryContext = 0x3F;

// Clones this object under its memory allocation context.
NiObject* NiTextKeyExtraData::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext      context(kTextKeyMemoryContext);
    NiTextKeyExtraData* clone = new NiTextKeyExtraData();
    CopyMembers(clone, a_cloning);
    return clone;
}
