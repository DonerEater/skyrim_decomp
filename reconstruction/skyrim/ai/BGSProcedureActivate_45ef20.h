// Source exposure: mixed (community declarations through the included headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureActivate: EXE_RTTI
// BGSProcedureActivateExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// AIWorldLocationContext: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIWorldLocationContext::unk00, ::unk08, ActivatePath, ActivatePath::Slot00 to ActivatePath::Slot11, ActivatePath::Slot12, ActivateCountParam, ActivateCountParam::count: GUESS(low)
// BGSProcedureActivate::Slot09, BGSProcedureActivateExecState::target, ::object, ::path, ::unk20, ::remaining, ::unk2C, ::unk30, ::Function4612e0, a_context, a_unk00, a_unk08, a_index, a_packageData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureAcquire_45e000.h"

// What a location or target needs to know about the package that asks.
struct AIWorldLocationContext
{
    AIWorldLocationContext(void* a_unk00, void* a_unk08) : unk00(a_unk00), unk08(a_unk08) {}

    void* unk00;  // 00
    void* unk08;  // 08
};

// guess: the movement towards the target; the last slot tells whether it is ready.
class ActivatePath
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
    virtual bool Slot12();  // 12
};

// guess: a parameter that holds one number.
class ActivateCountParam : public BGSNamedPackageData<IPackageData>
{
public:
    std::int32_t count;  // 10
};
static_assert(sizeof(ActivateCountParam) == 0x18, "ActivateCountParam size");

class BGSProcedureActivateExecState : public IProcedureTreeExecState
{
public:
    void Function4612e0(BGSProcessContext& a_context);  // callee at 0x4612e0

    IAITarget*      target;     // 08
    TESBoundObject* object;     // 10
    ActivatePath*   path;       // 18
    std::uint64_t   unk20;      // 20
    std::int32_t    remaining;  // 28
    std::uint32_t   unk2C;      // 2C
    std::uint64_t   unk30;      // 30
};
static_assert(sizeof(BGSProcedureActivateExecState) == 0x38, "the size its creator asks for");

class BGSProcedureActivate : public BGSProcedureBase
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09(BGSProcessContext& a_context);  // 09, compared: 0x45ef20
};
