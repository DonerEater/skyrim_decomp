// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_b7f0d0, Unk_00, Unk_01, Unk_02, Unk_03, BufFree, gAllocator_b7f0d0, Entity_b7f0d0, Collidable_b7f0d0, Entry_b7f0d0, Pair_b7f0d0, PairArray_b7f0d0, AgentFunc_b7f0d0, AgentEntry_b7f0d0, Dispatcher_b7f0d0, Env_b7f0d0, CollectPairs_b7f0d0, BroadphaseHandler_b7f0d0, ProcessPairs, GetEntity_b7f0d0, FreeBuffer_b7f0d0, motion130, motionType160, ownerDelta20, kind00, type01, field08, collidable18, collidable20, entry00, data, size, capacityAndFlags, func00, entries1CF0, dispatcher00, sub20, unk00, unk02, unk04, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8, unk100, unk108, unk110, unk118, unk120, unk128, unk138, unk140, unk148, unk150, unk158: GUESS(low)
#pragma once

#include <cstdint>

class Allocator_b7f0d0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern Allocator_b7f0d0 gAllocator_b7f0d0;

// Releases an array buffer through the given allocator interface.
inline void FreeBuffer_b7f0d0(Allocator_b7f0d0& a_alloc, void* a_ptr, std::int32_t a_numBytes)
{
    a_alloc.BufFree(a_ptr, a_numBytes);
}

struct Entity_b7f0d0
{
    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    std::uint64_t unk20;          // 20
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
    void*         motion130;      // 130
    std::uint64_t unk138;         // 138
    std::uint64_t unk140;         // 140
    std::uint64_t unk148;         // 148
    std::uint64_t unk150;         // 150
    std::uint64_t unk158;         // 158
    std::uint8_t  motionType160;  // 160
};

struct Collidable_b7f0d0
{
    std::uint64_t unk00;         // 00
    std::uint64_t unk08;         // 08
    std::uint64_t unk10;         // 10
    std::uint64_t unk18;         // 18
    std::int8_t   ownerDelta20;  // 20
};

// Returns the owning entity for a collidable using its signed byte displacement.
inline Entity_b7f0d0* GetEntity_b7f0d0(Collidable_b7f0d0* a_collidable)
{
    return reinterpret_cast<Entity_b7f0d0*>(reinterpret_cast<std::uint8_t*>(a_collidable) + a_collidable->ownerDelta20);
}

struct Entry_b7f0d0
{
    std::uint8_t       kind00;        // 00
    std::uint8_t       type01;        // 01
    std::uint16_t      unk02;         // 02
    std::uint32_t      unk04;         // 04
    void*              field08;       // 08
    std::uint64_t      unk10;         // 10
    Collidable_b7f0d0* collidable18;  // 18
    Collidable_b7f0d0* collidable20;  // 20
};

struct Pair_b7f0d0
{
    Entry_b7f0d0* entry00;  // 00
    std::uint64_t unk08;    // 08
};

struct PairArray_b7f0d0
{
    // Constructs an empty non-owning pair array.
    PairArray_b7f0d0() : data(nullptr), size(0), capacityAndFlags(static_cast<std::int32_t>(0x80000000U)) {}

    Pair_b7f0d0* data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

struct Env_b7f0d0;

using AgentFunc_b7f0d0 = void (*)(Entry_b7f0d0*, void*, Collidable_b7f0d0*, Collidable_b7f0d0*, Env_b7f0d0*, void*, void*);

struct AgentEntry_b7f0d0
{
    AgentFunc_b7f0d0 func00;  // 00
    std::uint64_t    unk08;   // 08
    std::uint64_t    unk10;   // 10
    std::uint64_t    unk18;   // 18
    std::uint64_t    unk20;   // 20
    std::uint64_t    unk28;   // 28
    std::uint64_t    unk30;   // 30
    std::uint64_t    unk38;   // 38
    std::uint64_t    unk40;   // 40
    std::uint64_t    unk48;   // 48
    std::uint64_t    unk50;   // 50
    std::uint64_t    unk58;   // 58
    std::uint64_t    unk60;   // 60
    std::uint64_t    unk68;   // 68
    std::uint64_t    unk70;   // 70
    std::uint64_t    unk78;   // 78
    std::uint64_t    unk80;   // 80
    std::uint64_t    unk88;   // 88
};

struct Dispatcher_b7f0d0
{
    std::uint8_t      unk00[0x1CF0];     // 00
    AgentEntry_b7f0d0 entries1CF0[64];   // 1CF0
};

struct Env_b7f0d0
{
    Dispatcher_b7f0d0* dispatcher00;  // 00
};

void CollectPairs_b7f0d0(void* a_sub, PairArray_b7f0d0* a_outPairs);

struct BroadphaseHandler_b7f0d0
{
    // Collects active collision pairs and invokes their agent callbacks.
    void ProcessPairs(Env_b7f0d0* a_env);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t sub20;  // 20
};
