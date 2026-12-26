// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations only; the base classes are those of the image's run-time type information, the slot counts those of the classes' virtual tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_e_o2.cpp:568 (names only; CC0-1.0)
// BSIRagdollDriver, BShkbAnimationGraph: EXE_RTTI; BShkbAnimationGraph is a partial view
// HasRagdoll, AddRagdollToWorld, RemoveRagdollFromWorld, SetWorld, ResetRagdoll, Unk_06, SetRagdollConstraintsFromBhkConstraints, SetMotionType, Unk_09, ToggleSyncOnUpdate, Unk_0B, ToggleConstraints, Unk_0D, a_disable, a_world, a_motionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// characterInstance, physicsWorld, hkbCharacter, ragdollDriver, hkbRagdollDriver, hkaRagdollInstance, bhkWorld, BSTransformDeltaEvent, BSAnimationGraphEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BShkbAnimationGraph::Functionbd2ff0, BShkbAnimationGraph::Functionbd0690, BShkbAnimationGraph::GetRagdoll, arWriteTo, abSaveClipInfo, unk00, unk38, unk160, unk210: GUESS(low)
// SetGraphVariableBool, SetGraphVariableFloat, SetGraphVariableInt, GetGraphVariableBool: CRASHLOGGER_PDB(59818@2026.10.24)
// a_variableName, a_in, a_out, projectDBData, behaviorGraph, hkbBehaviorGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetWordVariableImplHelper: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BShkbHkxDB, BShkbHkxDB::ProjectDBData: EXE_RTTI; only named
// BSIntrusiveRefCounted: from bscore/BSTSmartPointer_8f9eb0.h; BSTEventSource: from leaves/BSTEventSource.h; BSFixedString: from bscore/BSFixedString.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "leaves/BSTEventSource.h"

class IAnimationStreamWrite;
class bhkWorld;
class hkaRagdollInstance;
class hkbBehaviorGraph;
class hkbRagdollDriver;
struct BSAnimationGraphEvent;
struct BSTransformDeltaEvent;

namespace BShkbHkxDB
{
    class ProjectDBData;
}

class BSIRagdollDriver
{
public:
    virtual ~BSIRagdollDriver();                                 // 00
    virtual bool HasRagdoll() = 0;                               // 01
    virtual bool AddRagdollToWorld() = 0;                        // 02
    virtual bool RemoveRagdollFromWorld() = 0;                   // 03
    virtual void SetWorld(bhkWorld* a_world) = 0;                // 04
    virtual void ResetRagdoll() = 0;                             // 05
    virtual void Unk_06() = 0;                                   // 06
    virtual void SetRagdollConstraintsFromBhkConstraints() = 0;  // 07
    virtual void SetMotionType(std::int32_t a_motionType) = 0;   // 08
    virtual void Unk_09() = 0;                                   // 09
    virtual void ToggleSyncOnUpdate(bool a_disable) = 0;         // 0A
    virtual void Unk_0B() = 0;                                   // 0B
    virtual void ToggleConstraints(bool a_disable) = 0;          // 0C
    virtual void Unk_0D() = 0;                                   // 0D
};

// The character a graph moves.
// Partial view: the base class hkReferencedObject is left out.
class hkbCharacter
{
public:
    std::uint64_t     unk00[6];       // 00
    hkbRagdollDriver* ragdollDriver;  // 30
    std::uint64_t     unk38[13];      // 38
};
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");

// One behavior graph and the character it moves.
class BShkbAnimationGraph :
    public BSIRagdollDriver,                       // 000
    public BSIntrusiveRefCounted,                  // 008
    public BSTEventSource<BSTransformDeltaEvent>,  // 010
    public BSTEventSource<BSAnimationGraphEvent>   // 068
{
public:
    bool RemoveRagdollFromWorld() override;  // 03, 0xbd3a00

    const BSFixedString& Functionbd2ff0() const;  // callee at 0xbd2ff0; returns a global string, guess: the name of the graph's kind
    bool Functionbd0690(IAnimationStreamWrite& arWriteTo, bool abSaveClipInfo) const;  // callee at 0xbd0690; writes the graph to the stream

    bool SetGraphVariableBool(const BSFixedString& a_variableName, bool a_in);          // 0xbd3040
    bool SetGraphVariableFloat(const BSFixedString& a_variableName, float a_in);        // 0xbd3100
    bool SetGraphVariableInt(const BSFixedString& a_variableName, std::int32_t a_in);   // 0xbd31d0
    bool GetGraphVariableBool(const BSFixedString& a_variableName, bool& a_out) const;  // 0xbd3350

    // Defined in gamebryo/nianimation/ProjectDBData_bd3040.h.
    template <class T>
    bool SetWordVariableImplHelper(const BSFixedString& a_variableName, T a_in);

    // The ragdoll of the character's driver, or null without a driver.
    hkaRagdollInstance* GetRagdoll() const;

    hkbCharacter               characterInstance;  // 0C0
    std::uint64_t              unk160[20];         // 160
    BShkbHkxDB::ProjectDBData* projectDBData;      // 200
    hkbBehaviorGraph*          behaviorGraph;      // 208
    std::uint64_t              unk210[5];          // 210
    bhkWorld*                  physicsWorld;       // 238
};
static_assert(offsetof(BShkbAnimationGraph, characterInstance) == 0xC0, "BShkbAnimationGraph::characterInstance offset");
static_assert(offsetof(BShkbAnimationGraph, projectDBData) == 0x200, "BShkbAnimationGraph::projectDBData offset");
static_assert(offsetof(BShkbAnimationGraph, behaviorGraph) == 0x208, "BShkbAnimationGraph::behaviorGraph offset");
static_assert(offsetof(BShkbAnimationGraph, physicsWorld) == 0x238, "BShkbAnimationGraph::physicsWorld offset");
