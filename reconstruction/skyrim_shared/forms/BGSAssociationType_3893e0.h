// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSFixedString.h, community declarations and Address Library names; through BaseFormComponent.h and TESForm.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAssociationType: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAssociationType::associationLabels: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); [member][sex]
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "declarations/TESForm.h"

class BGSAssociationType : public TESForm
{
public:
    ~BGSAssociationType() override;

    BSFixedString associationLabels[2][2];  // 20
};
static_assert(offsetof(BGSAssociationType, associationLabels) == 0x20, "BGSAssociationType::associationLabels offset");
