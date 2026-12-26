// Source exposure: mixed (the pinned image listing; the included header Owner1482bb0_1482144.h and the headers it includes, which state their own sources; repository unit unmapped/support/FreeFunction_12fc360.cpp, which states its own).
// SPDX-License-Identifier: CC0-1.0
// Code origin: from the pinned image listing; the claim of unk08 and flag11 is adapted from repository unit 0x12fc360.
// Owner1482bb0_1482144, Object1240_1482144, Slot05, unk1240, unk88: from unmapped/support/Owner1482bb0_1482144.h, labelled there
// PrimaryBase130a390, Slot04, unk08, flag11: from unmapped/support/Object130a390.h, labelled there (through it)
// a_unk: GUESS(low)
#pragma once

#include <cstddef>

#include "Owner1482bb0_1482144.h"

// Slot 05 of Owner1482bb0_1482144, in the table at 0x1b20d30; the class itself is declared in the included header.
static_assert(offsetof(Owner1482bb0_1482144, unk1240) == 0x1240, "Owner1482bb0_1482144::unk1240 offset");
