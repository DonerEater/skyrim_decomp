// Source exposure: mixed (the image's run-time type information; the pinned image listing; what BGSProcedureFlightGrabExecState_46e340.h was written from; declarations of skyrim/ai/BGSProcedureAcquireExecState_45e700.h, skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, skyrim_shared/refs/BSPointerHandleLookup.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x46e340 (reconstruction/skyrim/ai/BGSProcedureFlightGrabExecState_46e340.cpp)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x48d9d0 BGSProcedureUseIdleMarkerExecState::SaveGame
// CI hash: 0x48d9d0 ?SaveGame@BGSProcedureUseIdleMarkerExecState@@UEAAXPEAVBGSSaveGameBuffer@@PEAX@Z
// Adapted bodies: BGSProcedureUseIdleMarkerExecState::SaveGame, adapted from 0x46e340 as above
// RefrPointer17ebe0: from skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
#include "BGSProcedureUseIdleMarkerExecState_48d9d0.h"

// Writes the state to the save: its values, the target and form references, and the path object.
void BGSProcedureUseIdleMarkerExecState::SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context)
{
    a_buffer->SaveValue(unk08);
    {
        const ObjectRefHandle handle(target);
        RefrPointer17ebe0     refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    a_buffer->SaveForm(form10, 0);
    a_buffer->SaveValue(unk18);
    PathingStreamSaveGame       stream(a_buffer);
    BSTSmartPointer<PathObject> object(pathObject);
    BSPathingStreamWrite&       out = stream;  // guess: the object is written through the generic stream interface
    out.WriteObject(object);
    a_buffer->SaveValue(unk28);
}
