// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the structs follow the merged header skyrim/ai/combat/CombatCoverLocation_816230.h, the stream classes the merged skyrim/ai/BGSProcedureFlightGrabExecState_46e340.h, SavePoint skyrim/ai/combat/CombatCoverSearch_814330 of the open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT), and SaveSpot and the order of the members the load side in skyrim/ai/combat/CombatCoverLocation_814d90.h of the open pull request 4687 (commit bab1302e4c, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x813350 CombatCover_814900::SaveGame
// CI hash: 0x813350 ?SaveGame@CombatCover_814900@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: SaveSpot and SaveGame, from ReadSpot and CombatCover_814900::LoadGame in skyrim/ai/combat/CombatCoverLocation_814d90.h (open pull request 4687 at commit bab1302e4c, same contributor, MIT); SavePoint, from CombatCoverSearch_814330 (open pull request 4577 at commit 5a0fb00bf7, same contributor, MIT)
#include "CombatCover_814900_813350.h"

// Writes the first four bytes, the spot through a pathing stream, then the remaining members in order.
void CombatCover_814900::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveValue(unk00[0]);
    a_buffer->SaveValue(unk00[1]);
    a_buffer->SaveValue(unk00[2]);
    a_buffer->SaveValue(unk00[3]);
    PathingStreamSaveGame stream(a_buffer);
    SaveSpot(stream, spot);
    a_buffer->SaveValue(unk20);
    a_buffer->SaveDataEndian(unk24, sizeof(unk24), sizeof(float), 0);
    SavePoint(a_buffer, unk3C);
    SavePoint(a_buffer, unk48);
    a_buffer->SaveValue(unk54);
}
