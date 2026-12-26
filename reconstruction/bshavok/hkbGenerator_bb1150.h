// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbNode, hkbGenerator, hkbModifier, hkbBindable, hkbVariableBindingSet, hkbCharacter, hkbCharacterSetup: EXE_RTTI
// a_timestep, hkbContext, CloneState, GetChildrenFlagBits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// indexOfActivationBinding, needsValueAtActivation, bindings, bindingPath, arrayElementSize, memberOffset, arrayElementOffset, variableIndex, bitIndex, bindingMode, memberType, Binding::flags, cacheBindables: CRASHLOGGER_PDB(59818@2026.10.24)
// a_context, retargetingSkeletonMappers, animationSkeleton, ragdollToAnimationSkeletonMapper, animationToRagdollSkeletonMapper, animationBindingSet, data, unscaledAnimationSkeleton, mirroredSkeleton, characterPropertyIdMap, criticalSection, hkbAttachmentManager, hkbBehaviorGraph, hkbBehaviorGraphData, hkbEventQueue, hkbGeneratorOutputListener, hkbProjectData, hkbRagdollDriver, nearbyCharacters, currentLOD, numTracksInLOD, ragdollDriver, characterControllerDriver, footIkDriver, handIkDriver, setup, behaviorGraph, projectData, raycastInterface, world, eventQueue, worldFromModel, poseLocal, numPoseLocal, deleteWorldFromModel, deletePoseLocal, character, behavior, nodeToIndexMap, sharedEventQueue, hkaDefaultAnimationControlMapperData, generatorOutputListener, eventTriggeredTransition, attachmentManager, animationCache, flags, Unk_03, Unk_04, variableBindingSet, cachedBindables, areBindablesCached, kDefault, kTemplate, kClone, kShareable, kActiveOnly, kGeneratorsOnly, kIgnoreReferencedBehaviour, Activate, Update, Unk_06, Deactivate, Unk_08, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, userData, id, cloneState, Generate, Unk_18, UpdateSync, Unk_1A, Unk_1B, hkbNode::name, hkbCharacter::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbGeneratorOutput: CRASHLOGGER_PDB(59818@2026.10.24)
// TrackIndex, kWorldFromModel, kExtractedMotion, kPose, a_infoOut, hkbNodeInfo: GUESS(low)
// ChildInfo, ChildrenInfo, TrackHeader, Tracks, capacity, numData, dataOffset, elementSizeBytes, onFraction, numBytes, numTracks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names only
// GetChildren, CachedBindable, node, children, bindable, unk08, unk0A, a_flags, a_children, a_activeChildrenOutput, a_output, a_bindable, tracks, unk0C, unk18, unk23, headers, type, enable, Unk_17, hkbModifier::Unk_18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkQsTransform.h"
#include "hkReferencedObject.h"
#include "hkaSkeleton_bf2d40.h"

class hkbAttachmentManager;
class hkbBehaviorGraph;
class hkbBehaviorGraphData;
class hkaDefaultAnimationControlMapperData;
class hkbEventQueue;
class hkbGenerator;
class hkbGeneratorOutputListener;
class hkbNode;
class hkbProjectData;
class hkbRagdollDriver;
class hkbVariableBindingSet;

class hkbCharacterSetup : public hkReferencedObject
{
public:
    hkArray<void*>      retargetingSkeletonMappers;        // 10
    hkaSkeleton_bf2d40* animationSkeleton;                 // 20
    void*               ragdollToAnimationSkeletonMapper;  // 28
    void*               animationToRagdollSkeletonMapper;  // 30
    void*               animationBindingSet;               // 38
    void*               data;                              // 40
    void*               unscaledAnimationSkeleton;         // 48
    void*               mirroredSkeleton;                  // 50
    void*               characterPropertyIdMap;            // 58
    void*               criticalSection;                   // 60
};
static_assert(sizeof(hkbCharacterSetup) == 0x68, "hkbCharacterSetup size");

// One character that a behavior graph moves.
class hkbCharacter : public hkReferencedObject
{
public:
    ~hkbCharacter() override;  // 00

    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04

