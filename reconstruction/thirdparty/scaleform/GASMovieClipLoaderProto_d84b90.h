// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASMovieClipLoaderProto: CRASHLOGGER_PDB(59818@2026.10.24)
// GASMovieClipLoaderProto::unloadClip: OBSERVED; the names of native functions in the tables of the image
// Adapted bodies: none.
#pragma once

#include "GFxSprite_d606c0.h"

// The native function of the script MovieClipLoader class that this unit holds.
class GASMovieClipLoaderProto
{
public:
    static void unloadClip(const GASFnCall& a_call);
};
