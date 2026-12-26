// Source exposure: mixed (community headers; sibling sources; the pinned image's run-time type names; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4blk_1406e0000_a_o2.cpp:616; layouts, offsets and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_a_o2.cpp:616
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:158 (the context classes and GetFloatParam)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:434 (the names NameAndFlags, Data and QData)
// BGSProcedureOrbit, BGSProcedureOrbitExecState, BGSVisitProceduresInitActorLocation, IVisitProcedures, IAIWorldLocation: EXE_RTTI; the bases as in the run-time type information of the image
// BGSProcedureOrbit::InitActorLocation, arContext, arVisitor, bStop, bResult, pLocation, spPath, bLanded, IAIWorldLocation::GetLocation, IAIWorldLocation::GetCell, IAIWorldLocation::GetWorldSpace, IAIWorldLocation::IsValid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk18, HasValidLocation: GUESS(low)
// unk08: GUESS(low)
// IAIWorldLocation::Unk01, IAIWorldLocation::Unk02, IAIWorldLocation::Unk03, IAIWorldLocation::Unk04, IAIWorldLocation::Unk05, IAIWorldLocation::Unk06, IAIWorldLocation::Unk0A, IAIWorldLocation::Unk0B, IAIWorldLocation::Unk0C, IAIWorldLocation::Unk0D, IAIWorldLocation::Unk0E, IAIWorldLocation::Unk0F, IAIWorldLocation::Unk10, IAIWorldLocation::Unk11, IVisitProcedures::Unk01, BGSVisitProceduresInitActorLocation::Unk01: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/TaskQueueInterface_739a40.h"
#include "../../skyrim_shared/actors/Actor_785fe0.h"
#include "../../skyrim_shared/pathfinding/BSPathingRequest_8d9320.h"
#include "BGSProcedureBase_477d50.h"

// A place in the world that a package names. Partial view: the slots after 12 are left out.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual const NiPoint3& GetLocation() const;  // 07
    virtual TESObjectCELL* GetCell() const;  // 08
    virtual TESWorldSpace* GetWorldSpace() const;  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual bool IsValid() const;  // 12
};

// What a running orbit procedure remembers between steps.
class BGSProcedureOrbitExecState : public BGSTypedItem<BGSProcedureOrbitExecState, IProcedureTreeExecState>
{
public:
    // Tells whether there is a place to orbit that still exists.
    bool HasValidLocation() const { return pLocation && pLocation->IsValid(); }

    const IAIWorldLocation*           pLocation;  // 08
    BSTSmartPointer<BSPathingRequest> spPath;     // 10
    bool                              bLanded;    // 18
};
static_assert(offsetof(BGSProcedureOrbitExecState, spPath) == 0x10, "BGSProcedureOrbitExecState::spPath offset");
static_assert(offsetof(BGSProcedureOrbitExecState, bLanded) == 0x18, "BGSProcedureOrbitExecState::bLanded offset");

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

    std::uint64_t unk08[2];  // 08
    std::uint16_t unk18[3];  // 18
    bool          bStop;     // 1E
    bool          bResult;   // 1F
};
static_assert(offsetof(BGSVisitProceduresInitActorLocation, bStop) == 0x1E, "BGSVisitProceduresInitActorLocation::bStop offset");

// The package procedure that makes a flying actor circle a place.
class BGSProcedureOrbit : public BGSProcedureTyped<BGSProcedureBase>
{
public:
    void InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const override;  // 0A, compared: 0x477d50
};
