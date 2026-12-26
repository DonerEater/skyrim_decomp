// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; permitted symbol-file names through the included TESDataHandler.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e0680 ActorPackage::SaveGame
// CI hash: 0x6e0680 ?SaveGame@ActorPackage@@QEAAXPEAVBGSSaveFormBuffer@@@Z
// Adapted bodies: none
#include "ActorPackage_6e0680.h"

// Writes the package form and, when there is one, its type and data if it was created at run time, the actor's package
// data, the values that go with the package and its target.
void ActorPackage::SaveGame(BGSSaveFormBuffer* a_buffer)
{
    Actor* const actor = a_buffer->GetActor();
    a_buffer->SaveForm(package, 0);
    if (!package) {
        return;
    }

    if (dataHandler->IsFormIDCreated(package->formID)) {
        // When the package does not take the actor as its owner, only the empty type is written.
        std::int8_t packageType = package->packData.packType;
        if (!package->IsPackageOwner(actor)) {
            packageType = kNoType;
        }
        a_buffer->SaveValue(packageType);
        if (packageType != kNoType) {
            package->SaveGame(a_buffer);
        }
    }

    std::int8_t dataType;
    if (data) {
        dataType = data->GetType();
    } else {
        dataType = kNoType;
    }
    a_buffer->SaveValue(dataType);
    if (dataType != kNoType) {
        // While the package data is written, the buffer names the package as the form being saved.
        TESForm* const savedForm = a_buffer->GetForm();
        a_buffer->form = package;
        data->SaveGame(a_buffer);
        a_buffer->form = savedForm;
    }

    a_buffer->SaveValue(currentProcedureIndex);
    a_buffer->SaveValue(packageStartTime);
    a_buffer->SaveValue(modifiedPackageFlag);
    a_buffer->SaveValue(modifiedInterruptFlag);
    a_buffer->SaveValue(actorPackageFlags);
    a_buffer->SaveValue(preferredSpeed);
    {
        const ObjectRefHandle   handle(target);
        const RefrPointer17ebe0 refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
}
