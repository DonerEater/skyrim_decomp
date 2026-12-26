// Source exposure: mixed (the pinned image listing; community headers; sibling sources; Fallout 4 PDB names through bscore/AutoMemContext.h; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::InitScripts from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_d_f4.cpp:640
// kInitScriptsContext, scope, changes: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e7400 TESObjectREFR::InitScripts
#include "TESObjectREFR_2e7400.h"

#include "../../bscore/AutoMemContext.h"

constexpr std::uint32_t kInitScriptsContext = 0x16;

// Sends the event that starts the reference's scripts, then starts the scripts of the items it holds.
void TESObjectREFR::InitScripts()
{
    if (!IsDeleted()) {
        AutoMemContext scope(kInitScriptsContext);
        SendInitScript(ObjectRefHandlePtr(GetHandle()));
        if (GetContainer()) {
            InventoryChanges* changes = GetInventoryChanges();
            if (changes) {
                changes->InitScripts();
            }
        }
    }
}
