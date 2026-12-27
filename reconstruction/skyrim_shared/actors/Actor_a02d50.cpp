// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa02d50 papyrus::Actor::SetVehicle
// CI hash: 0xa02d50 ?SetVehicle@Actor@papyrus@@SAXPEAVVM@@IPEAV1@PEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "Actor_a02d50.h"

// Script function that sets the vehicle of an actor. The handle of a vehicle that is a character goes to the extra data of the
// actor, that of any other vehicle to Function6abc00. Without a vehicle, or with the actor itself as the vehicle,
// Function6abc00 gets the invalid handle.
void papyrus::Actor::SetVehicle(VM*, std::uint32_t, ::Actor* a_self, TESObjectREFR* a_vehicle)
{
    if (a_vehicle && a_self != a_vehicle) {
        ::Actor* vehicleActor = a_vehicle->formType == FormType::ActorCharacter ? static_cast<::Actor*>(a_vehicle) : nullptr;
        if (vehicleActor) {
            a_self->extraList.Function172010(a_vehicle->Function2f60c0());
        } else {
            a_self->Function6abc00(a_vehicle->Function2f60c0());
        }
    } else {
        a_self->Function6abc00(g_invalidHandle);
    }
}
