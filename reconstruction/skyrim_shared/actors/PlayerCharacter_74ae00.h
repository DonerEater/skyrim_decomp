// Source exposure: mixed (community declarations; the pinned image listing; through BSSpinLock.h and BSSpinLockGuard_199fa0.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function74ae00, ::unk000, ::lock, ::unk3F0, ::unk5A8, a_key, a_valueOut, guard: GUESS(low); the owner is a guess
// UIntMap1f5830, Tag76ac30, Find: from bssystem/UIntMap1f5830.h, labelled there
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bssystem/UIntMap1f5830.h"

// noinline: own body at 0x76ac30, which has a unit of its own; the compared function calls it out of line
template <>
bool UIntMap1f5830<Tag76ac30>::Find(const std::uint64_t& a_key, std::uint64_t* a_valueOut) const;

class PlayerCharacter
{
public:
    bool Function74ae00(const std::uint64_t& a_key, std::uint64_t* a_valueOut);

    std::uint8_t unk000[0x3E8];       // 000
    BSSpinLock lock;                  // 3E8
    std::uint8_t unk3F0[0x1B8];       // 3F0
    UIntMap1f5830<Tag76ac30> unk5A8;  // 5A8
};
static_assert(offsetof(PlayerCharacter, lock) == 0x3E8, "PlayerCharacter::lock offset");
static_assert(offsetof(PlayerCharacter, unk5A8) == 0x5A8, "PlayerCharacter::unk5A8 offset");
