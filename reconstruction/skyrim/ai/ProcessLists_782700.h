// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; another repository unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; list layout as in reconstruction/unmapped/support/ProcessLists_7828c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists, ProcessLists::globalCrimes, Crime, Crime::unk00, Crime::crimeFaction, TESFaction, CRIME_TYPE, kAttack, kMurder, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Crime::crimeID, Crime::unk4C, CrimeListNode, CrimeListNode::item, CrimeListNode::next, CrimeListNode::Empty: GUESS(low) STANDIN
// ProcessLists::unk00, kLastCheckedCrimeType, ProcessLists::GetCrimeByID, ProcessLists::GetCrimeIndex, ProcessLists::HasOtherViolentCrime, a_type, a_crimeID, a_crime, a_faction, a_exclude: GUESS(low)
// ProcessLists::GetNumberOfCrimes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there GetNumberofCrimes
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, ActorRefPtr, Crime::criminal, Crime::unk10, CrimeListNode::CountCrimes, a_criminal: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESFaction;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// The crime types the lists are kept by.
enum CRIME_TYPE : std::uint32_t
{
    kAttack = 3,
    kMurder = 4,
    kTotal = 7
};

// The highest type number the lookup by ID lets through; one past the last list.
constexpr std::uint32_t kLastCheckedCrimeType = 7;

struct Crime
{
    std::uint8_t unk00[0xC];   // 00
    ActorHandle  criminal;     // 0C
    std::uint8_t unk10[0x38];  // 10
    std::int32_t crimeID;      // 48
    std::uint8_t unk4C[0x14];  // 4C
    TESFaction* crimeFaction;  // 60
};
static_assert(offsetof(Crime, crimeID) == 0x48, "Crime::crimeID offset");
static_assert(offsetof(Crime, crimeFaction) == 0x60, "Crime::crimeFaction offset");

// One node of a crime list.
struct CrimeListNode
{
    // True when the node holds nothing and ends the list.
    bool Empty() const
    {
        return !next && !item;
    }

    // Counts the crimes from this node on.
    int CountCrimes() const;

    Crime* item;          // 00
    CrimeListNode* next;  // 08
};

class ProcessLists
{
public:
    bool HasOtherViolentCrime(const TESFaction* a_faction, const Crime* a_exclude) const;  // compared: 0x782550
    Crime* GetCrimeByID(std::int32_t a_type, std::int32_t a_crimeID) const;  // compared: 0x782700
    std::uint16_t GetCrimeIndex(std::int32_t a_type, const Crime* a_crime) const;  // compared: 0x782870
    int GetNumberOfCrimes(std::int32_t a_type, const Actor* a_criminal) const;  // compared: 0x782610

    std::uint8_t unk00[0xB0];                             // 00
    CrimeListNode* globalCrimes[CRIME_TYPE::kTotal];      // B0
};
static_assert(offsetof(ProcessLists, globalCrimes) == 0xB0, "ProcessLists::globalCrimes offset");
