// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleSmartPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x73cf80 MountInteraction_73cf80::Function73cf80
// Adapted bodies: none.
#include "MountInteraction_73cf80.h"

// With a live actor and a found mount, either hands this interaction to the global queue or runs it at once.
std::uint32_t MountInteraction_73cf80::Function73cf80()
{
    std::uint32_t result = kResultNone;
    ActorPointer_18ff80 actor(actorHandle);
    NiPointer<Actor_73cf80> mount;
    if (actor && Function78c890(mount)) {
        if (!Function78d580()) {
            {
                InteractionPointer_73cf80 self(this);
                g_unk_219e570->Add(self);
            }
            result = kResultQueued;
        } else {
            result = Function73d5e0(actor, mount);
        }
    }
    return result;
}
