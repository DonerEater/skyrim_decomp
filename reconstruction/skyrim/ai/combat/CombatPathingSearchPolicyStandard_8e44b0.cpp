// Source exposure: mixed (the image's run-time type information, community declarations, CrashLogger PDB names, sibling names and sibling source citations through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the write through the stream follows CombatPathRequest::SaveGame in the merged skyrim/ai/combat/CombatPathT.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8e44b0 CombatPathingSearchPolicyStandard::SaveGame
// CI hash: 0x8e44b0 ?SaveGame@CombatPathingSearchPolicyStandard@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: CombatPathingSearchPolicyStandard::SaveGame, from CombatPathRequest::SaveGame and SaveRequest in skyrim/ai/combat/CombatPathT.h
#include "CombatPathingSearchPolicyStandard_8e44b0.h"

// Writes the path request through a pathing stream, then the four flags.
void CombatPathingSearchPolicyStandard::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    PathingStreamSaveGame             stream(a_buffer);
    BSTSmartPointer<BSPathingRequest> request(pathingRequest);
    BSPathingStreamWrite&             out = stream;  // guess: the request is written through the generic stream interface
    out.Write(request);
    SaveFlag(a_buffer, unk08);
    SaveFlag(a_buffer, unk09);
    SaveFlag(a_buffer, unk0A);
    SaveFlag(a_buffer, unk0B);
}
