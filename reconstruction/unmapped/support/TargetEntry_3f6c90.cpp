// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and a sibling location through the included header; a location in the Fallout 3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_o2.cpp:16895 resembles TargetEntry::TargetEntry (found by the origin check after drafting; that file was not opened; nothing was adapted from it)
// 0x3f6c90 TargetEntry::TargetEntry
// CI hash: 0x3f6c90 ??0TargetEntry@@QEAA@AEBV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BE@$04@@@@PEAX@Z
// Adapted bodies: none
#include "TargetEntry_3f6c90.h"

// Makes an entry for this target.
TargetEntry::TargetEntry(const BSPointerHandle<TESObjectREFR>& a_target, void* a_owner)
    : bhkTTNode(a_target, a_owner), first(0.0f, 0.0f, 0.0f, 0.0f), second(0.0f, 0.0f, 0.0f, 0.0f), status(0)
{}
