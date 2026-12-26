// Source exposure: mixed (run-time type information; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRagdollTemplateData: EXE_RTTI
// name, parts, indices, settings: GUESS(low)
#pragma once

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"
#include "gamebryo/nianimation/NiInterpolator.h"

// The bones and constraints a ragdoll is built from.
class bhkRagdollTemplateData : public NiObject
{
public:
    ~bhkRagdollTemplateData() override;  // 00, compared: 0x109e720 (inlined into the deleting destructor)

    BSFixedString       name;         // 10
    BSTArray<NiObject*> parts;        // 18
    BSTArray<void*>     indices;      // 30
    std::uint32_t       settings[5];  // 48
};
static_assert(sizeof(bhkRagdollTemplateData) == 0x60, "bhkRagdollTemplateData size");
