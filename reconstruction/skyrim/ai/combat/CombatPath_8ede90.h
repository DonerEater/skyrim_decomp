// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the image's run-time type information through merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the slots of CombatPath follow the community declaration, the members follow the CrashLogger layouts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Base form: shared header skyrim/ai/combat/CombatObject.h for CombatObject.
// CombatPath, CombatPath::~CombatPath, CombatPath::SaveGame, CombatPath::LoadGame, CombatPath::Unk_06, CombatPath::Unk_07, CombatPath::Unk_08, CombatPath::Unk_09, CombatPath::Unk_0A, CombatPath::Unk_0B, CombatPath::Unk_0C, a_buf: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// AITimer, aiTimer, timer, actorHandle, state, lastState, speed, pathRetryTimer, speedController: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged CombatPath_8d9cf0.h
// BSPathingRequest, BSPathingStart, BSPathingGoal, BSPathingLocation, BSPathingRestrictions, BSPathingActorAttributes, MovementActorAvoidanceParameters: CRASHLOGGER_PDB(59818@2026.10.24)
// start, goal, restrictions, searchParameters, actorAttributes, movementActorAvoidanceParameters, defaultParameters, location, tangent, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, avoidNodeArray, center, radius, height, lockData, data, actors: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshInfo, BSPathingCell, BSPathingLockData, IMovementParameters: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingRequest::GetType, BSPathingRequest::~BSPathingRequest: CRASHLOGGER_PDB(59818@2026.10.24); the first two slots, the result is a checksum here
// CombatPathingRequest, CombatPathingRequestAdapter: EXE_RTTI; the classes of the merged units CombatPathT_8e8d90.h and CombatPathT_8eba70.h
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRequest, GetInnerRequest, GetClassType, wrappedRequest, sharedData, refCount, rawLocation, GenerateCRC32_ce2240, g_requestClassName_1969080, a_crc, a_text, a_seed, request, classType, crc: GUESS(low)
// unk0C, unk1C, unk2C, unk34, unk4C, unk14, unk100, unk104, unk108: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatObject.h"

struct BSNavmeshInfo;
struct BSPathingCell;
struct BSPathingLockData;
struct IMovementParameters;

// Computes the checksum of a_text into a_crc, starting from a_seed.
void GenerateCRC32_ce2240(std::uint32_t& a_crc, const char* a_text, std::uint32_t a_seed);  // callee at 0xce2240

// The name of the request class that wraps another request.
extern const char g_requestClassName_1969080[];  // data at 0x1969080

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// A place on the navmesh. What the first 16 bytes hold is not known.
struct BSPathingLocation
{
    std::uint8_t   rawLocation[0x10];  // 00
    BSNavmeshInfo* navMeshInfo;        // 10
    void*          navMeshInfoArray;   // 18
    BSPathingCell* pathingCell;        // 20
    std::uint16_t  triangle;           // 28
    std::uint8_t   flags;              // 2A
    std::uint8_t   clientData;         // 2B
    std::uint32_t  unk2C;              // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

struct BSPathingGoal
{
    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

struct BSPathingRestrictions
{
    void*    avoidNodeArray;  // 00
    NiPoint3 center;          // 08
    float    radius;          // 14
};
static_assert(sizeof(BSPathingRestrictions) == 0x18, "BSPathingRestrictions size");

struct BSPathingActorAttributes
{
    float              radius;    // 00
    float              height;    // 04
    BSPathingLockData* lockData;  // 08
    std::uint32_t      data;      // 10
    std::uint32_t      unk14;     // 14
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

struct MovementActorAvoidanceParameters
{
    std::uint64_t actors[3];  // 00; an array of numbers with a small buffer inside
    std::uint32_t flags;      // 18
    std::uint32_t unk1C;      // 1C
};
static_assert(sizeof(MovementActorAvoidanceParameters) == 0x20, "MovementActorAvoidanceParameters size");

// A pathing request; its class is told apart by a checksum of the class name.
class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();            // 00
    virtual std::uint32_t GetType() const;  // 01

    long                             refCount;                          // 08
    std::uint32_t                    unk0C;                             // 0C
    BSPathingStart                   start;                             // 10
    BSPathingGoal                    goal;                              // 48
    BSPathingRestrictions            restrictions;                      // 98
    std::uint32_t                    searchParameters[4];               // B0
    BSPathingActorAttributes         actorAttributes;                   // C0
    MovementActorAvoidanceParameters movementActorAvoidanceParameters;  // D8
    IMovementParameters*             defaultParameters;                 // F8
};
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// The base of the requests that combat makes.
class CombatPathingRequest : public BSPathingRequest
{
public:
    std::uint32_t unk100;      // 100
    std::uint32_t unk104;      // 104
    float         unk108;      // 108
    void*         sharedData;  // 110
};
static_assert(sizeof(CombatPathingRequest) == 0x118, "CombatPathingRequest size");

// Lets a plain pathing request run as a combat one; it keeps the request it wraps.
class CombatPathingRequestAdapter : public CombatPathingRequest
{
public:
    // The checksum of the class name, computed once.
    static std::uint32_t GetClassType()
    {
        static const std::uint32_t classType = [] {
            std::uint32_t crc = 0;
            GenerateCRC32_ce2240(crc, g_requestClassName_1969080, 0);
            return crc;
        }();
        return classType;
    }

    BSPathingRequest* wrappedRequest;  // 118
};
static_assert(offsetof(CombatPathingRequestAdapter, wrappedRequest) == 0x118, "CombatPathingRequestAdapter::wrappedRequest offset");
static_assert(sizeof(CombatPathingRequestAdapter) == 0x120, "CombatPathingRequestAdapter size");

struct AITimer
{
    float aiTimer;  // 0
    float timer;    // 4
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

class CombatPath : public CombatObject
{
public:
    ~CombatPath() override;                            // 00
    void SaveGame(BGSSaveGameBuffer* a_buf) override;  // 03
    void LoadGame(BGSLoadGameBuffer* a_buf) override;  // 04
    virtual BSPathingRequest* GetRequest() = 0;        // 05
    virtual void Unk_06(void) = 0;                     // 06
    virtual void Unk_07(void) = 0;                     // 07
    virtual void Unk_08(void) = 0;                     // 08
    virtual void Unk_09(void) = 0;                     // 09
    virtual void Unk_0A(void) = 0;                     // 0A
    virtual void Unk_0B(void) = 0;                     // 0B
    virtual void Unk_0C(void) = 0;                     // 0C

    BSPathingRequest* GetInnerRequest();  // compared: 0x8ede90

    std::uint32_t actorHandle;      // 10
    std::int32_t  state;            // 14
    std::int32_t  lastState;        // 18
    std::uint32_t speed;            // 1C
    AITimer       pathRetryTimer;   // 20
    AITimer       timer;            // 28
    CombatObject* speedController;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");
