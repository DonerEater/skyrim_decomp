// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; sibling symbol map; community headers).
// Code origin: declarations follow the cited sibling files and community headers; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_7_o2.cpp:142 (the compared function)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:485 (procedure, process context, parameters)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:254 (GetDataList)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1407207b0.cpp:349 (IAITarget)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_e_f5.cpp:8 (ObjectListItem)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_7_o2.cpp:578 (the list begins with a changeable place and ends with one for reading)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ca0000_b_f4_mbstarray.cpp:56 resembles ConstIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b19c80.cpp:163 resembles ConstIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSProcedureKeepAnEyeOn, ObjectListItem: EXE_RTTI STANDIN; class names and bases from the image
// kProcedureKeepAnEyeOnParamTypes: EXE_RTTI
// BGSProcedureKeepAnEyeOn::ProcessHigh, ConsiderPursuingActor: SYMBOLS(fo4-pdb); that the functions here are these two is a guess
// hRef, pObject, iAmount, uiAcquireType, fSortDist, fRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged skyrim/ai/ObjectListItem_450e00.h has them
// Iterator, ConstIterator, pItem, a_rhs, a_other, ObjectListIterInterface::unk00: GUESS(low)
// IPackageData, IPackageDataAIWorldLocationHandle, IAITarget, IProcedure, BGSProcedureBase, BGSProcedureTyped, BGSProcedureParamInfo: EXE_RTTI STANDIN; class names and bases from the image
// AITargetContext, rUser, pQuest, GetRefOrContainer, GetObjectA, GetAcquireType, IsValidTarget, GetHasFurtherTargets, AdvanceToNextTarget, GetCount, GetIterInterface, ObjectListIterInterface, ObjectListIterInterface::Begin, ObjectListIterInterface::End: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcessContext, BGSProcessParams, rParams, rExecState, pActor, BGSProcessParams::pQuest, pDataList, GetDataList, IProcedureTreeExecState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged skyrim/ai/BGSProcedureFollow_46ee20.h has them
// eProcessLevel, bNodeDone, bNodeSucceeded, bSuccessCompletesPackage, SetNodeFailed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ParameterArray, GetParam, Parameters, ParametersA, bPointerMode, uiFlags, pFlagOverrides, BGSPackageFlagOverrides, BGSPackageDataList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedureBase::CreateExecState, BGSProcedureBase::InitExecState, BGSProcedureBase::Process, BGSProcedureBase::InitActorLocation, BGSVisitProceduresInitActorLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared here on IProcedure, whose table already has these slots
// ParameterArray::unk08, unk10, BGSProcessParams::unk18 to unk30, IProcedure::Unk01 to Unk0B, a_index, a_list, a_visitor, a_user, a_quest: GUESS(low)
// a_context, a_ref: GUESS(low)
// IAIWorldLocationHandle with AllocateLocation, GetAsPackageLocation and IsRefAtLocation: from TESPackage_49c240.h; Actor, TESObjectREFR, FormType: from bsscript/Actor_6c5220.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Actor_6c5220.h"
#include "TESPackage_49c240.h"

class BGSPackageDataList;
class BGSPackageFlagOverrides;
class BGSVisitProceduresInitActorLocation;
class ObjectListIterInterface;
class TESQuest;
struct BGSProcedureParamInfo;

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// Whom a target is looked up for.
class AITargetContext
{
public:
    AITargetContext(TESObjectREFR& a_user, const TESQuest* a_quest) : rUser(a_user), pQuest(a_quest) {}

    TESObjectREFR&  rUser;   // 00
    const TESQuest* pQuest;  // 08
};

// A piece of package data that names a target.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual BSPointerHandle<TESObjectREFR> GetRefOrContainer(AITargetContext& a_context) const = 0;                         // 04
    virtual TESBoundObject*                GetObjectA(AITargetContext& a_context) const = 0;                                // 05
    virtual std::uint32_t                  GetAcquireType() const = 0;                                                      // 06
    virtual bool                           IsValidTarget(AITargetContext& a_context, const TESObjectREFR& a_ref) const = 0;  // 07
    virtual bool                           GetHasFurtherTargets() const = 0;                                                // 08
    virtual void                           AdvanceToNextTarget() = 0;                                                       // 09
    virtual std::int32_t                   GetCount() const = 0;                                                            // 0A
    virtual ObjectListIterInterface*       GetIterInterface() const;                                                        // 0B
};
static_assert(sizeof(IAITarget) == 0x10, "IAITarget size");

