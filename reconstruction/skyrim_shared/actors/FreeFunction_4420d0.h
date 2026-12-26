// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; permitted sibling game code and a sibling source, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock, the list and the handle check come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateHandle687400, a_object, a_out: GUESS(low); the name the merged units skyrim/magic/DisguiseEffect_5c6070 and SoulTrapEffect_5e2900 use
// g_invalidHandle219e55c: GUESS(low); the shared empty handle value, typed as most merged units declare it
// FreeFunction_4420d0, a_actor: GUESS(low)
// ActorCause, Actor, ActorHandle, g_lock31e7750, g_list31e7740: from skyrim_shared/actors/ActorCause_441af0.h; NiPoint3, g_zeroPoint331c458: from skyrim/ai/combat/HitData_7ef7d0.h; BSPointerHandle, BSPointerHandleManagerInterface, IsValid: from skyrim_shared/refs/BSPointerHandleSmartPointer.h; BSSimpleList: from bscore/BSSimpleList_442c60.h; BSSpinLockGuard and BSSpinLock: from bscore/BSSpinLockGuard_441af0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_442c60.h"
#include "../../bscore/BSSpinLockGuard_441af0.h"
#include "../../skyrim/ai/combat/HitData_7ef7d0.h"
#include "../refs/BSPointerHandleSmartPointer.h"
#include "ActorCause_441af0.h"

// Presumably writes the handle of an object to a_out and returns a_out.
std::uint32_t* CreateHandle687400(Actor* a_object, std::uint32_t* a_out);  // callee at 0x687400

extern const std::uint32_t g_invalidHandle219e55c;

// Takes an actor out of the listed causes.
void FreeFunction_4420d0(Actor* a_actor);  // compared: 0x4420d0
