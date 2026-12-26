// Source exposure: mixed (community declarations; CrashLogger PDB names; the run-time type information of the image; sibling source fnv_decomp and f3_decomp through gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: written from the pinned image listing; the release of the handle follows bssystem/BSPointerHandleManager_1c7bb0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x702720 ActorProcess::Function702720
// CI hash: 0x702720 ?Function702720@ActorProcess@@QEAAXPEAVTESObjectREFR@@PEAVTESBoundObject@@@Z
// temporary, temporaryHandle, activateAction, actionData: GUESS(low)
// Adapted bodies: ReleaseRefHandle, from BSPointerHandleManager::FreeHandle (bssystem/BSPointerHandleManager_1c7bb0.cpp) in the order of steps of unmapped/support/FreeFunction_227c10.cpp; BSHandleRefObject::DecRefCount, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:13 (MIT)
#include "ActorProcess_702720.h"

// Has the given reference run the activate action on an object. A temporary reference to the object is made for it and goes
// away again when the action has run. Does nothing without high process data or without an object.
void ActorProcess::Function702720(TESObjectREFR* a_subject, TESBoundObject* a_object)
{
    if (high && a_object) {
        NiPointer<TESObjectREFR> temporary(new TESObjectREFR);
        temporary->MakeTemporary();
        temporary->SetObjectReference(a_object);

        BSPointerHandle<TESObjectREFR> temporaryHandle = temporary->CreateRefHandle();
        BGSAction* const activateAction = static_cast<BGSAction*>(BGSDefaultObjectManager::GetDefaultObject(kActionActivate));
        TESActionData    actionData(kActionType2, a_subject, activateAction, temporary);
        actionData.Process();
        ReleaseRefHandle(temporaryHandle);
    }
}
