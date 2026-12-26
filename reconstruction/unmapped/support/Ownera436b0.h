// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownera436b0: GUESS(low) STANDIN
// Function9d1b80, a_storage, a_value, Function9cfa00, Functiona436b0, unk10, unk14, unk18, unk20, Function9b2890, g_object21a36e0, unk210, read: GUESS(low)
#pragma once

#include "bscore/BSStorage.h"
#include "unmapped/support/Owner9ad950.h"
#include "unmapped/support/Owner9b2890.h"

#include <cstdint>

bool Function9d1b80(BSStorage& a_storage, std::uint32_t& a_value);  // callee at 0x9d1b80
bool Function9cfa00(BSStorage& a_storage, std::uint32_t& a_value);  // callee at 0x9cfa00

class Ownera436b0 : public Owner9b2890
{
public:
    bool Functiona436b0(BSStorage& a_storage);

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    Pointer9ad950 unk20;  // 20
};
