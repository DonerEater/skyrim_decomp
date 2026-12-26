// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkAlloc_1099080, g_hkAlloc_1099080, GetHkAlloc_1099080, Body_1099080, Hit_1099080, InplaceHits_1099080, Collector_1099080, LockObj_1099080, World_1099080, WorldLock_1099080, Obj_1099080, Field340_1099080, Owner_1099080, CheckFlag_10687b0, Function1099080: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HkAlloc_1099080 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Free20(void* ptr, std::int32_t numBytes);
};

extern HkAlloc_1099080 g_hkAlloc_1099080;

inline HkAlloc_1099080& GetHkAlloc_1099080()
{
    return g_hkAlloc_1099080;
}

struct Body_1099080 {
    std::uint8_t unk00[0x2C];
    std::uint32_t flags2C;
};
static_assert(offsetof(Body_1099080, flags2C) == 0x2C, "Body_1099080 flags2C offset");

struct Hit_1099080 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    Body_1099080* body10;
    std::uint64_t unk18;
};
static_assert(sizeof(Hit_1099080) == 0x20, "Hit_1099080 size");
static_assert(offsetof(Hit_1099080, body10) == 0x10, "Hit_1099080 body10 offset");

struct InplaceHits_1099080 {
    InplaceHits_1099080()
    {
        data00 = storage10;
        capAndFlags0C = static_cast<std::int32_t>(0x80000010u);
        size08 = 0;
    }

    ~InplaceHits_1099080()
    {
        size08 = 0;
        const std::int32_t cap = capAndFlags0C;
        if (cap >= 0) {
            GetHkAlloc_1099080().Free20(data00, (cap & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(Hit_1099080)));
        }
    }

    Hit_1099080* data00;
    std::int32_t size08;
    std::int32_t capAndFlags0C;
    Hit_1099080 storage10[16];
};
static_assert(sizeof(InplaceHits_1099080) == 0x210, "InplaceHits_1099080 size");
static_assert(offsetof(InplaceHits_1099080, storage10) == 0x10, "InplaceHits_1099080 storage10 offset");

struct Collector_1099080 {
    Collector_1099080()
    {
        flag08 = false;
    }

    virtual ~Collector_1099080() {}

    bool flag08;
    InplaceHits_1099080 hits10;
};
static_assert(offsetof(Collector_1099080, flag08) == 0x08, "Collector_1099080 flag08 offset");
static_assert(offsetof(Collector_1099080, hits10) == 0x10, "Collector_1099080 hits10 offset");

struct LockObj_1099080 {
    void Unlock0_104fcc0();
    void Lock_104fce0();
    void Unlock_104fd00();
};

struct World_1099080 {
    std::uint8_t unk00[0x430];
    LockObj_1099080* lock430;
};
static_assert(offsetof(World_1099080, lock430) == 0x430, "World_1099080 lock430 offset");

struct WorldLock_1099080 {
    explicit WorldLock_1099080(World_1099080* a_world) : world00(a_world), mode08(1u)
    {
        if (world00 != nullptr && world00->lock430 != nullptr) {
            world00->lock430->Lock_104fce0();
        }
    }

    // The release is picked by the stored mode: the out-of-line destructor on the unwind path tests it.
    ~WorldLock_1099080()
    {
        if (world00 != nullptr && world00->lock430 != nullptr) {
            if (mode08 == 0u) {
                world00->lock430->Unlock0_104fcc0();
            } else {
                world00->lock430->Unlock_104fd00();
            }
        }
    }

    World_1099080* world00;
    std::uint32_t mode08;
};

struct Obj_1099080 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Slot60();
    virtual void Slot68();
    virtual void Slot70();
    virtual void Slot78();
    virtual void Slot80();
    virtual void Slot88();
    virtual void Collect90(Collector_1099080* collector, std::uint32_t flags);

    World_1099080* GetWorld() const { return world10; }

    std::uint64_t unk08;
    World_1099080* world10;
};
static_assert(offsetof(Obj_1099080, world10) == 0x10, "Obj_1099080 world10 offset");

struct Field340_1099080 {
    Obj_1099080* GetObj_b9ddf0();
};

struct Owner_1099080 {
    Obj_1099080* GetObj() const
    {
        return (field340 != nullptr) ? field340->GetObj_b9ddf0() : nullptr;
    }

    std::uint8_t unk00[0x340];
    Field340_1099080* field340;
};
static_assert(offsetof(Owner_1099080, field340) == 0x340, "Owner_1099080 field340 offset");

bool CheckFlag_10687b0(std::uint32_t flag);

bool Function1099080(Owner_1099080* self);  // compared: 0x1099080
