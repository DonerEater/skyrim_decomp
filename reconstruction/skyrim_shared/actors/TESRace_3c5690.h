// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SEX, SEX::kMale, SEX::kFemale, TESDescription::fileOffset, TESDescription::descriptionText: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDescription: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESRace::Function3e3650, a_sex: GUESS(low)
#pragma once

#include <cstdint>

#include "../forms/TESForm_6b3a20.h"

enum class SEX : std::int32_t
{
    kMale = 0,
    kFemale = 1
};

// The description of a form. Partial view: the functions are left out.
class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};

// A race. Partial view: the bases after the last one here and the members of its own are left out.
class TESRace :
    public TESForm,         // 00
    public TESFullName,     // 20
    public TESDescription,  // 30
    public TESSpellList     // 40
{
public:
    const char* Function3e3650(SEX a_sex) const;  // callee at 0x3e3650
};
