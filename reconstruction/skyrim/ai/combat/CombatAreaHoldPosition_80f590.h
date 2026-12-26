// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and community declarations through the included CombatAreaReference_80ed10.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAreaHoldPosition: EXE_RTTI
// CombatAreaReference and its bases: from CombatAreaReference_80ed10.h, labelled there
// a_owner, a_ref, a_radius: GUESS(low)
#pragma once

#include "CombatAreaReference_80ed10.h"

// The constructor compared at 0x80ed10 in CombatAreaReference_80ed10.cpp; the image also expands it in the one below.
inline CombatAreaReference::CombatAreaReference(void* a_owner, TESObjectREFR* a_ref, float a_radius)
    : CombatAreaRadius(a_owner, a_ref->GetAreaLocation(), a_radius)
{
    reference = a_ref->CreateRefHandle();
    unk20.aiTimer = g_aiTime324430c;
    unk20.timer = 0.25f;
}

class CombatAreaHoldPosition : public CombatAreaReference
{
public:
    CombatAreaHoldPosition(void* a_owner, TESObjectREFR* a_ref, float a_radius);  // compared: 0x80f590

    std::uint32_t GetObjectType() override;  // 02, declared only
};
