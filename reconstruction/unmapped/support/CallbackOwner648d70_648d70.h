// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallbackOwner648d70, CallbackOwnerSingleton648d70, ItemStorage648d70, ItemCount648d70, ItemArray648d70, Clear, Close, a_free, capacity, count, data, first, g_callbackOwner3220820, items, second, third, unk00, unk0C, unkC8, unkD0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <functional>

struct ItemStorage648d70
{
    ~ItemStorage648d70();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct ItemCount648d70
{
    ~ItemCount648d70();  // callee at 0xce0ca0

    std::uint32_t count;  // 00
};

struct ItemArray648d70 : public ItemStorage648d70, public ItemCount648d70
{
    // Ends the items and gives back the storage.
    ~ItemArray648d70() { Clear(true); }

    void Clear(bool a_free);  // callee at 0x64ade0
};
static_assert(sizeof(ItemArray648d70) == 0x18, "ItemArray648d70 size");

class CallbackOwner648d70;

extern CallbackOwner648d70* g_callbackOwner3220820;  // pointer at 0x3220820

// A base that clears a global pointer when it ends. Guess: the pointer names this object.
struct CallbackOwnerSingleton648d70
{
    ~CallbackOwnerSingleton648d70() { g_callbackOwner3220820 = nullptr; }

    std::uint64_t unk00;  // 00
};

class CallbackOwner648d70 : public CallbackOwnerSingleton648d70
{
public:
    ~CallbackOwner648d70();  // compared: 0x648d70

    void Close();  // callee at 0x64a4f0

    std::function<void()> first;   // 08
    std::function<void()> second;  // 48
    std::function<void()> third;   // 88
    std::uint64_t         unkC8;   // C8
    std::uint64_t         unkD0;   // D0
    ItemArray648d70       items;   // D8
};
static_assert(offsetof(CallbackOwner648d70, items) == 0xD8, "CallbackOwner648d70::items offset");
