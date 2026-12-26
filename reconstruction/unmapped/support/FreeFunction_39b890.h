// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ArrayAlloc_39b890, ArrayBase_39b890, Array_39b890, Owner_39b890, Obj_39b890, Player_39b890, g_player_39b890, Function39b890: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_39b890;

struct ArrayAlloc_39b890 {
    ArrayAlloc_39b890();
    ~ArrayAlloc_39b890();
    void Free();

    Obj_39b890** data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};
static_assert(sizeof(ArrayAlloc_39b890) == 0x10, "ArrayAlloc_39b890 size");

struct ArrayBase_39b890 {
    ArrayBase_39b890();
    ~ArrayBase_39b890();

    std::uint32_t size;
};

struct Array_39b890 {
    ArrayAlloc_39b890 alloc;
    ArrayBase_39b890 base;

    inline Array_39b890() {}
    ~Array_39b890()
    {
        if (alloc.data != nullptr) {
            alloc.Free();
            base.size = 0;
        }
    }
};
static_assert(offsetof(Array_39b890, base) == 0x10, "base offset");

struct Owner_39b890 {
    void Collect(Array_39b890& out, Obj_39b890* source);

    std::uint8_t unk00[0x50];
    std::uint32_t id50;
};
static_assert(offsetof(Owner_39b890, id50) == 0x50, "id50 offset");

struct Obj_39b890 {
    std::uint64_t unk00;
    Owner_39b890* owner;
    std::uint8_t unk10[0x0F];
    std::uint8_t state1F;
};
static_assert(offsetof(Obj_39b890, owner) == 0x08, "owner offset");
static_assert(offsetof(Obj_39b890, state1F) == 0x1F, "state1F offset");

struct Player_39b890 {
    void Notify(Obj_39b890* obj, std::uint32_t id);

    std::uint64_t field00;
};

extern Player_39b890* g_player_39b890;

void Function39b890(Obj_39b890* obj, std::uint32_t state);  // compared: 0x39b890
