// Source exposure: mixed (CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatTargetLocationSearch, array2: CRASHLOGGER_PDB(59818@2026.10.24); the class and the array at 30, the other members are left as bytes
// CombatTargetLocationSearch::Function859e50, index, unk00, unk38, Location859e50, Location859e50::unk00, Location859e50::position, position, a_position: GUESS(low) STANDIN
// NiPoint3: from gamebryo/nimain/NiPoint3_edbd10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nimain/NiPoint3_edbd10.h"

struct Location859e50
{
    std::uint8_t unk00[0x14];  // 00
    NiPoint3     position;     // 14
};
static_assert(offsetof(Location859e50, position) == 0x14, "Location859e50::position offset");
static_assert(sizeof(Location859e50) == 0x20, "Location859e50 size");

// The merged views of this class (858db0, 859fe0, 85d2d0) keep the array's storage private or untyped, so the
// part used here is declared again with the typed records.
class CombatTargetLocationSearch
{
public:
    void Function859e50(NiPoint3& a_position) const;  // compared: 0x859e50

    std::uint8_t    unk00[0x30];  // 00
    Location859e50* array2;       // 30
    std::uint8_t    unk38[0x34];  // 38
    std::uint32_t   index;        // 6C
};
static_assert(offsetof(CombatTargetLocationSearch, array2) == 0x30, "CombatTargetLocationSearch::array2 offset");
static_assert(offsetof(CombatTargetLocationSearch, index) == 0x6C, "CombatTargetLocationSearch::index offset");
