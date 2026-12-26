// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkpEntity_b4dcd0: CRASHLOGGER_PDB(59818@2026.10.24)
// Bool_b4dcd0, WorldOp_b4dcd0, Simulation_b4dcd0, MaintenanceMgr_b4dcd0, World_b4dcd0, UpdateBroadphase_b4dcd0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, NotifyEntities, OnEntityChanged, QueueOperation, ReintegrateAndRecollide, ExecutePendingOperations, ExecutePendingPhantomOperations, IsActive, Activate, UpdateCollisionFilter, value, type, entity, simulation10, maintenanceMgr90, pendingOpCountF0, pendingOpQueueCountF4, lockCountF8, blockPending100, phantomLockCount110, wantDeactivation156, world10, collidable20, motionType160, unk00, unk01, unk02, unk04, unk08, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkFC, unk101, unk102, unk104, unk108, unk114, unk118, unk120, unk128, unk130, unk138, unk140, unk148, unk150, unk154, unk158: GUESS(low)
#pragma once

#include <cstdint>

struct HkpEntity_b4dcd0;
struct World_b4dcd0;

struct Bool_b4dcd0
{
    // Constructs a boolean wrapper.
    Bool_b4dcd0() : value(0) {}

    std::uint8_t value;  // 00
};

struct WorldOp_b4dcd0
{
    std::uint8_t      type;    // 00
    std::uint8_t      unk01;   // 01
    std::uint16_t     unk02;   // 02
    std::uint32_t     unk04;   // 04
    HkpEntity_b4dcd0* entity;  // 08
};

class Simulation_b4dcd0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 08
    virtual void Unk_02();  // 10
    virtual void Unk_03();  // 18
    virtual void Unk_04();  // 20
    virtual void Unk_05();  // 28
    virtual void Unk_06();  // 30
    virtual void Unk_07();  // 38
    virtual void Unk_08();  // 40
    virtual void Unk_09();  // 48
    virtual void Unk_0A();  // 50
    virtual void Unk_0B();  // 58
    virtual void NotifyEntities(HkpEntity_b4dcd0** a_entities, std::int32_t a_count, World_b4dcd0* a_world, std::int32_t a_flags);  // 60
};

class MaintenanceMgr_b4dcd0
{
public:
    virtual void Unk_00();                          // 00
    virtual void Unk_01();                          // 08
    virtual void Unk_02();                          // 10
    virtual void Unk_03();                          // 18
    virtual void Unk_04();                          // 20
    virtual void OnEntityChanged(void* a_context);  // 28
};

struct World_b4dcd0
{
    void QueueOperation(const WorldOp_b4dcd0* a_op);
    void ReintegrateAndRecollide(HkpEntity_b4dcd0* a_entity);
    void ExecutePendingOperations();
    void ExecutePendingPhantomOperations();

    std::uint64_t          unk00;                  // 00
    std::uint64_t          unk08;                  // 08
    Simulation_b4dcd0*     simulation10;           // 10
    std::uint64_t          unk18;                  // 18
    std::uint64_t          unk20;                  // 20
    std::uint64_t          unk28;                  // 28
    std::uint64_t          unk30;                  // 30
    std::uint64_t          unk38;                  // 38
    std::uint64_t          unk40;                  // 40
    std::uint64_t          unk48;                  // 48
    std::uint64_t          unk50;                  // 50
    std::uint64_t          unk58;                  // 58
    std::uint64_t          unk60;                  // 60
    std::uint64_t          unk68;                  // 68
    std::uint64_t          unk70;                  // 70
    std::uint64_t          unk78;                  // 78
    std::uint64_t          unk80;                  // 80
    std::uint64_t          unk88;                  // 88
    MaintenanceMgr_b4dcd0* maintenanceMgr90;       // 90
    std::uint64_t          unk98;                  // 98
    std::uint64_t          unkA0;                  // A0
    std::uint64_t          unkA8;                  // A8
    std::uint64_t          unkB0;                  // B0
    std::uint64_t          unkB8;                  // B8
    std::uint64_t          unkC0;                  // C0
    std::uint64_t          unkC8;                  // C8
    std::uint64_t          unkD0;                  // D0
    std::uint64_t          unkD8;                  // D8
    std::uint64_t          unkE0;                  // E0
    std::uint64_t          unkE8;                  // E8
    std::int32_t           pendingOpCountF0;       // F0
    std::int32_t           pendingOpQueueCountF4;  // F4
    std::int32_t           lockCountF8;            // F8
    std::uint32_t          unkFC;                  // FC
    std::uint8_t           blockPending100;        // 100
    std::uint8_t           unk101;                 // 101
    std::uint16_t          unk102;                 // 102
    std::uint32_t          unk104;                 // 104
    std::uint64_t          unk108;                 // 108
    std::int32_t           phantomLockCount110;    // 110
    std::uint32_t          unk114;                 // 114
    std::uint64_t          unk118;                 // 118
    std::uint64_t          unk120;                 // 120
    std::uint64_t          unk128;                 // 128
    std::uint64_t          unk130;                 // 130
    std::uint64_t          unk138;                 // 138
    std::uint64_t          unk140;                 // 140
    std::uint64_t          unk148;                 // 148
    std::uint32_t          unk150;                 // 150
    std::uint16_t          unk154;                 // 154
    std::uint8_t           wantDeactivation156;    // 156
};

void UpdateBroadphase_b4dcd0(HkpEntity_b4dcd0** a_entities, std::int32_t a_count, World_b4dcd0* a_world);

struct HkpEntity_b4dcd0
{
    Bool_b4dcd0 IsActive() const;
    void        Activate();
    void        UpdateCollisionFilter();

    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    World_b4dcd0* world10;        // 10
    std::uint64_t unk18;          // 18
    void*         collidable20;   // 20
    std::uint64_t unk28;          // 28
    std::uint64_t unk30;          // 30
    std::uint64_t unk38;          // 38
    std::uint64_t unk40;          // 40
    std::uint64_t unk48;          // 48
    std::uint64_t unk50;          // 50
    std::uint64_t unk58;          // 58
    std::uint64_t unk60;          // 60
    std::uint64_t unk68;          // 68
    std::uint64_t unk70;          // 70
    std::uint64_t unk78;          // 78
    std::uint64_t unk80;          // 80
    std::uint64_t unk88;          // 88
    std::uint64_t unk90;          // 90
    std::uint64_t unk98;          // 98
    std::uint64_t unkA0;          // A0
    std::uint64_t unkA8;          // A8
    std::uint64_t unkB0;          // B0
    std::uint64_t unkB8;          // B8
    std::uint64_t unkC0;          // C0
    std::uint64_t unkC8;          // C8
    std::uint64_t unkD0;          // D0
    std::uint64_t unkD8;          // D8
    std::uint64_t unkE0;          // E0
    std::uint64_t unkE8;          // E8
    std::uint64_t unkF0;          // F0
    std::uint64_t unkF8;          // F8
    std::uint64_t unk100;         // 100
    std::uint64_t unk108;         // 108
    std::uint64_t unk110;         // 110
    std::uint64_t unk118;         // 118
    std::uint64_t unk120;         // 120
    std::uint64_t unk128;         // 128
    std::uint64_t unk130;         // 130
    std::uint64_t unk138;         // 138
    std::uint64_t unk140;         // 140
    std::uint64_t unk148;         // 148
    std::uint64_t unk150;         // 150
    std::uint64_t unk158;         // 158
    std::uint8_t  motionType160;  // 160
};
