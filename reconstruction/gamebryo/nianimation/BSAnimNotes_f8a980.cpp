// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; a sibling body named in the unit header, found by the origin check after drafting; the pinned image listing; through NiObject.h, community declarations)
// Code origin: original; written from the pinned image listing, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf8a980 BSAnimNotes::RegisterStreamables
// CI hash: 0xf8a980 ?RegisterStreamables@BSAnimNotes@@UEAA_NAEAVNiStream@@@Z
// Adapted bodies: none
#include "BSAnimNotes_f8a980.h"

// Registers the notes object and then each of its notes, and stops at the first failure.
bool BSAnimNotes::RegisterStreamables(NiStream& a_stream)
{
    bool result = true;
    if (!NiObject::RegisterStreamables(a_stream)) {
        result = false;
    }
    for (int i = 0; i < count && result; ++i) {
        result = notes[i]->RegisterStreamables(a_stream);
    }
    return result;
}
