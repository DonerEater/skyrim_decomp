// Source exposure: mixed (names from a sibling decompilation; main's skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function81f240.
// TESObjectREFR: GUESS(low); the names main uses in skyrim_shared/refs/BSPointerHandleLookup.h
// BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// HandlePair_81f240, HandlePairOwner_81f240, RefrBase_81f240, Function81f240, first, second, HandlePairArray_81f240, pairs, data, Data, capacity, count, index, unk00, unk08, unk14: GUESS(low); names chosen here: unk names say the place, the others the use
// owner, target, i: GUESS(low)
// BSHandleRefObject, get: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

// Partial view of the first base of a reference; only its size counts here.
class RefrBase_81f240
{
public:
    virtual ~RefrBase_81f240();  // 00

    std::uint8_t unk08[0x18];  // 08
};

// Partial view of TESObjectREFR: the counted base that a smart pointer releases.
class TESObjectREFR : public RefrBase_81f240, public BSHandleRefObject
{};

// An entry that names two references by handle.
struct HandlePair_81f240
{
    BSPointerHandle<TESObjectREFR> first;   // 00
    BSPointerHandle<TESObjectREFR> second;  // 04
    std::uint32_t                  unk08;   // 08
};
static_assert(sizeof(HandlePair_81f240) == 0xC, "HandlePair_81f240 size");

// The growable array of the entries: storage, capacity and number in use.
struct HandlePairArray_81f240
{
    // The entry at the given place.
    HandlePair_81f240& operator[](std::uint32_t index) { return *(Data() + index); }
    // The first stored entry.
    HandlePair_81f240* Data() { return data; }

    HandlePair_81f240* data;      // 00
    std::uint64_t      capacity;  // 08
    std::uint32_t      count;     // 10
    std::uint32_t      unk14;     // 14
};

// Partial view of the owner of the entries; the unknown members only keep the places.
struct HandlePairOwner_81f240
{
    std::uint8_t           unk00[0x138];  // 000
    HandlePairArray_81f240 pairs;         // 138
};
static_assert(offsetof(HandlePairOwner_81f240, pairs) == 0x138, "HandlePairOwner_81f240::pairs");

HandlePair_81f240* Function81f240(HandlePairOwner_81f240* owner, const TESObjectREFR* target);
