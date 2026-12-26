// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the public Fallout 4 sibling decompilation; CrashLogger names; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_1_f4.cpp:258
// ActorMover, MovementControllerNPC, BSPathingSolution: EXE_RTTI; the classes that the views with an address in their name stand for
// ActorMover792160: GUESS(low) STANDIN; a partial view of the engine's ActorMover
// ActorMover::ComputeDistanceFromPathAndGoal, BSPathingSolution::ComputeDistanceFromPathAndGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingLocation, DistanceFromPointToPathInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor792160, CurrentMovementController, BSPathingSolution792160, PathFollowing3350988, Unk01, GetPath, g_movementInterfaceKey3350988, unk08, a_location, a_info, a_path: GUESS(low) STANDIN
// ActorMover::actor: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementInterfaceKey, MovementControllerNPC792160, Unk02, QueryInterface, a_key: GUESS(low) STANDIN; a partial view of the movement controller, whose slot 3 hands out the interface a key names
// MovementControllerRef792160, a_controller: GUESS(low) STANDIN
// BSTSmartPointer, BSIntrusiveRefCounted, ptr, refCount: declared in bscore/BSTSmartPointer.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTSmartPointer.h"

// Identifies one of the interfaces a movement controller hands out.
struct MovementInterfaceKey;

// A partial view of the counted controller that moves an actor.
class MovementControllerNPC792160 : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementControllerNPC792160();                         // 00
    virtual void Unk01();                                           // 01
    virtual void Unk02();                                           // 02
    // Returns the controller's implementation of the interface the key names, or null.
    virtual void* QueryInterface(const MovementInterfaceKey* a_key);  // 03
};

// Holds a reference to an actor's movement controller while it is used.
class MovementControllerRef792160 : public BSTSmartPointer<MovementControllerNPC792160>
{
public:
    explicit MovementControllerRef792160(MovementControllerNPC792160* a_controller) :
        BSTSmartPointer<MovementControllerNPC792160>{ a_controller }
    {
        if (ptr) {
            // The count is shared by the engine's threads.
            _InterlockedIncrement(&ptr->refCount);
        }
    }
};

extern const MovementInterfaceKey g_movementInterfaceKey3350988;  // data at 0x3350988

class BSPathingLocation;
struct DistanceFromPointToPathInfo;

// A partial view of the counted path an actor follows.
class BSPathingSolution792160 : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution792160();  // callee at 0x11d7300

    bool ComputeDistanceFromPathAndGoal(const BSPathingLocation& a_location, DistanceFromPointToPathInfo& a_info);  // callee at 0x11da000

    std::uint8_t unk08[0xA8];  // 08
};
static_assert(sizeof(BSPathingSolution792160) == 0xB0, "the size the holder frees");

// The path-following interface of a movement controller.
class PathFollowing3350988
{
public:
    virtual ~PathFollowing3350988();                                        // 00
    virtual void Unk01();                                                   // 01
    // Hands out the path that is being followed; false when there is none.
    virtual bool GetPath(BSTSmartPointer<BSPathingSolution792160>& a_path);  // 02
};

// Only the accessor this unit calls is declared.
class Actor792160
{
public:
    MovementControllerNPC792160* const& CurrentMovementController() const;  // callee at 0x6a51b0
};

class ActorMover792160
{
public:
    virtual ~ActorMover792160();  // 00

    bool ComputeDistanceFromPathAndGoal(const BSPathingLocation& a_location, DistanceFromPointToPathInfo& a_info) const;

    Actor792160* actor;  // 08
};
static_assert(offsetof(ActorMover792160, actor) == 0x08, "actor offset");
