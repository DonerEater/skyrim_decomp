// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// 0x7342c0 WeaponAnimationLoadedCallback_7342c0::OnLoaded
// Adapted bodies: none
#include "WeaponAnimationLoadedCallback_7342c0.h"

// Completes weapon animation loading, clears the pending callback pointer, and notifies the actor.
void WeaponAnimationLoadedCallback_7342c0::OnLoaded(void*, AnimRequest_7342c0* a_request)
{
    HandleAnimationSource_7342c0(animSource);
    if (a_request->refCount > 0u) {
        ReleaseRequest_7342c0(a_request, true);
    }
    *callbackSlot = nullptr;
    Actor_7342c0* target = actor;
    std::uint32_t state = target->actorState2;
    target->UpdateWeaponState(
        ((state & 0xE0u) >= 0x60u) || ((static_cast<std::uint8_t>(state) & 0xE0u) == 0x40u));
}
