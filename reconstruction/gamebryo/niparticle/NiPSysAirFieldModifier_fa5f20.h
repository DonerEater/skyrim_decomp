// Source exposure: mixed (the pinned image listing and its RTTI; member names from a sibling symbol file (fo4-pdb); community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysAirFieldModifier: EXE_RTTI
// NiPSysAirFieldModifier::SetPoint60: GUESS(low); the name the matched 0xfa49a0 calls it by
// direction, unitDirection: SYMBOLS(fo4-pdb)
// UnitizePoint, g_niPointZero, g_defaultDirection, unk00, unk78, a_value, a_point: GUESS(low)
// Partial declaration of NiPSysAirFieldModifier for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiQuatTransform.h"

// Scales the vector to unit length; the function at 0x2b6540.
void UnitizePoint(NiPoint3* a_point);

extern const NiPoint3 g_niPointZero;       // rva: 0x331c458
extern const NiPoint3 g_defaultDirection;  // rva: 0x20ced48

class NiPSysAirFieldModifier
{
public:
    void SetPoint60(const NiPoint3& a_value);  // compared: 0xfa5f20

    std::uint8_t unk00[0x60];  // 00
    NiPoint3 direction;        // 60
    NiPoint3 unitDirection;    // 6C
    std::uint8_t unk78[0x10];  // 78
};
static_assert(sizeof(NiPSysAirFieldModifier) == 0x88, "NiPSysAirFieldModifier size");
static_assert(offsetof(NiPSysAirFieldModifier, unitDirection) == 0x6C, "unitDirection offset");
