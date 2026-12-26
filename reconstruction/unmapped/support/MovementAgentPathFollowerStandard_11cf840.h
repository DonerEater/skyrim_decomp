// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's run-time type information; skyrim/ai/movement/MovementAgent.h, labelled there; the base list of skyrim/ai/movement/MovementAgentPathFollowerStandard_11ce6f0.h).
// Code origin: original reconstruction from the pinned image listing.
// MovementAgentPathFollowerStandard, MovementAgentPathFollowerStandard::Func11_1410BD2B0: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent: EXE_RTTI
// MovementAgent: from skyrim/ai/movement/MovementAgent.h, labelled there
// MovementPathWriter, MovementPathWriterTable, reserved, MovementPathHandle, MovementPathPart, MovementPathPartTable, MovementPathContext, MovementPathBase, MovementPathStorage, entries, MovementPathGroup, MovementPathGroupTable, MovementPathClear, MovementPathAllocator, MovementPathSize, g_movementPathContextTable, unknown00, unknown10, unknown28, unknown104, unknown130, table, scalar, integer, first, second, reference, retain, release, source, write, data, count, capacity, storage, firstGroup, secondGroup, thirdGroup, fourthGroup, firstPart, secondPart, thirdPart, unknown50, unknown68, unknown88, unknownA8, unknownC8, unknownD8, parameters, mode, origin, destination, components, state, linked, writer: GUESS(low)
#pragma once

#include "../../skyrim/ai/movement/MovementAgent.h"

struct MovementPathWriter;
struct IMovementPlayIdleResult;
struct MovementPathHandle;

struct MovementPathWriterTable
{
    void* unknown00;
    void (*scalar)(MovementPathWriter*, float);
    void* unknown10[2];
    void (*integer)(MovementPathWriter*, unsigned);
    void* unknown28[7];
    void (*first)(MovementPathWriter*, const unsigned long long&);
    void (*second)(MovementPathWriter*, const unsigned long long&);
    void (*reference)(MovementPathWriter*, MovementPathHandle&);
};

struct MovementPathWriter
{
    MovementPathWriterTable* table;
};

// The base at 0x38; the writer handle retains and releases it.
struct IMovementPlayIdleResult
{
    virtual ~IMovementPlayIdleResult();
    virtual void reserved();
    virtual void retain();
    virtual unsigned release();
};

// The other bases; only their destructor slots are declared.
struct IMovementPlannerAgent
{
    virtual ~IMovementPlannerAgent();
};

struct IMovementPathManagerAgent
{
    virtual ~IMovementPathManagerAgent();
};

struct IMovementQueryPathFollowing
{
    virtual ~IMovementQueryPathFollowing();
};

struct IMovementSetPathFollowing
{
    virtual ~IMovementSetPathFollowing();
};

struct IMovementHandlerAgent
{
    virtual ~IMovementHandlerAgent();
};

struct MovementPathHandle
{
    IMovementPlayIdleResult* source;

    // Takes a reference on the source.
    explicit MovementPathHandle(IMovementPlayIdleResult* linked) : source(linked)
    {
        if (source) {
            source->retain();
        }
    }

    // Drops the reference and deletes the source with the last one.
    ~MovementPathHandle()
    {
// The writer may have replaced the original reference.
        auto* linked = source;
        if (linked && !linked->release()) {
            delete linked;
        }
    }
};

struct MovementPathPart;
struct MovementPathPartTable
{
    void* unknown00[2];
    void (*write)(MovementPathPart*, MovementPathWriter&);
};

struct MovementPathPart
{
    MovementPathPartTable* table;
};

struct MovementPathBase
{
    const void* table;
    ~MovementPathBase();
};

extern const unsigned char g_movementPathContextTable[];
void MovementPathClear(void*);

struct MovementPathAllocator
{
    void* storage;
    void* data;
    unsigned long long count;
};

struct MovementPathSize
{
    unsigned capacity;
    ~MovementPathSize();
};

struct MovementPathStorage : MovementPathAllocator, MovementPathSize
{
    // Releases the entries.
    ~MovementPathStorage()
    {
        if (data) {
            MovementPathClear(&storage);
            capacity = 0;
        }
    }
};

struct MovementPathContext : MovementPathBase
{
    MovementPathStorage entries;

    MovementPathContext(MovementPathPart&, MovementPathPart&, MovementPathPart&);
    // Restores the base table before the entries go.
    ~MovementPathContext()
    {
        table = g_movementPathContextTable;
    }
};

struct MovementPathGroup;
struct MovementPathGroupTable
{
    void* unknown00[2];
    void (*write)(MovementPathGroup*, MovementPathWriter&, MovementPathContext&);
};

struct MovementPathGroup
{
    MovementPathGroupTable* table;
};

// The path follower; its bases are those the run-time type information gives.
class MovementAgentPathFollowerStandard :
    public MovementAgent,
    public IMovementPlannerAgent,
    public IMovementPathManagerAgent,
    public IMovementQueryPathFollowing,
    public IMovementSetPathFollowing,
    public IMovementPlayIdleResult,
    public IMovementHandlerAgent
{
public:
    void Func11_1410BD2B0(MovementPathWriter& writer);

    MovementPathGroup firstGroup;
    unsigned char unknown50[0x10];
    MovementPathGroup secondGroup;
    unsigned char unknown68[0x18];
    MovementPathGroup thirdGroup;
    unsigned char unknown88[0x18];
    MovementPathGroup fourthGroup;
    unsigned char unknownA8[0x18];
    MovementPathPart firstPart;
    unsigned char unknownC8[8];
    MovementPathPart secondPart;
    unsigned char unknownD8[8];
    MovementPathPart thirdPart;
    float parameters[7];
    unsigned char unknown104[0x14];
    unsigned mode;
    unsigned long long origin;
    unsigned long long destination;
    unsigned char unknown130[0x20];
    float components[3];
    unsigned state[2];
};
