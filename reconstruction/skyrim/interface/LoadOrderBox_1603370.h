// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// LoadOrderBox: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the owner is inferred from the constructor at 0x1603e80, which sets up the same members
// LoadOrderEntry, content, unk98: from unmapped/support/LoadOrderEntry_1601950.h, labelled there
// Function1603370, Function1603440, a_value, selected, entries, unk00, unk5C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../unmapped/support/LoadOrderEntry_1601950.h"

// The merged LoadOrderBoxT_137070 keeps the selected index inside unnamed bytes and has untyped entries, so this unit
// declares its own view of the class.
class LoadOrderBox
{
public:
    void* Function1603370() const;       // compared: 0x1603370
    void Function1603440(bool a_value);  // compared: 0x1603440

    std::uint8_t unk00[0x58];  // 00
    std::uint32_t selected;    // 58
    std::uint8_t unk5C[0x24];  // 5C
    LoadOrderEntry** entries;  // 80, the data pointer of an array object
};
static_assert(offsetof(LoadOrderBox, selected) == 0x58, "LoadOrderBox::selected offset");
static_assert(offsetof(LoadOrderBox, entries) == 0x80, "LoadOrderBox::entries offset");
