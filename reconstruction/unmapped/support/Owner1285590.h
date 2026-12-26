// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Text1285590, Owner1285590: GUESS(low) STANDIN
// Function10d710, a_text, a_option, Function1285590, a_code, a_unused, unk00, unk08, unk10, text, code: GUESS(low)
#pragma once

#include <cstdint>

class Text1285590
{
public:
    void Function10d710(const char* a_text, std::uint32_t a_option);  // callee at 0x10d710
};

class Owner1285590
{
public:
    void Function1285590(const std::int32_t& a_code, void* a_unused, const char* const& a_text);

    void* unk00;  // 00
    std::int32_t* unk08;  // 08
    Text1285590* unk10;  // 10
};
