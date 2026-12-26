// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock has the form of the merged bhkSimpleShapePhantom_10873f0.h, for reading in place of writing.
// SPDX-License-Identifier: CC0-1.0
// Owner1087670, Body1087670, World1087670, WorldLock1087670, ReadLock1087670: GUESS(low) STANDIN; the owner class is unknown
// Function1087670, GetWorld, Prepare, Apply, Lock, Unlock, a_world, a_arg, a_flag, world, mode, lock, body, unk000, unk08, Unk_00 to Unk_27: GUESS(low)
// Adapted bodies: Function1087670, from its twin 0x1058fb0 (reconstruction/bshavok/bhkRigidBody.cpp)
#pragma once

#include <cstddef>
#include <cstdint>

struct WorldLock1087670
{
    void Lock();    // callee at 0x104fca0, declared only
    void Unlock();  // callee at 0x104fcc0, declared only
};

struct World1087670
{
    std::uint8_t      unk000[0x430];  // 000
    WorldLock1087670* lock;           // 430
};
static_assert(offsetof(World1087670, lock) == 0x430, "lock offset");

// Holds the read lock of a world for the length of a scope.
class ReadLock1087670
{
public:
    explicit ReadLock1087670(World1087670* a_world) :
        world(a_world),
        mode(0)
    {
        if (world != nullptr && world->lock != nullptr) {
            world->lock->Lock();
        }
    }

    ~ReadLock1087670()
    {
        if (world != nullptr && world->lock != nullptr) {
            world->lock->Unlock();
        }
    }

    World1087670* world;  // 00
    std::uint32_t mode;   // 08
};
static_assert(sizeof(ReadLock1087670) == 0x10, "ReadLock1087670 size");

// The object that the owner wraps, declared as far as the slots called here.
class Body1087670
{
public:
    virtual void Unk_00() = 0;                                 // 00
    virtual void Unk_01() = 0;                                 // 01
    virtual void Unk_02() = 0;                                 // 02
    virtual void Unk_03() = 0;                                 // 03
    virtual void Unk_04() = 0;                                 // 04
    virtual void Unk_05() = 0;                                 // 05
    virtual void Unk_06() = 0;                                 // 06
    virtual void Unk_07() = 0;                                 // 07
    virtual void Unk_08() = 0;                                 // 08
    virtual void Unk_09() = 0;                                 // 09
    virtual void Unk_0A() = 0;                                 // 0A
    virtual void Prepare() = 0;                                // 0B
    virtual void Unk_0C() = 0;                                 // 0C
    virtual void Unk_0D() = 0;                                 // 0D
    virtual void Unk_0E() = 0;                                 // 0E
    virtual void Unk_0F() = 0;                                 // 0F
    virtual void Unk_10() = 0;                                 // 10
    virtual void Unk_11() = 0;                                 // 11
    virtual void Apply(void* a_arg, std::uint32_t a_flag) = 0;  // 12
};

class Owner1087670
{
public:
    virtual void          Unk_00() = 0;  // 00
    virtual void          Unk_01() = 0;  // 01
    virtual void          Unk_02() = 0;  // 02
    virtual void          Unk_03() = 0;  // 03
    virtual void          Unk_04() = 0;  // 04
    virtual void          Unk_05() = 0;  // 05
    virtual void          Unk_06() = 0;  // 06
    virtual void          Unk_07() = 0;  // 07
    virtual void          Unk_08() = 0;  // 08
    virtual void          Unk_09() = 0;  // 09
    virtual void          Unk_0A() = 0;  // 0A
    virtual void          Unk_0B() = 0;  // 0B
    virtual void          Unk_0C() = 0;  // 0C
    virtual void          Unk_0D() = 0;  // 0D
    virtual void          Unk_0E() = 0;  // 0E
    virtual void          Unk_0F() = 0;  // 0F
    virtual void          Unk_10() = 0;  // 10
    virtual void          Unk_11() = 0;  // 11
    virtual void          Unk_12() = 0;  // 12
    virtual void          Unk_13() = 0;  // 13
    virtual void          Unk_14() = 0;  // 14
    virtual void          Unk_15() = 0;  // 15
    virtual void          Unk_16() = 0;  // 16
    virtual void          Unk_17() = 0;  // 17
    virtual void          Unk_18() = 0;  // 18
    virtual void          Unk_19() = 0;  // 19
    virtual void          Unk_1A() = 0;  // 1A
    virtual void          Unk_1B() = 0;  // 1B
    virtual void          Unk_1C() = 0;  // 1C
    virtual void          Unk_1D() = 0;  // 1D
    virtual void          Unk_1E() = 0;  // 1E
    virtual void          Unk_1F() = 0;  // 1F
    virtual void          Unk_20() = 0;  // 20
    virtual void          Unk_21() = 0;  // 21
    virtual void          Unk_22() = 0;  // 22
    virtual void          Unk_23() = 0;  // 23
    virtual void          Unk_24() = 0;  // 24
    virtual void          Unk_25() = 0;  // 25
    virtual void          Unk_26() = 0;  // 26
    virtual void          Unk_27() = 0;  // 27
    virtual World1087670* GetWorld() = 0;  // 28

    void Function1087670(void* a_arg);  // compared: 0x1087670

    std::uint8_t unk08[0x8];  // 08
    Body1087670* body;        // 10
};
static_assert(offsetof(Owner1087670, body) == 0x10, "body offset");
