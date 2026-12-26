// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Secondfc3980, Firstfc3980, Ownerfc3980: GUESS(low) STANDIN
// a_event, unk00, unk50, Functionfc3980, unk98: GUESS(low)
// SetEvent: OBSERVED; imports of the image
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* a_event);

class Secondfc3980
{
public:
    std::uint8_t unk00[0x50];  // 00
    void* unk50;  // 50
};

class Firstfc3980
{
public:
    Secondfc3980* unk00;  // 00
};

class Ownerfc3980
{
public:
    void Functionfc3980();

    std::uint8_t unk00[0x98];  // 00
    Firstfc3980* unk98;  // 98
};
