// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; CombatAreaReference::Update resembles the sibling body cited below, which was read only after this one was written and gave names, no code
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_b_f5.cpp:281
// CombatAreaReference, CombatAreaRadius, CombatArea: EXE_RTTI
// location, radius, controller, areaForm, unk20, unk28, unk2D, reference, unk54, kUpdateInterval, refr, current: GUESS(low); the names of the merged units CombatAreaReference_80ee00.h and _80ef80.h, but for controller
// RefrPointer17ebe0: GUESS(low); the name of the merged skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h
// Slot05 to Slot0A: GUESS(low)
// CombatArea::Update: GUESS(low); the name of its override below
// CombatAreaReference::Update, bActive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatController_80ee90.h"
#include "skyrim_shared/actors/Actor_675110.h"

// Holds the reference a handle names for as long as it lives.
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class CombatArea : public CombatObject
{
public:
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Update();  // 0B

    CombatController* controller;  // 10
    TESForm*          areaForm;    // 18
    AITimer           unk20;       // 20
    std::uint32_t     unk28;       // 28
    bool              bActive;     // 2C
    bool              unk2D;       // 2D
};

class CombatAreaRadius : public CombatArea
{
public:
    ReferencePositionInSpace location;  // 30
    float                    radius;    // 48
};
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");

class CombatAreaReference : public CombatAreaRadius
{
public:
    void Update() override;  // 0B, compared: 0x80ee90

    BSPointerHandle<TESObjectREFR> reference;  // 50
    AITimer                        unk54;      // 54
};
static_assert(offsetof(CombatAreaReference, reference) == 0x50, "CombatAreaReference::reference offset");
static_assert(offsetof(CombatAreaReference, unk54) == 0x54, "CombatAreaReference::unk54 offset");
