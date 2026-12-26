// Source exposure: mixed (sibling sources through the shared headers; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing; the inline helpers named under Adapted bodies follow the bodies given there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Character::Function67c0d0, from the merged unit skyrim_shared/actors/Character_67c0d0.cpp; the shared headers name theirs
// Character, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// InitHavok: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included refs/TESObjectREFR_180a90.h
// IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function67c0d0: GUESS(low); as in the merged unit skyrim_shared/actors/Character_67c0d0.h
// Character::Function67bf60: GUESS(low)
#pragma once

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "Actor_180a90.h"
#include "../world/TESObjectCELL_2dfa60.h"
#include "../../bsmain/TaskQueueInterface_65b1f0.h"

bool IsTaskPoolRequired();  // callee at 0x6e49e0

// guess: after a position test, brings the actor's physics in or out, queued when the task pool is required.
inline void Character::Function67c0d0()
{
    const NiPoint3 position = data.location;
    if (g_tes32303b8->Function1a2050(&position)) {
        if (!loadedData || !loadedData->HasHavok()) {
            if (Get3D2()) {
                if (IsTaskPoolRequired()) {
                    g_taskQueue3242650->Function6683b0(this);
                } else {
                    InitHavok();
                }
            }
        }
    } else {
        if (loadedData && loadedData->HasHavok()) {
            if (IsTaskPoolRequired()) {
                g_taskQueue3242650->Function6686c0(this);
            } else {
                Unk65();
            }
        }
    }
}
