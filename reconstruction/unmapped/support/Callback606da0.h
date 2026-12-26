// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Callback606da0, a_key, a_value: GUESS(low); in the image, the merged Obj6074c0::Function6074c0 calls this function on its member at 0x08 with a number and a pointer; that unit does not name the address of its callee
// ItemArray_606940, FillItems_6043d0, Callback_606890, Notify_607700, g_service2_606940, g_object_606940: from FreeFunction_606940.h, labelled there
#pragma once

#include "FreeFunction_606940.h"

// A callback that is stored in another object and called with a number and a pointer.
struct Callback606da0
{
    void operator()(std::uint32_t a_key, void* a_value) const;  // compared: 0x606da0
};
