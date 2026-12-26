// Source exposure: mixed (the image's run-time type information, community declarations, CrashLogger PDB names, sibling names and sibling source citations through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the write through the stream follows CombatPathRequest::SaveGame in the merged skyrim/ai/combat/CombatPathT.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingSearchPolicyStandard, CombatPathingSearchPolicyStandard::SaveGame, pathingRequest, unk08, unk09, unk0A, unk0B: from skyrim/ai/combat/CombatPathingGoalPolicy.h, labelled there
// BSPathingRequest, BSTSmartPointer, BGSSaveGameBuffer, SaveDataEndian, PathingStreamSaveGame, BSPathingStreamWrite, Write: from skyrim/ai/combat/CombatPathT.h and the headers it includes, labelled there
// a_buffer, stream, request, out, SaveFlag, a_flag: GUESS(low)
// Adapted bodies: CombatPathingSearchPolicyStandard::SaveGame, from CombatPathRequest::SaveGame and SaveRequest in skyrim/ai/combat/CombatPathT.h
#pragma once

#include "skyrim/ai/combat/CombatPathT.h"
#include "skyrim/ai/combat/CombatPathingGoalPolicy.h"

// Writes one flag. The buffer class of the included header writes only floats and points by value.
inline void SaveFlag(BGSSaveGameBuffer* a_buffer, const bool& a_flag)
{
    a_buffer->SaveDataEndian(&a_flag, sizeof(bool), sizeof(bool), 0);
}
