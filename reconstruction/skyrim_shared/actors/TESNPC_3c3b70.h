// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueueNiRefObjectForDeferredRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// g_bUseFaceGenPreprocessedHeads: OBSERVED; the name string of the setting record at 0x20b06b0
// a_head, Function3c3b70::a_arg3, Function3c2ec0::a_arg3, Function3e7d10::a_arg3, a_object: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_b_o2.cpp:394
// The types of the included headers are declared and labelled there
#pragma once

#include <cstdint>

#include "../../bsmain/Setting_24ebc0.h"
#include "../../gamebryo/nimain/NiObject_eeae90.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"
#include "../refs/BSHandleRefObject_3bfd30.h"
#include "../refs/TESObjectREFR_2f60c0.h"

// Keeps the object alive until a later, safe moment.
void QueueNiRefObjectForDeferredRelease(const NiPointer<NiRefObject>& a_object);  // callee at 0xeec430

// The setting that allows heads to come from ready-made files.
extern Setting g_bUseFaceGenPreprocessedHeads;  // data at 0x20b06b0
