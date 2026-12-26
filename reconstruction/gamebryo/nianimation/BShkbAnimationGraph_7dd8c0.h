// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: declarations after the sources named in the labels; hkRefPtr is adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkRefPtr from the first file below (CC0-1.0); that its destructor also clears the pointer, as in the merged bshavok/hkReferencedObject_af3a50.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_d_f4.cpp:95
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:4840 resembles hkRefPtr::hkRefPtr (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:97 resembles hkRefPtr::~hkRefPtr (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_1_f4.cpp:140 (NotifyAnimationGraph and the project data; names only)
// BShkbAnimationGraph, characterInstance, boneNodes, fadeControllers, rootNode, BSFadeNode, hkbCharacter, setup, hkbCharacterSetup, hkRefPtr, _ptr, Actor, hkbGeneratorOutput, hkbBehaviorGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BShkNonTransformController: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UpdateControllerTargetsbcc140, a_other, targetsDirty, nearbyCharactersSize, nearbyCharactersCapacity, unk24, unk9E, kMemoryContext3A, GetVariableNamesbcfa30, variableIndices, a_names, GetSharedNamebd2ff0: GUESS(low)
// hkbCharacter::nearbyCharacters, hkbCharacter::currentLOD, hkbCharacter::numTracksInLOD, hkbCharacter::name, hkbCharacter::ragdollDriver, hkbCharacter::characterControllerDriver, hkbCharacter::footIkDriver, hkbCharacter::handIkDriver, hkbCharacter::setup, hkbCharacter::behaviorGraph, hkbCharacter::projectData, hkbCharacter::animationBindingSet, hkbCharacter::raycastInterface, hkbCharacter::world, hkbCharacter::eventQueue, hkbCharacter::worldFromModel, hkbCharacter::poseLocal, hkbCharacter::numPoseLocal, hkbCharacter::deleteWorldFromModel, hkbCharacter::deletePoseLocal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); pointers to types not used here are kept bare
// BSIRagdollDriver, BSTransformDeltaEvent, BSAnimationGraphEvent: EXE_RTTI; partial views, the bases of the graph
// projectDBData, holder, generatorOutputs, interpolationAmounts, physicsWorld, BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NotifyAnimationGraph, ProjectDBData: CRASHLOGGER_PDB(59818@2026.10.24)
// arRequest, EventIDMap, pCharacterData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk0D0, unk240: GUESS(low)
// BSFixedString, BSIntrusiveRefCounted, BSTArray, BSTEventSource, BSTHashMap, hkReferencedObject, NiPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bscore/BSTEventSource_2e1810.h"
#include "../../bscore/BSTHashMap_3d5c70.h"
#include "../../bshavok/hkReferencedObject_aa26b0.h"
#include "../nimain/NiPointer_194880.h"

class Actor;
class BSFadeNode;
class BSTransformDeltaEvent;
class BShkNonTransformController;
class bhkWorld;
class hkbBehaviorGraph;
class hkbCharacterSetup;
struct BSAnimationGraphEvent;
struct hkbGeneratorOutput;

template <class T>
class BSScrapArray;

// Holds one reference to a Havok object.
template <class T>
class hkRefPtr
{
public:
    // Takes one more reference.
    hkRefPtr(const hkRefPtr& a_other)
    {
        if (a_other._ptr) {
            a_other._ptr->AddReference();
        }
        _ptr = a_other._ptr;
    }
    // Gives the reference back.
    ~hkRefPtr()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = nullptr;
    }

    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// The character a graph drives.
class hkbCharacter : public hkReferencedObject
{
public:
    void*         nearbyCharacters;           // 10; the data of an array
    std::int32_t  nearbyCharactersSize;       // 18
    std::int32_t  nearbyCharactersCapacity;   // 1C
    std::int16_t  currentLOD;                 // 20
    std::int16_t  numTracksInLOD;             // 22
    std::uint32_t unk24;                      // 24
    const char*   name;                       // 28
    void*         ragdollDriver;              // 30
    void*         characterControllerDriver;  // 38
    void*         footIkDriver;               // 40
    void*         handIkDriver;               // 48
    hkbCharacterSetup* setup;                 // 50
    hkbBehaviorGraph* behaviorGraph;          // 58
    void*         projectData;                // 60
    void*         animationBindingSet;        // 68
    void*         raycastInterface;           // 70
    void*         world;                      // 78
    void*         eventQueue;                 // 80
    void*         worldFromModel;             // 88
    const void**  poseLocal;                  // 90
    std::int32_t  numPoseLocal;               // 98
    bool          deleteWorldFromModel;       // 9C
    bool          deletePoseLocal;            // 9D
    std::uint16_t unk9E;                      // 9E
};
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");

// The data of a behavior project. Partial view: its bases are left out.
struct ProjectDBData
{
    std::uint64_t                           unk000[14];       // 000
    BSTHashMap<BSFixedString, std::int32_t> variableIndices;  // 070
    BSTHashMap<BSFixedString, std::int32_t> EventIDMap;       // 0A0
    std::uint64_t                           unk0D0[18];       // 0D0
    void*                                   pCharacterData;   // 160
};
static_assert(offsetof(ProjectDBData, variableIndices) == 0x70, "ProjectDBData::variableIndices offset");
static_assert(offsetof(ProjectDBData, EventIDMap) == 0xA0, "ProjectDBData::EventIDMap offset");
static_assert(offsetof(ProjectDBData, pCharacterData) == 0x160, "ProjectDBData::pCharacterData offset");

// Partial view: the slots after the destructor are left out.
class BSIRagdollDriver
{
public:
    virtual ~BSIRagdollDriver();  // 00
};

// The animations of one character, driven by a behavior project.
class BShkbAnimationGraph :
    public BSIRagdollDriver,                       // 000
    public BSIntrusiveRefCounted,                  // 008
    public BSTEventSource<BSTransformDeltaEvent>,  // 010
    public BSTEventSource<BSAnimationGraphEvent>   // 068
{
public:
    static constexpr std::uint32_t kMemoryContext3A = 0x3A;

    void UpdateControllerTargetsbcc140();                                     // compared: 0xbcc140
    bool NotifyAnimationGraph(const BSFixedString& arRequest);                // compared: 0xbcf690
    void GetVariableNamesbcfa30(BSScrapArray<BSFixedString>& a_names) const;  // compared: 0xbcfa30
    // guess: a name every graph shares; the callee returns the address of a global.
    const BSFixedString& GetSharedNamebd2ff0() const;  // callee at 0xbd2ff0

    hkbCharacter                          characterInstance;        // 0C0
    BSTArray<void*>                       boneNodes;                // 160
    BSTArray<BShkNonTransformController*> fadeControllers;          // 178
    std::uint64_t                         unk190[14];               // 190
    ProjectDBData*                        projectDBData;            // 200
    hkRefPtr<hkbBehaviorGraph>            behaviorGraph;            // 208
    Actor*                                holder;                   // 210
    NiPointer<BSFadeNode>                 rootNode;                 // 218
    hkbGeneratorOutput*                   generatorOutputs[2];      // 220
    float                                 interpolationAmounts[2];  // 230
    bhkWorld*                             physicsWorld;             // 238
    std::uint16_t                         unk240;                   // 240
    bool                                  targetsDirty;             // 242
};
static_assert(offsetof(BShkbAnimationGraph, characterInstance) == 0xC0, "BShkbAnimationGraph::characterInstance offset");
static_assert(offsetof(BShkbAnimationGraph, projectDBData) == 0x200, "BShkbAnimationGraph::projectDBData offset");
static_assert(offsetof(BShkbAnimationGraph, targetsDirty) == 0x242, "BShkbAnimationGraph::targetsDirty offset");
