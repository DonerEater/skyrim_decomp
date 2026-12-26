// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources, the executable's run-time type information).
// Code origin: declarations only, after the sources named in the labels; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_f_f4.cpp:227
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:158
// BGSProcedureSit: EXE_RTTI; the bases as in the run-time type information of the image
// InitActorLocation, arContext, arVisitor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CrashLogger gives this address the name of an unrelated template, CombatInventoryItemMagicT; class and slot here come from the run-time type information
// BGSProcedureBase, BGSProcessContext, BGSVisitProceduresInitActorLocation: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Actor_73c5c0.h"
#include "BGSProcedureBase_485e60.h"
#include "IAITarget_485e60.h"

// The package procedure that seats an actor. The template between these two classes is left out.
class BGSProcedureSit : public BGSProcedureBase
{
public:
    ~BGSProcedureSit() override;  // 00
    void InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const override;  // 0A, compared: 0x485e60
};
