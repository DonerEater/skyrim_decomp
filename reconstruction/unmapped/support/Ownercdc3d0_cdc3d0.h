// Source exposure: mixed (the pinned image listing; declarations of bscore/AutoMemContext.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// AutoMemContext: from bscore/AutoMemContext.h, labelled there (included by the .cpp)
// Ownercdc3d0, Sourcecdc3d0, Ownercdc3d0::Functioncdc3d0, Sourcecdc3d0::Unk_00, Sourcecdc3d0::Unk_01, Sourcecdc3d0::Unk_02, Sourcecdc3d0::Unk_03, Sourcecdc3d0::Unk_04, Sourcecdc3d0::Unk_05, Sourcecdc3d0::Unk_06, Sourcecdc3d0::Unk_07, Sourcecdc3d0::Unk_08, Sourcecdc3d0::Unk_09, Sourcecdc3d0::Query0A, unk00, source, a_result, a_mode: GUESS(low) STANDIN; placeholders named by address, slot or offset; the slots up to the called one are declared as placeholders, and unk00 only keeps the place of source
// kAllocationContext, context, result: GUESS(low); names chosen here
#pragma once

#include <cstdint>
#include <cstddef>

// guess: the object held at offset 10; only its slot 0A is used.
class Sourcecdc3d0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    // Not reconstructed here; guess: writes a value through the pointer and returns zero when it succeeds.
    virtual std::int32_t Query0A(std::uint64_t* a_result, std::int32_t a_mode);  // 0A
};

class Ownercdc3d0
{
public:
    // Asks the held source with a fixed allocation context set, and reports whether its answer was zero.
    bool Functioncdc3d0();

    std::uint64_t unk00[2];  // 00
    Sourcecdc3d0* source;    // 10
};
static_assert(offsetof(Ownercdc3d0, source) == 0x10, "Ownercdc3d0::source offset");
