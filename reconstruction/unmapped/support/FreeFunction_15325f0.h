// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15325f0, ComObject_15325f0, Holder_15325f0, Owner_15325f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ComObject_15325f0
{
    virtual void Slot00() = 0;   // 00
    virtual void Slot08() = 0;   // 08
    virtual void Release() = 0;  // 10
};

struct Holder_15325f0
{
    ComObject_15325f0* obj00;  // 00
    ComObject_15325f0* obj08;  // 08
    ComObject_15325f0* obj10;  // 10
    std::uint64_t      unk18;  // 18

    ~Holder_15325f0()
    {
        if (obj00) {
            obj00->Release();
        }
        if (obj08) {
            obj08->Release();
        }
        if (obj10) {
            obj10->Release();
        }
    }
};
static_assert(sizeof(Holder_15325f0) == 0x20, "Holder_15325f0 size");

struct Owner_15325f0
{
    std::uint8_t    gap00[0x78];  // 00
    Holder_15325f0* holder78;     // 78
    Holder_15325f0* holder80;     // 80
};
static_assert(offsetof(Owner_15325f0, holder78) == 0x78, "Owner_15325f0::holder78 offset");
static_assert(offsetof(Owner_15325f0, holder80) == 0x80, "Owner_15325f0::holder80 offset");

// Releases the interfaces held by holder78 and holder80, deletes both holders, and clears both pointers.
void Function15325f0(Owner_15325f0* a_self);  // compared: 0x15325f0
