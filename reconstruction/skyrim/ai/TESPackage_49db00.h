// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the sources of the included shared headers; the image's run-time type information).
// Code origin: adapted from the cited sibling body; layouts, the lock and the calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_o2.cpp:1208
// TESPackage: EXE_RTTI
// TESPackage::InitializeChosenPackage, TESPackage::CalculateProcedureType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PACKAGE_DATA, packFlags, packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags, PACKAGE_PROCEDURE_TYPE, kNone, kFollow, TESPackage::packData, TESPackage::procedureType, TESPackage::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_ref, unk2C, unk7, unk30: GUESS(low)
// FormType, TESForm, ExtraDataList, TESObjectREFR, ActorPackage, AIProcess, Actor: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

enum class PACKAGE_PROCEDURE_TYPE
{
    kNone = -1,
    kFollow = 1
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;              // 0
    std::int8_t   packType;               // 4; a PACKAGE_PROCEDURE_TYPE
    std::uint8_t  interruptOverrideType;  // 5
    std::uint8_t  maxSpeed;               // 6
    std::uint8_t  unk7;                   // 7
    std::uint16_t foBehaviorFlags;        // 8
    std::uint16_t packageSpecificFlags;   // A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

// Partial view: the package's own virtual functions are left out.
class TESPackage : public TESForm
{
public:
    void InitializeChosenPackage(Actor* a_actor);       // compared: 0x49db00
    void CalculateProcedureType(TESObjectREFR* a_ref);  // callee at 0x49c530

    PACKAGE_DATA           packData;       // 20
    std::uint32_t          unk2C;          // 2C
    std::uint8_t           unk30[0xA8];    // 30
    PACKAGE_PROCEDURE_TYPE procedureType;  // D8
    std::uint32_t          refCount;       // DC
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");
