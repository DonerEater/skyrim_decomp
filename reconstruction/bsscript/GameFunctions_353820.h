// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; a sibling body of f4_decomp; the pinned image listing).
// Code origin: adapted from the sibling body named below and completed from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::SexChange: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::SexChange
// SEX, SEX::kNone, SEX::kMale, SEX::kFemale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kUpdateFlag20, TESRace::Function3c6420: GUESS(low)
#pragma once

#include "GameFunctions.h"

enum class SEX : std::int32_t
{
    kNone = -1,
    kMale = 0,
    kFemale = 1
};

// The part of the 3D that is asked to be built again; which part is not known.
constexpr std::uint32_t kUpdateFlag20 = 0x20;

class TESRace : public TESForm
{
public:
    void Function3c6420(std::int32_t a_sex, BSScrapArray<BGSHeadPart*>& a_headParts);  // compared callee: 0x3c6420
};
