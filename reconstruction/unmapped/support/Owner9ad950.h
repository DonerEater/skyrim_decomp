// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Object9ad950, Pointer9ad950, Global9ad950, Owner9ad950: GUESS(low) STANDIN
// Function9ad950, a_storage, a_object, old, unk00, unk04, unk08, unk10, g_object21a36e0, unk210, read: GUESS(low)
#pragma once

#include "bscore/BSStorage.h"

#include <cstdint>
#include <intrin.h>

class Object9ad950
{
public:
    virtual ~Object9ad950();  // 00

    long unk08;  // 08
};

struct Pointer9ad950
{
    ~Pointer9ad950();  // guess: gives the reference back; no function here ends such a pointer

    // Holds another object: counts it first, then lets go of the old one.
    Pointer9ad950& operator=(Object9ad950* a_object)
    {
        if (a_object != unk00) {
            Object9ad950* const old = unk00;
            if (a_object) {
                // threads share the count, so it is raised atomically
                _InterlockedIncrement(&a_object->unk08);
            }
            unk00 = a_object;
            if (old) {
                // threads share the count, so it is lowered atomically
                if (_InterlockedDecrement(&old->unk08) == 0) {
                    delete old;
                }
            }
        }
        return *this;
    }

    Object9ad950* unk00;  // 00
};

class Global9ad950
{
public:
    std::uint8_t unk00[0x210];  // 00
    Object9ad950* unk210;  // 210
};

extern Global9ad950* g_object21a36e0;

class Owner9ad950
{
public:
    bool Function9ad950(BSStorage& a_storage);

    std::uint8_t unk00[0x4];  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    Pointer9ad950 unk10;  // 10
};