    hkArray<hkbCharacter*> nearbyCharacters;           // 10
    std::int16_t           currentLOD;                 // 20
    std::int16_t           numTracksInLOD;             // 22
    const char*            name;                       // 28
    hkbRagdollDriver*      ragdollDriver;              // 30
    void*                  characterControllerDriver;  // 38
    void*                  footIkDriver;               // 40
    void*                  handIkDriver;               // 48
    hkbCharacterSetup*     setup;                      // 50
    hkbBehaviorGraph*      behaviorGraph;              // 58
    hkbProjectData*        projectData;                // 60
    void*                  animationBindingSet;        // 68
    void*                  raycastInterface;           // 70
    void*                  world;                      // 78
    void*                  eventQueue;                 // 80
    void*                  worldFromModel;             // 88
    const void**           poseLocal;                  // 90
    std::int32_t           numPoseLocal;               // 98
    bool                   deleteWorldFromModel;       // 9C
    bool                   deletePoseLocal;            // 9D
};
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");

// What a graph notes about one of its nodes.
struct hkbNodeInfo;

// What a node is given when it runs.
class hkbContext
{
public:
    hkbCharacter*               character;                 // 00
    hkbBehaviorGraph*           behavior;                  // 08
    void*                       nodeToIndexMap;            // 10
    hkbEventQueue*              eventQueue;                // 18
    hkaDefaultAnimationControlMapperData* sharedEventQueue;  // 20
    hkbGeneratorOutputListener* generatorOutputListener;   // 28
    bool                        eventTriggeredTransition;  // 30
    void*                       world;                     // 38
    hkbAttachmentManager*       attachmentManager;         // 40
    void*                       animationCache;            // 48
};
static_assert(sizeof(hkbContext) == 0x50, "hkbContext size");

// One child that a node reports.
struct ChildInfo
{
    hkbNode*     node;      // 00
    std::uint8_t unk08[2];  // 08
    bool         unk0A;     // 0A; true when only active children were asked for
};
static_assert(sizeof(ChildInfo) == 0x10, "the element size handed to the array growth");

// Where a node reports its children.
struct ChildrenInfo
{
    hkArray<ChildInfo>* children;  // 00
    std::uint8_t        unk08[2];  // 08
    bool                unk0A;     // 0A; true when only active children were asked for
};

// The tracks that a generator writes: a header, one entry for each track, then the data.
class hkbGeneratorOutput
{
public:
    enum TrackIndex : std::int32_t
    {
        kWorldFromModel = 0,
        kExtractedMotion = 1,
        kPose = 2
    };

    struct TrackHeader
    {
        std::int16_t capacity;          // 00
        std::int16_t numData;           // 02
        std::int16_t dataOffset;        // 04; from the start of the tracks
        std::int16_t elementSizeBytes;  // 06
        float        onFraction;        // 08
        std::int8_t  flags;             // 0C
        std::int8_t  type;              // 0D
    };

    struct Tracks
    {
        std::int32_t numBytes;    // 00
        std::int32_t numTracks;   // 04
        std::int32_t unk08[2];    // 08
        TrackHeader  headers[1];  // 10; as many as there are tracks
    };

    Tracks* tracks;  // 00
};
static_assert(sizeof(hkbGeneratorOutput::TrackHeader) == 0x10, "TrackHeader size");

// Something with members that variables of the graph can drive.
class hkbBindable : public hkReferencedObject
{
public:
    class CacheBindablesCollector;

    ~hkbBindable() override;  // 00

    virtual void Unk_03();  // 03

    // One bindable with what its binding set needs, noted ahead of time.
    struct CachedBindable
    {
        hkbBindable* bindable;                  // 00
        std::int32_t indexOfActivationBinding;  // 08
        bool         needsValueAtActivation;    // 0C
    };

    hkbVariableBindingSet*  variableBindingSet;  // 10
    hkArray<CachedBindable> cachedBindables;     // 18
    bool                    areBindablesCached;  // 28
};
static_assert(sizeof(hkbBindable::CachedBindable) == 0x10, "CachedBindable size");
static_assert(sizeof(hkbBindable) == 0x30, "hkbBindable size");

