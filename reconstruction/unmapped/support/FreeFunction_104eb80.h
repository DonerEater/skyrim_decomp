// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function104eb80, RWLock_104eb80, WorldOwner_104eb80, HavokWorld_104eb80, LockMode_104eb80, WorldLock_104eb80, ProcessBatch_104eb80, g_lockEnabled_104eb80, g_batchSize_104eb80, g_processed_104eb80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern bool g_lockEnabled_104eb80;
extern std::uint32_t g_batchSize_104eb80;
extern bool g_processed_104eb80;

struct RWLock_104eb80
{
    void LockForWrite();
    void UnlockForRead();
    void UnlockForWrite();

    std::uint32_t threadId;   // 00
    std::uint32_t lockCount;  // 04
};
static_assert(sizeof(RWLock_104eb80) == 0x08, "RWLock_104eb80 size");

struct HavokWorld_104eb80;

class WorldOwner_104eb80
{
public:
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
    virtual HavokWorld_104eb80* GetWorld();  // 28 (0x140)

    inline void LockForWrite()
    {
        if (g_lockEnabled_104eb80)
        {
            lockC598.LockForWrite();
        }
    }

    inline void UnlockForRead()
    {
        if (g_lockEnabled_104eb80)
        {
            lockC598.UnlockForRead();
        }
    }

    inline void UnlockForWrite()
    {
        if (g_lockEnabled_104eb80)
        {
            lockC598.UnlockForWrite();
        }
    }

    std::uint8_t unk0008[0x6738];  // 0008
    void* items6740[3000];         // 6740
    std::uint8_t unkC500[0x98];    // C500
    RWLock_104eb80 lockC598;       // C598
    std::uint8_t unkC5A0[0x154];   // C5A0
    std::uint32_t countC6F4;       // C6F4
};
static_assert(offsetof(WorldOwner_104eb80, items6740) == 0x6740, "WorldOwner_104eb80::items6740 offset");
static_assert(offsetof(WorldOwner_104eb80, lockC598) == 0xC598, "WorldOwner_104eb80::lockC598 offset");
static_assert(offsetof(WorldOwner_104eb80, countC6F4) == 0xC6F4, "WorldOwner_104eb80::countC6F4 offset");

struct HavokWorld_104eb80
{
    std::uint8_t unk000[0x430];   // 000
    WorldOwner_104eb80* owner430; // 430
};
static_assert(offsetof(HavokWorld_104eb80, owner430) == 0x430, "HavokWorld_104eb80::owner430 offset");

enum class LockMode_104eb80 : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

class WorldLock_104eb80
{
public:
    inline WorldLock_104eb80(WorldOwner_104eb80* a_owner, LockMode_104eb80 a_mode)
        : mode(a_mode)
    {
        if (a_owner != nullptr)
        {
            world = a_owner->GetWorld();
            if (world != nullptr)
            {
                WorldOwner_104eb80* owner = world->owner430;
                if (owner != nullptr)
                {
                    if (mode == LockMode_104eb80::kWrite)
                    {
                        owner->LockForWrite();
                    }
                }
            }
        }
        else
        {
            world = nullptr;
        }
    }

    inline ~WorldLock_104eb80()
    {
        if (world != nullptr)
        {
            WorldOwner_104eb80* owner = world->owner430;
            if (mode == LockMode_104eb80::kRead)
            {
                if (owner != nullptr)
                {
                    owner->UnlockForRead();
                }
            }
            else
            {
                if (owner != nullptr)
                {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = LockMode_104eb80::kReleased;
        }
    }

private:
    HavokWorld_104eb80* world;  // 00
    LockMode_104eb80 mode;      // 08
};
static_assert(sizeof(WorldLock_104eb80) == 0x10, "WorldLock_104eb80 size");

void ProcessBatch_104eb80(WorldOwner_104eb80* a_self, void** a_items, std::uint32_t a_count);

void Function104eb80(WorldOwner_104eb80* a_self, std::uint64_t a_unused, bool a_force);  // compared: 0x104eb80
