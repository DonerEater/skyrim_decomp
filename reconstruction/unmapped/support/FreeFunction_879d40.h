// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayHeapAllocator, BSTArrayBase, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function879d40, Stack879d40, Slot879d40, Weapon879d40, Weapons879d40, Frame879d40, Reserve, Push, weapons, current, unk00, unk08, unk10, unk14, unk18, unk1C, unk20, unk28, unk30, unk0C, frame, offset, Load876fc0, LoadBuffer879d40, unk008: GUESS(low); the function is in the table of the behaviour node CombatBehaviorFindWeapon
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The fields are those that the load at 0x876fc0 clears one by one.
struct Weapon879d40
{
    std::uint32_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(Weapon879d40) == 0x38, "Weapon879d40 size");

struct BSTArrayHeapAllocator
{
    BSTArrayHeapAllocator();  // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();

    Weapon879d40* data;      // 00
    std::uint32_t capacity;  // 08
};

struct BSTArrayBase
{
    BSTArrayBase();  // callee at 0xce0970
    ~BSTArrayBase();

    std::uint32_t size;  // 00
};

struct Weapons879d40 : BSTArrayHeapAllocator, BSTArrayBase
{
};
static_assert(sizeof(Weapons879d40) == 0x18, "Weapons879d40 size");

// What the behaviour keeps on the stack while it runs.
struct Frame879d40
{
    Weapons879d40 weapons;            // 00
    void*         current = nullptr;  // 18
};
static_assert(sizeof(Frame879d40) == 0x20, "Frame879d40 size");

struct Slot879d40
{
    void*         unk00;   // 00
    std::uint32_t offset;  // 08
    std::uint32_t unk0C;   // 0C
};

struct Stack879d40
{
    Slot879d40 Reserve(std::uint32_t a_size);  // callee at 0x55f110

    // Makes a new frame of this type at the end.
    template <class Frame>
    void Push()
    {
        const Slot879d40 slot = Reserve(sizeof(Frame));
        new (data + slot.offset) Frame;
    }

    std::uint8_t* data;         // 000
    std::uint64_t unk008[35];   // 008
    std::uint32_t frame;        // 120; offset of the frame in use
};
static_assert(offsetof(Stack879d40, frame) == 0x120, "Stack879d40::frame offset");

struct LoadBuffer879d40;

std::uint32_t Load876fc0(void* a_frame, LoadBuffer879d40* a_buffer);  // callee at 0x876fc0

std::uint32_t Function879d40(void* a_node, Stack879d40* a_stack, LoadBuffer879d40* a_buffer);  // compared: 0x879d40
