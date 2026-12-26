// Source exposure: mixed (the executable's run-time type information; symbol names of the 2013 map, through the merged CombatPathRequest_8f0e30.h; community declarations through the save buffer header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8e50d0 CombatPathingRequest::SaveGame
// CI hash: 0x8e50d0 ?SaveGame@CombatPathingRequest@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "CombatPathingRequest_8e50d0.h"

// Writes the base request through a pathing stream, then the target, two values and the solution, and an empty object last.
void CombatPathingRequest::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    PathingStreamSaveGame stream(a_buffer);
    PathingRequest::Slot03(stream);
    {
        const ObjectRefHandle   handle(target);
        const RefrPointer18ff80 refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    a_buffer->SaveValue(unk104);
    a_buffer->SaveValue(unk108);
    BSPathingStreamWrite& out = stream;  // the call goes through the vftable, so by way of the base
    out.DoWritePathingSolution(solution);
    SaveObject854fa0(a_buffer, nullptr);
}
