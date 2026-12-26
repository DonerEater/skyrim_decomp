// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Base_1463580, Buffer_1463580, Callback_1463580, Holder_1463580, Object_1463580, FreeBlock_1463580, buffer, begin, end, capacity, context, release, shared, callback, holder: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_1284e80.h"

struct Base_1463580
{
    virtual ~Base_1463580() {}
};

// Returns a block to the installed release routine, when one is installed.
inline void FreeBlock_1463580(void* a_block);

inline void FreeBlock_1463580(void* a_block)
{
    if (g_freeGuard1284e80 != 0 && g_freeFn1284e80 != nullptr) {
        g_freeFn1284e80(a_block);
    }
}

struct Buffer_1463580
{
    ~Buffer_1463580()
    {
        if (begin != nullptr) {
            FreeBlock_1463580(begin);
            begin = nullptr;
            end = nullptr;
            capacity = nullptr;
        }
    }

    void* begin;     // 00
    void* end;       // 08
    void* capacity;  // 10
};

struct Callback_1463580
{
    ~Callback_1463580()
    {
        if (release != nullptr) {
            release(context);
        }
        context = nullptr;
    }

    void* context;                   // 00
    void (*release)(void* a_block);  // 08
};

struct Holder_1463580 : Owner1284e80
{
    ~Holder_1463580()
    {
        Function1284e80(this);
    }
};

struct Object_1463580 : Base_1463580
{
    std::uint8_t          unk08[0x10];   // 008
    Buffer_1463580        buffer;        // 018
    std::uint8_t          unk30[0x838];  // 030
    std::shared_ptr<void> shared;        // 868
    std::uint8_t          unk878[0x8];   // 878
    Callback_1463580      callback;      // 880
    std::uint8_t          unk890[0x10];  // 890
    Holder_1463580        holder;        // 8A0
    std::uint8_t          unk8B0[0x10];  // 8B0

    // Uncompared emission helper: defining it emits the virtual table and its deleting destructor.
    Object_1463580();
};
static_assert(sizeof(Object_1463580) == 0x8C0, "Object_1463580 size");
