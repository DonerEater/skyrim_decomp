// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x875cb0 RefFormRecord::LoadGame
// CI hash: 0x875cb0 ?LoadGame@RefFormRecord@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none; HandleOf has the shape of TESObjectREFR::HandleOf in the merged header skyrim_shared/refs/TESObjectREFR_2e99f0.h
#include "RefFormRecord_875cb0.h"

// Reads the reference, the form and the value.
void RefFormRecord::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    reference = HandleOf(a_buffer->LoadForm<TESObjectREFR>());
    form = a_buffer->LoadForm<TESBoundObject>();
    a_buffer->LoadValue(value);
}
