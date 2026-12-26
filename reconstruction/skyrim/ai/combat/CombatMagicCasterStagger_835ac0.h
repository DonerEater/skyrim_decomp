// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// CombatMagicCasterStagger::CheckStartCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatMagicCasterStagger: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
#pragma once

#include "CombatInventory.h"
#include "Setting.h"

// Casts staggering spells at an enemy who is close or busy.
class CombatMagicCasterStagger : public CombatMagicCaster
{
public:
    virtual bool CheckStartCast(CombatController* a_controller);  // 06
};
