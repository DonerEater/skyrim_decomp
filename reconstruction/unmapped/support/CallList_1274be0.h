// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallList, Call1274be0, Storage1274be0, Add, Grow, MoveFrom, a_call, a_other, a_place, a_storage, a_type, capacityEnd, first, last, storage, state, unk01, type, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The contents of a call.
struct Storage1274be0
{
    std::uint8_t state;        // 00, zero while there are no contents
    std::uint8_t unk01[0x4F];  // 01
};

// Something that can be called later. It keeps small contents in itself.
class Call1274be0
{
public:
    // Takes over what another one keeps, which is empty after that.
    // noexcept: the target's exception data has a terminate state over the calls.
    Call1274be0(Call1274be0&& a_other) noexcept : type(nullptr)
    {
        storage.state = 0;
        MoveFrom(&a_other.storage, a_other.type);
        a_other.type = nullptr;
        a_other.storage.state = 0;
    }

    void MoveFrom(Storage1274be0* a_storage, void* a_type);  // callee at 0x1271270

    std::uint64_t unk00;          // 00
    void*         type;           // 08
    Storage1274be0 storage;  // 10
};
static_assert(sizeof(Call1274be0) == 0x60, "Call1274be0 size");

class CallList
{
public:
    void Grow(Call1274be0* a_place, Call1274be0&& a_call);  // callee at 0x12657a0

    // Adds a call at the end.
    void Add(Call1274be0&& a_call);  // compared: 0x1274be0

    Call1274be0* first;        // 00
    Call1274be0* last;         // 08
    Call1274be0* capacityEnd;  // 10
};
