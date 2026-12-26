// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: drafted from the pinned image listing; the location's union follows the cited sibling class; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:366
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:1058
// PackageLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageLocation::GetLocRefHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PackageLocation::SaveGame: GUESS(low); a description of what the listing shows
// a_buffer: GUESS(low)
// BGSSaveGameBuffer, TESForm, TESObjectREFR, ObjectRefHandle, RefrPointer17ebe0: from skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
#pragma once

#include "skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"
#include "PackageLocation_496dd0.h"

// The handle of the reference that names the place.
inline ObjectRefHandle PackageLocation::GetLocRefHandle() const
{
    return ObjectRefHandle{ data.refHandle };
}
