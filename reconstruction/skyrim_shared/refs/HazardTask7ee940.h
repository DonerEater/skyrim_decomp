// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HazardTask7ee940, Function7ee940, unk00, hazard, HandleManager5c8c10, HandleManager5c8c10::GetSmartPointer, HazardHandle5c8c10, HazardRefPtr5c8c10, a_handle, a_out: GUESS(low); guess: a queued task record, because the only caller is the switch of the task queue at 0x669920
// Hazard_7eec00: from Hazard_7eec00.h, labelled there
// BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer, NiPointer: from BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Hazard_7eec00.h"

// The lookup of hazard handles, in the form of the managers of BSPointerHandleLookup.h.
template <class T>
class HandleManager5c8c10
{
public:
    using value_type = T;

    // noinline: own body at 0x5c8c10; the image calls it out of line from all six functions that use this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using HazardHandle5c8c10 = BSPointerHandle<Hazard_7eec00>;
using HazardRefPtr5c8c10 = BSPointerHandleSmartPointer<HandleManager5c8c10<Hazard_7eec00>>;

class HazardTask7ee940
{
public:
    void Function7ee940() const;  // compared: 0x7ee940

    std::uint8_t       unk00[8];  // 00
    HazardHandle5c8c10 hazard;    // 08
};
static_assert(offsetof(HazardTask7ee940, hazard) == 0x08, "HazardTask7ee940::hazard offset");