// One entry of a package's object list.
class ObjectListItem : public IAITarget
{
public:
    ~ObjectListItem() override;                                                                              // 00, callee at 0x450da0
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) override;                    // 01
    PackageLocation*        GetAsPackageLocation() override;                                                 // 02
    bool                    IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) override;  // 03
    BSPointerHandle<TESObjectREFR> GetRefOrContainer(AITargetContext& a_context) const override;             // 04
    TESBoundObject*         GetObjectA(AITargetContext& a_context) const override;                           // 05
    std::uint32_t           GetAcquireType() const override;                                                 // 06
    bool                    IsValidTarget(AITargetContext& a_context, const TESObjectREFR& a_ref) const override;  // 07
    bool                    GetHasFurtherTargets() const override;                                           // 08
    void                    AdvanceToNextTarget() override;                                                  // 09
    std::int32_t            GetCount() const override;                                                       // 0A
    ObjectListIterInterface* GetIterInterface() const override;                                              // 0B

    BSPointerHandle<TESObjectREFR> hRef;           // 10
    TESBoundObject*                pObject;        // 18
    std::int32_t                   iAmount;        // 20
    std::uint32_t                  uiAcquireType;  // 24
    float                          fSortDist;      // 28
    float                          fRadius;        // 2C
};
static_assert(sizeof(ObjectListItem) == 0x30, "ObjectListItem size");

// Walks the entries of a package's object list (partial view).
class ObjectListIterInterface
{
public:
    // A place in the list whose entry may be changed.
    class Iterator
    {
    public:
        ObjectListItem* pItem;  // 00
    };

    // A place in the list for reading.
    class ConstIterator
    {
    public:
        // A changeable place can also be read from.
        ConstIterator(const Iterator& a_other) : pItem(a_other.pItem) {}

        ConstIterator& operator++()
        {
            ++pItem;
            return *this;
        }
        const ObjectListItem* operator->() const { return pItem; }
        bool                  operator!=(const ConstIterator& a_rhs) const { return pItem != a_rhs.pItem; }

        const ObjectListItem* pItem;  // 00
    };

    Iterator      Begin();      // callee at 0x451650
    ConstIterator End() const;  // callee at 0x451680

    void* unk00;  // 00
};

// Who runs a procedure, and with what data (partial view).
class BGSProcessParams
{
public:
    BGSPackageDataList* GetDataList() const { return pDataList; }

    Actor*              pActor;         // 00
    TESQuest*           pQuest;         // 08
    BGSPackageDataList* pDataList;      // 10
    std::uint64_t       unk18;          // 18
    std::uint64_t       unk20;          // 20
    std::uint64_t       unk28;          // 28
    std::uint32_t       unk30;          // 30
    std::uint32_t       eProcessLevel;  // 34
};
static_assert(offsetof(BGSProcessParams, eProcessLevel) == 0x34, "BGSProcessParams::eProcessLevel offset");

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

// One step of a running procedure.
class BGSProcessContext
{
public:
    BGSProcessParams&        rParams;                   // 00
    IProcedureTreeExecState& rExecState;                // 08
    bool                     bNodeDone;                 // 10
    bool                     bNodeSucceeded;            // 11
    bool                     bSuccessCompletesPackage;  // 12

    void SetNodeFailed();  // callee at 0x496600
};

// The parameters a procedure was authored with; each names an entry of the package's data.
class ParameterArray
{
public:
    const IPackageData* GetParam(std::uint32_t a_index, const BGSPackageDataList* a_list) const;  // callee at 0x45c380

    void*         ParametersA;   // 00
    std::uint64_t unk08;         // 08
    std::uint64_t unk10;         // 10
    bool          bPointerMode;  // 18
};
static_assert(sizeof(ParameterArray) == 0x20, "ParameterArray size");

// The interface of every package procedure (partial view: the later slots are not declared).
class IProcedure
{
public:
    virtual ~IProcedure();                                                                                               // 00
    virtual void                     Unk01();                                                                            // 01
    virtual void                     Unk02();                                                                            // 02
    virtual void                     Unk03();                                                                            // 03
    virtual void                     Unk04();                                                                            // 04
    virtual void                     Unk05();                                                                            // 05
    virtual void                     Unk06();                                                                            // 06
    virtual void                     Unk07();                                                                            // 07
    virtual IProcedureTreeExecState* CreateExecState() const;                                                            // 08
    virtual void                     InitExecState(BGSProcessContext& a_context) const;                                  // 09
    virtual void                     InitActorLocation(BGSProcessContext& a_context, BGSVisitProceduresInitActorLocation& a_visitor) const;  // 0A
    virtual void                     Unk0B();                                                                            // 0B
    virtual void                     Process(BGSProcessContext& a_context) const;                                        // 0C
};

class BGSProcedureBase : public IProcedure
{
public:
    ParameterArray           Parameters;      // 08
    std::uint32_t            uiFlags;         // 28
    BGSPackageFlagOverrides* pFlagOverrides;  // 30
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");

template <class Base, const BGSProcedureParamInfo* const ParamTypes>
class BGSProcedureTyped : public Base
{
};

extern const BGSProcedureParamInfo kProcedureKeepAnEyeOnParamTypes[];

// The package procedure that makes an actor watch a target.
class BGSProcedureKeepAnEyeOn : public BGSProcedureTyped<BGSProcedureBase, kProcedureKeepAnEyeOnParamTypes>
{
public:
    void ProcessHigh(BGSProcessContext& a_context) const;                              // compared: 0x475f10
    bool ConsiderPursuingActor(Actor* a_actor, BGSProcessContext& a_context) const;  // callee at 0x476100
};
