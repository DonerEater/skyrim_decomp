// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementTweenerAgentAnimationDriven: EXE_RTTI; the bases are left out, their slots and storage are declared on the class
// ReadState, state, actor, unk08, unk24, unk28, unk34, kInactive, kPending: GUESS(low); the merged MovementTweenerAgentAnimationDriven_7ab220.h keeps raw bytes in place of the two fields read here
// MovementTweenerAgentAnimationDriven::Slot01 to MovementTweenerAgentAnimationDriven::Slot0C: STANDIN GUESS(low)
// Actor6aded0, Actor6aded0::Function6aded0, a_value: GUESS(low); the merged unit of 0x6aded0 on Character leaves out the argument, which the image sets to zero here
// Actor, ActorHandle, HandleManager18ff80, ActorPointer18ff80: from skyrim/magic/CommandEffect_5c4d80.h, labelled there
// BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// StateReader7ab160, StateReader7ab160::Slot00 to StateReader7ab160::Slot03, StateReader7ab160::ReadValue, a_reader, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/magic/CommandEffect_5c4d80.h"

// guess: the source of saved movement data
class StateReader7ab160
{
public:
    virtual void Slot00();                          // 00
    virtual void Slot01();                          // 01
    virtual void Slot02();                          // 02
    virtual void Slot03();                          // 03
    virtual void ReadValue(std::uint32_t* a_out);  // 04
};

// The merged Actor view of that header does not declare this member.
class Actor6aded0 : public Actor
{
public:
    void Function6aded0(bool a_value);  // compared callee: 0x6aded0
};

class MovementTweenerAgentAnimationDriven
{
public:
    virtual ~MovementTweenerAgentAnimationDriven();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void ReadState(StateReader7ab160* a_reader);  // 0C

    static constexpr std::uint32_t kInactive = 0;
    static constexpr std::uint32_t kPending = 1;

    std::uint8_t  unk08[0x18];  // 08
    std::uint32_t state;        // 20
    std::uint32_t unk24;        // 24
    void*         unk28;        // 28
    ActorHandle   actor;        // 30
    std::uint32_t unk34;        // 34
};
static_assert(offsetof(MovementTweenerAgentAnimationDriven, state) == 0x20, "MovementTweenerAgentAnimationDriven::state offset");
static_assert(offsetof(MovementTweenerAgentAnimationDriven, actor) == 0x30, "MovementTweenerAgentAnimationDriven::actor offset");
static_assert(sizeof(MovementTweenerAgentAnimationDriven) == 0x38, "the size its deleting destructor frees");
