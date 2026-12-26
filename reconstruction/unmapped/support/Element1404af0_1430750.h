// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element1404af0: GUESS(low) STANDIN; declared in Element1404af0.h
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include "Element1404af0.h"

// Kept apart from Element1404af0.cpp, whose function has the steps of construct in itself, while this one calls it. The original grouping is not known.
// The image has this construct as a function of its own. It is declared here so that it is called, and is not written in this unit.
template <>
template <>
void GrowthAllocator<Element1404af0>::construct<Element1404af0, Element1404af0>(Element1404af0*, Element1404af0&&);  // callee at 0x142e4f0
