// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc3f510 BShkbUtils::SaveDataRestoreFunctor::RestoreClip
// CI hash: 0xc3f510 ?RestoreClip@SaveDataRestoreFunctor@BShkbUtils@@UEAA_NPEAXPEAVhkbClipGenerator@@@Z
// name: GUESS(low)
// Adapted bodies: none
#include "SaveDataRestoreFunctor_c3f510.h"

// Sets the clip to the time that was saved under its name.
bool BShkbUtils::SaveDataRestoreFunctor::RestoreClip(void*, hkbClipGenerator* a_clip)
{
    const NonNullFixedString name(a_clip->name.GetText());
    const auto* entry = saveData->clipTimes->Find(name);
    if (entry) {
        a_clip->SetLocalTime(entry->value);
    }
    return true;
}
