// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: declarations after the cited sibling and community headers; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_b_f4.cpp:12 ProcessLists::GetCrimeinGlobalCrimeList (CC0-1.0)
// ProcessLists, ProcessLists::globalCrimes, Crime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLists::GetCrimeinGlobalCrimeList, Crime::criminal, Crime::item: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the size is declared
// ActorHandlePtr, CrimeListNode, item, next, Crime::unk00, Crime::unk10, ProcessLists::unk00, TESForm::unk08, kCrimeTypeCount, kLastCheckedCrimeType: GUESS(low)
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, ObjectRefHandle, ObjectRefHandlePtr, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"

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

using ActorHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

struct Crime
{
    std::uint8_t           unk00[0x8];   // 00
    ObjectRefHandle        item;         // 08
    BSPointerHandle<Actor> criminal;     // 0C
    std::uint8_t           unk10[0x68];  // 10
};
static_assert(offsetof(Crime, criminal) == 0x0C, "Crime::criminal offset");
static_assert(sizeof(Crime) == 0x78, "Crime size");

// One node of a crime list.
struct CrimeListNode
{
    Crime*         item;  // 00
    CrimeListNode* next;  // 08
};

// The crime types the lists are kept by.
constexpr std::int32_t kCrimeTypeCount = 7;

// The highest type number the lookups let through; one past the last list.
constexpr std::uint32_t kLastCheckedCrimeType = 7;

class ProcessLists
{
public:
    // The crime of one type that the actor committed against the reference, or null.
    Crime* GetCrimeinGlobalCrimeList(Actor* a_criminal, TESObjectREFR* a_item, std::int32_t a_type) const;  // compared: 0x782740

    std::uint8_t   unk00[0xB0];                    // 00
    CrimeListNode* globalCrimes[kCrimeTypeCount];  // B0
};
static_assert(offsetof(ProcessLists, globalCrimes) == 0xB0, "ProcessLists::globalCrimes offset");
