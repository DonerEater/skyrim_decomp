// Source exposure: mixed (the pinned image listing; community names; CrashLogger PDB names; the public Fallout 4 sibling decompilation through bscore/BSTScatterTable3d2b80.h; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3d2b80 BGSSaveGameBuffer3d2b80::SaveFormValuePairs
// CI hash: 0x3d2b80 ?SaveFormValuePairs@BGSSaveGameBuffer3d2b80@@QEAAXXZ
// Adapted bodies: none.
#include "BGSSaveGameBuffer_3d2b80.h"

// Guess: writes the number of entries of the global map, then the form id and the value of each.
void BGSSaveGameBuffer3d2b80::SaveFormValuePairs()
{
    SaveVariable(g_formValueMap209cc30.GetSize());
    for (FormValueMap3d2b80::Iterator it = g_formValueMap209cc30.begin(); it != g_formValueMap209cc30.end(); ++it) {
        std::uint32_t formID;
        std::uint32_t value;
        it.GetItem(formID, value);
        SaveFormID(formID, 0);
        SaveValue(value);
    }
}
