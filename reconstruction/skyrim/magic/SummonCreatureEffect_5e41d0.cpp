// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e41d0 SummonCreatureEffect::SaveGame
// CI hash: 0x5e41d0 ?SaveGame@SummonCreatureEffect@@UEAAXPEAVBGSSaveGameBuffer@@@Z
#include "SummonCreatureEffect_5e41d0.h"

// Writes the state of the summoning: its stage, its place, the creature and the placement effect while there is one.
void SummonCreatureEffect::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    ActiveEffect::SaveGame(a_buffer);
    a_buffer->SaveDataEndian(&placement, sizeof(placement), sizeof(placement), 0);
    a_buffer->SaveDataEndian(&summonStarted, sizeof(summonStarted), sizeof(summonStarted), 0);
    a_buffer->SaveDataEndian(&summonVisualPlaced, sizeof(summonVisualPlaced), sizeof(summonVisualPlaced), 0);
    a_buffer->SaveDataEndian(&location, sizeof(location), sizeof(float), 0);
    a_buffer->SaveDataEndian(&rotation, sizeof(rotation), sizeof(float), 0);
    {
        const ActorHandle handle = commandedActor;
        a_buffer->SaveFormID(ActorPointer18ff80(handle).get(), 0);
    }
    const bool hasPlacementEffect = summonPlacementEffect != nullptr;
    a_buffer->SaveDataEndian(&hasPlacementEffect, sizeof(hasPlacementEffect), sizeof(hasPlacementEffect), 0);
    if (summonPlacementEffect) {
        summonPlacementEffect->SaveGame(a_buffer);
    }
}
