// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: from the merged unit of 0x2676c0 (skyrim_shared/refs/BSPointerHandle_2676c0), with the step that empties a stale handle written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x17ebe0 ResolveHandle17ebe0<TESObjectREFR>
// CI hash: 0x17ebe0 ??$ResolveHandle17ebe0@VTESObjectREFR@@@@YA_NAEAV?$BSPointerHandle@VTESObjectREFR@@@@AEAV?$NiPointer@VTESObjectREFR@@@@@Z
// Adapted bodies: reconstruction/skyrim_shared/refs/BSPointerHandle_2676c0.cpp (GetSmartPointer)
#include "BSPointerHandle_17ebe0.h"

// A handle is stale when its entry has another age, or when the object no longer has that entry.
template <class T>
bool ResolveHandle17ebe0(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kIndexShift = 11;

    const std::uint32_t handle = a_handle.handle;
    if (handle != 0) {
        const std::uint32_t index = handle & kIndexMask;
        const std::uint32_t age = handle & HandleEntry::kAgeMask;
        const HandleEntry& entry = g_handleTable[index];
        a_out = static_cast<T*>(entry.ptr);
        if (!entry.IsCurrent(age) || (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
            a_handle.handle = 0;
            a_out = nullptr;
        }
    } else {
        a_out = nullptr;
    }
    return static_cast<bool>(a_out);
}

template bool ResolveHandle17ebe0<TESObjectREFR>(BSPointerHandle<TESObjectREFR>&, NiPointer<TESObjectREFR>&);
