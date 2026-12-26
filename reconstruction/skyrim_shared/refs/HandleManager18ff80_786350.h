// Source exposure: mixed (community declarations and sibling sources through the included headers; merged units; the pinned image listing).
// Code origin: follows the merged skyrim_shared/saveload/HandleManager18ff80_442be0.h, over the shared view of Actor
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HandleManager18ff80::GetSmartPointer, from that merged header
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, a_out: STANDIN GUESS(low); as in that merged header, which declares an Actor without members
// value_type: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include "skyrim_shared/actors/Actor_675110.h"

// Looks handles up through a copy of the lookup of its own.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the compared functions that include this header call it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// Holds the actor a handle names for as long as it lives.
using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;
