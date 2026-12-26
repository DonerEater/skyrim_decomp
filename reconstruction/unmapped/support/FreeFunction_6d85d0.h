// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// FixedString_6d85d0, RefBase_6d85d0, Ref_6d85d0, RefSmartPtr_6d85d0: GUESS(low)
// ActionInput_6d85d0, ActionOutput_6d85d0, ActionData_6d85d0, DerivedActionData_6d85d0: GUESS(low)
// Mediator_6d85d0, g_mediator_6d85d0, Process_6d85d0, Actor_6d85d0: GUESS(low)
// GetDefaultObject_154440, Function6d85d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct FixedString_6d85d0
{
    ~FixedString_6d85d0();  // callee at 0xeb1100

    const char* data;  // 00
};

struct RefBase_6d85d0
{
    virtual ~RefBase_6d85d0();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(RefBase_6d85d0) == 0x20, "RefBase_6d85d0 size");

struct Ref_6d85d0 : RefBase_6d85d0, BSHandleRefObject
{
};

using RefSmartPtr_6d85d0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_6d85d0>>;

struct Actor_6d85d0;

class ActionInput_6d85d0
{
public:
    ActionInput_6d85d0(std::uint32_t a_priority, Actor_6d85d0* a_source, void* a_action, Actor_6d85d0* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput_6d85d0();  // 00, callee at 0x1f3900
    virtual void Slot01() const;    // 01
    virtual void Slot02();          // 02
    virtual void Slot03() const;    // 03

    Actor_6d85d0* source;    // 08
    Actor_6d85d0* target;    // 10
    void*         action;    // 18
    std::uint32_t priority;  // 20
    std::uint32_t unk24;     // 24
};
static_assert(sizeof(ActionInput_6d85d0) == 0x28, "ActionInput_6d85d0 size");

class ActionOutput_6d85d0
{
public:
    ActionOutput_6d85d0();  // callee at 0x23fea0

    FixedString_6d85d0 animEvent;        // 00
    FixedString_6d85d0 targetAnimEvent;  // 08
    std::int32_t       result;           // 10
    std::uint32_t      unk14;            // 14
    void*              sequence;         // 18
    const void*        animObjIdle;      // 20
    std::uint32_t      sequenceIndex;    // 28
    std::uint32_t      unk2C;            // 2C
};
static_assert(sizeof(ActionOutput_6d85d0) == 0x30, "ActionOutput_6d85d0 size");

class ActionData_6d85d0 : public ActionInput_6d85d0, public ActionOutput_6d85d0
{
public:
    // Initializes the action input and output bases and clears flags.
    ActionData_6d85d0(std::uint32_t a_priority, Actor_6d85d0* a_source, void* a_action, Actor_6d85d0* a_target) :
        ActionInput_6d85d0(a_priority, a_source, a_action, a_target),
        flags(0)
    {
    }

    // Destroys the action data members via its base destructors.
    ~ActionData_6d85d0() override {}  // 00

    virtual ActionData_6d85d0* Clone() const;  // 04
    virtual bool               Process();      // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(ActionData_6d85d0) == 0x60, "ActionData_6d85d0 size");

class DerivedActionData_6d85d0 : public ActionData_6d85d0
{
public:
    using ActionData_6d85d0::ActionData_6d85d0;
};
static_assert(sizeof(DerivedActionData_6d85d0) == 0x60, "DerivedActionData_6d85d0 size");

class Mediator_6d85d0
{
public:
    bool DoAction_6dfbc0(ActionData_6d85d0& a_data);  // callee at 0x6dfbc0
};

extern Mediator_6d85d0* g_mediator_6d85d0;  // rva: 0x3230a38

class Process_6d85d0
{
public:
    void                          ClearState_727280(bool a_flag);                           // callee at 0x727280
    BSPointerHandle<Ref_6d85d0>* GetRefHandle_726eb0(BSPointerHandle<Ref_6d85d0>* a_out);  // callee at 0x726eb0
};

struct Actor_6d85d0
{
    void Fallback_6d87a0(Ref_6d85d0* a_ref, bool a_flag);  // callee at 0x6d87a0

    std::uint8_t    unk00[0xF8];  // 00
    Process_6d85d0* processF8;    // F8
};
static_assert(offsetof(Actor_6d85d0, processF8) == 0xF8, "Actor_6d85d0::processF8 offset");

void* GetDefaultObject_154440(std::uint32_t a_index);  // callee at 0x154440

void Function6d85d0(Actor_6d85d0* a_actor);  // compared: 0x6d85d0
