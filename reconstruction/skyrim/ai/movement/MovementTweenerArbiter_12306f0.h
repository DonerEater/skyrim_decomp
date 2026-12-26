// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the creator template from the sibling declarations; the pinned image listing).
// Code origin: the creator and the class shape follow the merged unit MovementPlannerArbiter_1224590 (skyrim/ai/movement), the transform writing follows WriteTransform in the merged unit FreeFunction_1232b80 (unmapped/support); the members are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementTweenerArbiter, MovementArbiter, IMovementSetTweener, IMovementQueryTweener: EXE_RTTI STANDIN; the bases and their offsets are those of the type information, the interfaces declare only their destructor and leave out their own base
// IMovementTweenerAgent, MovementTweenerAgentOutputData: EXE_RTTI; named by the type descriptor of the tracker
// IMovementState, movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// GetPipelineStage, GetArbiterType, GetArbiterSaveType, RegisterWithController, GetDebugRenderingInterface, Activate, Init, UpdateSmallDelta, UpdateLargeDelta, Kill, Deactivate, UnregisterWithController, SaveGame: CRASHLOGGER_PDB(59818@2026.10.24); the order of the virtual slots is CrashLogger's, the parameter and return types are guesses
// TweenerTransform, TweenerAgentRecord, TweenerAgentRecord::Save, TweenerTransforms, TweenerHistory, TweenerHistory::Save, NullTweenerTracker, tracker: GUESS(low) STANDIN; invented names for parts of the arbiter
// transform, unk34, unk38, position, settings, unkA8, tweener, history, unk15C, agents, unk178, unk180, MakeIdentity, ClearPoint, SetPosition, WritePoint, unk00, unk04, unk7C, a_point, a_position, a_stream, a_size, a_controller, a_delta, i: GUESS(low)
// NiTransform, NiPoint3, WriteTransform, BSPathingStreamWrite, BSIntrusiveRefCounted, BSTArray, MovementAgentNullTracker, MemoryManager, BSTDerivedCreator: from the included headers, labelled there
// g_zeroPoint331c458: GUESS(low); the name most merged units give the shared start point
// The merged views of MovementArbiter and MovementTweenerArbiter lack the virtual functions up to SaveGame, the constructor or the typed members, and those of IMovementSetTweener and IMovementQueryTweener (IMovementSetTweener_1232db0.h, IMovementQueryTweener_1232d70.h) have an inline destructor and a constructor of their own, so these classes are declared again.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSTArray_73c7e0.h"
#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"
#include "skyrim/ai/movement/MovementAgentNullTracker.h"
#include "unmapped/support/FreeFunction_1232b80.h"

class IMovementState;
struct IMovementTweenerAgent;
struct MovementTweenerAgentOutputData;

extern const NiPoint3 g_zeroPoint331c458;

class MovementArbiter : public BSIntrusiveRefCounted
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    MovementArbiter();                                         // callee at 0x12207f0
    virtual ~MovementArbiter();                                // 00; callee at 0x1220890
    virtual std::uint32_t GetPipelineStage();                  // 01
    virtual std::uint32_t GetArbiterType();                    // 02
    virtual std::uint8_t GetArbiterSaveType();                 // 03
    virtual void RegisterWithController(void* a_controller);   // 04
    virtual void* GetDebugRenderingInterface();                // 05
    virtual void Activate(void* a_controller);                 // 06
    virtual void Init(void* a_controller);                     // 07
    virtual void UpdateSmallDelta(void* a_delta);              // 08
    virtual void UpdateLargeDelta(void* a_delta);              // 09
    virtual void Kill();                                       // 0A
    virtual void Deactivate(void* a_controller);               // 0B
    virtual void UnregisterWithController();                   // 0C
    virtual void SaveGame(BSPathingStreamWrite& a_stream);     // 0D

    IMovementState* movementState;  // 10
};
static_assert(offsetof(MovementArbiter, movementState) == 0x10, "MovementArbiter::movementState offset");
static_assert(sizeof(MovementArbiter) == 0x18, "MovementArbiter size");

class IMovementSetTweener
{
public:
    virtual ~IMovementSetTweener();  // 00; callee at 0x1232cd0
};

class IMovementQueryTweener
{
public:
    virtual ~IMovementQueryTweener();  // 00; callee at 0x1232cc0
};

