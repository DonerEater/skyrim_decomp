// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: CreateLandingPath drafted from the pinned image listing, in the shape of the merged Character::CreateStraightPath (skyrim_shared/actors/Character_8ed500.cpp), before f4blk_1411f0000_8_f4.cpp:281 was read; names from it are labelled; the path template is adapted from f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:670
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_f4.cpp:281
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:670
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_o2.cpp:165
// Adapted bodies: CombatPathUtilities::CreateLandingPath (from the merged Character_8ed500.cpp), CombatPathT::CombatPathT, CombatPathT::operator new (operatornew); the shared headers name those of their helpers
// CombatPathUtilities, CombatPathUtilities::CreateLandingPath, CombatPathRequestLanding::pRequest, CombatPathRequestLanding::hLandingRef, CombatPathRequestLanding::fHeading, CombatPathRequestLanding::eLandingType, CombatPathRequestLanding::fSearchRadius, apLandingRef, afHeading, aeLandingType, afSearchRadius, LANDING_TYPE, BGSWorldLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathT, CombatPath, CombatObject, NiRefObject, CombatPathRequestLanding, CombatPathDestinationLocation, PathingRequestFly, PathingRequestFlyLand: EXE_RTTI
// CombatPath::CombatPath, CombatPath::actorhandle, CombatPath::last_state, CombatPath::PathRetryTimer, CombatPath::speedcontroller, AITimer, AITimer::aiTimer, AITimer::timer, STATE: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPath::pathState, CombatPath::pathSpeed, CombatPath::pathTimer, CombatPath::Function8da190, CombatPath::Function8d95e0, CombatPathDestinationLocation::location, CombatPathDestinationLocation::radius: GUESS(low)
// The members of BGSWorldLocation have the names that the merged skyrim_shared/refs/TESObjectREFR_2f0b70.h guesses for them.
// a_actor, a_speed, a_location, a_radius, a_request, a_destination, a_size, g_defaultRadius19675c0: GUESS(low); the last one as in the merged CombatPathT_8e9920.h
// From the included headers, labelled there: TESForm, TESObjectREFR, Actor (skyrim_shared/refs/TESObjectREFR_6b2000.h); BSPathingRequest, PathingRequest (skyrim_shared/pathfinding/BSPathingSolution_8ded50.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingSolution_8ded50.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

// A place: a position in an interior cell or in a world.
struct BGSWorldLocation
{
    NiPoint3 position;  // 00
    TESForm* space;     // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// How an actor comes down.
enum LANDING_TYPE : std::int32_t;

class PathingRequestFly : public PathingRequest
{
public:
    ~PathingRequestFly() override;  // 00
};

// Partial view: its own members are left out.
class PathingRequestFlyLand : public PathingRequestFly
{
public:
    ~PathingRequestFlyLand() override;  // 00
};

// Asks for a flight that ends on a reference.
class CombatPathRequestLanding
{
public:
    CombatPathRequestLanding(const TESObjectREFR* apLandingRef, float afHeading, LANDING_TYPE aeLandingType, float afSearchRadius);  // callee at 0x8db080

    BSTSmartPointer<PathingRequestFlyLand> pRequest;       // 00
    ObjectRefHandle                        hLandingRef;    // 08
    float                                  fHeading;       // 0C
    LANDING_TYPE                           eLandingType;   // 10
    float                                  fSearchRadius;  // 14
};
static_assert(sizeof(CombatPathRequestLanding) == 0x18, "CombatPathRequestLanding size");

class CombatPathDestinationLocation
{
public:
    CombatPathDestinationLocation(const BGSWorldLocation& a_location, float a_radius) : location(a_location), radius(a_radius) {}

    BGSWorldLocation location;  // 00
    float            radius;    // 18
};
static_assert(sizeof(CombatPathDestinationLocation) == 0x20, "CombatPathDestinationLocation size");

// The base of the combat objects; its slots past the destructor are not declared here.
class CombatObject : public NiRefObject
{
};

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};

enum class STATE : std::int32_t;

class CombatPath : public CombatObject
{
public:
    explicit CombatPath(Actor* a_actor);  // callee at 0x8d8ba0
    ~CombatPath() override;               // 00

    void Function8da190();                       // callee at 0x8da190
    void Function8d95e0(std::uint32_t a_speed);  // callee at 0x8d95e0

    ActorHandle   actorhandle;      // 10
    STATE         pathState;        // 14
    STATE         last_state;       // 18
    std::uint32_t pathSpeed;        // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       pathTimer;        // 28
    void*         speedcontroller;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// A path made of what it asks for and where it goes.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    CombatPathT(Actor* a_actor, const Request& a_request, const Destination& a_destination) :
        CombatPath(a_actor),
        Request(a_request),
        Destination(a_destination)
    {}
    ~CombatPathT() override;  // 00
};
static_assert(sizeof(CombatPathT<CombatPathRequestLanding, CombatPathDestinationLocation>) == 0x70, "landing path size");

extern const float g_defaultRadius19675c0;  // data at 0x19675c0, holds minus one

class CombatPathUtilities
{
public:
    static CombatPath* CreateLandingPath(Actor* apActor, const TESObjectREFR* apLandingRef, LANDING_TYPE aeLandingType, std::uint32_t a_speed);  // compared: 0x8ed8d0
};
