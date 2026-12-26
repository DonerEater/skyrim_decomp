// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names, looked up and not used; sibling-build symbol names; community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows BGSProcedureWander::Update in the merged unit unmapped/support/BGSProcedureWander_494aa0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTravel, BGSProcedureTravelExecState: EXE_RTTI STANDIN; the compared function is slot 0xC of the BGSProcedureTravel vftable, which contradicts the CrashLogger name of a combat inventory item
// pDestination: SYMBOLS(fo4-pdb); as in the merged unit skyrim/ai/BGSProcedureTravelExecState_4884f0.h
// BGSProcedureTravel::Slot01 to BGSProcedureTravel::Slot0C: GUESS(low); virtual slots whose names are unknown
// Character, Character::Function6af250, ProcessData: from skyrim_shared/actors/Character_6af250.h, labelled there
// Unk45c380, Unk45c380::Function45c380, a_index, a_context: STANDIN GUESS(low); the names of the merged unit unmapped/leaves/Unk45c380_45c380.h, which gives the result as a number; declared again for that reason, and because the merged BGSProcedureTravel_4880c0.h, whose class gives a pointer to its own record, defines BGSProcedureTravel too
// TravelParameter, unk00, flags, IsSet, TravelOwner, character, unk08, unk10, TravelContext, owner, execState, parameters, parameter, key, kParameterIndex: STANDIN GUESS(low)
// BGSProcedureTravelExecState::Function488980, BGSProcedureTravelExecState::Function4893d0, BGSProcedureTravelExecState::Function4899c0, a_flag, flag: GUESS(low)
// IAIWorldLocation, IProcedureTreeExecState: from skyrim/ai/BGSProcedureWanderExecState_495060.h and the headers it includes, labelled there
// Adapted bodies: BGSProcedureTravel::Slot0C, from BGSProcedureWander::Update (unmapped/support/BGSProcedureWander_494aa0.cpp, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureWanderExecState_495060.h"
#include "../../skyrim_shared/actors/Character_6af250.h"

// guess: the value of one parameter of a procedure
struct TravelParameter
{
    // Whether the value is set, the second of the flags.
    bool IsSet() const { return ((flags >> 1) & 1) != 0; }

    std::uint8_t unk00[0x8];  // 00
    std::uint8_t flags;       // 08
};
static_assert(offsetof(TravelParameter, flags) == 0x08, "TravelParameter::flags offset");

// guess: the parameters a procedure was given
class Unk45c380
{
public:
    TravelParameter* Function45c380(std::uint32_t a_index, void* a_context);  // compared callee: 0x45c380
};

struct TravelOwner
{
    Character*   character;   // 00
    std::uint8_t unk08[0x8];  // 08
    void*        unk10;       // 10
};
static_assert(offsetof(TravelOwner, unk10) == 0x10, "TravelOwner::unk10 offset");

struct TravelContext;

// The state of a travel procedure. Declared again: the merged headers of the class do not have the three steps called here.
class BGSProcedureTravelExecState : public IProcedureTreeExecState
{
public:
    // guess: the steps of the procedure for the states that Character::Function6af250 gives
    void Function488980(TravelContext* a_context, bool a_flag);  // compared callee: 0x488980
    void Function4893d0(TravelContext* a_context, bool a_flag);  // compared callee: 0x4893d0
    void Function4899c0(TravelContext* a_context, bool a_flag);  // compared callee: 0x4899c0

    IAIWorldLocation* pDestination;  // 08
};
static_assert(offsetof(BGSProcedureTravelExecState, pDestination) == 0x08, "BGSProcedureTravelExecState::pDestination offset");

// What a travel procedure runs with. Declared again: the merged BGSProcedureTravelExecState_489d20.h has only the first member, over its
// own actor classes.
struct TravelContext
{
    TravelOwner*                 owner;      // 00
    BGSProcedureTravelExecState* execState;  // 08
};
static_assert(offsetof(TravelContext, execState) == 0x08, "TravelContext::execState offset");

// A travel procedure. Declared again: none of the merged headers of the class declares slot 0xC with its argument.
class BGSProcedureTravel
{
public:
    // The parameter that is read.
    static constexpr std::uint32_t kParameterIndex = 1;

    virtual ~BGSProcedureTravel();                   // 00
    virtual void Slot01();                           // 01
    virtual void Slot02();                           // 02
    virtual void Slot03();                           // 03
    virtual void Slot04();                           // 04
    virtual void Slot05();                           // 05
    virtual void Slot06();                           // 06
    virtual void Slot07();                           // 07
    virtual void Slot08();                           // 08
    virtual void Slot09(TravelContext* a_context);   // 09
    virtual void Slot0A();                           // 0A
    virtual void Slot0B();                           // 0B
    virtual void Slot0C(TravelContext* a_context);   // 0C; compared: 0x487fb0

    Unk45c380 parameters;  // 08
};
static_assert(offsetof(BGSProcedureTravel, parameters) == 0x08, "BGSProcedureTravel::parameters offset");
