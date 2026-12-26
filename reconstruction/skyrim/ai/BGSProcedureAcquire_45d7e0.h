// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_1_f4.cpp:240
// TESObjectREFR, IPackageData, BGSPackageDataBool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// ObjectRefHandle, BGSProcessParams::pDataList, BGSPackageDataBool::GetValue, BGSProcedureAcquireExecState::kCountNotSet, BGSProcedureAcquire::GetCountParam, BGSProcedureAcquire::IsSet, BGSProcedureAcquire::GoToNext, BGSProcedureAcquire::Parameters: GUESS(low)
// BGSProcessParams, AITargetContext, IAITarget, BGSPackageDataTarget, BGSPackageDataInt, IProcedureTreeExecState, BGSProcessContext, BGSProcedureAcquireExecState, ParameterArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// BGSProcessParams::pActor, BGSProcessParams::pTarget, AITargetContext::pActor, AITargetContext::pTarget, IAITarget::HasNextTarget, IAITarget::NextTarget, BGSPackageDataInt::uiFlags, BGSPackageDataInt::iValue, BGSPackageDataBool::bValue, BGSProcessContext::rParams, BGSProcessContext::rExecState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedureAcquireExecState::SetTargetIfValid, BGSProcedureAcquireExecState::uiCount, BGSProcedureAcquireExecState::hAcquireRef, BGSProcedureAcquireExecState::pAcquired, ParameterArray::GetParam, BGSProcedureAcquire::InitExecState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAITarget::Unk01, IAITarget::Unk02, IAITarget::Unk03, IAITarget::Unk04, IAITarget::Unk05, IAITarget::Unk06, IAITarget::Unk07, BGSPackageDataBool::unk08_0, BGSProcessContext::Function4965e0, BGSProcessContext::Function496600, BGSProcedureAcquireExecState::unk10, ParameterArray::Function45c380: GUESS(low); placeholders, purpose unknown
// BGSProcedureAcquire: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// a_actor, a_target, a_context, a_allowStealing, a_allowPickpocketing, a_allowKilling, a_index, a_packageData, a_default, a_data: GUESS(low)
// BGSProcedureAcquire::InitExecState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of InitExecState, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_1_f4.cpp:240 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;

// A placed reference, reduced to its two bases.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};
static_assert(sizeof(TESObjectREFR) == 0x30, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Who runs a procedure, and with what data.
class BGSProcessParams
{
public:
    Actor*              pActor;     // 00
    void*               pTarget;    // 08
    void*               pDataList;  // 10
};

// Who looks for a target, and what is asked about.
class AITargetContext
{
public:
    AITargetContext(Actor* a_actor, void* a_target) : pActor(a_actor), pTarget(a_target) {}

    Actor* pActor;   // 00
    void*  pTarget;  // 08
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class IAITarget
{
public:
    virtual ~IAITarget();          // 00
    virtual void Unk01();          // 01
    virtual void Unk02();          // 02
    virtual void Unk03();          // 03
    virtual void Unk04();          // 04
    virtual void Unk05();          // 05
    virtual void Unk06();          // 06
    virtual void Unk07();          // 07
    virtual bool HasNextTarget();  // 08
    virtual void NextTarget();     // 09
};

// A target of a package.
class BGSPackageDataTarget : public IAITarget, public IPackageData
{
};

// A whole number of a package.
class BGSPackageDataInt : public IPackageData
{
public:
    std::uint64_t uiFlags;  // 08
    std::int32_t  iValue;   // 10
};

// A yes/no value of a package.
class BGSPackageDataBool : public IPackageData
{
public:
    bool GetValue() const { return bValue; }

    std::uint8_t unk08_0 : 1;  // 08
    std::uint8_t bValue : 1;   // 08
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

// One step of a running procedure.
class BGSProcessContext
{
public:
    void Function4965e0();  // callee at 0x4965e0; marks the procedure as done
    void Function496600();  // callee at 0x496600; marks the procedure as failed

    BGSProcessParams&        rParams;     // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// What a running acquire procedure remembers between steps.
class BGSProcedureAcquireExecState : public IProcedureTreeExecState
{
public:
    bool SetTargetIfValid(IAITarget& a_target, AITargetContext& a_context, bool a_allowStealing, bool a_allowPickpocketing, bool a_allowKilling);  // callee at 0x45e340

    // The count of a state that was not prepared yet.
    static constexpr std::uint32_t kCountNotSet = 0x7FFFFFFF;

    std::uint32_t    uiCount;      // 08
    ObjectRefHandle  hAcquireRef;  // 0C
    std::uint64_t    unk10;        // 10
    void*            pAcquired;    // 18
};

// The parameters a procedure was authored with; each names an entry of the package's data.
class ParameterArray
{
public:
    IPackageData* Function45c380(std::uint32_t a_index, void* a_packageData) const;  // callee at 0x45c380

    // The parameter at a position, as the type the procedure declares for it.
    template <class T>
    T* GetParam(std::uint32_t a_index, void* a_packageData) const
    {
        return static_cast<T*>(Function45c380(a_index, a_packageData));
    }
};

// The package procedure that makes an actor pick things up.
class BGSProcedureAcquire
{
public:
    virtual ~BGSProcedureAcquire();
    void InitExecState(BGSProcessContext& a_context) const;

private:
    // Reads a whole-number parameter; a missing one gives the default.
    std::uint32_t GetCountParam(const BGSProcessContext& a_context, std::uint32_t a_index, std::uint32_t a_default) const
    {
        const auto* const number = Parameters.GetParam<const BGSPackageDataInt>(a_index, a_context.rParams.pDataList);
        return number ? number->iValue : a_default;
    }

    // Reads a yes/no parameter; a missing one counts as no.
    static bool IsSet(const BGSPackageDataBool* a_data) { return a_data ? a_data->GetValue() : false; }

    // Moves on to the next object that fits the target; tells whether there is one.
    static bool GoToNext(IAITarget& a_target)
    {
        if (!a_target.HasNextTarget()) {
            return false;
        }
        a_target.NextTarget();
        return true;
    }

    ParameterArray Parameters;  // 08
};
