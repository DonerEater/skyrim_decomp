// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbTransitionEffect.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBlendingTransitionEffect: EXE_RTTI STANDIN; declared again because the merged hkbBlendingTransitionEffect_b1b970.h does not declare the function compared here
// Functionb1ba10: GUESS(low); a placeholder for virtual slot 0x18, whose name is unknown; not declared virtual, because the slots before it are not declared
// unk50, unk60, unk68, unk70: GUESS(low); the types of 0x60 and 0x68 are those of the merged header
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbTransitionEffect.h"

class hkbBlendingTransitionEffect : public hkbTransitionEffect
{
public:
    bool Functionb1ba10() const;  // compared: 0xb1ba10

    std::uint8_t  unk50[0x10];  // 50
    std::uint64_t unk60;        // 60
    std::uint64_t unk68;        // 68
    std::uint8_t  unk70[0x20];  // 70
};
static_assert(sizeof(hkbBlendingTransitionEffect) == 0x90, "hkbBlendingTransitionEffect size");
static_assert(offsetof(hkbBlendingTransitionEffect, unk60) == 0x60, "hkbBlendingTransitionEffect::unk60 offset");
static_assert(offsetof(hkbBlendingTransitionEffect, unk68) == 0x68, "hkbBlendingTransitionEffect::unk68 offset");
