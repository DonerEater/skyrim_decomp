// Source exposure: mixed (community headers; executable RTTI; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x299c80 BGSLocation::GetMusicType
// CI hash: 0x299c80 ?GetMusicType@BGSLocation@@QEBAPEAVBGSMusicType@@XZ
// Adapted bodies: none
#include "BGSLocation_299c80.h"

// Returns this location's music type, or the parent location's when this one has none; null at the root.
// The CrashLogger PDB has only a placeholder name for this function and gives it a void return;
// the body returns the pointer it finds. The header states where the name comes from.
BGSMusicType* BGSLocation::GetMusicType() const
{
    if (musicType) {
        return musicType;
    }
    return parentLoc ? parentLoc->GetMusicType() : nullptr;
}
