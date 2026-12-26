// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function104ea60, RWLock_104ea60, WorldLockHost_104ea60, World_104ea60, WorldWriteGuard_104ea60, MemCtxScope_104ea60, BatchRunner_104ea60, g_tlsMemCtx_104ea60_tls_0x768, g_lockingEnabled_104ea60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx_104ea60_tls_0x768;
extern bool g_lockingEnabled_104ea60;

struct RWLock_104ea60
{
    void LockForWrite();
    void UnlockForWrite();
};

struct WorldLockHost_104ea60
{
    std::uint8_t unk0000[0xC598];  // 0000
    RWLock_104ea60 lock;           // C598
};
static_assert(offsetof(WorldLockHost_104ea60, lock) == 0xC598, "WorldLockHost_104ea60::lock offset");

struct World_104ea60
{
    std::uint8_t unk000[0x430];      // 000
    WorldLockHost_104ea60* host;     // 430
};
static_assert(offsetof(World_104ea60, host) == 0x430, "World_104ea60::host offset");

struct MemCtxScope_104ea60
{
    explicit MemCtxScope_104ea60(std::uint32_t a_tag)
    {
        prev = g_tlsMemCtx_104ea60_tls_0x768;
        g_tlsMemCtx_104ea60_tls_0x768 = a_tag;
    }

    ~MemCtxScope_104ea60()
    {
        g_tlsMemCtx_104ea60_tls_0x768 = prev;
    }

    std::uint32_t prev;  // 00
};

struct BatchRunner_104ea60
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual World_104ea60* GetWorld();  // 140

    void ProcessItems(void* a_items, std::uint32_t a_count);

    std::uint8_t unk0008[0x6738];    // 0008
    std::uint8_t itemBuffer[0x5FB4]; // 6740
    std::uint32_t pendingCount;      // C6F4
};
static_assert(offsetof(BatchRunner_104ea60, itemBuffer) == 0x6740, "BatchRunner_104ea60::itemBuffer offset");
static_assert(offsetof(BatchRunner_104ea60, pendingCount) == 0xC6F4, "BatchRunner_104ea60::pendingCount offset");

struct WorldWriteGuard_104ea60
{
    explicit WorldWriteGuard_104ea60(BatchRunner_104ea60* a_runner) :
        world(nullptr), mode(1)
    {
        world = a_runner ? a_runner->GetWorld() : nullptr;
        if (world) {
            WorldLockHost_104ea60* host = world->host;
            if (host && g_lockingEnabled_104ea60) {
                host->lock.LockForWrite();
            }
        }
    }

    // noexcept: state 2 in the target EH table maps to __std_terminate across the destructor unlock path
    ~WorldWriteGuard_104ea60() noexcept
    {
        if (world) {
            WorldLockHost_104ea60* host = world->host;
            if (host && g_lockingEnabled_104ea60) {
                host->lock.UnlockForWrite();
            }
        }
    }

    World_104ea60* world;  // 00
    std::uint32_t mode;    // 08
};

void Function104ea60(BatchRunner_104ea60* a_self);  // compared: 0x104ea60
