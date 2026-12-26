// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, ReferencePositionInSpace: declared and labelled in the included header
// Function8ae790, FlightAction_8ae790, target, Function563180, FlightTarget_8ae790, unk000: GUESS(low)
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2f0b70.h"

#include <cstddef>
#include <cstdint>

// The merged Unk563180 is the same object. Its function ignores both arguments that this caller passes.
struct FlightTarget_8ae790
{
    bool Function563180(const ReferencePositionInSpace& a_position, float a_amount);  // callee at 0x563180
};

// The part of the flight action that this function reads.
struct FlightAction_8ae790
{
    std::uint8_t          unk000[0x160];  // 000
    FlightTarget_8ae790*  target;         // 160
};
static_assert(offsetof(FlightAction_8ae790, target) == 0x160, "FlightAction_8ae790::target offset");

void Function8ae790(FlightAction_8ae790* a_action, const TESObjectREFR* a_ref);  // compared: 0x8ae790
