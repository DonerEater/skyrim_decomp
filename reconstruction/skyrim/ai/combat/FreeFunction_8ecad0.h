// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations, also through Character_685cd0.h and MemoryManager.h; sibling-build symbol names through MemoryManager.h).
// Code origin: written from the pinned image listing; the path classes and the shape of the body follow Character::CreateStraightPath in the merged skyrim_shared/actors/Character_8ed500.h and .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function8ecad0 and the constructors of the path classes, after the merged skyrim_shared/actors/Character_8ed500.cpp and .h
// TESForm: EXE_RTTI
// CombatPath, CombatPathT, CombatPathRequestStandard, CombatPathRequestFlight, CombatPathDestinationLocation: EXE_RTTI STANDIN; declared again because the merged Character_8ed500.h cannot stand next to the included header, and the CombatPath of the merged CombatPathT_8e8d90.h, CombatPathT_8e8f40.h, CombatPathT_8ea590.h and CombatPathT.h has no constructor from an actor
// CombatPath::CombatPath: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again after the one in Character_8ed500.h, which cannot be included here
// PathLocation8ecad0: STANDIN GUESS(low); the merged Character_8eca50.h calls this record Location8eca50
// Function8ecad0, CombatPath::Function8da190, CombatPath::Function8d95e0, Request, Destination, StandardPath, FlightPath: GUESS(low)
// position, space, place, radius, unk00, unk08, destination, path: GUESS(low)
// a_actor, a_location, a_radius, a_speed, a_size, a_from, a_destination: GUESS(low)
// Character, Actor: from skyrim_shared/actors/Character_685cd0.h, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/MemoryManager.h"
#include "../../../skyrim_shared/actors/Character_685cd0.h"

class TESForm;

// A position.
class NiPoint3
{
public:
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_from) :
        x(a_from.x), y(a_from.y), z(a_from.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A position and the cell or world space it lies in.
struct PathLocation8ecad0
{
    NiPoint3 position;  // 00
    TESForm* space;     // 10
};
static_assert(offsetof(PathLocation8ecad0, space) == 0x10, "PathLocation8ecad0::space offset");

// The path classes are declared again: the merged Character_8ed500.h has the same constructors, but its Character has no
// movement state and cannot stand next to the one included here.
class CombatPath
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit CombatPath(Actor* a_actor);  // callee at 0x8d8ba0
    virtual ~CombatPath();                // callee at 0x8d8c20

    void Function8da190();                       // callee at 0x8da190
    void Function8d95e0(std::uint32_t a_speed);  // callee at 0x8d95e0

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// The request half of a path on the ground.
class CombatPathRequestStandard
{
public:
    // Starts without a request.
    CombatPathRequestStandard() :
        unk00(0) {}

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// The request half of a path through the air.
class CombatPathRequestFlight
{
public:
    CombatPathRequestFlight();  // callee at 0x8daed0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// The destination half of a path: a place and how close to it the path has to lead.
class CombatPathDestinationLocation
{
public:
    // Leads to a place.
    CombatPathDestinationLocation(const PathLocation8ecad0& a_location, float a_radius) :
        place(a_location), radius(a_radius) {}

    PathLocation8ecad0 place;   // 00
    float              radius;  // 18
};
static_assert(sizeof(CombatPathDestinationLocation) == 0x20, "CombatPathDestinationLocation size");

// A combat path made of its request (at 38) and its destination (at 48).
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    // Starts a path for an actor.
    CombatPathT(Actor* a_actor, const Destination& a_destination) :
        CombatPath(a_actor), Request(), Destination(a_destination) {}
    ~CombatPathT() override;
};
static_assert(sizeof(CombatPathT<CombatPathRequestFlight, CombatPathDestinationLocation>) == 0x68, "flight path size");

// Starts a combat path for an actor to a place: through the air when it flies, on the ground otherwise.
// Character_8eca50.h declares the function without a result; the listing returns the path.
CombatPath* Function8ecad0(Character* a_actor, const PathLocation8ecad0& a_location, float a_radius, std::uint32_t a_speed);
