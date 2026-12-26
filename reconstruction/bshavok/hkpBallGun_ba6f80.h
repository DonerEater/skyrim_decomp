// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpBallGun: EXE_RTTI
// hkpFirstPersonGun: EXE_RTTI
// data, capacity, head, tail, size: GUESS(medium); from their use in setCapacity (0xba7640), which moves the ring to a larger block
// g_ballGunName, hkpBallQueue, setCapacity, a_maxBalls, a_capacity, unk10, unk18, unk20, unk28, unk38, unk3C, unk40, unk44, unk48, unk50, unk60, a_size: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

extern const char g_ballGunName[];  // rva: 0x19fb2b0

// A tool that acts on the bodies in front of the camera.
class hkpFirstPersonGun : public hkReferencedObject
{
public:
    hkpFirstPersonGun();  // callee at 0xba6a70

    hkEnum8                      unk10;  // 10, the kind of gun
    hkStringPtr                  unk18;  // 18
    std::uint8_t                 unk20;  // 20
    hkArray<hkReferencedObject*> unk28;  // 28
};
static_assert(sizeof(hkpFirstPersonGun) == 0x38, "hkpFirstPersonGun size");

// The balls in the order they were shot, in a ring of memory.
struct hkpBallQueue
{
    hkpBallQueue();  // callee at 0xba7550

    static void* operator new(std::size_t a_size) { return hkMemoryRouter::AllocateBlock(a_size); }

    void setCapacity(int a_capacity);  // callee at 0xba7640

    hkReferencedObject** data;      // 00
    std::int32_t         capacity;  // 08
    std::int32_t         head;      // 0C, the oldest ball
    std::int32_t         tail;      // 10, the place after the newest ball
    std::int32_t         size;      // 14
};

// Shoots balls, and removes the oldest one when there are too many.
class hkpBallGun : public hkpFirstPersonGun
{
public:
    hkpBallGun(std::uint32_t a_maxBalls);
    ~hkpBallGun() override;

    float         unk38;  // 38
    float         unk3C;  // 3C
    float         unk40;  // 40
    float         unk44;  // 44
    std::uint32_t unk48;  // 48
    hkVector4     unk50;  // 50
    hkpBallQueue* unk60;  // 60
};
static_assert(sizeof(hkpBallGun) == 0x70, "hkpBallGun size");
