// Source exposure: mixed (run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCharRigidBodyControllerCinfo, bhkCharacterControllerCinfo, hkpCharacterRigidBodyCinfo, bhkCharacterRigidBodyCinfo, hkReferencedObject: EXE_RTTI STANDIN
// a_unk1, a_unk2, unk08, unk10, unk18, unk20, unk28, unk2C, unk30, unk38, unk40, unk48, unk50, unk54, unk58, unk60, unk64, unk68, unk6C, unk70, unk74, unk80, unk90, unkA0, unkA4, unkA5, memSize, refCount, rigidBody, g_identityRotation19ba510, unk44, unk4C, unk78: GUESS(low); original names are unknown, the settings are named by their offsets
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const __m128 g_identityRotation19ba510;  // data at 0x19ba510

class bhkCharacterControllerCinfo
{
public:
    bhkCharacterControllerCinfo(bool a_unk1, bool a_unk2);  // callee at 0x1062510
    virtual ~bhkCharacterControllerCinfo();                 // 00

    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint32_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint32_t unk28;     // 28
    float         unk2C;     // 2C
    std::uint32_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    std::uint64_t unk48;     // 48
    float         unk50;     // 50
    float         unk54;     // 54
    std::uint64_t unk58;     // 58
    std::uint32_t unk60;     // 60
    float         unk64;     // 64
    float         unk68;     // 68
    float         unk6C;     // 6C
    std::uint32_t unk70;     // 70
    std::uint32_t unk74;     // 74
    __m128        unk80;     // 80
    void*         unk90[2];  // 90
    std::uint32_t unkA0;     // A0
    bool          unkA4;     // A4
    bool          unkA5;     // A5
};
static_assert(sizeof(bhkCharacterControllerCinfo) == 0xB0, "bhkCharacterControllerCinfo size");

// Havok's base for objects that are counted.
class hkReferencedObject
{
public:
    hkReferencedObject() :
        memSize(0xFFFF),
        refCount(1)
    {
    }
    virtual ~hkReferencedObject();  // 00

    std::uint16_t memSize;   // 08
    std::uint16_t refCount;  // 0A
};

// The settings a character's rigid body is made from, with their usual values.
struct hkpCharacterRigidBodyCinfo : hkReferencedObject
{
    hkpCharacterRigidBodyCinfo() :
        unk10(0)
    {
        // Havok keeps its vectors as four floats in one value.
        unk50 = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);
        unk40 = 100.0f;
        unk44 = 0.0f;
        unk64 = 1000.0f;
        unk60 = 1.04719758f;
        unk68 = 0.5f;
        unk48 = 20.0f;
        unk4C = -0.1f;
        unk6C = 10.0f;
        // All four floats of the value become zero.
        unk20 = _mm_setzero_ps();
        unk30 = g_identityRotation19ba510;
        unk18 = nullptr;
        unk70 = 0.1f;
        unk74 = 0.0f;
        unk78 = 0xA0FF0000;
    }
    ~hkpCharacterRigidBodyCinfo() override;  // 00

    std::uint32_t  unk10;     // 10
    void*          unk18;     // 18
    __m128         unk20;     // 20
    __m128         unk30;     // 30
    float          unk40;     // 40
    float          unk44;     // 44
    float          unk48;     // 48
    float          unk4C;     // 4C
    __m128         unk50;     // 50
    float          unk60;     // 60
    float          unk64;     // 64
    float          unk68;     // 68
    float          unk6C;     // 6C
    float          unk70;     // 70
    float          unk74;     // 74
    std::uint32_t  unk78;     // 78
};
static_assert(offsetof(hkpCharacterRigidBodyCinfo, unk10) == 0x10, "hkpCharacterRigidBodyCinfo::unk10 offset");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, unk50) == 0x50, "hkpCharacterRigidBodyCinfo::unk50 offset");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, unk78) == 0x78, "hkpCharacterRigidBodyCinfo::unk78 offset");

struct bhkCharacterRigidBodyCinfo : hkpCharacterRigidBodyCinfo
{
    ~bhkCharacterRigidBodyCinfo() override;  // 00
};

class bhkCharRigidBodyControllerCinfo : public bhkCharacterControllerCinfo
{
public:
    bhkCharRigidBodyControllerCinfo();            // compared: 0x10998c0
    ~bhkCharRigidBodyControllerCinfo() override;  // 00

    bhkCharacterRigidBodyCinfo rigidBody;  // B0
};
