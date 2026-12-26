// Source exposure: mixed (community declarations and sibling-build symbol names through BGSProjectile_2660b0.h; the pinned image listing).
// Code origin: the choice by projectile type follows the merged 0x2660b0 (skyrim_shared/refs/BGSProjectile_2660b0), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function266100, a_projectile, layer, kTypeMask, kTypeCone, kTypeArrow, kLayerDefault, kLayerCone, kLayerArrow: GUESS(low); a member of BGSProjectile in the game most likely, written as a free function because the included class does not declare it
// BGSProjectile, data, flagsAndType: from skyrim_shared/refs/BGSProjectile_2660b0.h, labelled there
#pragma once

#include <cstdint>

#include "BGSProjectile_2660b0.h"

std::uint32_t Function266100(const BGSProjectile* a_projectile);  // compared: 0x266100

// The projectile type bits in the upper half of the flags word, and two of the types.
constexpr std::uint32_t kTypeMask = 0x7F0000;
constexpr std::uint32_t kTypeCone = 0x100000;
constexpr std::uint32_t kTypeArrow = 0x400000;

// The collision layers returned for them.
constexpr std::uint32_t kLayerDefault = 7;
constexpr std::uint32_t kLayerCone = 38;
constexpr std::uint32_t kLayerArrow = 6;
