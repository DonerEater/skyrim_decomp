// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_tlsIndex_b4d1a0, g_tlsGetValue_b4d1a0, TempAllocator_b4d1a0, MemoryRouter_b4d1a0, VecPair_b4d1a0, DeferredOp_b4d1a0, World_b4d1a0, Motion_b4d1a0, RigidBodyImpulse_b4d1a0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern std::uint32_t g_tlsIndex_b4d1a0;
extern void* (*g_tlsGetValue_b4d1a0)(std::uint32_t);

// Minimal temporary allocator interface.
struct TempAllocator_b4d1a0
{
    virtual void Unk_00();
    virtual void* BlockAlloc(std::int32_t a_bytes);
};

// Thread-local memory router holding the temporary allocator pointer.
struct MemoryRouter_b4d1a0
{
    std::uint8_t unk00[0x58];         // 00
    TempAllocator_b4d1a0* tempAlloc;  // 58
};

// Pair of vectors storing deferred point and impulse.
struct alignas(16) VecPair_b4d1a0
{
    __m128 point;    // 00
    __m128 impulse;  // 10
};
static_assert(sizeof(VecPair_b4d1a0) == 0x20, "VecPair_b4d1a0 size");

struct RigidBodyImpulse_b4d1a0;

// Queued world operation record.
struct DeferredOp_b4d1a0
{
    std::uint8_t opCode;           // 00
    std::uint8_t unk01[0x07];      // 01
    RigidBodyImpulse_b4d1a0* body; // 08
    VecPair_b4d1a0* data;          // 10
};
static_assert(sizeof(DeferredOp_b4d1a0) == 0x18, "DeferredOp_b4d1a0 size");

// Physics world with critical-operation lock count.
struct World_b4d1a0
{
    void QueueOperation(DeferredOp_b4d1a0* a_op);

    std::uint8_t unk00[0xF8];  // 00
    std::int32_t lockCount;    // F8
};

// Motion subobject applying impulses via virtual slot 20.
struct Motion_b4d1a0
{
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
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void ApplyPointImpulse(const __m128& a_impulse, const __m128& a_point);
};

// Rigid body supporting locked-world deferred point impulses.
struct RigidBodyImpulse_b4d1a0
{
    void Activate();
    void ApplyPointImpulse(const __m128& a_impulse, const __m128& a_point);

    std::uint8_t unk00[0x10];   // 000
    World_b4d1a0* world;        // 010
    std::uint8_t unk18[0x138];  // 018
    Motion_b4d1a0 motion;       // 150
};
