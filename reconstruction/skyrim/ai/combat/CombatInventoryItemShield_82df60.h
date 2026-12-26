// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemShield: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItem::CalculateScore, CombatInventoryItem::Clone, CombatInventoryItem::CheckBusy, a_controller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on CombatInventoryItemShield because the shared header CombatInventoryItem.h stops at slot 0B; slots checked against the CombatInventoryItemShield vftable
// TESObjectARMO, TESObjectARMO::armorRating: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the compared code reads armorRating as 16 bits, where CommonLibSSE-NG declares 32
// CombatInventoryItemShield::kScoreScale, TESObjectARMO::unk20, TESObjectARMO::unk202: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatActorRef.h"
#include "CombatInventoryItem.h"

class TESObjectARMO : public TESForm
{
public:
    std::uint8_t  unk20[0x1E0];  // 020
    std::uint16_t armorRating;   // 200; the rating times 100
    std::uint16_t unk202;        // 202
};
static_assert(offsetof(TESObjectARMO, armorRating) == 0x200, "TESObjectARMO::armorRating offset");

class CombatInventoryItemShield : public CombatInventoryItem
{
public:
    // Scales a percentage-like value, such as an actor value or a rating stored times 100, to a fraction.
    static constexpr float kScoreScale = 0.01f;

    // CommonLibSSE-NG declares slots 0C to 0E on CombatInventoryItem; the shared header CombatInventoryItem.h
    // stops at 0B, so they are declared here to give CheckBusy its slot.
    virtual float                CalculateScore(CombatController* a_controller);  // 0C
    virtual CombatInventoryItem* Clone();                                         // 0D
    virtual bool                 CheckBusy(CombatController* a_controller);       // 0E
};
