// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: declarations as labelled below; the body named under Adapted bodies follows the merged header named there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSProcessParams::GetDataList from the merged skyrim/ai/BGSProcedureFollow_46ee20.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_f_f4.cpp:227 (InitActorLocation and the contexts; names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:158 (the parameters; names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_a_o2.cpp:616 (InitActorLocation; names only)
// IProcedureTreeExecState, IPackageData, IAITarget, BGSVisitProceduresInitActorLocation, IVisitProcedures: EXE_RTTI; the bases as in the run-time type information of the image
// InitActorLocation, arContext, arVisitor, BGSProcessContext, pActor, BGSProcedureBase::Parameters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcessParams, GetDataList, rParams, rExecState, pQuest, pDataList, ParameterArray, GetParam: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged unit BGSProcedureFollow_46ee20 has them
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Function4964f0, a_target: GUESS(low); named after their addresses, as the merged units of these addresses do
// bStop, bResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_index, a_list, unk08, unk18: GUESS(low)
// ParameterArray::parameters, ParameterArray::unk08, ParameterArray::resolved: GUESS(low); the layout of the same array in the merged unit unmapped/support/FreeFunction_45c350.h
// IProcedure, BGSProcedureBase: EXE_RTTI STANDIN; as in the merged skyrim/ai/BGSProcedureBase.h, which has other names for the slots
// unk28, unk30: GUESS(low); the names of that header
// Unk01 to Unk09: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSPackageDataList;
class IAITarget;
class IPackageData;
class TESQuest;

// Who runs a procedure, and with what data.
class BGSProcessParams
{
public:
    // The data of the running package.
    BGSPackageDataList* GetDataList() const { return pDataList; }

    Actor*              pActor;     // 00
    TESQuest*           pQuest;     // 08
    BGSPackageDataList* pDataList;  // 10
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
    BGSProcessParams&        rParams;     // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// The parameters a procedure was authored with; each names an entry of the package's data.
class ParameterArray
{
public:
    IPackageData* GetParam(std::uint32_t a_index, const BGSPackageDataList* a_list) const;  // 0x45c380

    void*         parameters;  // 00
    std::uint64_t unk08[2];    // 08
    bool          resolved;    // 18
};
static_assert(sizeof(ParameterArray) == 0x20, "ParameterArray size");

// Goes through the procedures of a package.
class IVisitProcedures
{
public:
    virtual ~IVisitProcedures();  // 00
    virtual void Unk01() = 0;     // 01
};

// Collects where an actor starts out.
class BGSVisitProceduresInitActorLocation : public IVisitProcedures
{
public:
    ~BGSVisitProceduresInitActorLocation() override;  // 00
    void Unk01() override;                            // 01

    void Function4964f0(const IAITarget* a_target);  // 0x4964f0

    std::uint64_t unk08[2];  // 08
    std::uint16_t unk18[3];  // 18
    bool          bStop;     // 1E
    bool          bResult;   // 1F
};
static_assert(offsetof(BGSVisitProceduresInitActorLocation, bStop) == 0x1E, "BGSVisitProceduresInitActorLocation::bStop offset");

// Partial view: the slots after the last one named here are left out.
class IProcedure
{
public:
    virtual ~IProcedure();   // 00
    virtual void Unk01();    // 01
    virtual void Unk02();    // 02
    virtual void Unk03();    // 03
    virtual void Unk04();    // 04
    virtual void Unk05();    // 05
    virtual void Unk06();    // 06
    virtual void Unk07();    // 07
    virtual void Unk08();    // 08
    virtual void Unk09();    // 09
    virtual void InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const = 0;  // 0A
};

// The base of the package procedures.
class BGSProcedureBase : public IProcedure
{
public:
    ParameterArray Parameters;  // 08
    std::uint32_t  unk28;       // 28
    void*          unk30;       // 30
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");
