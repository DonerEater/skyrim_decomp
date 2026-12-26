// Source exposure: mixed (CrashLogger PDB function boundaries; the pinned image listing and its run-time type information; unmapped/support/MovementPlannerArbiter_1226d10.h labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10).
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerVirtual, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing: EXE_RTTI
// g_pathManagerInterfaceName, PathFollowerData, PathFollowerData::refCount, unk04, PathFollowerDataPtr, ptr, unk08, unk38, shared, data, registry, SharedRefPtr: GUESS(low)
// block, obj: GUESS(low) STANDIN; placeholder names
// IMovementInterface, InterfaceName, InterfaceRegistry, RefCountedObj, RemoveInterface, g_plannerInterfaceName: from unmapped/support/MovementPlannerArbiter_1226d10.h, labelled there
// Unregister: GUESS(low)
// 0x1229e70, 0x1229e20: OBSERVED; what these two addresses do, as this project's accepted functions there have it
#pragma once
#include <cstddef>
#include "MovementPlannerArbiter_1226d10.h"

extern const InterfaceName g_pathManagerInterfaceName;

// The first base of the agent.
class MovementAgent
{
public:
    virtual ~MovementAgent();  // callee at 0x12200c0, declared only

    std::uint8_t unk08[0x10];  // 0x08
};

class IMovementPlannerAgent
{
public:
    virtual ~IMovementPlannerAgent();  // callee at 0x1215fc0, declared only
};

class IMovementPathManagerAgent
{
public:
    virtual ~IMovementPathManagerAgent();  // callee at 0x1215fc0, declared only
};

class IMovementQueryPathFollowing
{
public:
    virtual ~IMovementQueryPathFollowing();  // callee at 0x11cc5a0, declared only
};

class IMovementSetPathFollowing : public IMovementInterface
{
public:
    // Has nothing of its own to release.
    ~IMovementSetPathFollowing() override {}
};

// A shared block with its own reference count at the start.
struct PathFollowerData
{
    ~PathFollowerData();  // callee at 0x11d7300, declared only

    long         refCount;  // 0x00
    std::uint8_t unk04[0xAC];  // 0x04
};
static_assert(sizeof(PathFollowerData) == 0xB0, "PathFollowerData size");

// A counted reference to the shared block.
struct PathFollowerDataPtr
{
    // Releases what the pointer holds.
    ~PathFollowerDataPtr()
    {
        PathFollowerData* block = ptr;
        if (block != nullptr) {
            // Atomically drops one reference and tests for the last owner.
            if (_InterlockedDecrement(&block->refCount) == 0) {
                delete block;
            }
        }
    }

    PathFollowerData* ptr;  // 0x00
};

// A counted reference to an object that is deleted with its last reference.
struct SharedRefPtr
{
    // Releases what the pointer holds.
    ~SharedRefPtr()
    {
        RefCountedObj* obj = ptr;
        if (obj != nullptr) {
            // Atomically drops one reference and tests for the last owner.
            if (_InterlockedDecrement(&obj->refCount) == 0) {
                delete obj;
            }
        }
    }

    RefCountedObj* ptr;  // 0x00
};

class MovementAgentPathFollowerVirtual :
    public MovementAgent,
    public IMovementPlannerAgent,
    public IMovementPathManagerAgent,
    public IMovementQueryPathFollowing,
    public IMovementSetPathFollowing
{
public:
    ~MovementAgentPathFollowerVirtual() override;
    // compared: 0x122ac30 (deleting dtor)

    // Takes the agent's interfaces out of the registry, when there is one, and forgets the registry. The same steps are a
    // function of their own at 0x1229e70, outside the destructor, and 0x1229e20 stores a registry again.
    void Unregister()
    {
        if (registry != nullptr) {
            registry->RemoveInterface(g_plannerInterfaceName);
            registry->RemoveInterface(g_pathManagerInterfaceName);
            registry = nullptr;
        }
    }

    std::uint8_t        unk38[0x10];  // 0x38
    SharedRefPtr        shared;  // 0x48
    PathFollowerDataPtr data;  // 0x50
    InterfaceRegistry*  registry;  // 0x58
};
static_assert(offsetof(MovementAgentPathFollowerVirtual, registry) == 0x58, "registry offset");
static_assert(sizeof(MovementAgentPathFollowerVirtual) == 0x60, "MovementAgentPathFollowerVirtual size");
