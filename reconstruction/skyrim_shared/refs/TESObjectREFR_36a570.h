// Source exposure: mixed (CrashLogger PDB names; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing; through BSReadWriteLock.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_2_o2.cpp:1240 (similar body: TESObjectREFR::AsActor, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// TESForm, TESObjectREFR, ExtraDataList, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared functions use
// FormType, ::ActorCharacter, TESForm::~TESForm, TESForm::formType, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::HasExtraData_Unsafe: CRASHLOGGER_PDB(59818@2026.10.24); there in BSExtraDataList, with an address after the name
// ExtraDataList::unk00, ::lock, a_extraType, TESObjectREFR::AsActor, ::Function6d1e90, TESForm::unk08, ::unk1B, TESObjectREFR::unk20, ::unk90: GUESS(low)
#pragma once

#include "../../bscore/BSReadWriteLock.h"

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

// Only the destructor's slot is declared; the other virtual functions are not used here.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class ExtraDataList
{
public:
    bool HasExtraData_Unsafe(std::uint32_t a_extraType) const;

    std::uint8_t    unk00[0x18];  // 00
    BSReadWriteLock lock;         // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class Actor;

// The bases beside TESForm are left out; their storage is part of the unknown bytes.
class TESObjectREFR : public TESForm
{
public:
    // This reference as an actor, or null when it is another kind.
    Actor* AsActor() { return formType == FormType::ActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }

    void Function6d1e90();

    std::uint8_t  unk20[0x50];  // 20
    ExtraDataList extraList;    // 70
    std::uint8_t  unk90[0x10];  // 90
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
