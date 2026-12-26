// Source exposure: mixed (community declarations and CrashLogger PDB names through the shared header bshavok/bhkRigidBody.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// sub_140A6EB10: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included bshavok/bhkRigidBody.h
// GetCinfo, HavokBodySettings: declared and labelled in the included bshavok/bhkRigidBody.h
// hkHalf, UpperHalfToFloat: declared and labelled in bshavok/hkHalf.h, which bshavok/bhkRigidBody.h includes
// hkpRigidBody: EXE_RTTI; declared in the included bshavok/bhkRigidBody.h
// g_unk_19ba8c0: GUESS(low)
#pragma once

#include "bshavok/bhkRigidBody.h"

// guess: the speed each stored speed code of a motion stands for.
extern const float g_unk_19ba8c0[];
