// Source exposure: mixed (CrashLogger PDB names; community headers; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: the path classes are adapted from the cited sibling body and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructors of CombatPathT from the first file below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_f_o2.cpp:720
// CombatPath, CombatPath::CombatPath, CombatPath::~CombatPath, CombatPath::actorhandle, CombatPath::state, CombatPath::last_state, CombatPath::speed, CombatPath::PathRetryTimer, CombatPath::timer, CombatPath::speedcontroller, CombatPathT: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPathUtilities, CreatePath, CreateLandingPath, CreatePathToRef, apActor, arReferenceArray, aParameters, arDestinationWorldLoc, afHeading, afSearchRadius, aeLandingType, LANDING_TYPE, apRef, afRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSWorldLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Request, Destination, request, destination: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, GetObjectType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPath::Function8da190, CombatPath::Function8d95e0, pathingRequest, T, a_actor, a_arg, CombatPathRequest::pathingRequest: GUESS(low)
// CombatPathRequest, CombatPathDestination: EXE_RTTI; their order and offsets as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
// AITimer, BSTSmartPointer, BSTTuple, CombatObject, ObjectRefHandle, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTSmartPointer_194880.h"
#include "../../../bscore/BSTTuple_65a5d0.h"
#include "../../../skyrim_shared/pathfinding/BSPathingRequest_46d520.h"
#include "../../../skyrim_shared/refs/TESObjectREFR_194880.h"
#include "CombatObject_80a0b0.h"

class Actor;
struct BGSWorldLocation;

template <class T>
class BSScrapArray;

// How a flying actor lands; which kinds this game has is not known.
enum class LANDING_TYPE : std::int32_t;

// The part of a path that says how to search for it.
template <class T>
class CombatPathRequest
{
public:
    BSTSmartPointer<T> pathingRequest;  // 00
};

// The part of a path that says where it leads.
class CombatPathDestination
{
};

// The base of the paths that an actor follows in combat.
class CombatPath : public CombatObject
{
public:
    explicit CombatPath(Actor* a_actor);  // callee at 0x8d8ba0
    ~CombatPath() override;               // 00, callee at 0x8d8c20
    std::uint32_t GetObjectType() override;  // 02

    void Function8da190();                     // callee at 0x8da190
    void Function8d95e0(std::uint32_t a_arg);  // callee at 0x8d95e0

    std::uint32_t actorhandle;      // 10
    std::uint32_t state;            // 14
    std::uint32_t last_state;       // 18
    std::uint32_t speed;            // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       timer;            // 28
    void*         speedcontroller;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// A path put together from a request part and a destination part.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    // Copies the destination; the request starts out empty.
    CombatPathT(Actor* a_actor, const Destination& destination) : CombatPath(a_actor), Destination(destination) {}
    // Copies both parts.
    CombatPathT(Actor* a_actor, const Request& request, const Destination& destination) : CombatPath(a_actor), Request(request), Destination(destination) {}
    ~CombatPathT() override;  // 00
};

// Makes the paths of actors in combat.
class CombatPathUtilities
{
public:
    static CombatPath* CreatePath(Actor* apActor, const BSScrapArray<BSTTuple<ObjectRefHandle, float>>& arReferenceArray, std::uint32_t aParameters);  // compared: 0x8ecf80
    static CombatPath* CreateLandingPath(Actor* apActor, const BGSWorldLocation& arDestinationWorldLoc, float afHeading, float afSearchRadius,
                                         LANDING_TYPE aeLandingType, std::uint32_t aParameters);  // compared: 0x8eda70
    static CombatPath* CreatePathToRef(Actor* apActor, TESObjectREFR* apRef, float afRadius, std::uint32_t aParameters);  // callee at 0x8ecc80
};
