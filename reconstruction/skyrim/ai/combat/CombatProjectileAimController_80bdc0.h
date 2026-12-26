// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: none
// NiPoint3AngleFromXAxis: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatProjectileAimController: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out; declared and labelled in ActorMagicCaster.h
#pragma once

#include "ActorMagicCaster.h"

float NiPoint3AngleFromXAxis(const NiPoint3* a_vector);  // callee at 0xedbe70
