// Source exposure: mixed (binary-analysis of the pinned image listing; std/Lambda22f0981d_5ae5a0.h labelled there; declarations of unmapped/support/Obj1254e20.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1254e20 (reconstruction/unmapped/support/Obj1254e20.h).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Obj1255450::Add from Obj1254e20::Add.
// Obj1255450, Add, List1255450, Function12c4c60, Event1255450, a_key, a_value, a_extra, a_callback, enabled, list, unk00, unk08, unk0A: GUESS(low); registers a keyed callback with a list while enabled
// id: GUESS(low) STANDIN; placeholder names
// Capture584b00: from std/Lambda22f0981d_5ae5a0.h, labelled there
#pragma once
#include "std/Lambda22f0981d_5ae5a0.h"

#include <cstddef>
#include <cstdint>
#include <functional>

// What the callbacks receive.
class Event1255450;

// The list that keeps the registered callbacks.
class List1255450
{
public:
    // Registers a callback under a key and returns its number.
    std::size_t Function12c4c60(Capture584b00 a_key, std::uint32_t a_value, void* a_extra, std::function<void(Event1255450*)> a_callback);
};

// An object that forwards registrations to its list while it is enabled.
class Obj1255450
{
public:
    // Registers the callback with the list and returns its number, or -1 when nothing was added.
    std::size_t Add(Capture584b00 a_key, std::uint32_t a_value, void* a_extra, std::function<void(Event1255450*)> a_callback);

    void*        unk00;        // 00
    std::uint8_t unk08;        // 08
    bool         enabled;      // 09
    std::uint8_t unk0A[0xD6];  // 0A
    List1255450* list;         // E0
    // compared: 0x1255450
};
