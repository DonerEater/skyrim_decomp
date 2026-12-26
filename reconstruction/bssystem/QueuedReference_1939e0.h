// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:394
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_3_o2.cpp:447
// AutoMemContext, BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: from the included headers, labelled there
// Function1aa120, g_tls_0x5d4, a_object: GUESS(low); names of merged units of this project
// GetLODMult, kMarkerLODMult, a_reference: GUESS(low)
// Adapted bodies: GetLODMult of the .cpp follows f4blk_1400e0000_3_o2.cpp:447; QueuedReference::QueueModels follows f4g_1400e1ac0.cpp:394, its own copy of the handle included
// From the included headers, labelled there: TESForm, TESBoundObject, OBJ_REFR, TESObjectREFR (skyrim_shared/refs/TESObjectREFR_6b2000.h); TESModel (skyrim_shared/forms/TESModel_1939e0.h); BGSDestructibleObjectForm (skyrim_shared/forms/BGSDestructibleObjectForm_1d5820.h); QueuedReference, BSModelDB, IO_TASK_PRIORITY (bssystem/QueuedReference_1d1790.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bssystem/QueuedReference_1d1790.h"
#include "skyrim_shared/forms/BGSDestructibleObjectForm_1d5820.h"
#include "skyrim_shared/forms/TESModel_1939e0.h"

// The texture load level of the running thread.
extern __declspec(thread) std::uint32_t g_tls_0x5d4;

std::uint32_t Function1aa120(TESBoundObject* a_object);  // callee at 0x1aa120; guess: the detail multiplier for the kind of object
