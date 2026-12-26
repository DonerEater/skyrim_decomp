// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information; community declarations through BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementPathManagerAgentAvoidBox, MovementPathManagerAgent, MovementAgent, BSIntrusiveRefCounted, IMovementPathManagerAgent, IPipelineStageInterface, BSPathingStreamRead: EXE_RTTI
// MovementAgent::LoadGame, MovementAgent::movementState, MovementAvoidBoxQuery, MovementAvoidBoxQuery::Read: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementPathManagerAgent::Func2_1411197B0: CRASHLOGGER_PDB(59818@2026.10.24)
// AvoidBoxResult, state, path, radius, request, result, lock, Function122fb60: GUESS(low)
// LoadPathManagerState, ReadFloat, ReadState, ReadStateInto, field, ReadBool, ReadIndex, readIndex, ReadOwnerLink, ReadTargetLink, avoidState, avoidRadius, query, ownerLink, targetLink, avoidEnabled, stream, readState, readValue, readFlag, link, refCount, unk*, Slot*: GUESS(low)
// AvoidBoxOwnerLink, AvoidBoxTargetLink: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../skyrim_shared/pathfinding/Unlock11b6ae0.h"

class BSPathingStreamRead
{
public:
    virtual ~BSPathingStreamRead();
    virtual void ReadFloat(float& readValue) = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void ReadState(std::uint32_t& readState) = 0;
    virtual void Slot05() = 0;
    virtual void ReadIndex(std::uint16_t& readIndex) = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void ReadBool(bool& readFlag) = 0;

    // Reads a saved state word into a field of any state type.
    template <class T>
    void ReadStateInto(T& field)
    {
        std::uint32_t readState;
        ReadState(readState);
        field = static_cast<T>(readState);
    }
};

// Links the avoid box keeps to other movement objects; each is restored by its own reader.
struct AvoidBoxOwnerLink
{
    void* link;
};

struct AvoidBoxTargetLink
{
    void* link;
};

void ReadOwnerLink(BSPathingStreamRead& stream, AvoidBoxOwnerLink* link);
void ReadTargetLink(BSPathingStreamRead& stream, AvoidBoxTargetLink* link);

struct MovementAvoidBoxQuery
{
    void Read(BSPathingStreamRead& stream);

    // 00
    Path11b6ae0 path;
    // 30
    std::uint8_t unk30[0x28];
    // 58
    BSReadWriteLock lock;
};
static_assert(sizeof(MovementAvoidBoxQuery) == 0x60, "MovementAvoidBoxQuery size");

// What the avoid box answers when it is asked for a path.
struct AvoidBoxResult
{
    // 00
    std::int32_t state;
    // 08
    Path11b6ae0 path;
    // 38
    float radius;
};
static_assert(offsetof(AvoidBoxResult, radius) == 0x38, "AvoidBoxResult::radius offset");

struct BSIntrusiveRefCounted
{
    // 00
    std::uint32_t refCount;
};

class MovementAgent
{
public:
    virtual ~MovementAgent();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void LoadGame(BSPathingStreamRead& stream);

    // 08
    BSIntrusiveRefCounted unk08;
    std::uint32_t unk0C;
    // 10
    void* movementState;
};

struct IPipelineStageInterface
{
    virtual ~IPipelineStageInterface();
};

struct IMovementPathManagerAgent : public IPipelineStageInterface
{
    virtual void Slot01();
    virtual void Slot02();
    virtual void Func2_1411197B0(void* request, AvoidBoxResult* result);
    virtual void Slot04();
    virtual void Slot05();
    virtual void LoadPathManagerState(BSPathingStreamRead& stream);
};

class MovementPathManagerAgent : public MovementAgent, public IMovementPathManagerAgent
{
};

class MovementPathManagerAgentAvoidBox : public MovementPathManagerAgent
{
public:
    // Restores the path manager part, then the avoid box's own state.
    void LoadGame(BSPathingStreamRead& stream) override;

    // Answers a request for a path. Slot 03 of the path manager part.
    void Func2_1411197B0(void* request, AvoidBoxResult* result) override;  // compared: 0x122f840

    // Works out the state for a request.
    std::int32_t Function122fb60(void* request);  // callee at 0x122fb60, declared only

    // 20
    std::uint8_t unk20[0x10];
    // 30
    std::uint32_t avoidState;
    // 34
    float avoidRadius;
    // 38
    MovementAvoidBoxQuery query;
    // 98
    AvoidBoxOwnerLink ownerLink;
    // A0
    AvoidBoxTargetLink targetLink;
    // A8
    bool avoidEnabled;
};
