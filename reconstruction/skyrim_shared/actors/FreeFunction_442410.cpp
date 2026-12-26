// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the lock guard follows the merged unit skyrim_shared/actors/PlayerCharacter_75b510, and the globals are named as in skyrim_shared/actors/ActorCause_441af0 of open pull request 4546 (commit ec0ebcb349, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x442410 FreeFunction_442410
// CI hash: 0x442410 ?FreeFunction_442410@@YAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none in this file; the header discloses the lock guard, the included headers their own bodies.
#include "FreeFunction_442410.h"

// Writes the form of the actor that a handle names, or no form when the handle is empty or stale.
inline void SaveActor(BGSSaveGameBuffer* a_buffer, const ActorHandle& a_handle)
{
    const ActorPointer18ff80 pointer{ ActorHandle(a_handle) };
    a_buffer->SaveForm(pointer.get(), 0);
}

// Writes the next free id and then, while the list is locked, each cause with its origin, its id and the form of its actor.
// The number of causes is only known at the end, so it goes to a place reserved before the first one.
void FreeFunction_442410(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveValue(g_nextCauseID31e7738);
    BSSpinLockGuard     lock(g_lock31e7750);
    std::uint32_t       saved = 0;
    const std::uint32_t position = BeginBlock639c70(a_buffer);
    for (BSSimpleList<ActorCause*>* node = &g_list31e7740; node; node = node->m_pkNext) {
        ActorCause* const cause = node->m_item;
        if (cause) {
            a_buffer->SaveDataEndian(&cause->origin, sizeof(NiPoint3), sizeof(float), 0);
            a_buffer->SaveValue(cause->actorCauseID);
            SaveActor(a_buffer, cause->actor);
            ++saved;
        }
    }
    PatchVariable639de0(a_buffer, saved, position);
}
