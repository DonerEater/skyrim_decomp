// Source exposure: mixed (the pinned image listing; the repository unit bscore/BSPointerHandleManagerInterface and the constants of skyrim_shared/refs/BSPointerHandleLookup.h, which draw on CommonLibSSE-NG declarations, labelled there; the header bscore/BSPointerHandleManagerInterface.h, cited in the labels, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: GetSmartPointer adapted from repository unit 0x18ff80 (bscore/BSPointerHandleManagerInterface); IsCurrent original, from the pinned image listing.
// 0x17ed00 BSPointerHandleManagerInterface_17ed00<TESObjectREFR, BSPointerHandleManager>::GetSmartPointer
// CI hash: 0x17ed00 ?GetSmartPointer@?$BSPointerHandleManagerInterface_17ed00@VTESObjectREFR@@UBSPointerHandleManager@@@@SA_NAEBU?$BSPointerHandle@VTESObjectREFR@@@@AEAV?$NiPointer@VTESObjectREFR@@@@@Z
// Adapted bodies: GetSmartPointer, from repository unit 0x18ff80; changes: the handle is const and a stale one is not cleared, the test of the table entry is the function IsCurrent
// std::uint32_t: the standard library's own names
#include "BSPointerHandleManagerInterface_17ed00.h"

// Points a_out at the object that the handle names, or at nothing when the handle is empty or stale. Returns whether
// a_out holds an object.
template <class T, class Manager>
bool BSPointerHandleManagerInterface_17ed00<T, Manager>::GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
{
    const std::uint32_t handle = a_handle.native_handle;
    if (handle != 0) {
        const std::uint32_t index = handle & kIndexMask;
        const std::uint32_t age = handle & kAgeMask;
        const HandleEntry&  entry = g_handleTable[index];
        a_out = static_cast<T*>(entry.ptr);
        if (!IsCurrent(entry, a_out, index, age)) {
            a_out = nullptr;
        }
    } else {
        a_out = nullptr;
    }
    return static_cast<bool>(a_out);
}

// The lookup for references.
template bool BSPointerHandleManagerInterface_17ed00<TESObjectREFR, BSPointerHandleManager>::GetSmartPointer(const BSPointerHandle<TESObjectREFR>&, NiPointer<TESObjectREFR>&);
