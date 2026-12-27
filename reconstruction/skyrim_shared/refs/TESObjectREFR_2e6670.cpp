// Source exposure: mixed (the executable's run-time type information; the names of the CrashLogger PDB; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// MagicTarget, BGSKeyword, GetMagicTarget, HasMagicEffectWithKeyword: GUESS(low); provisional names and shapes
// 0x2e6670 TESObjectREFR::HasEffectKeyword
// CI hash: 0x2e6670 ?HasEffectKeyword@TESObjectREFR@@QEAA_NPEAVBGSKeyword@@@Z
#include "TESObjectREFR_2e6670.h"

// Asks the effects on the reference, when it can have any.
bool TESObjectREFR::HasEffectKeyword(BGSKeyword* keyword)
{
    MagicTarget* target = GetMagicTarget();
    if (target) {
        return target->HasMagicEffectWithKeyword(keyword, false);
    }
    return false;
}

