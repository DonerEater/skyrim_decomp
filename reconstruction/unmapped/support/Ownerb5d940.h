// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSectionb5d940, Partb5d940, Ownerb5d940: GUESS(low) STANDIN
// a_section, unk00, unk140, Functionb5d940, Functionb5d970, unk10: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: OBSERVED; imports of the image
#pragma once

#include <cstdint>

struct CriticalSectionb5d940;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSectionb5d940* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSectionb5d940* a_section);

class Partb5d940
{
public:
    std::uint8_t unk00[0x140];  // 00
    CriticalSectionb5d940* unk140;  // 140
};

class Ownerb5d940
{
public:
    void Functionb5d940();
    void Functionb5d970();

    std::uint8_t unk00[0x10];  // 00
    Partb5d940* unk10;  // 10
};
