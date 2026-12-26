// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling-build symbol names, through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the array loops follow CombatCoverSearch_814330 of open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT), the writing of an actor follows the merged unit skyrim_shared/saveload/HandleManager18ff80_442be0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x85a0f0 CombatTargetLocationSearch::SaveGame
// CI hash: 0x85a0f0 ?SaveGame@CombatTargetLocationSearch@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: the array loops from CombatCoverSearch::SaveGame in CombatCoverSearch_814330 of open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT); the two actor blocks from BGSSaveGameBuffer::SaveActorReference in the merged unit skyrim_shared/saveload/HandleManager18ff80_442be0.cpp (MIT)
#include "CombatTargetLocationSearch_85a0f0.h"

// Writes the result, both arrays, the forms of both actors, the form number of the target, the point and the four values.
void CombatTargetLocationSearch::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    SaveObject854fa0(a_buffer, result);
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetArray1() ? array1._size : 0;
        SaveVariable639cd0(a_buffer, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            a_buffer->SaveValue(static_cast<const std::uint32_t*>(array1._data)[i]);
        }
    }
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetArray2() ? array2._size : 0;
        SaveVariable639cd0(a_buffer, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            static_cast<const SearchPlace85a0f0*>(array2._data)[i].SaveGame(a_buffer);
        }
    }
    {
        const ActorPointer18ff80 pointer{ ActorHandle(searcher) };
        a_buffer->SaveForm(pointer.get(), 0);
    }
    {
        const ActorPointer18ff80 pointer{ ActorHandle(target) };
        a_buffer->SaveForm(pointer.get(), 0);
    }
    SaveFormID639a80(a_buffer, target_formid, 0);
    SavePoint(a_buffer, P);
    a_buffer->SaveValue(r);
    a_buffer->SaveValue(me_r);
    a_buffer->SaveValue(field_68);
    a_buffer->SaveValue(field_6C);
}
