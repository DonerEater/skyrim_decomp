// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FlagOwner, SetFlag, g_flag20dac54, a_value: GUESS(low) STANDIN; neither the class nor the purpose of the byte is identified
#pragma once

#include <cstdint>

extern std::uint8_t g_flag20dac54;  // 0x20dac54

class FlagOwner
{
public:
    void SetFlag(std::uint8_t a_value);  // compared: 0x15bb050
};
