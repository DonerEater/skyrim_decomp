// Source exposure: mixed (pinned image listing; the labels of the included headers); reads this project's Obj1254e20 and Capture584b00 units; declarations of unmapped/support/Obj1254e20.h, labelled there.
// Code origin: adapted from this project's reconstruction of 0x1254e20 (reconstruction/unmapped/support/Obj1254e20.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Obj1255450::Add from Obj1254e20::Add.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x1255450 Obj1255450::Add
// CI hash: 0x1255450 ?Add@Obj1255450@@QEAA_KUCapture584b00@@IPEAXV?$function@$$A6AXPEAVEvent1255450@@@Z@std@@@Z
#include "Obj1255450.h"

// Hands copies of the key and callback to the list while enabled.
std::size_t Obj1255450::Add(Capture584b00 a_key, std::uint32_t a_value, void* a_extra, std::function<void(Event1255450*)> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled && list) {
        id = list->Function12c4c60(a_key, a_value, a_extra, a_callback);
    }
    return id;
}
