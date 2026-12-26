// Source exposure: mixed (the pinned image listing; sibling sources; CrashLogger PDB names; community declarations; the image's run-time type information; the sources of the included shared headers).
// Code origin: reconstruction from the pinned image listing, with its outline taken from the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_6_o2.cpp:637
// BSProceduralLightningController, NiInterpController, NiTimeController, BSProceduralLightningTasklet, BSWin32TaskletData, BSTaskletData, BSTasklet, BSTaskletManager, BSWin32TaskletManager: EXE_RTTI
// CreateTaskGroup, OpenTaskGroup, AttachTask, CloseTaskGroup, GetSingleton, BSTaskletGroupData, BSTaskletGroup::data, taskGroupHandle, tasklet, geometry, cachedBounds, needsRegeneration, regenerationSkipped, interpolator0EventCache, interpolator1EventCache, active, linkedObject: CRASHLOGGER_PDB(59818@2026.10.24)
// flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetTasklet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LightningDataffe000, LightningCounts, object100, interpolators: GUESS(low); as in the matched BSProceduralLightningController.h
// Functionffdd60, LightningShape, counts, shape, lightning, value0, value1, value2, value3, unk*, a_group, a_task, a_data, a_unk3, a_counts, a_shape, a_tasklet, a_size: GUESS(low)
// NiObject, NiObjectNET: from gamebryo/nimain/NiAVObject_fd90b0.h, labelled there
// BSTaskletGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// BSProceduralGeomEvent, BSDynamicTriShape, NiInterpolator: EXE_RTTI; used through pointers or as an event type only
// BSTEventSource: from bscore/BSTEventSource_9718d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTEventSource_9718d0.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject_fd90b0.h"

class BSDynamicTriShape;
class BSProceduralGeomEvent;
class NiInterpolator;
class BSTaskletGroupData;

// The three 16-bit settings of a bolt.
struct LightningCounts
{
    std::uint16_t unk00;  // 0
    std::uint16_t unk02;  // 2
    std::uint16_t unk04;  // 4
};
static_assert(sizeof(LightningCounts) == 0x6, "LightningCounts size");

// The settings that shape a bolt.
struct LightningShape
{
    float value0;                // 00
    float value1;                // 04
    float value2;                // 08
    float unk0C;                 // 0C
    float value3;                // 10
    float unk14;                 // 14
    bool  unk18;                 // 18
    bool  unk19;                 // 19
    bool  needsRegeneration;     // 1A
    bool  regenerationSkipped;   // 1B
};
static_assert(sizeof(LightningShape) == 0x1C, "LightningShape size");

// The points of one bolt.
struct LightningDataffe000
{
    LightningDataffe000();   // callee at 0xffe000
    ~LightningDataffe000();

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    float         unk2C;  // 2C
    float         unk30;  // 30
    float         unk34;  // 34
    std::uint32_t unk38;  // 38
    void*         unk40;  // 40
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
};
static_assert(sizeof(LightningDataffe000) == 0x58, "LightningDataffe000 size");

// Work that a job thread can run. Partial view: the three slots after the destructor are left out.
class BSTaskletData
{
public:
    // Starts with its flag cleared.
    BSTaskletData() : unk08(false) {}
    virtual ~BSTaskletData();  // 00

    bool unk08;  // 08
};

class BSWin32TaskletData : public BSTaskletData
{
public:
    // Starts marked as active; guess: unk10 is the group, which the work does not have yet.
    BSWin32TaskletData() : unk10(nullptr), active(true), unk1C(0) {}

    void*         unk10;   // 10
    bool          active;  // 18
    std::uint32_t unk1C;   // 1C
    std::uint64_t unk20;   // 20
};
static_assert(sizeof(BSWin32TaskletData) == 0x28, "BSWin32TaskletData size");

// Builds the geometry of a lightning bolt.
class BSProceduralLightningTasklet : public BSWin32TaskletData
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Copies the settings the work runs with.
    BSProceduralLightningTasklet(const LightningCounts& a_counts, const LightningShape& a_shape) :
        linkedObject(nullptr), counts(a_counts), shape(a_shape), unkAC(false)
    {
    }
    ~BSProceduralLightningTasklet() override;  // 00

    LightningDataffe000 lightning;     // 28
    void*               linkedObject;  // 80
    LightningCounts     counts;        // 88
    LightningShape      shape;         // 90
    bool                unkAC;         // AC
};
static_assert(sizeof(BSProceduralLightningTasklet) == 0xB0, "the allocation size");

// Names the work given to a group.
class BSTasklet
{
public:
    // Names a_data.
    explicit BSTasklet(BSTaskletData* a_data) : data(a_data) {}
    virtual ~BSTasklet();  // callee at 0xec3ce0

    BSTaskletData* data;  // 08
};

// Names a group of work.
struct BSTaskletGroup
{
    BSTaskletGroupData* data;  // 00
};

class BSTaskletManager
{
public:
    bool CreateTaskGroup(BSTaskletGroup& a_group);                                                   // callee at 0xec39f0
    bool OpenTaskGroup(const BSTaskletGroup& a_group);                                               // callee at 0xec3a30
    bool AttachTask(const BSTaskletGroup& a_group, const BSTasklet& a_task, std::uint32_t a_unk3);  // callee at 0xec3a50
    bool CloseTaskGroup(const BSTaskletGroup& a_group);                                              // callee at 0xec3a80
};

class BSWin32TaskletManager : public BSTaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();  // callee at 0xec3870
};

// Partial view: its own slots, which follow those of NiObject, are left out.
class NiTimeController : public NiObject
{
public:
    virtual ~NiTimeController();  // 00

    std::uint16_t     flags;             // 10
    float             frequency;         // 14
    float             phase;             // 18
    float             loKeyTime;         // 1C
    float             hiKeyTime;         // 20
    float             startTime;         // 24
    float             lastTime;          // 28
    float             weightedLastTime;  // 2C
    float             scaledTime;        // 30
    NiObjectNET*      target;            // 38
    NiTimeController* next;              // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class NiInterpController : public NiTimeController
{
};

class BSProceduralLightningController : public NiInterpController, public BSTEventSource<BSProceduralGeomEvent>
{
public:
    void Functionffdd60();

    // Takes ownership of a_tasklet in place of the old one.
    void SetTasklet(BSProceduralLightningTasklet* a_tasklet)
    {
        delete tasklet;
        tasklet = a_tasklet;
    }

    BSDynamicTriShape*            geometry;                 // 0A0
    std::uint32_t                 unkA8[11];                // 0A8
    float                         cachedBounds[4];          // 0D4
    std::uint32_t                 unkE4[7];                 // 0E4
    NiInterpolator*               object100;                // 100
    NiInterpolator*               interpolators[9];         // 108
    LightningCounts               counts;                   // 150
    LightningShape                shape;                    // 158
    BSTaskletGroup                taskGroupHandle;          // 178
    BSProceduralLightningTasklet* tasklet;                  // 180
    bool                          interpolator0EventCache;  // 188
    bool                          interpolator1EventCache;  // 189
};
static_assert(offsetof(BSProceduralLightningController, counts) == 0x150, "counts offset");
static_assert(offsetof(BSProceduralLightningController, taskGroupHandle) == 0x178, "taskGroupHandle offset");
static_assert(sizeof(BSProceduralLightningController) == 0x190, "BSProceduralLightningController size");
