// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function105e0a0, Vec3_105e0a0, Vec4_105e0a0, WorldLock_105e0a0, HavokWorld_105e0a0, WorldReadLock_105e0a0, WorldHolder_105e0a0, Collector_105e0a0, Entity_105e0a0, RigidBody_105e0a0, Owner_105e0a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_105e0a0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_105e0a0) == 0x0C, "Vec3_105e0a0 size");

struct alignas(16) Vec4_105e0a0
{
    // Converts a 3D world vector into a scaled 4D Havok vector with w = 0.
    inline Vec4_105e0a0(const Vec3_105e0a0& a_v, float a_scale)
        : x(a_v.x * a_scale), y(a_v.y * a_scale), z(a_v.z * a_scale), w(0.0f)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Vec4_105e0a0) == 0x10, "Vec4_105e0a0 size");

struct Collector_105e0a0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Reset();  // 10
};

struct WorldLock_105e0a0
{
    void Lock();    // callee at 0x104fca0
    void Unlock();  // callee at 0x104fcc0
};

struct HavokWorld_105e0a0
{
    void GetPenetrations(void* a_collidable, void* a_filter, Collector_105e0a0* a_collector);  // callee at 0xb5a960

    std::uint8_t unk00[0xC8];     // 000
    void* filterC8;               // 0C8
    std::uint8_t unkD0[0x360];    // 0D0
    WorldLock_105e0a0* lock430;   // 430
};
static_assert(offsetof(HavokWorld_105e0a0, filterC8) == 0xC8, "HavokWorld_105e0a0::filterC8 offset");
static_assert(offsetof(HavokWorld_105e0a0, lock430) == 0x430, "HavokWorld_105e0a0::lock430 offset");

struct WorldReadLock_105e0a0
{
    // Acquires the world's lock if both the world and its lock object are present.
    inline explicit WorldReadLock_105e0a0(HavokWorld_105e0a0* a_world) : world(a_world), unk08(0)
    {
        if (world && world->lock430) {
            world->lock430->Lock();
        }
    }

    // Releases the world's lock if both the world and its lock object are present.
    inline ~WorldReadLock_105e0a0()  // unwind callee at 0x1b3060
    {
        if (world && world->lock430) {
            world->lock430->Unlock();
        }
    }

    HavokWorld_105e0a0* world;  // 00
    std::uint32_t unk08;        // 08
};
static_assert(sizeof(WorldReadLock_105e0a0) == 0x10, "WorldReadLock_105e0a0 size");

struct WorldHolder_105e0a0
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
    virtual HavokWorld_105e0a0* GetWorld();  // 138
};

struct Entity_105e0a0
{
    std::uint8_t unk00[0x20];  // 00
    std::uint64_t collidable20;  // 20
};
static_assert(offsetof(Entity_105e0a0, collidable20) == 0x20, "Entity_105e0a0::collidable20 offset");

struct RigidBody_105e0a0
{
    void SetPosition(const Vec4_105e0a0& a_pos);  // callee at 0x1087480

    std::uint8_t unk00[0x10];  // 00
    Entity_105e0a0* entity10;  // 10
};
static_assert(offsetof(RigidBody_105e0a0, entity10) == 0x10, "RigidBody_105e0a0::entity10 offset");

struct Owner_105e0a0
{
    std::uint8_t unk00[0x220];   // 000
    RigidBody_105e0a0* body220;  // 220
};
static_assert(offsetof(Owner_105e0a0, body220) == 0x220, "Owner_105e0a0::body220 offset");

void Function105e0a0(Owner_105e0a0* a_self, WorldHolder_105e0a0* a_worldHolder, const Vec3_105e0a0* a_pos, Collector_105e0a0* a_collector);  // compared: 0x105e0a0
