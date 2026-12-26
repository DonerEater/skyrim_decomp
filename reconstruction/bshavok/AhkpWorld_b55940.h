// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RuntimeInfo_b55940, sizeOfExternalRuntime, numSolverResults, InnerConstraintData_b55940, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, GetRuntimeInfo, ConstraintData_b55940, GetType, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, OnAddedToWorld, unk08, innerData, atomsSize, numSolverResults16, ConstraintOwner_b55940, unk00, world, ConstraintInstance_b55940, GetInstanceType, Validate, unk18, data, unk20, uid, unk6C, owner, WorldOp_b55940, type, constraint, AhkpWorld_b55940, QueueOperation, AddConstraintInternal, AddAction, ExecutePendingOperations, AddConstraint, pendingOperationsCount, unkF4, criticalOperationsLockCount, unkFC, blockExecutingPendingOperations, unk101, lastConstraintUid: GUESS(low)
#pragma once

#include <cstdint>

struct RuntimeInfo_b55940
{
    std::int32_t sizeOfExternalRuntime;  // 00
    std::int32_t numSolverResults;       // 04
};

class InnerConstraintData_b55940
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void GetRuntimeInfo(bool a_wantRuntime, RuntimeInfo_b55940& a_infoOut) const;
};

class ConstraintData_b55940
{
public:
    virtual void         Unk_00();
    virtual void         Unk_01();
    virtual void         Unk_02();
    virtual void         Unk_03();
    virtual void         Unk_04();
    virtual void         Unk_05();
    virtual void         Unk_06();
    virtual void         Unk_07();
    virtual void         Unk_08();
    virtual void         Unk_09();
    virtual void         Unk_0A();
    virtual std::int32_t GetType() const;
    virtual void         Unk_0C();
    virtual void         Unk_0D();
    virtual void         Unk_0E();
    virtual void         Unk_0F();
    virtual void         Unk_10();
    virtual void         Unk_11();
    virtual void         Unk_12();
    virtual void         OnAddedToWorld();

    std::uint8_t                unk08[0x28];         // 08
    InnerConstraintData_b55940* innerData;           // 30
    std::uint16_t               atomsSize;           // 38
    std::uint16_t               numSolverResults16;  // 3A
};

struct ConstraintOwner_b55940
{
    std::uint8_t unk00[0x10];  // 00
    void*        world;        // 10
};

class ConstraintInstance_b55940
{
public:
    virtual void         Unk_00();
    virtual void         Unk_01();
    virtual void         Unk_02();
    virtual void         Unk_03();
    virtual void         Unk_04();
    virtual void         Unk_05();
    virtual std::int32_t GetInstanceType() const;

    // Validates internal constraint state prior to insertion.
    void Validate();

    std::uint8_t            unk08[0x10];  // 08
    ConstraintData_b55940*  data;         // 18
    std::uint8_t            unk20[0x48];  // 20
    std::uint32_t           uid;          // 68
    std::uint8_t            unk6C[0x14];  // 6C
    ConstraintOwner_b55940* owner;        // 80
};

struct WorldOp_b55940
{
    std::uint8_t               type;        // 00
    ConstraintInstance_b55940* constraint;  // 08
};

struct AhkpWorld_b55940
{
    // Appends a deferred world operation while locked.
    void QueueOperation(const WorldOp_b55940* a_op);

    // Inserts a constraint instance into the world.
    ConstraintInstance_b55940* AddConstraintInternal(ConstraintInstance_b55940* a_constraint, std::int32_t a_flag);

    // Registers an action owner in the world.
    void AddAction(ConstraintOwner_b55940* a_owner);

    // Flushes queued world operations.
    void ExecutePendingOperations();

    // Adds a constraint instance to the world, or queues the operation if locked.
    ConstraintInstance_b55940* AddConstraint(ConstraintInstance_b55940* a_constraint);

    std::uint8_t  unk00[0xF0];                      // 00
    std::int32_t  pendingOperationsCount;           // F0
    std::uint32_t unkF4;                            // F4
    std::int32_t  criticalOperationsLockCount;      // F8
    std::uint32_t unkFC;                            // FC
    bool          blockExecutingPendingOperations;  // 100
    std::uint8_t  unk101[0x93];                     // 101
    std::uint32_t lastConstraintUid;                // 194
};
