// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names and layout; the public Fallout 4 sibling decompilation; through CombatBlackboardKey_84c6c0.h, names from the 2013 linker map and community headers).
// Code origin: adapted from the sibling decompilation (CombatBlackboard::GetValue) to the layout of the pinned image; names as labelled below, the rest in CombatBlackboard_84a4f0.h and CombatBlackboard_878800.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTTuple, TESObjectREFR: EXE_RTTI; the merged CombatBlackboardKey_8a6360.h declares the key of this type
// BSTTuple::BSTTuple: GUESS(low); the community declaration also sets first, which the listing does not show here
// BSTTuple::first, BSTTuple::second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_other: GUESS(low)
#pragma once

#include "CombatBlackboard_84a4f0.h"
#include "CombatBlackboard_878800.h"

class TESObjectREFR;

template <class First, class Second>
struct BSTTuple
{
    BSTTuple() {}  // leaves first alone; whoever wants it null clears the storage
    BSTTuple(const BSTTuple& a_other) : first(a_other.first), second(a_other.second) {}

    First  first;   // 00
    Second second;  // 08
};
static_assert(sizeof(BSTTuple<TESObjectREFR*, AITimeStamp>) == 0x10, "BSTTuple size");
