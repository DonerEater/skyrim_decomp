// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map through the shared headers; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::InitFromLeveledItemBase from the cited sibling file (CC0-1.0); the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140480260.cpp:362
// TESObjectREFR, TESLevItem, TESLeveledList, CALCED_OBJECT: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// extraList, form, containerItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CalculateCurrentFormListForRef, IsDefault, AddToExtraDataList, leveledItem, calcedObjects: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kObjectChange, kInitialCapacity: GUESS(low)
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CALCED_OBJECT::count: the name is the community one; its width of 32 bits is that of the addition in TESLeveledList::AddCalcedObject
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_301750.h"
#include "TESObjectREFR_180a90.h"
#include "../forms/TESLeveledList_1e98e0.h"

// A form that stands for one item out of a list. Partial view: it has no members of its own.
class TESLevItem : public TESBoundObject, public TESLeveledList
{
};
static_assert(sizeof(TESLevItem) == 0x58, "TESLevItem size");
