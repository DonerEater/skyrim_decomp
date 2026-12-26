// Source exposure: mixed (sibling sources; the image's run-time type information; CrashLogger PDB names and layouts; community headers; the pinned image listing; solved units of this project).
// Code origin: CombatPathUtilities::CreatePath is adapted from the cited sibling body and checked against the pinned image listing; the path classes follow the solved CombatPathT_8e8f40.h, with offsets from the listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7bd0.cpp:274 (CombatPathUtilities::CreatePath, the overload for several locations)
// Adapted bodies: none in this header; CombatPathUtilities::CreatePath in the .cpp follows the cited sibling. The constructor of CombatPathT, which CombatPathT_8e8f40.h does not declare, was written for this unit.
// CombatPathUtilities, CreatePath, BSTTuple, First, Second, BGSWorldLocation, Point, pSpace, apActor (a_actor here), arDestination (a_destination here), afRadius (a_radius here), aParameters (a_parameters here), arLocationArray (a_locations here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath, CombatPathT, CombatPathRequest, CombatPathRequestMultiGoal, CombatPathDestination, CombatPathDestinationLocations, CombatPathingRequestMultiGoal: EXE_RTTI; as in the solved CombatPathT_8e8f40.h
// CombatPath::CombatPath: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimer, aiTimer, timer, STATE, actorhandle, state, last_state, speed, PathRetryTimer, speedcontroller: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows generated/crashlogger_pdb/types/CombatPath.h
// CombatObject::GetObjectType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function8da190, Function8d95e0, Request, Destination, pathingRequest, DestinationArray, Slot05 to Slot0C of CombatPath, a_other: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTSmartPointer_4adbf0.h"
#include "../../../gamebryo/nimain/NiObject_eeae90.h"
#include "../../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"
#include "CombatObject_80ea70.h"

class CombatPathingRequestMultiGoal;

// A point and the cell or world it lies in.
struct BGSWorldLocation
{
    NiPoint3 Point;   // 00
    TESForm* pSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

template <class FirstType, class SecondType>
struct BSTTuple
{
    FirstType  First;
    SecondType Second;
};

// A location with its radius.
using LocationTuple = BSTTuple<BGSWorldLocation, float>;
static_assert(offsetof(LocationTuple, Second) == 0x18, "the radius follows the location");

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

enum class STATE : std::int32_t;

class CombatPath : public CombatObject
{
public:
    explicit CombatPath(Actor* a_actor);  // callee at 0x8d8ba0
    ~CombatPath() override;               // 00
    virtual void Slot05() = 0;           // 05
    virtual void Slot06() = 0;           // 06
    virtual void Slot07() = 0;           // 07
    virtual void Slot08() = 0;           // 08
    virtual void Slot09() = 0;           // 09
    virtual void Slot0A() = 0;           // 0A
    virtual void Slot0B() = 0;           // 0B
    virtual void Slot0C() = 0;           // 0C

    void Function8da190();                            // callee at 0x8da190
    void Function8d95e0(std::uint32_t a_parameters);  // callee at 0x8d95e0

    BSPointerHandle<Actor> actorhandle;      // 10
    STATE                  state;            // 14
    STATE                  last_state;       // 18
    std::uint32_t          speed;            // 1C
    AITimer                PathRetryTimer;   // 20
    AITimer                timer;            // 28
    void*                  speedcontroller;  // 30
};
static_assert(offsetof(CombatPath, actorhandle) == 0x10, "CombatPath::actorhandle offset");
static_assert(offsetof(CombatPath, speedcontroller) == 0x30, "CombatPath::speedcontroller offset");
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// Gives the reference to the request back. Only declared: the class of the request is not known here.
// noinline: own body at 0x8dd770; the unwind steps of 0x8ece50 call it out of line
template <>
BSTSmartPointer<CombatPathingRequestMultiGoal>::~BSTSmartPointer();  // callee at 0x8dd770

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    BSTSmartPointer<T> pathingRequest;  // 00
};

class CombatPathRequestMultiGoal : public CombatPathRequest<CombatPathingRequestMultiGoal>
{
};

// The destination half of a combat path.
class CombatPathDestination
{
};

// Several places to choose from.
class CombatPathDestinationLocations : public CombatPathDestination
{
public:
    explicit CombatPathDestinationLocations(const BSScrapArray<LocationTuple>& a_locations);  // callee at 0x8eec60
    CombatPathDestinationLocations(const CombatPathDestinationLocations& a_other);            // callee at 0x8eeb50

    BSTArray<LocationTuple> DestinationArray;  // 00
};
static_assert(sizeof(CombatPathDestinationLocations) == 0x18, "CombatPathDestinationLocations size");

// A combat path made of its request and destination halves.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    CombatPathT(Actor* a_actor, const Destination& a_destination) : CombatPath(a_actor), Destination(a_destination) {}
    ~CombatPathT() override;                 // 00
    std::uint32_t GetObjectType() override;  // 02
    void Slot05() override;                 // 05
    void Slot06() override;                 // 06
    void Slot07() override;                 // 07
    void Slot08() override;                 // 08
    void Slot09() override;                 // 09
    void Slot0A() override;                 // 0A
    void Slot0B() override;                 // 0B
    void Slot0C() override;                 // 0C
};
static_assert(sizeof(CombatPathT<CombatPathRequestMultiGoal, CombatPathDestinationLocations>) == 0x60, "the size the path is allocated with");

class CombatPathUtilities
{
public:
    static CombatPath* CreatePath(Actor* a_actor, const BGSWorldLocation& a_destination, float a_radius, std::uint32_t a_parameters);  // callee at 0x8ecad0
    static CombatPath* CreatePath(Actor* a_actor, const BSScrapArray<LocationTuple>& a_locations, std::uint32_t a_parameters);  // compared: 0x8ece50
};
