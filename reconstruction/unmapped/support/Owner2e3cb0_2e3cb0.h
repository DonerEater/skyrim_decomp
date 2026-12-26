// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_3_o2.cpp:826
// Adapted bodies: Owner2e3cb0::Function2e3cb0, from src/f4staging/f4blk_1403f0000_3_o2.cpp (0x1403f3b00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// a_set, m_flags, m_formType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// Owner2e3cb0, Owner2e3cb0::Function2e3cb0, unk00, unk14, kFormType3E, kFlag200, AsType3E: GUESS(low)
// form: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The form type tested is 3E here and 41 in the sibling.
#pragma once

#include <cstdint>

// A view of a form; only the flags and the type byte are used, the unknown members keep their places.
class Owner2e3cb0
{
public:
    static constexpr std::uint8_t  kFormType3E = 0x3E;
    static constexpr std::uint32_t kFlag200 = 0x200;

    // When the form type is 3E, sets flag 200 when a_set is true and clears it when a_set is false; other types are left alone.
    void Function2e3cb0(bool a_set);

    // Returns this pointer when the form type is 3E, else null (main's AsActor has this form).
    Owner2e3cb0* AsType3E()
    {
        return m_formType == kFormType3E ? this : nullptr;
    }

    std::uint64_t unk00[2];    // 00
    std::uint32_t m_flags;     // 10
    std::uint8_t  unk14[6];    // 14
    std::uint8_t  m_formType;  // 1A
};
