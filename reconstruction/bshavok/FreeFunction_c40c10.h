// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TaggedString_c40c10, StateInfo_c40c10, StateArray_c40c10, StateMachine_c40c10, FixedString_c40c10, ResolveStateId_c40c10, GetPtr, GetStateIndex, GetStateName, Length, NotEquals, Equals, raw, name60, stateId68, data, size, states90, unk00, a_stateId, a_str, a_sm, a_name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TaggedString_c40c10
{
    std::uintptr_t raw;  // 0x00

    // Returns the untagged C-string pointer.
    const char* GetPtr() const
    {
        return reinterpret_cast<const char*>(raw & ~std::uintptr_t(1));
    }
};

struct StateInfo_c40c10
{
    std::uint8_t        unk00[0x60];  // 0x00
    TaggedString_c40c10 name60;       // 0x60
    std::int32_t        stateId68;    // 0x68
};
static_assert(offsetof(StateInfo_c40c10, name60) == 0x60, "name60 offset");
static_assert(offsetof(StateInfo_c40c10, stateId68) == 0x68, "stateId68 offset");

struct StateArray_c40c10
{
    StateInfo_c40c10** data;  // 0x00
    std::int32_t       size;  // 0x08
};
static_assert(offsetof(StateArray_c40c10, size) == 0x08, "size offset");

struct StateMachine_c40c10
{
    // Returns the array index of the state with a_stateId, or -1 if absent.
    std::int32_t GetStateIndex(std::int32_t a_stateId) const;

    // Returns the untagged name pointer for the state matching a_stateId.
    const char* GetStateName(std::int32_t a_stateId) const
    {
        const std::int32_t idx = GetStateIndex(a_stateId);
        return states90.data[idx]->name60.GetPtr();
    }

    std::uint8_t      unk00[0x90];  // 0x00
    StateArray_c40c10 states90;     // 0x90
};
static_assert(offsetof(StateMachine_c40c10, states90) == 0x90, "states90 offset");

struct FixedString_c40c10
{
    // Returns the length of this interned string.
    std::int32_t Length() const;

    // Returns true if this string does not match a_str.
    bool NotEquals(const char* a_str) const;

    // Returns true if this string matches a_str.
    bool Equals(const char* a_str) const;
};

// Validates a_stateId against a_name in a_sm, falling back to a name scan if needed.
std::int32_t ResolveStateId_c40c10(const StateMachine_c40c10* a_sm, std::int32_t a_stateId, const FixedString_c40c10* a_name);
