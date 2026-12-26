// Source exposure: mixed (community class name and pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPerk, BGSPerk::Function397640: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PerkEntry, PerkRankEvent, entries, entryCount, rank, GetPerkEventSource, DispatchPerkRankEvent: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

struct PerkRankEvent
{
    Actor* actor;          // 00
    void* perk;            // 08
    std::uint8_t newRank;  // 10
};

class PerkEntry
{
public:
    virtual ~PerkEntry();                        // 00
    virtual void VFunc01();                      // 01
    virtual void VFunc02();                      // 02
    virtual void VFunc03();                      // 03
    virtual void VFunc04();                      // 04
    virtual void VFunc05();                      // 05
    virtual void VFunc06();                      // 06
    virtual void VFunc07();                      // 07
    virtual void VFunc08();                      // 08
    virtual void VFunc09();                      // 09
    virtual void ApplyToActor(Actor* a_actor);   // 0A (+0x50)
    virtual void RemoveFromActor(Actor* a_actor);// 0B (+0x58)

    std::uint8_t rank;     // 08
    std::uint8_t unk09[7]; // 09
};
static_assert(offsetof(PerkEntry, rank) == 0x8, "PerkEntry rank offset");

class BGSPerk
{
public:
    void Function397640(Actor* a_actor, std::uint8_t a_oldRank, std::uint8_t a_newRank);  // compared: 0x397640

    std::uint8_t unk00[0x60];   // 00
    PerkEntry** entries;        // 60
    std::uint8_t unk68[0x08];   // 68
    std::uint32_t entryCount;   // 70
    std::uint8_t unk74[0x0C];   // 74
};
static_assert(offsetof(BGSPerk, entries) == 0x60, "BGSPerk entries offset");
static_assert(offsetof(BGSPerk, entryCount) == 0x70, "BGSPerk entryCount offset");
static_assert(sizeof(BGSPerk) == 0x80, "BGSPerk size");

void* GetPerkEventSource();
void DispatchPerkRankEvent(void* a_source, const PerkRankEvent* a_event);
