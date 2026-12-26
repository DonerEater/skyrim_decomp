// Source exposure: mixed (the pinned image listing; community declarations and sibling decompilation code through the included header).
// Code origin: original reconstruction from the pinned image listing; moved here from skyrim_shared/saveload/HandleManager18ff80_442be0.h so that units with their own actor view can use it
// SPDX-License-Identifier: CC0-1.0
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer: STANDIN GUESS(low); the image looks some handles up through 0x18ff80, a third copy of the lookup
// value_type, a_handle, a_out: GUESS(low)
#pragma once

#include "BSPointerHandleLookup.h"

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};
