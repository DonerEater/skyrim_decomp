// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/forms/TESBoundObject_277a80.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_3_o2.cpp:69
// Adapted bodies: Owner2e9e40::Function2e9e40, from src/f4staging/f4blk_140400000_3_o2.cpp (0x1404033c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// flags, type, ref, IsFlag15: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Owner2e9e40, Owner2e9e40::Function2e9e40, unk00, unk14, unk1B, a_object, kFormType3E, g_value1b5bfd0, AsType3E: GUESS(low)
// TESBoundObject, Function277a80, IsMarker, formFlags: from skyrim_shared/forms/TESBoundObject_277a80.h, labelled there
// Slot 42, type 3E and offset 40 here; the sibling has slot 7, type 41 and offset E0.
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/TESBoundObject_277a80.h"

// A view of the object; only the flags, the type byte and the base object pointer are used.
class Owner2e9e40
{
public:
    static constexpr std::uint8_t kFormType3E = 0x3E;

    // True when the object's own flag 8000 or bit 15 of the base object's flags is set; else false for form type 3E or when the base object
    // is a marker; else whether Function277a80 of the base object exceeds g_value1b5bfd0.
    bool Function2e9e40();

    // Whether bit 15 of the object's flags is set.
    static bool IsFlag15(const TESBoundObject* a_object) { return (a_object->formFlags >> 15) & 1; }

    // Returns this pointer when the form type is 3E, else null (main's AsActor has this form).
    Owner2e9e40* AsType3E()
    {
        return type == kFormType3E ? this : nullptr;
    }

    std::uint64_t unk00[2];  // 00
    std::uint32_t flags;     // 10
    std::uint8_t  unk14[6];  // 14
    std::uint8_t  type;      // 1A
    std::uint8_t  unk1B[0x25];  // 1B
    TESBoundObject* ref;     // 40
};

extern const float g_value1b5bfd0;  // defined in the game, not yet in this repository
