// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_f4.cpp:299
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_4_o2.cpp:1139
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_e_f4.cpp:1240
// CommonLibSSE-NG calls the class AIProcess; the community names of its members are from there.
// ActorKnowledge, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSReadWriteLock, HighProcessData, MiddleHighProcessData, MiddleLowProcessData, NiPoint3, BSTTuple, BSTTuple::first, BSTTuple::second, PROCESS_TYPE, PROCESS_TYPE::kNone, PROCESS_TYPE::kHigh, RESET_3D_FLAGS, RESET_3D_FLAGS::kModel, RESET_3D_FLAGS::kSkin, RESET_3D_FLAGS::kHead, RESET_3D_FLAGS::kScale, RESET_3D_FLAGS::kSkyCellSkin, ActorProcess::Set3DUpdateFlag, ActorProcess::middleLow, ActorProcess::middleHigh, ActorProcess::high, ActorProcess::unk04C, ActorProcess::unk130, ActorProcess::unk134, ActorProcess::lowProcessFlags, ActorProcess::processLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// KnowledgeArray, ActorProcess::Function721a90, ActorProcess::Function6f6420, ActorProcess::HasFarGeometry, ActorProcess::SetHeight, ActorProcess::Function702580, ActorProcess::Function7025a0, ActorProcess::Function704c30, ActorProcess::Function727460, ActorProcess::IsHigh, ActorProcess::unk018, ActorProcess::unk050, Allocator, a_refr, a_other, a_far, a_time, a_actor, a_height, a_flags: GUESS(low)
// ActorProcess, ActorProcess::Update3DModel_Impl, ActorProcess::GetHeadNode: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::ForceDetectionUpdate, ActorProcess::GetActorKnowledge, ActorProcess::SetFarGeometry, ActorProcess::fLastUpdateHour: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorProcess::GetKnowledgeArray: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandle_4792c0.h"

class ActorKnowledge;
class BSReadWriteLock;
class NiAVObject;
struct HighProcessData;
struct MiddleHighProcessData;
struct MiddleLowProcessData;
struct NiPoint3;

template <class T1, class T2>
struct BSTTuple
{
    T1 first;
    T2 second;
};

class BSTArrayHeapAllocator;
template <class T, class Allocator>
class BSTArray;

using KnowledgeArray = BSTArray<BSTTuple<std::uint32_t, ActorKnowledge*>, BSTArrayHeapAllocator>;

// How closely the game simulates an actor.
enum class PROCESS_TYPE : std::int32_t
{
    kNone = -1,
    kHigh = 0
};

// The parts of a 3D model that a rebuild covers.
enum class RESET_3D_FLAGS : std::uint32_t
{
    kModel = 1 << 0,
    kSkin = 1 << 1,
    kHead = 1 << 2,
    kScale = 1 << 4,
    kSkyCellSkin = 1 << 7
};

// What the game keeps about an actor that it simulates. Merged units call the class ActorProcess or AIProcess.
// Partial view: the members after the last one here are left out.
class ActorProcess
{
public:
    void Function721a90();                                                                                         // compared: 0x721a90

    const NiPoint3&  Function6f6420(const TESObjectREFR* a_refr) const;  // callee at 0x6f6420; guess: the point the actor swims at
    void             Update3DModel_Impl(Actor* a_actor);                 // callee at 0x6f6720
    void             ForceDetectionUpdate();                             // callee at 0x6f6f80
    ActorKnowledge*  GetActorKnowledge(const Actor* a_other) const;      // callee at 0x6ff530
    void             SetFarGeometry(bool a_far);                         // callee at 0x701e20
    bool             HasFarGeometry() const;                             // callee at 0x701e40
    void             SetHeight(float a_height);                          // callee at 0x7023a0; SetHighFloat in the merged unit of that address
    void             Function702580(float a_time);                       // callee at 0x702580
    float            Function7025a0() const;                             // callee at 0x7025a0
    BSReadWriteLock& Function704c30();                                   // callee at 0x704c30
    KnowledgeArray&  GetKnowledgeArray();                                // callee at 0x704c50
    void             Set3DUpdateFlag(RESET_3D_FLAGS a_flags);            // callee at 0x724600
    NiAVObject*      GetHeadNode() const;                                // callee at 0x727440
    NiAVObject*      Function727460() const;                             // callee at 0x727460; guess: the torso node

    // Whether the actor is handled in full detail.
    bool IsHigh() const { return processLevel == static_cast<std::uint8_t>(PROCESS_TYPE::kHigh); }

    MiddleLowProcessData*  middleLow;        // 000
    MiddleHighProcessData* middleHigh;       // 008
    HighProcessData*       high;             // 010
    std::uint64_t          unk018[6];        // 018
    float                  fLastUpdateHour;  // 048
    std::uint32_t          unk04C;           // 04C
    std::uint64_t          unk050[28];       // 050
    std::uint32_t          unk130;           // 130
    std::uint16_t          unk134;           // 134
    std::uint8_t           lowProcessFlags;  // 136
    std::uint8_t           processLevel;     // 137
};
static_assert(offsetof(ActorProcess, fLastUpdateHour) == 0x48, "ActorProcess::fLastUpdateHour offset");
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");
