// Source exposure: mixed (the pinned image listing; through the included header, CrashLogger PDB names, community source and sibling source).
// Code origin: the constructor is written from the pinned image listing; the class is from reconstruction/unmapped/support/Obj3f6d00.h, whose destructor is treated as adapted.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesresponse.cpp:246 (the destructor in the included header only)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3f6cd0 Obj3f6d00::Derived::Derived
// CI hash: 0x3f6cd0 ??0Derived@Obj3f6d00@@QEAA@AEBIPEAX@Z
// Adapted bodies: none
#include "Obj3f6d00_3f6cd0.h"

// Starts an empty node list, storing the owner pointer and a copy of the value.
Obj3f6d00::Derived::Derived(const std::uint32_t& value, void* owner)
    : Base(value, owner), head(nullptr)
{
}
