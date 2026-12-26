// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; placeholder names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// Pathing_11b9f00, Function11b9f00, BSPathingDoor_11b9f00, NavmeshInfoPath_11b9f00, GetEntryLocation, GetExitLocation, infos, doors, unk00, unk20, a_path, a_from, a_to, a_location: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, context, length, current, infoCount, doorCount, i, entry, exit, point: GUESS(low)
#pragma once

#include "Pathing.h"
#include "bscore/AutoMemContext.h"

// A door that paths lead through. Partial view: only the two slots used here are named.
class BSPathingDoor_11b9f00 : public BSPathingDoor
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    // guess: the place on the near side of the door; false when there is none.
    virtual bool GetEntryLocation(BSPathingLocation& a_location);  // 0A
    // guess: the place on the far side of the door; false when there is none.
    virtual bool GetExitLocation(BSPathingLocation& a_location);  // 0B
};

// guess: a way over navmeshes, with the door that leads into each of them where there is one.
struct NavmeshInfoPath_11b9f00
{
    std::uint64_t                                    unk00;  // 00
    BSTArray<BSNavmeshInfo*>                         infos;  // 08
    std::uint64_t                                    unk20;  // 20
    BSTArray<BSTSmartPointer<BSPathingDoor_11b9f00>> doors;  // 28
};
static_assert(offsetof(NavmeshInfoPath_11b9f00, doors) == 0x28, "NavmeshInfoPath_11b9f00::doors offset");

class Pathing_11b9f00 : public Pathing
{
public:
    // guess: the length of a way from a point over the navmeshes and doors of a path to another point.
    float Function11b9f00(const NiPoint3& a_from, const NiPoint3& a_to, NavmeshInfoPath_11b9f00& a_path) const;
};
