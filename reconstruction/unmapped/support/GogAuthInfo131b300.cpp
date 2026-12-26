// Source exposure: mixed (the pinned image listing; the included ServiceRequest.h names the other sources its own includes took).
// Code origin: stamped as a twin of 0x131b290 (unmapped/support/EpicAuthInfo131b290.cpp); the same data for another store.
// SPDX-License-Identifier: CC0-1.0
// 0x131b300 GogAuthInfo131b300::Clone
// CI hash: 0x131b300 ?Clone@GogAuthInfo131b300@@UEBA?AV?$OwningPointer131b290@VAuthInfo131b290@@@@XZ
// Adapted bodies: EpicAuthInfo131b290::Clone, from unmapped/support/EpicAuthInfo131b290.cpp
#include "GogAuthInfo131b300.h"

#include <new>

// Copies this sign-in data into a new block from the global hook and hands the copy to the caller.
OwningPointer131b290<AuthInfo131b290> GogAuthInfo131b300::Clone() const
{
    void* const block = gGlobalAllocFn(sizeof(GogAuthInfo131b300));
    // The function destroys an object and frees its block. The merged header declares it for a class of its own.
    const auto release = reinterpret_cast<void (*)(void*)>(&ConditionalCallAt131a490);
    return OwningPointer131b290<GogAuthInfo131b300>(new (block) GogAuthInfo131b300(*this), release);
}
