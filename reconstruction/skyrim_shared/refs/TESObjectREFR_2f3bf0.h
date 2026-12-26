// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body; offsets, order and calls corrected from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_f4.cpp:125
// ExtraStartingPosition: EXE_RTTI
// FILE_POS_ROT, pos, rot, startPosition, ExtraStartingPosition::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cell, world, position, startingPosition: GUESS(low)
// The function at 0x2f3bf0 stands in slot 3C of the class's virtual table; CrashLogger gives this address the name of an unrelated class.
// TESObjectREFR: from skyrim_shared/refs/TESObjectREFR_69ff80.h; TESObjectCELL: from skyrim_shared/world/TESObjectCELL_68f2e0.h; TESWorldSpace: from skyrim_shared/world/TESWorldSpace_2f3bf0.h; ExtraDataList, BSExtraData: from skyrim_shared/extradata/ExtraDataList_2f3bf0.h; NiPoint3: from gamebryo/nimain/NiPoint3_8fcd50.h; labelled there
#pragma once

#include <cstddef>

#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim_shared/extradata/ExtraDataList_2f3bf0.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"
#include "skyrim_shared/world/TESObjectCELL_68f2e0.h"
#include "skyrim_shared/world/TESWorldSpace_2f3bf0.h"

struct FILE_POS_ROT
{
    NiPoint3 pos;  // 00
    NiPoint3 rot;  // 0C
};

// Where a reference stood at first.
class ExtraStartingPosition : public BSExtraData
{
public:
    FILE_POS_ROT startPosition;  // 10
    BGSLocation* location;       // 28
};
static_assert(offsetof(ExtraStartingPosition, startPosition) == 0x10, "ExtraStartingPosition::startPosition offset");
