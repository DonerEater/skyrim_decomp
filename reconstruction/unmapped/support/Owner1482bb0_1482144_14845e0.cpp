// Source exposure: mixed (the pinned image listing; the included header Owner1482bb0_1482144.h and the headers it includes, which state their own sources; repository unit unmapped/support/FreeFunction_12fc360.cpp, which states its own).
// SPDX-License-Identifier: CC0-1.0
// Code origin: from the pinned image listing; the claim of unk08 and flag11 is adapted from repository unit 0x12fc360.
// 0x14845e0 Owner1482bb0_1482144::Slot05
// CI hash: 0x14845e0 ?Slot05@Owner1482bb0_1482144@@UEAAX_K@Z
// Adapted bodies: Owner1482bb0_1482144::Slot05, whose claim of unk08 and flag11 is adapted from Function12fc360 of repository unit 0x12fc360.
#include "Owner1482bb0_1482144_14845e0.h"

#include <intrin.h>

// Writes unk88 of the object behind unk1240 while unk08 is zero; the first value given stays in unk08 and the first
// time it gets there also sets flag11 and calls slot 04.
void Owner1482bb0_1482144::Slot05(std::uint64_t a_unk)
{
    // unk08 is that of PrimaryBase130a390; Node130a390 has a member of the same name
    if (!PrimaryBase130a390::unk08) {
        unk1240->unk88 = a_unk;
    }
    // atomic claim of unk08: only zero is replaced
    // volatile: the interlocked intrinsics take a volatile pointer
    if (_InterlockedCompareExchange64(reinterpret_cast<volatile long long*>(&this->PrimaryBase130a390::unk08), a_unk, 0) == 0) {
        // atomic exchange of flag11: one caller sees it unset
        // volatile: the interlocked intrinsics take a volatile pointer
        if (!_InterlockedExchange8(reinterpret_cast<volatile char*>(&flag11), 1)) {
            Slot04();
        }
    }
}
