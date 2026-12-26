// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141150000_2_f4.cpp declares CombatBehaviorOrbitDistant::path (read for names only; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
// CombatArea, CombatBehaviorOrbitDistant: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatArea::Unk05 to CombatArea::Unk07: GUESS(low); virtual functions of the table that nothing here calls by name
// CombatArea::GetLocation, CombatArea::GetRadius: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorOrbitDistant::Enter, CombatBehaviorOrbitDistant::path: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
#pragma once

#include "CombatPath.h"
#include "Setting.h"

// The part of the world a fight is kept to.
class CombatArea : public CombatObject
{
public:
    virtual void                    Unk05();              // 05
    virtual void                    Unk06();              // 06
    virtual void                    Unk07();              // 07
    virtual const BGSWorldLocation& GetLocation() const;  // 08
    virtual float                   GetRadius() const;    // 09
};

class CombatBehaviorOrbitDistant
{
public:
    void Enter();

    NiPointer<CombatPath> path;  // 00
};
