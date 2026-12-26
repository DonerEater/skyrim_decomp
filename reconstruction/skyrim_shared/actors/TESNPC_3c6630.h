// Source exposure: mixed (community headers, CrashLogger PDB names, sibling sources, and the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DEFAULT_OBJECT::kPlayerVoiceMale, DEFAULT_OBJECT::kPlayerVoiceMaleChild, DEFAULT_OBJECT::kPlayerVoiceFemale, DEFAULT_OBJECT::kPlayerVoiceFemaleChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSVoiceType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesnpc.cpp:2465
// DefaultObject: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstdint>

#include "../refs/HandleManager18ff80_18ff80.h"
#include "../refs/TESObjectREFR_2f60c0.h"

// Only its base is named here.
class BGSVoiceType : public TESForm
{
};

enum DefaultObject : std::uint32_t
{
    kPlayerVoiceMale = 14,
    kPlayerVoiceMaleChild = 15,
    kPlayerVoiceFemale = 16,
    kPlayerVoiceFemaleChild = 17
};
