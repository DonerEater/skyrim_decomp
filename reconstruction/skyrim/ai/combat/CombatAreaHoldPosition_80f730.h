// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing first; after the cited sibling bodies were read, it was split into two functions like them and given their names, which are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_c_f4.cpp:238
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_b_f5.cpp:281
// Adapted bodies: CombatAreaReference::Update is split off as in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_b_f5.cpp:281 (CC0-1.0), which moves a shape instead of a location; the timer helpers have the shape of the merged CombatBehaviorSavedData.h
// CombatAreaHoldPosition, CombatAreaReference, CombatAreaRadius, CombatArea, CombatObject: EXE_RTTI
// CombatAreaHoldPosition::Update, CombatAreaReference::Update, CombatArea::pCombatController, CombatAreaReference::UpdateTimer (a member of CombatArea here), CombatArea::bActive, CombatAreaReference::hRef, CombatAreaReference::UpdateRefTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the updates are slot 0B in the virtual tables of these classes
// CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, AITimer, AITimer::aiTimer, AITimer::timer, BGSSaveGameBuffer, BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatArea::Update: GUESS(low); the slot under the name of its overrides
// CombatArea::areaForm, CombatArea::unk28, CombatArea::unk2D, CombatAreaRadius::location, CombatAreaRadius::radius, g_clock324430c: GUESS(low); as in the merged unit CombatAreaReference_80ee00.h
// ReferencePositionInSpace, ReferencePositionInSpace::position, ReferencePositionInSpace::space: GUESS(low); as in the merged unit skyrim_shared/refs/TESObjectREFR_2f0b70.h
// AITimer::Start, AITimer::IsElapsed, a_time: GUESS(low); as in the merged header CombatBehaviorSavedData.h
// g_fallbackDistance20a1f40: GUESS(low); the word as in the merged unit skyrim/ai/combat/CombatBehaviorContextCloseMovement_882920.h, which declares only the value inside the record
// refr, current, kUpdateInterval, kFollowInterval, a_buffer, Unk_05 to Unk_0A: GUESS(low)
// CombatController, CombatInventory: from skyrim/ai/combat/CombatController_6a77c0.h; TESObjectREFR: from skyrim_shared/refs/TESObjectREFR_69ff80.h; NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; Setting: from bsmain/Setting_116fda0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"
#include "skyrim/ai/combat/CombatController_6a77c0.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

extern float   g_clock324430c;             // rva: 0x324430c
extern Setting g_fallbackDistance20a1f40;  // rva: 0x20a1f40

// Seconds between two updates of an area.
constexpr float kUpdateInterval = 1.0f;
// Seconds between two looks at the reference the area follows.
constexpr float kFollowInterval = 0.25f;

struct AITimer
{
    // Starts a wait of a_time seconds from now.
    void Start(float a_time)
    {
        aiTimer = g_clock324430c;
        timer = a_time;
    }

    // Whether the wait is over.
    bool IsElapsed() const { return g_clock324430c - aiTimer > timer; }

    float aiTimer;  // 00
    float timer;    // 04
};

// A position and the space that holds it.
struct ReferencePositionInSpace
{
    NiPoint3 position;  // 00
    TESForm* space;     // 10
};
static_assert(sizeof(ReferencePositionInSpace) == 0x18, "ReferencePositionInSpace size");

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                    // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};

// The slots are those of the class's virtual table; the ones without a name are placeholders.
class CombatArea : public CombatObject
{
public:
    virtual void Unk_05() = 0;  // 05
    virtual void Unk_06() = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual void Unk_08() = 0;  // 08
    virtual void Unk_09() = 0;  // 09
    virtual void Unk_0A() = 0;  // 0A
    virtual void Update();      // 0B

    CombatController* pCombatController;  // 10
    TESForm*          areaForm;           // 18
    AITimer           UpdateTimer;        // 20
    std::uint32_t     unk28;              // 28
    bool              bActive;            // 2C
    bool              unk2D;              // 2D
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
    // Moves the area to its reference four times a second. The area is given up when the reference is gone, and stays where it is
    // when the reference is the owner.
    void Update() override  // 0B
    {
        if (UpdateRefTimer.IsElapsed()) {
            if (hRef.handle) {
                const ReferencePtr refr(hRef);
                if (!refr) {
                    bActive = false;
                } else if (hRef != pCombatController->GetAttackerHandle()) {
                    ReferencePositionInSpace current;
                    location = TESObjectREFR::GetReferencePositionInSpace(*refr.get(), current);
                }
            }
            UpdateRefTimer.Start(kFollowInterval);
        }
    }

    ObjectRefHandle hRef;            // 50
    AITimer         UpdateRefTimer;  // 54
};
static_assert(offsetof(CombatAreaReference, hRef) == 0x50, "CombatAreaReference::hRef offset");
static_assert(offsetof(CombatAreaReference, UpdateRefTimer) == 0x54, "CombatAreaReference::UpdateRefTimer offset");

class CombatAreaHoldPosition : public CombatAreaReference
{
public:
    void Update() override;  // 0B, compared: 0x80f730
};
