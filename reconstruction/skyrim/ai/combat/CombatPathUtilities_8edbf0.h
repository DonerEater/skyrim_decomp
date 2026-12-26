// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; the path classes follow the merged CombatPathT_8e8f40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CreateHoverPath from the cited f4_decomp file (CC0-1.0); CombatPath::operator new follows CombatObject::operator new of the merged CombatPathT_8e8f40.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_o2.cpp:368
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPathUtilities, CreateHoverPath, apActor, arDestinationArray, aParameters, BSPathingGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath, CombatPathT, CombatPathRequestHover, CombatPathDestination, CombatPathDestinationNone, CombatPathRequestAdapter, PathingRequestFlyHover: EXE_RTTI
// CombatPathingRequestAdapter: STANDIN EXE_RTTI; partial view, bases are left out
// AITimer, aiTimer, timer, STATE, actorhandle, last_state, PathRetryTimer, speedcontroller: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged CombatPathT_8e8f40.h
// CombatPathRequest, pathingRequest, unk08: GUESS(low); as in the merged CombatPathT_8e8f40.h
// CombatPath::Function8da190, CombatPath::Function8d95e0, a_flags, a_actor, a_request, a_size, pathState, pathSpeed, pathTimer, T, Adapted, Request, Destination: GUESS(low)
// CombatObject::GetObjectType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included CombatObject.h, overridden here
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "../../../bscore/BSTArray_301750.h"
#include "CombatObject.h"
#include "bscore/MemoryManager.h"

class Actor;
struct BSPathingGoal;

// The shared request a path is searched with. Partial view: only its count and its destructor are used here, the classes between are left out.
class CombatPathingRequestAdapter : public BSIntrusiveRefCounted
{
public:
    virtual ~CombatPathingRequestAdapter();  // 00
};

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    BSTSmartPointer<T> pathingRequest;  // 00
};

// A request that wraps one of the flying requests; only the wrapped type's name is used here.
template <class Adapted>
class CombatPathRequestAdapter : public CombatPathRequest<CombatPathingRequestAdapter>
{
};

// Releases the goals and then their storage: a goal, unlike most elements, has something of its own to release.
// noinline: own body at 0x4f6700, compared in the merged unit skyrim_shared/pathfinding/FlyHoverGoals_4f6700.cpp; the image calls it out of line from CreateHoverPath
template <>
BSTArray<BSPathingGoal>::~BSTArray();  // callee at 0x4f6700

class PathingRequestFlyHover;

// The request of a path that hovers from goal to goal.
class CombatPathRequestHover : public CombatPathRequestAdapter<PathingRequestFlyHover>
{
public:
    CombatPathRequestHover(const BSScrapArray<BSPathingGoal>& arDestinationArray);  // callee at 0x8db320

    BSTArray<BSPathingGoal> unk08;  // 08
};
static_assert(sizeof(CombatPathRequestHover) == 0x20, "CombatPathRequestHover size");

// The destination half of a combat path.
class CombatPathDestination
{
};

class CombatPathDestinationNone : public CombatPathDestination
{
};

struct AITimer
{
    float aiTimer;  // 0
    float timer;    // 4
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

enum class STATE : std::int32_t;

// Partial view of CombatPath: the virtual functions past the destructor are left out.
class CombatPath : public CombatObject
{
public:
    // Allocates from the process allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Function8da190();                       // callee at 0x8da190
    void Function8d95e0(std::uint32_t a_flags);  // callee at 0x8d95e0

    std::uint32_t actorhandle;      // 10
    STATE         pathState;        // 14
    STATE         last_state;       // 18
    std::uint32_t pathSpeed;        // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       pathTimer;        // 28
    void*         speedcontroller;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// A combat path made of its request and destination halves.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    CombatPathT(Actor* a_actor, const Request& a_request);  // callee at 0x8ee9d0 for a hover path
    ~CombatPathT() override;
    unsigned GetObjectType() override;  // 02
};
static_assert(sizeof(CombatPathT<CombatPathRequestHover, CombatPathDestinationNone>) == 0x58, "the allocation size");

class CombatPathUtilities
{
public:
    static CombatPath* CreateHoverPath(Actor* apActor, const BSScrapArray<BSPathingGoal>& arDestinationArray, std::uint32_t aParameters);  // compared: 0x8edbf0
};
