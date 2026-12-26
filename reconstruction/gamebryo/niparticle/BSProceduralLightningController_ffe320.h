// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling bodies through the shared headers bscore/BSTArray.h and gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiRefObject, NiPointer: declared and labelled in the included gamebryo/nimain/NiPointer.h
// BSTArray: declared and labelled in the included bscore/BSTArray.h
// geometry, interpolators, taskGroupHandle, tasklet: CRASHLOGGER_PDB(59818@2026.10.24)
// BSProceduralLightningController_ffe320, Controller_ffe320, EventSource_ffe320, Bounds_ffe320, BoundsList_ffe320: GUESS(low) STANDIN
// DynamicShape_ffe320, Interpolator_ffe320, TaskGroup_ffe320, Tasklet_ffe320, TaskletManager_ffe320: GUESS(low) STANDIN
// GetSingleton_ec3870, Finish_ec3aa0, refCount, unk0C, unk10, next, sinks, added, removed, lock, unk4C, unk50, unk54: GUESS(low)
// block, unk08, unk10, unk18, unk20, unk28, extent, unk38, unk3C, bounds, list, unkA8, unk100, unk150, unk188, handle: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"

// The controller base, destroyed out of line.
struct Controller_ffe320
{
    virtual ~Controller_ffe320();

    std::uint32_t      refCount;     // 08
    std::uint32_t      unk0C;        // 0C
    std::uint8_t       unk10[0x30];  // 10
    Controller_ffe320* next;         // 40
};

// The event sink lists, destroyed out of line.
struct EventSource_ffe320
{
    ~EventSource_ffe320();

    BSTArray<void*> sinks;    // 00
    BSTArray<void*> added;    // 18
    BSTArray<void*> removed;  // 30
    std::uint32_t   lock;     // 48
    std::uint32_t   unk4C;    // 4C
    std::uint32_t   unk50;    // 50
    std::uint32_t   unk54;    // 54
};
static_assert(sizeof(EventSource_ffe320) == 0x58, "event source size");

// A heap block with bounds kept beside it, destroyed out of line.
struct Bounds_ffe320
{
    ~Bounds_ffe320();

    void*         block;      // 00
    void*         unk08;      // 08
    void*         unk10;      // 10
    void*         unk18;      // 18
    void*         unk20;      // 20
    std::uint32_t unk28;      // 28
    float         extent[3];  // 2C
    std::uint32_t unk38;      // 38
    std::uint32_t unk3C;      // 3C
};
static_assert(sizeof(Bounds_ffe320) == 0x40, "bounds size");

// The bounds with the list built from them.
struct BoundsList_ffe320
{
    Bounds_ffe320   bounds;  // 00
    BSTArray<void*> list;    // 40
};
static_assert(sizeof(BoundsList_ffe320) == 0x58, "bounds list size");

struct DynamicShape_ffe320 : NiRefObject
{
};

struct Interpolator_ffe320 : NiRefObject
{
};

struct TaskGroup_ffe320
{
    void* handle;  // 00
};

struct Tasklet_ffe320
{
    virtual ~Tasklet_ffe320();
};

struct TaskletManager_ffe320
{
    static TaskletManager_ffe320* GetSingleton_ec3870();
    void Finish_ec3aa0(TaskGroup_ffe320* a_group, bool a_wait);
};

struct BSProceduralLightningController_ffe320 : Controller_ffe320
{
    ~BSProceduralLightningController_ffe320() override;  // compared: 0xffe320 (scalar deleting destructor)

    EventSource_ffe320                  events;            // 48
    NiPointer<DynamicShape_ffe320>      geometry;          // A0
    BoundsList_ffe320                   unkA8;             // A8
    NiPointer<Interpolator_ffe320>      unk100;            // 100
    NiPointer<Interpolator_ffe320>      interpolators[9];  // 108
    std::uint8_t                        unk150[0x28];      // 150
    TaskGroup_ffe320                    taskGroupHandle;   // 178
    Tasklet_ffe320*                     tasklet;           // 180
    std::uint64_t                       unk188;            // 188
};
static_assert(sizeof(BSProceduralLightningController_ffe320) == 0x190, "controller size");
