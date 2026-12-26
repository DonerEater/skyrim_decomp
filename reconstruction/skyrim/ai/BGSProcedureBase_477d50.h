// Source exposure: mixed (community headers; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSProcedureBase::GetParam and the QData accessors, from f4blk_1406e0000_c_f5.cpp:485 (CC0-1.0) and the merged unit skyrim/ai/BGSProcedureFollow_46ee20
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_a_o2.cpp:616
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:434 (the names NameAndFlags, Data and QData)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:485
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:161 (the names pActor and pDataList)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:158 (the context classes and GetFloatParam)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_2_o2.cpp:291 resembles BGSProcedureBase::GetParam (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor, TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSPackageDataList, BGSNamedPackageData::NameAndFlags, BGSPackageDataBool::QData, BGSPackageDataBasicTemplate::Data, BGSPackageDataFloat::QData, BGSProcessParams, BGSProcessParams::pActor, BGSProcessParams::pQuest, BGSProcessParams::pDataList, BGSProcessContext, BGSProcessContext::SetNodeFailed, BGSProcessContext::rParams, BGSProcessContext::rExecState, ParameterArray, ParameterArray::GetParam, IProcedure::InitExecState, IProcedure::InitActorLocation, BGSProcedureBase::GetParam, BGSProcedureBase::Parameters, arContext, arVisitor, auiIndex, aDefault: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSVisitProceduresInitActorLocation, BGSPackageDataFloat, IProcedureTreeExecState, IProcedure: EXE_RTTI
// IPackageData, BGSPackageDataBool, BGSProcedureBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSNamedPackageData, BGSPackageDataBasicTemplate, BGSPackageDataSaveableTemplate, BGSTypedItem, ParameterArray::parameters, ParameterArray::unk*, ParameterArray::resolved, IProcedure::Slot*, BGSProcedureBase::unk*, BGSProcedureTyped, Base, a_index, a_list, list, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSPackageDataList;
class BGSVisitProceduresInitActorLocation;
class TESQuest;

// One piece of a package's data. Partial view: the slots after the destructor are left out.
class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

template <class Base>
class BGSNamedPackageData : public Base
{
public:
    std::uint64_t NameAndFlags;  // 08
};

// A yes or no in a package's data; its value is the second bit of the flags.
class BGSPackageDataBool : public BGSNamedPackageData<IPackageData>
{
public:
    bool QData() const { return ((NameAndFlags >> 1) & 1) != 0; }
};

template <class Base, class V>
class BGSPackageDataBasicTemplate : public BGSNamedPackageData<Base>
{
public:
    V Data;  // 10
};

template <class Base, class V>
class BGSPackageDataSaveableTemplate : public BGSPackageDataBasicTemplate<Base, V>
{
};

class BGSPackageDataFloat : public BGSPackageDataSaveableTemplate<IPackageData, float>
{
public:
    float QData() const { return Data; }
};

// Who runs a procedure, and with what data.
class BGSProcessParams
{
public:
    Actor*              pActor;     // 00
    TESQuest*           pQuest;     // 08
    BGSPackageDataList* pDataList;  // 10
};

// What one step of a procedure tree remembers. Partial view: the slots after the destructor are left out.
class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

// An execution state that knows its type.
template <class T, class Base>
class BGSTypedItem : public Base
{
};

class BGSProcessContext
{
public:
    void SetNodeFailed();  // callee at 0x496600

    BGSProcessParams&        rParams;     // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// The parameters a procedure was authored with; each names an entry of the package's data.
class ParameterArray
{
public:
    const IPackageData* GetParam(std::uint32_t a_index, const BGSPackageDataList* a_list) const;  // callee at 0x45c380

    void*         parameters;  // 00
    std::uint64_t unk08[2];    // 08
    bool          resolved;    // 18
};
static_assert(sizeof(ParameterArray) == 0x20, "ParameterArray size");

// Partial view: the slots after 0A are left out.
class IProcedure
{
public:
    virtual ~IProcedure();                                           // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05() = 0;  // 05
    virtual void Slot06() = 0;  // 06
    virtual void Slot07() = 0;  // 07
    virtual void Slot08() = 0;  // 08
    virtual void InitExecState(BGSProcessContext& arContext) const;  // 09
    virtual void InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const = 0;  // 0A
};

// What all package procedures have in common: their parameters.
class BGSProcedureBase : public IProcedure
{
public:
    // One of the procedure's parameters, or null.
    template <class T>
    const T* GetParam(const BGSProcessContext& arContext, std::uint32_t auiIndex) const
    {
        return static_cast<const T*>(Parameters.GetParam(auiIndex, arContext.rParams.pDataList));
    }

    // The value of one of the procedure's parameters, or a default when it is missing.
    template <class T, class R>
    R GetParam(const BGSProcessContext& arContext, std::uint32_t auiIndex, R aDefault) const
    {
        const BGSPackageDataList* list = arContext.rParams.pDataList;
        const IPackageData* data = Parameters.GetParam(auiIndex, list);
        return data ? static_cast<const T*>(data)->QData() : aDefault;
    }

    ParameterArray Parameters;  // 08
    std::uint32_t  unk28;       // 28
    void*          unk30;       // 30
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");

// A procedure with its own list of parameter types; the argument that names that list is left out.
template <class Base>
class BGSProcedureTyped : public Base
{
};

