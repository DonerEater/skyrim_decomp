// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner62a210: GUESS(low) STANDIN
// a_event, Function62a210, unk00, unk50, unk51, unk58: GUESS(low)
// SetEvent: OBSERVED; imports of the image
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* a_event);

class Owner62a210
{
public:
    void Function62a210();

    std::uint8_t unk00[0x50];  // 00
    bool unk50;  // 50
    std::uint8_t unk51[0x7];  // 51
    void* unk58;  // 58
};
