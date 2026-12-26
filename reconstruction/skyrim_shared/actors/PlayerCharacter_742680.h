// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 PDB names and sibling source f3_decomp, both through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: written from the pinned image listing; the package building steps follow the merged unit unmapped/support/Character_73a560, the handle helper follows skyrim_shared/actors/Actor_68fb00
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor, TESPackage, PackageLocation, PackageTarget, TESObjectREFR, ObjectRefHandle: from skyrim_shared/actors/Actor_690780.h; MovementControllerNPC, MovementControllerNPC::Unk_0C: from skyrim/ai/movement/MovementControllerNPC.h; labelled there
// g_invalidHandle219e55c, CreateRefHandle17e640, MakeRefHandle, a_out, a_ref, kLiveCountMask, handle, victimHandle: GUESS(low); the callee as in the merged unit skyrim_shared/actors/Actor_68fb00.h
#pragma once

#include "skyrim/ai/movement/MovementControllerNPC.h"

#include "Actor_690780.h"

// The handle that names no reference.
extern const std::uint32_t g_invalidHandle219e55c;

// guess: fills the handle of the reference, creating one when there is none
void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

// The handle of a reference; the empty handle when nothing counts the reference.
inline ObjectRefHandle MakeRefHandle(TESObjectREFR* a_ref)
{
    constexpr std::uint32_t kLiveCountMask = 0x3FF;

    ObjectRefHandle handle;
    if (a_ref && (a_ref->refCount & kLiveCountMask) == 0) {
        handle.native = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e640(handle, a_ref);
    }
    return handle;
}
