// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSAbilityPerkEntry, BGSPerkEntry: EXE_RTTI STANDIN; partial
// unk08, unk09, Unk_00, unk0A, unk10: GUESS(low)
#pragma once

#include <cstdint>

class BGSPerkEntry
{
public:
    // Starts with its members at zero.
    BGSPerkEntry() :
        unk08(0),
        unk09(0)
    {
    }

    virtual void Unk_00();  // 00

    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint8_t unk0A[0x6];  // 0A
};

class BGSAbilityPerkEntry : public BGSPerkEntry
{
public:
    BGSAbilityPerkEntry();

    void* unk10;  // 10
};
