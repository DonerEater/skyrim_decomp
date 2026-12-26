// Source exposure: mixed (the pinned image listing; through RefHandleCreator_17e640.h, the sources labelled there; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the same body as the matched RefHandleCreator<TESObjectREFR>::Create, instantiated for one more object type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); the body of Create follows the merged unit RefHandleCreator_17e640.
// RefHandleCreator, Create, RefHandle, TESObjectREFR, BSWriteLockGuard: through RefHandleCreator_17e640.h, labelled in the headers it includes
// RefTarget_17e4b0: STANDIN GUESS(low); the type is not identified, and its derivation from TESObjectREFR is a guess too
// CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24); the name given for 0x17e4b0, not used because the body is one more instance of Create
#pragma once

#include "RefHandleCreator_17e640.h"

// The objects whose handles are made at 0x17e4b0.
class RefTarget_17e4b0 : public TESObjectREFR
{
};
