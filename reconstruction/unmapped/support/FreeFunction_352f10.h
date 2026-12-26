// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object352f10: GUESS(low) STANDIN
// unk00, unk160, g_object219e5c0, Function352f10, a_first, a_second, a_third, a_fourth, a_fifth, a_sixth, a_result: GUESS(low)
#pragma once

#include <cstdint>

class Object352f10
{
public:
    std::uint8_t unk00[0x160];  // 00
    std::uint32_t unk160;  // 160
};

extern Object352f10* g_object219e5c0;

bool Function352f10(void* a_first, void* a_second, void* a_third, void* a_fourth, void* a_fifth, void* a_sixth, double& a_result);
