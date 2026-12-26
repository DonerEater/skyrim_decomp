// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::IsAnimPlaying: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::IsAnimPlaying
// NiTimeController::AsNiControllerManager, NiControllerSequence::AnimState, NiControllerSequence::AnimState::kInactive, NiControllerSequence::state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerManager::GetSequenceByName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that 0x1da490 is this member is a guess
// NiControllerManager, NiTimeController, NiControllerSequence, NiObjectNET, NiObjectNET::controllers: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::unk00, NiControllerManager::unk08, NiObjectNET::unk00, AnimGroup209a6c0, AnimGroup209a6c0::name, AnimGroup209a6c0::unk08, g_animGroups209a6c0, kAnyGroup, g_format183dff8: GUESS(low)
// NiTimeController::Slot00, NiTimeController::Slot01, NiTimeController::Slot02, NiTimeController::Slot03, NiTimeController::Slot04, NiTimeController::Slot05, NiTimeController::Slot06, NiTimeController::Slot07, NiTimeController::Slot08, NiTimeController::Slot09, NiTimeController::Slot0A, NiTimeController::Slot0B, NiTimeController::Slot0C, NiTimeController::Slot0D, NiTimeController::Slot0E, NiTimeController::Slot0F, NiTimeController::Slot10, NiTimeController::Slot11, NiTimeController::Slot12, NiTimeController::Slot13, NiTimeController::Slot14, NiTimeController::Slot15, NiTimeController::Slot16, NiTimeController::Slot17, NiTimeController::Slot18, NiTimeController::Slot19, NiTimeController::Slot1A, NiTimeController::Slot1B, NiTimeController::Slot1C, NiTimeController::Slot1D, NiTimeController::Slot1E, NiTimeController::Slot1F, NiTimeController::Slot20, NiTimeController::Slot21, NiTimeController::Slot22, NiTimeController::Slot23: GUESS(low); virtual slots declared only for their place in the table
// NiControllerManager::sequences, NiControllerManager::capacity, NiControllerManager::freeIdx: GUESS(low); the words of the sequenceArray of CommonLibSSE-NG
#pragma once

#include "GameFunctions.h"

class NiControllerManager;

class NiTimeController
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual NiControllerManager* AsNiControllerManager();  // 24
};

class NiControllerSequence
{
public:
    enum class AnimState : std::uint32_t
    {
        kInactive = 0
    };

    std::uint8_t unk00[0x68];  // 00
    AnimState    state;        // 68
};
static_assert(offsetof(NiControllerSequence, state) == 0x68, "NiControllerSequence::state offset");

class NiControllerManager : public NiTimeController
{
public:
    NiControllerSequence* GetSequenceByName(const BSFixedString& a_name);  // compared callee: 0x1da490

    std::uint8_t           unk08[0x48];  // 08
    NiControllerSequence** sequences;    // 50
    std::uint16_t          capacity;     // 58
    std::uint16_t          freeIdx;      // 5A
};
static_assert(offsetof(NiControllerManager, freeIdx) == 0x5A, "NiControllerManager::freeIdx offset");

class NiObjectNET
{
public:
    std::uint8_t      unk00[0x18];  // 00
    NiTimeController* controllers;  // 18
};

// One named animation group.
struct AnimGroup209a6c0
{
    const char*  name;         // 00
    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(AnimGroup209a6c0) == 0x28, "AnimGroup209a6c0 size");

extern const AnimGroup209a6c0 g_animGroups209a6c0[];

// The group number that asks for any sequence.
constexpr std::int32_t kAnyGroup = 0xFF;

extern const char g_format183dff8[];
