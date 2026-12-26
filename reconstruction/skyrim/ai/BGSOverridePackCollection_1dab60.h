// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim/ai/BGSOverridePackCollection.h and skyrim_shared/forms/TESFile.h; public names via skyrim_shared/forms/BGSListForm.h; the New Vegas sibling source through bscore/ByteOrder.h; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class is the shared one in skyrim/ai/BGSOverridePackCollection.h
// BGSOverridePackCollection, LoadChunk, spectatorOverRidePackList, observeCorpseOverRidePackList, guardWarnOverRidePackList, enterCombatOverRidePackList: declared and labelled in the included skyrim/ai/BGSOverridePackCollection.h
// TESFile, TESFileNumbers, AutoMemContext, BGSListForm: declared and labelled in the included headers
// kTagECOR, kTagOCOR, kTagSPOR, kTagGWOR, id: GUESS(low); the tag values are the four characters of each name
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim/ai/BGSOverridePackCollection.h"
#include "skyrim_shared/forms/BGSListForm.h"
#include "skyrim_shared/forms/TESFileNumbers.h"

// The names of the chunks.
constexpr std::uint32_t kTagECOR = 0x524F4345;
constexpr std::uint32_t kTagOCOR = 0x524F434F;
constexpr std::uint32_t kTagSPOR = 0x524F5053;
constexpr std::uint32_t kTagGWOR = 0x524F5747;
