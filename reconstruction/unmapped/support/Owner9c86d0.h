// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Saver9c86d0, Table9c86d0, Owner9c86d0: GUESS(low) STANDIN
// unk00, unk08, Function9c94f0, a_saver, unk10, Function9c86d0, a_storage, saver, saved: GUESS(low)
#pragma once

#include "bscore/BSStorage.h"

#include <cstdint>

struct Saver9c86d0
{
    bool unk00;  // 00
    BSStorage* unk08;  // 08
};

class Table9c86d0
{
public:
    void Function9c94f0(Saver9c86d0& a_saver);  // callee at 0x9c94f0

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;  // 10
};

class Owner9c86d0
{
public:
    bool Function9c86d0(BSStorage& a_storage);

    std::uint8_t unk00[0x8];  // 00
    Table9c86d0 unk08;  // 08
};
