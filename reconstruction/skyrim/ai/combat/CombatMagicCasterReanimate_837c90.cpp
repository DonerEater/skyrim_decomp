// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x837c90 CombatMagicCasterReanimate::LoadGame
// CI hash: 0x837c90 ?LoadGame@CombatMagicCasterReanimate@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: none
#include "CombatMagicCasterReanimate_837c90.h"

// Reads the linked object and the actor to raise, which becomes a handle.
void CombatMagicCasterReanimate::LoadGame(BGSLoadFormBuffer* a_buffer)
{
    CombatMagicCaster::LoadGame(a_buffer);
    unk20 = a_buffer->LoadObject();

    Actor* const  actor = a_buffer->ReadForm<Actor>();
    std::uint32_t handle;
    if (actor && (actor->handleBits & 0x3FF) == 0) {
        handle = kNullHandle;
    } else {
        CreateRefHandle(handle, actor);
    }
    unk28 = handle;
}
