// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::SetPositionOnAxis from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:44526
// position, sceneObject, update: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// actor, controller: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3508d0 TESObjectREFR::SetPositionOnAxis
#include "TESObjectREFR_3508d0.h"

// Moves a reference along one world axis, named by the letter X, Y or Z, and takes its character controller and 3D along.
void TESObjectREFR::SetPositionOnAxis(TESObjectREFR* a_reference, char a_axis, float a_coordinate)
{
    if (a_reference) {
        NiPoint3 position = a_reference->data.location;
        switch (a_axis) {
        case 'X':
            position.x = a_coordinate;
            break;
        case 'Y':
            position.y = a_coordinate;
            break;
        case 'Z':
            position.z = a_coordinate;
            break;
        }
        a_reference->SetPositionBase(position);

        Actor* actor = dynamic_cast<Actor*>(a_reference);
        if (actor) {
            bhkCharacterController* controller = actor->Function675310();
            if (controller && controller->context.GetState() != kFlying) {
                controller->SetPosition(position);
            }
        }

        NiAVObject* sceneObject = a_reference->Get3D2();
        if (sceneObject) {
            sceneObject->local.translate = position;
            sceneObject->UpdateCollisionObject(true);
            NiUpdateData update = { 0.0f, 0 };
            sceneObject->UpdateObjectUpwards(update);
        }
    }
}
