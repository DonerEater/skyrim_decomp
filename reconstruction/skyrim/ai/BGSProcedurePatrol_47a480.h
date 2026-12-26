// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CommonLibSSE-NG declarations through the shared header skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BGSProcedurePatrol_47a480, PatrolContext_47a480, PatrolData_47a480, PatrolState_47a480, Actor_47a480, ActorProcess_47a480, Form_47a480, Ref_47a480, BaseForm_47a480: GUESS(low) STANDIN
// Function47a480, Helper_6a6c90, GetHandle_7bc520, Helper_6f5500, TargetPtr_47a480, kPatrolStartMode, kTargetFormType: GUESS(low)
// actor, data, state, mode, counter, process, baseObject, formType, handle, target, out, value, unk00, unk08, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Form_47a480
{
public:
    virtual ~Form_47a480();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(Form_47a480) == 0x20, "form size");

struct BaseForm_47a480
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};

class Ref_47a480 : public Form_47a480, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];
    BaseForm_47a480* baseObject;
};
static_assert(offsetof(Ref_47a480, baseObject) == 0x40, "baseObject offset");

using TargetPtr_47a480 = BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_47a480>>;

struct ActorProcess_47a480
{
    void Helper_6f5500(float value);
};

struct Actor_47a480
{
    void Helper_6a6c90();

    std::uint8_t unk00[0xF8];
    ActorProcess_47a480* process;
};
static_assert(offsetof(Actor_47a480, process) == 0xF8, "process offset");

struct PatrolState_47a480
{
    // Writes the handle of the patrol's current reference and returns the output.
    BSPointerHandle<Ref_47a480>* GetHandle_7bc520(BSPointerHandle<Ref_47a480>* out) const;

    std::uint8_t unk00[0x8];
    std::int32_t mode;
    std::int32_t counter;
};
static_assert(offsetof(PatrolState_47a480, counter) == 0xC, "counter offset");

struct PatrolData_47a480
{
    std::uint8_t unk00[0x10];
    PatrolState_47a480* state;
};

struct PatrolContext_47a480
{
    Actor_47a480* const* actor;
    PatrolData_47a480* data;
};

class BGSProcedurePatrol_47a480
{
public:
    // guess: restarts the patrol state and resets the actor's timer unless the current reference is of one form type.
    void Function47a480(const PatrolContext_47a480& context) const;  // compared: 0x47a480
};