// A node of a behavior graph. The names of the functions without a known one give their slots.
class hkbNode : public hkbBindable
{
public:
    enum class CloneState : std::uint8_t
    {
        kDefault = 0,
        kTemplate = 1,
        kClone = 2,
        kShareable = 3
    };

    enum GetChildrenFlagBits : std::uint32_t
    {
        kActiveOnly = 1 << 0,
        kGeneratorsOnly = 1 << 1,
        kIgnoreReferencedBehaviour = 1 << 2
    };

    ~hkbNode() override;  // 00

    virtual void Activate(const hkbContext& a_context);                        // 04
    virtual void Update(const hkbContext& a_context, float a_timestep);        // 05
    virtual void Unk_06();                                                     // 06
    virtual void Deactivate(const hkbContext& a_context);                      // 07
    virtual void Unk_08();                                                     // 08
    virtual void GetChildren(std::uint32_t a_flags, ChildrenInfo& a_children);  // 09
    virtual void Unk_0A();                                                     // 0A
    virtual void Unk_0B();                                                     // 0B
    virtual void Unk_0C();                                                     // 0C
    virtual void Unk_0D();                                                     // 0D
    virtual void Unk_0E();                                                     // 0E
    virtual void Unk_0F();                                                     // 0F
    virtual void Unk_10();                                                     // 10
    virtual void Unk_11();                                                     // 11
    virtual void Unk_12();                                                     // 12
    virtual void Unk_13();                                                     // 13
    virtual void Unk_14();                                                     // 14
    virtual void Unk_15();                                                     // 15
    virtual void Unk_16();                                                     // 16

    std::uint64_t userData;    // 30
    const char*   name;        // 38
    std::uint16_t id;          // 40
    CloneState    cloneState;  // 42
};
static_assert(offsetof(hkbNode, cloneState) == 0x42, "cloneState offset");
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

// A node that makes a pose.
class hkbGenerator : public hkbNode
{
public:
    ~hkbGenerator() override;  // 00

    virtual void Generate(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildrenOutput, hkbGeneratorOutput& a_output, float a_timestep) = 0;  // 17
    virtual bool Unk_18();                                                                                                                                      // 18
    virtual void UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_infoOut) const;                                                                         // 19
    virtual void Unk_1A();                                                                                                                                      // 1A
    virtual void Unk_1B();                                                                                                                                      // 1B
};
static_assert(sizeof(hkbGenerator) == 0x48, "hkbGenerator size");

// A node that changes a pose.
class hkbModifier : public hkbNode
{
public:
    ~hkbModifier() override;  // 00

    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18

    bool enable;  // 48
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");

// The bindings between the members of one bindable and the variables of the graph.
class hkbVariableBindingSet : public hkReferencedObject
{
public:
    struct Binding
    {
        const char*   bindingPath;         // 00
        std::uint32_t arrayElementSize;    // 08
        std::uint32_t unk0C;               // 0C
        std::int32_t  memberOffset;        // 10
        std::int32_t  arrayElementOffset;  // 14
        std::uint32_t unk18;               // 18
        std::int32_t  variableIndex;       // 1C
        std::int8_t   bitIndex;            // 20
        std::int8_t   bindingMode;         // 21
        std::int8_t   memberType;          // 22
        std::int8_t   unk23;               // 23
        std::uint8_t  flags;               // 24
    };

    ~hkbVariableBindingSet() override;  // 00

    void cacheBindables(hkbBindable* a_bindable);  // callee at 0xaffaf0, declared only

    hkArray<Binding> bindings;                  // 10
    std::int32_t     indexOfActivationBinding;  // 20
    bool             needsValueAtActivation;    // 24
};
static_assert(sizeof(hkbVariableBindingSet::Binding) == 0x28, "Binding size");
static_assert(sizeof(hkbVariableBindingSet) == 0x28, "hkbVariableBindingSet size");
