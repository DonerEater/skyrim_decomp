// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASBitmapDataProto: CRASHLOGGER_PDB(59818@2026.10.24)
// GASBitmapDataProto::loadBitmap: OBSERVED; the names of native functions in the tables of the image
// GASBitmapDataProto::LoadByName_dabb30: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "GASFnCall_d0c840.h"

// The native function of the script BitmapData class that this unit holds.
class GASBitmapDataProto
{
public:
    static void loadBitmap(const GASFnCall& a_call);

    // Makes a script object for an exported image. Returns null when there is none with the name.
    static GASObject* LoadByName_dabb30(GASEnvironment* a_env, const ASConstString& a_name);
};
