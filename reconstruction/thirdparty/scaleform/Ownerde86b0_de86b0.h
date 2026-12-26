// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names, through FreeFunction_e70130.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerde86b0, Setde83d0: STANDIN GUESS(low); the owner is not known
// Ownerde86b0::Functionde86b0, Setde83d0::Functionde83d0, unk00, unk98, Ownerde86b0::lock, entries, table: GUESS(low)
// GLock: from thirdparty/scaleform/FreeFunction_e70130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_e70130.h"

// A set behind one pointer. Its function presumably releases what the used entries hold and frees the table.
struct Setde83d0
{
    void Functionde83d0();

    void* table;  // 00
};

// An object with a lock at 0x70, like Ownerde9f80 and Ownerde9fd0 in unmapped/support, which stop before the set.
class Ownerde86b0
{
public:
    // Runs the set's function while holding the lock.
    void Functionde86b0();  // compared: 0xde86b0

    std::uint8_t unk00[0x70];  // 00
    GLock lock;                // 70
    std::uint8_t unk98[0x60];  // 98
    Setde83d0 entries;         // F8
};
static_assert(offsetof(Ownerde86b0, lock) == 0x70, "lock offset");
static_assert(offsetof(Ownerde86b0, entries) == 0xF8, "entries offset");
