// Source exposure: mixed (this project's unit for 0x6ba450; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Counted_6ba500, Pointer_6ba500, Entry_6ba500: GUESS(low) STANDIN
// Unk01, Unk02, Release, held, object, unk00, shared: GUESS(low)
// BSScrapArray_6ba450: from the included headers, labelled there
#pragma once

#include "bscore/BSScrapArray_6ba450.h"

#include <cstdint>

// An object that counts its holders.
class Counted_6ba500
{
public:
    virtual ~Counted_6ba500();     // 00
    virtual void         Unk01();  // 01
    virtual void         Unk02();  // 02
    virtual std::int32_t Release();  // 03; gives the holders that are left
};

// A counted pointer to such an object.
struct Pointer_6ba500
{
    // The last holder deletes the object.
    ~Pointer_6ba500()
    {
        Counted_6ba500* const held = object;
        if (held && held->Release() == 0) {
            delete held;
        }
    }

    Counted_6ba500* object;  // 00
};

struct Entry_6ba500
{
    std::uint64_t  unk00;   // 00
    Pointer_6ba500 shared;  // 08
};
