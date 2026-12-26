// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through NiDefaultAVObjectPalette_eff820.h; names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeff820 NiDefaultAVObjectPalette::LoadBinary
// CI hash: 0xeff820 ?LoadBinary@NiDefaultAVObjectPalette@@UEAAXAEAVNiStream@@@Z
// name, object: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_f_f4.cpp:345
// Adapted bodies: NiDefaultAVObjectPalette::LoadBinary
#include "NiDefaultAVObjectPalette_eff820.h"

// Reads the scene and then the name and the link of every object in the table.
void NiDefaultAVObjectPalette::LoadBinary(NiStream& a_stream)
{
    NiAVObjectPalette::LoadBinary(a_stream);
    scene = static_cast<NiAVObject*>(ResolveLinkID(a_stream));

    std::uint32_t count = 0;
    a_stream.iStr->ReadValue(count);
    while (count != 0) {
        --count;

        BSFixedString name;
        LoadCStringAsFixedString(a_stream, name);
        NiAVObject* object = static_cast<NiAVObject*>(ResolveLinkID(a_stream));

        static const BSFixedString empty(g_emptyText1b58020);
        if (name != empty && object) {
            SetAVObject(name, object);
        }
    }
}
