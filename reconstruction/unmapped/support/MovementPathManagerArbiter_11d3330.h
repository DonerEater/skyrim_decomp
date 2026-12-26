// Source exposure: mixed (CrashLogger PDB function boundaries through unmapped/support/MovementAgentPathFollowerVirtual_122ac30.h; the pinned image listing and its run-time type information; through BSReadWriteLock.h, CommonLibSSE-NG declarations; unmapped/support/MovementAgentPathFollowerVirtual_122ac30.h labelled there; declarations of unmapped/support/MovementPlannerArbiter_1226d10.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10).
// SPDX-License-Identifier: CC0-1.0
// MovementPathManagerArbiter, IMovementSetGoal, IMovementQueryPathingState: EXE_RTTI
// g_queryInterfaceName, g_goalInterfaceName, PathingRecords, PathingBlock, PathingBlock::refCount, unk04, records, unk10, PathingBlockPtr, ptr, entries, registry, unk48, shared, data, block, lock: GUESS(low)
// PathFollowerDataPtr, SharedRefPtr: from unmapped/support/MovementAgentPathFollowerVirtual_122ac30.h, labelled there
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there
// unk00: GUESS(low) STANDIN; placeholder names
// Unregister: GUESS(low)
// ArbiterArray, IMovementInterface, InterfaceName, InterfaceRegistry, MovementArbiter, RemoveInterface: from unmapped/support/MovementPlannerArbiter_1226d10.h, labelled there
// guard: GUESS(low) STANDIN; placeholder name
// 0x11d3620, 0x11d35d0: OBSERVED; what these two addresses do, as this project's accepted functions there have it
#pragma once
#include <cstddef>
#include "MovementAgentPathFollowerVirtual_122ac30.h"
#include "../../bscore/BSReadWriteLock.h"

extern const InterfaceName g_queryInterfaceName;
extern const InterfaceName g_goalInterfaceName;

class IMovementSetGoal : public IMovementInterface
{
public:
    // Has nothing of its own to release.
    ~IMovementSetGoal() override {}
};

class IMovementQueryPathingState : public IMovementInterface
{
public:
    // Has nothing of its own to release.
    ~IMovementQueryPathingState() override {}
};

// What a shared pathing block holds after its count.
struct PathingRecords
{
    ~PathingRecords();  // callee at 0x71c030, declared only

    std::uint64_t unk00;  // 0x00
};

// A shared block with its own reference count at the start.
struct PathingBlock
{
    long           refCount;  // 0x00
    std::uint32_t  unk04;  // 0x04
    PathingRecords records;  // 0x08
    std::uint8_t   unk10[0x20];  // 0x10
};
static_assert(sizeof(PathingBlock) == 0x30, "PathingBlock size");

// A counted reference to a pathing block.
struct PathingBlockPtr
{
    // Releases what the pointer holds.
    ~PathingBlockPtr()
    {
        PathingBlock* block = ptr;
        if (block != nullptr) {
            // Atomically drops one reference and tests for the last owner.
            if (_InterlockedDecrement(&block->refCount) == 0) {
                delete block;
            }
        }
    }

    PathingBlock* ptr;  // 0x00
};

class MovementPathManagerArbiter :
    public MovementArbiter,
    public IMovementSetGoal,
    public IMovementQueryPathingState
{
public:
    ~MovementPathManagerArbiter() override;
    // compared: 0x11d3330

    // Takes the arbiter's interfaces out of the registry, when there is one, and forgets the registry. The function at
    // 0x11d3620 does the same outside the destructor, under the lock, and 0x11d35d0 stores a registry again.
    void Unregister()
    {
        if (registry != nullptr) {
            registry->RemoveInterface(g_queryInterfaceName);
            registry->RemoveInterface(g_goalInterfaceName);
            registry = nullptr;
        }
    }

    ArbiterArray        entries;  // 0x28
    InterfaceRegistry*  registry;  // 0x40
    std::uint64_t       unk48;  // 0x48
    SharedRefPtr        shared;  // 0x50
    PathFollowerDataPtr data;  // 0x58
    PathingBlockPtr     block;  // 0x60
    BSReadWriteLock     lock;  // 0x68
};
static_assert(offsetof(MovementPathManagerArbiter, lock) == 0x68, "lock offset");
