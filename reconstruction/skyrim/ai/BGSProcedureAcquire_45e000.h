// Source exposure: mixed (community declarations through the included header; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureBase, IProcedureTreeExecState: EXE_RTTI
// BGSProcedureAcquire, BGSProcedureAcquire::sub_1403FC560, BGSProcessContext, BGSProcedureAcquireExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcedureParams, ProcedureParams::Function45c380, ProcedureParams::GetParam, BGSProcedureBase::params, ProcedureRun, ProcedureRun::unk00, ::unk08, ::packageData: GUESS(low)
// BGSProcessContext::run, ::state, ::Function4965e0, ::Function496600, AcquireExecStateChild, AcquireExecStateChild::Slot00 to AcquireExecStateChild::Slot04, AcquireExecStateChild::GetKind: GUESS(low)
// AcquireStatePool, AcquireStatePool::Slot00, ::Slot01, ::Give, AcquireStatePools, AcquireStatePools::Get45adc0, ::Find45d070, AcquireSearch, AcquireSearch::Function4a5bd0, ::Function4a5c90, ::Clear, g_nullHandle_219e55c: GUESS(low)
// BGSProcedureAcquireExecState::remaining, ::targetHandle, ::unk10, ::unk14, ::unk18, ::child, ::unk28, ::unk30, ::unk38, ::search, ::Reset, a_context, a_acquired, a_index, a_packageData, a_kind, a_value, a_state: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSPackageDataObjectList_452460.h"

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();
};

// The parameters of a procedure, looked up by position for the package that runs it.
class ProcedureParams
{
public:
    IPackageData* Function45c380(std::uint32_t a_index, void* a_packageData);  // callee at 0x45c380

    // The parameter at a position, as the type the procedure declares for it.
    template <class T>
    T* GetParam(std::uint32_t a_index, void* a_packageData)
    {
        return static_cast<T*>(Function45c380(a_index, a_packageData));
    }

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(ProcedureParams) == 0x20, "ProcedureParams size");

// guess: who runs the procedure and the package it belongs to.
struct ProcedureRun
{
    void* unk00;        // 00
    void* unk08;        // 08
    void* packageData;  // 10
};

class BGSProcessContext
{
public:
    void Function4965e0();  // callee at 0x4965e0; marks the procedure as done
    void Function496600();  // callee at 0x496600; marks the procedure as failed

    void* GetPackageData() const { return run->packageData; }

    ProcedureRun*            run;    // 00
    IProcedureTreeExecState* state;  // 08
};

class BGSProcedureBase
{
public:
    virtual ~BGSProcedureBase();

    ProcedureParams params;  // 08
};

// An execution state that goes back to the pool its kind came from; only the slot that names the kind is known.
class AcquireExecStateChild
{
public:
    virtual void               Slot00();
    virtual void               Slot01();
    virtual void               Slot02();
    virtual void               Slot03();
    virtual void               Slot04();
    virtual const void* const& GetKind();  // 05
};

class AcquireStatePool
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Give(AcquireExecStateChild* a_state);  // 02
};

// Every pool, looked up by kind.
class AcquireStatePools
{
public:
    static AcquireStatePools* Get45adc0();                               // callee at 0x45adc0
    AcquireStatePool*         Find45d070(const void* const& a_kind);  // callee at 0x45d070
};

// The number that stands for a reference.
struct RefHandle45e000
{
    RefHandle45e000(const RefHandle45e000& a_rhs) : value(a_rhs.value) {}
    RefHandle45e000& operator=(const RefHandle45e000& a_rhs)
    {
        value = a_rhs.value;
        return *this;
    }

    std::uint32_t value;  // 00
};

extern const RefHandle45e000 g_nullHandle_219e55c;  // data at 0x219e55c

// guess: what the state currently searches for.
class AcquireSearch
{
public:
    void Function4a5bd0(std::uint32_t a_kind);          // callee at 0x4a5bd0; changes the kind and empties the value
    void Function4a5c90(const RefHandle45e000& a_value);  // callee at 0x4a5c90

    // Goes back to searching for a reference, with no reference named.
    void Clear()
    {
        Function4a5bd0(0);
        const RefHandle45e000 none(g_nullHandle_219e55c);
        Function4a5c90(none);
    }
};

class BGSProcedureAcquireExecState : public IProcedureTreeExecState
{
public:
    void Reset();

    std::uint32_t          remaining;     // 08
    RefHandle45e000        targetHandle;  // 0C
    std::uint32_t          unk10;         // 10
    std::uint32_t          unk14;         // 14
    void*                  unk18;         // 18
    AcquireExecStateChild* child;         // 20
    std::uint64_t          unk28;         // 28
    std::uint64_t          unk30;         // 30
    std::uint64_t          unk38;         // 38
    AcquireSearch*         search;        // 40
};
static_assert(offsetof(BGSProcedureAcquireExecState, search) == 0x40, "BGSProcedureAcquireExecState::search offset");

// Gives the child state back to its pool and forgets the current target.
inline void BGSProcedureAcquireExecState::Reset()
{
    if (AcquireExecStateChild* held = child) {
        const void* const& kind = held->GetKind();
        AcquireStatePool*  pool = AcquireStatePools::Get45adc0()->Find45d070(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    targetHandle = g_nullHandle_219e55c;
    unk18 = nullptr;
    unk10 = 0;
    child = nullptr;
    search->Clear();
}

class BGSProcedureAcquire : public BGSProcedureBase
{
public:
    void sub_1403FC560(BGSProcessContext& a_context, bool a_acquired);  // compared: 0x45e000

private:
    void NextTarget(BGSProcessContext& a_context, BGSProcedureAcquireExecState* a_state, bool a_acquired);
};
