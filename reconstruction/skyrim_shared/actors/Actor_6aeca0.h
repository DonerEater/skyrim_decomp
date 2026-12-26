// Source exposure: mixed (community declarations; CrashLogger PDB names; the run-time type information of the image; sibling source fnv_decomp and f3_decomp through gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kLeftHand, kRightHand, kOther: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the casting sources 0, 1 and 2 of RE/M/MagicSystem.h, here as bits
// Text_191c1e8, Text_191c1f8, Text_191c208: GUESS(low); texts in the image, named after their addresses
// Actor: from skyrim_shared/actors/Actor_675930.h, labelled there
// BSFixedStringCI, ClassTypeLeaf17eed0: from unmapped/support/FreeFunction_549640.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "skyrim_shared/actors/Actor_675930.h"
#include "unmapped/support/FreeFunction_549640.h"

constexpr std::uint32_t kLeftHand = 1 << 0;
constexpr std::uint32_t kRightHand = 1 << 1;
constexpr std::uint32_t kOther = 1 << 2;

extern const char Text_191c1e8[];
extern const char Text_191c1f8[];
extern const char Text_191c208[];
