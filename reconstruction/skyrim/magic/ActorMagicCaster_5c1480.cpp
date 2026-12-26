// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c1480 ActorMagicCaster::LoadGame
// CI hash: 0x5c1480 ?LoadGame@ActorMagicCaster@@UEAAXPEAVBGSLoadGameBuffer@@@Z
#include "ActorMagicCaster_5c1480.h"

// Reads the caster's state; the casting art is made again after the load when a hand holds a spell.
void ActorMagicCaster::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    AutoMemContext memoryContext(kLoadingMemoryContext);
    MagicCaster::LoadGame(a_buffer);
    a_buffer->LoadDataEndian(&costCharged, sizeof(costCharged), sizeof(costCharged));
    std::uint32_t artFormID = 0;
    a_buffer->ReadFormID(artFormID);
    castingArt = dynamic_cast<BGSArtObject*>(TESForm::LookupByID(artFormID));
    a_buffer->LoadDataEndian(&flags, sizeof(flags), sizeof(flags));
    if (currentSpell && castingSource <= kLastHandSource) {
        flags |= kUpdateCastingArt;
    } else {
        flags &= ~kUpdateCastingArt;
    }
    flags &= ~kCastingArtReady;
    loadGameSubBuffer.FreeBuffer();
    loadGameSubBuffer.LoadGame_6385f0(a_buffer);
}