// Sets a point to zero.
inline void ClearPoint(NiPoint3& a_point)
{
    a_point.x = 0.0f;
    a_point.y = 0.0f;
    a_point.z = 0.0f;
}

// A transform that starts at the origin; its rotation and scale are not set.
struct TweenerTransform : public NiTransform
{
    // Starts without a translation.
    TweenerTransform()
    {
        ClearPoint(translate);
    }

    void MakeIdentity();  // callee at 0xef5b60
};

// What the arbiter keeps for one registered agent.
struct TweenerAgentRecord
{
    // Writes the transform: translation, the rotation column by column, then the scale.
    void Save(BSPathingStreamWrite& a_stream) const;

    NiTransform   transform;  // 00
    std::uint32_t unk34;      // 34
    void*         unk38;      // 38
};
static_assert(sizeof(TweenerAgentRecord) == 0x40, "TweenerAgentRecord size");

// The transforms of the arbiter; the agents get the last one as their settings. Which transform means what is not known.
struct TweenerTransforms
{
    // Starts with the identity as the settings; the other two transforms only get their translation.
    TweenerTransforms()
    {
        SetPosition(g_zeroPoint331c458);
        unkA8 = 0.0f;
        settings.MakeIdentity();
    }

    // Copies the point component by component.
    void SetPosition(const NiPoint3& a_position)
    {
        position.x = a_position.x;
        position.y = a_position.y;
        position.z = a_position.z;
    }

    TweenerTransform unk00;     // 00
    TweenerTransform unk34;     // 34
    TweenerTransform settings;  // 68
    NiPoint3         position;  // 9C
    float            unkA8;     // A8
};
static_assert(offsetof(TweenerTransforms, settings) == 0x68, "TweenerTransforms::settings offset");
static_assert(offsetof(TweenerTransforms, position) == 0x9C, "TweenerTransforms::position offset");
static_assert(sizeof(TweenerTransforms) == 0xAC, "TweenerTransforms size");

// A number and points, presumably earlier positions.
struct TweenerHistory
{
    TweenerHistory();                                   // callee at 0x1218830
    ~TweenerHistory();                                  // declared only
    void Save(BSPathingStreamWrite& a_stream) const;    // callee at 0x1218cf0

    std::uint32_t unk00;      // 00
    NiPoint3      unk04[10];  // 04
    NiPoint3      unk7C;      // 7C
};
static_assert(sizeof(TweenerHistory) == 0x88, "TweenerHistory size");

// Presumably the one tracker for tweener agents that need no tracking.
inline IMovementAgentDataTracker<IMovementTweenerAgent, MovementTweenerAgentOutputData>* NullTweenerTracker()
{
    static MovementAgentNullTracker<IMovementTweenerAgent, MovementTweenerAgentOutputData> tracker;
    return &tracker;
}

class MovementTweenerArbiter : public MovementArbiter, public IMovementSetTweener, public IMovementQueryTweener
{
public:
    // Starts without agents and with the shared tracker.
    MovementTweenerArbiter() :
        unk15C(0),
        unk178(nullptr),
        unk180(NullTweenerTracker())
    {
    }

    void SaveGame(BSPathingStreamWrite& a_stream) override;  // 0D, compared: 0x12313e0

    TweenerTransforms            tweener;  // 028
    TweenerHistory               history;  // 0D4
    std::uint32_t                unk15C;   // 15C
    BSTArray<TweenerAgentRecord> agents;   // 160
    void*                        unk178;   // 178
    IMovementAgentDataTracker<IMovementTweenerAgent, MovementTweenerAgentOutputData>* unk180;  // 180
};
static_assert(offsetof(MovementTweenerArbiter, tweener) == 0x28, "MovementTweenerArbiter::tweener offset");
static_assert(offsetof(MovementTweenerArbiter, history) == 0xD4, "MovementTweenerArbiter::history offset");
static_assert(offsetof(MovementTweenerArbiter, unk15C) == 0x15C, "MovementTweenerArbiter::unk15C offset");
static_assert(offsetof(MovementTweenerArbiter, agents) == 0x160, "MovementTweenerArbiter::agents offset");
static_assert(offsetof(MovementTweenerArbiter, unk178) == 0x178, "MovementTweenerArbiter::unk178 offset");
static_assert(offsetof(MovementTweenerArbiter, unk180) == 0x180, "MovementTweenerArbiter::unk180 offset");
static_assert(sizeof(MovementTweenerArbiter) == 0x188, "the allocation size the creator requests");
