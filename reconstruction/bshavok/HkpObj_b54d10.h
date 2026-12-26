// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_b54d10, Bool_b54d10, PendingOp_b54d10, LinkList_b54d10, Entity_b54d10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Bool_b54d10
{
    Bool_b54d10() = default;
    // Initializes the boolean wrapper from a bool value.
    inline explicit Bool_b54d10(bool value) : val(value ? 1 : 0) {}

    std::uint8_t val;
};

struct Entity_b54d10;

struct PendingOp_b54d10
{
    std::uint8_t type;
    std::uint8_t unk01[7];
    Entity_b54d10* entity;
};
static_assert(offsetof(PendingOp_b54d10, entity) == 0x08, "entity at 0x08");

struct LinkList_b54d10
{
    void ClearLinks();

    std::uint8_t unk00[0x28];
    void* head;
};
static_assert(offsetof(LinkList_b54d10, head) == 0x28, "head at 0x28");

struct Entity_b54d10
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void OnDetached();

    void RemoveFromSimulation();
    void RemoveReference();

    std::uint16_t memSizeAndFlags;
    std::uint16_t unk0a;
    std::uint32_t unk0c;
    std::uint8_t unk10[0x40];
    LinkList_b54d10 links;
};
static_assert(offsetof(Entity_b54d10, memSizeAndFlags) == 0x08, "memSizeAndFlags at 0x08");
static_assert(offsetof(Entity_b54d10, links) == 0x50, "links at 0x50");

struct HkpObj_b54d10
{
    // Removes an entity from the physics world, or queues the removal when the world is locked.
    Bool_b54d10 RemoveEntity(Entity_b54d10* entity);

    void QueuePendingOp(const PendingOp_b54d10* op);
    void RemoveEntityInternal(Entity_b54d10* entity);
    void FireEntityRemovedCallback(Entity_b54d10* entity);
    void UpdateAfterEntityRemoval(Entity_b54d10* entity);
    void ExecutePendingOperations();
    void ExecutePendingBodyOperations();

    std::uint8_t unk00[0xf0];
    std::int32_t pendingOperationsCount;
    std::int32_t pendingBodyOperationsCount;
    std::int32_t criticalOperationsLockCount;
    std::uint32_t unkfc;
    std::uint8_t blockExecutingPendingOperations;
    std::uint8_t criticalOperationsAllowed;
    std::uint8_t unk102[0x0e];
    std::int32_t pendingOperationQueueCount;
};
static_assert(offsetof(HkpObj_b54d10, pendingOperationsCount) == 0xf0, "pendingOperationsCount at 0xf0");
static_assert(offsetof(HkpObj_b54d10, pendingBodyOperationsCount) == 0xf4, "pendingBodyOperationsCount at 0xf4");
static_assert(offsetof(HkpObj_b54d10, criticalOperationsLockCount) == 0xf8, "criticalOperationsLockCount at 0xf8");
static_assert(offsetof(HkpObj_b54d10, blockExecutingPendingOperations) == 0x100, "blockExecutingPendingOperations at 0x100");
static_assert(offsetof(HkpObj_b54d10, criticalOperationsAllowed) == 0x101, "criticalOperationsAllowed at 0x101");
static_assert(offsetof(HkpObj_b54d10, pendingOperationQueueCount) == 0x110, "pendingOperationQueueCount at 0x110");
