// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1240df0, Vec3_1240df0, PackedVec4_1240df0, RayHit_1240df0, RayData_1240df0: GUESS(low)
// RayOutput_1240df0, World_1240df0, Owner_1240df0, g_defaultVec_19ba670: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const __m128 g_defaultVec_19ba670;

struct Vec3_1240df0
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_1240df0) == 0x0C, "Vec3_1240df0 size");

#pragma pack(push, 4)
struct PackedVec4_1240df0
{
    __m128 quad;
};
#pragma pack(pop)
static_assert(sizeof(PackedVec4_1240df0) == 0x10, "PackedVec4_1240df0 size");

struct RayHit_1240df0
{
    void Reset()
    {
        rootCollidable40 = nullptr;
        hitFraction00    = 1.0f;
        shapeKey04       = -1;
        shapeKey08       = -1;
        field30          = 0;
        shapeKey10       = -1;
    }

    float         hitFraction00;
    std::int32_t  shapeKey04;
    std::int32_t  shapeKey08;
    std::uint32_t unk0C;
    std::int32_t  shapeKey10;
    std::uint32_t unk14;
    std::uint64_t unk18[3];
    std::uint32_t field30;
    std::uint32_t unk34;
    std::uint64_t unk38;
    void*         rootCollidable40;
};
static_assert(offsetof(RayHit_1240df0, shapeKey04) == 0x04, "RayHit_1240df0::shapeKey04 offset");
static_assert(offsetof(RayHit_1240df0, shapeKey10) == 0x10, "RayHit_1240df0::shapeKey10 offset");
static_assert(offsetof(RayHit_1240df0, field30) == 0x30, "RayHit_1240df0::field30 offset");
static_assert(offsetof(RayHit_1240df0, rootCollidable40) == 0x40, "RayHit_1240df0::rootCollidable40 offset");

struct RayData_1240df0
{
    PackedVec4_1240df0 from00;
    PackedVec4_1240df0 to10;
    std::uint64_t      unk20[4];
    RayHit_1240df0     hit40;
    std::uint64_t      unk88;
    PackedVec4_1240df0 vec90;
};
static_assert(offsetof(RayData_1240df0, to10) == 0x10, "RayData_1240df0::to10 offset");
static_assert(offsetof(RayData_1240df0, hit40) == 0x40, "RayData_1240df0::hit40 offset");
static_assert(offsetof(RayData_1240df0, vec90) == 0x90, "RayData_1240df0::vec90 offset");

struct RayOutput_1240df0
{
    void Reset()
    {
        hit20.Reset();
        field08 = 1.0f;
    }

    std::uint64_t  unk00;
    float          field08;
    std::uint32_t  unk0C;
    std::uint64_t  unk10[2];
    RayHit_1240df0 hit20;
};
static_assert(offsetof(RayOutput_1240df0, field08) == 0x08, "RayOutput_1240df0::field08 offset");
static_assert(offsetof(RayOutput_1240df0, hit20) == 0x20, "RayOutput_1240df0::hit20 offset");

struct World_1240df0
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
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual bool CastRay(RayData_1240df0* a_data);  // slot 0x33 (+0x198)
};

struct Owner_1240df0
{
    std::uint64_t      unk00[20];
    World_1240df0*     worldA0;
    RayData_1240df0*   rayDataA8;
    RayOutput_1240df0* outputB0;
    std::uint32_t      counterB8;
};
static_assert(offsetof(Owner_1240df0, worldA0) == 0xA0, "Owner_1240df0::worldA0 offset");
static_assert(offsetof(Owner_1240df0, rayDataA8) == 0xA8, "Owner_1240df0::rayDataA8 offset");
static_assert(offsetof(Owner_1240df0, outputB0) == 0xB0, "Owner_1240df0::outputB0 offset");
static_assert(offsetof(Owner_1240df0, counterB8) == 0xB8, "Owner_1240df0::counterB8 offset");

bool Function1240df0(Owner_1240df0* a_self, const Vec3_1240df0& a_from, const Vec3_1240df0& a_to);  // compared: 0x1240df0
