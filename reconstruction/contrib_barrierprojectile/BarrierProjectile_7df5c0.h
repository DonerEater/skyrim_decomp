// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_3_o2.cpp:317
// BarrierProjectile: EXE_RTTI
// BarrierProjectile::ProcessImpacts, BarrierProjectile::UpdateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The types of the included headers are declared and labelled there
#pragma once

#include "../skyrim_shared/refs/Projectile_7fa910.h"

class BarrierProjectile : public Projectile
{
public:
    void UpdateImpl(float a_delta) override;  // AB
    bool ProcessImpacts() override;  // AC; compared: 0x7df5c0
};
