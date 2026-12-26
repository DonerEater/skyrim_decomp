// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9cb6b0, GenerateCRC_ce2570, TypeTag_9cb6b0, ScriptVar_9cb6b0, VM_9cb6b0, SmartPtr_9cb6b0, Waiter_9cb6b0, WaiterArray_9cb6b0, MapEntry_9cb6b0, NoOpFunctor_9cb6b0, WaitMap_9cb6b0, LatentWait_9cb6b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void GenerateCRC_ce2570(std::uint32_t& a_crc, std::uint32_t a_data);  // callee: 0xce2570

struct TypeTag_9cb6b0
{
    // Constructs a zeroed type descriptor.
    inline TypeTag_9cb6b0() :
        rawType00(0)
    {
    }

    // Constructs a type descriptor initialized to the given raw type tag.
    inline explicit TypeTag_9cb6b0(std::uint32_t a_tag) :
        rawType00(0)
    {
        tag00 = a_tag;
    }

    union
    {
        std::uint64_t rawType00;  // 00
        std::uint32_t tag00;      // 00
    };
};
static_assert(sizeof(TypeTag_9cb6b0) == 0x8, "TypeTag_9cb6b0 size");

struct ScriptVar_9cb6b0
{
    // Constructs a boolean script variable with type tag 5.
    inline explicit ScriptVar_9cb6b0(bool a_value)
    {
        const TypeTag_9cb6b0 info(5u);
        type00 = info;
        value08 = a_value;
    }

    // Releases any dynamic value held by this script variable.
    inline ~ScriptVar_9cb6b0()
    {
        Clear_1491a00();
    }

    void Clear_1491a00();  // callee: 0x1491a00

    TypeTag_9cb6b0 type00;   // 00
    std::uint64_t  value08;  // 08
};
static_assert(offsetof(ScriptVar_9cb6b0, value08) == 0x8, "ScriptVar_9cb6b0::value08 offset");
static_assert(sizeof(ScriptVar_9cb6b0) == 0x10, "ScriptVar_9cb6b0 size");

struct VM_9cb6b0
{
    virtual ~VM_9cb6b0();                                                              // 00
    virtual void Slot01();                                                             // 08
    virtual void Slot02();                                                             // 10
    virtual void Slot03();                                                             // 18
    virtual void Slot04();                                                             // 20
    virtual void Slot05();                                                             // 28
    virtual void Slot06();                                                             // 30
    virtual void Slot07();                                                             // 38
    virtual void Slot08();                                                             // 40
    virtual void Slot09();                                                             // 48
    virtual void Slot0A();                                                             // 50
    virtual void Slot0B();                                                             // 58
    virtual void Slot0C();                                                             // 60
    virtual void Slot0D();                                                             // 68
    virtual void Slot0E();                                                             // 70
    virtual void Slot0F();                                                             // 78
    virtual void Slot10();                                                             // 80
    virtual void Slot11();                                                             // 88
    virtual void Slot12();                                                             // 90
    virtual void Slot13();                                                             // 98
    virtual void Slot14();                                                             // A0
    virtual void Slot15();                                                             // A8
    virtual void Slot16();                                                             // B0
    virtual void Slot17();                                                             // B8
    virtual void Slot18();                                                             // C0
    virtual void Slot19();                                                             // C8
    virtual void Slot1A();                                                             // D0
    virtual void Slot1B();                                                             // D8
    virtual void Slot1C();                                                             // E0
    virtual void Slot1D();                                                             // E8
    virtual void Slot1E();                                                             // F0
    virtual void Slot1F();                                                             // F8
    virtual void Slot20();                                                             // 100
    virtual void Slot21();                                                             // 108
    virtual void Slot22();                                                             // 110
    virtual void Slot23();                                                             // 118
    virtual void Slot24();                                                             // 120
    virtual void Slot25();                                                             // 128
    virtual void Slot26();                                                             // 130
    virtual void Slot27();                                                             // 138
    virtual void Slot28();                                                             // 140
    virtual void Slot29();                                                             // 148
    virtual void Slot2A();                                                             // 150
    virtual void ReturnFromLatent_158(std::uint32_t a_stackId, const ScriptVar_9cb6b0& a_val);  // 158

    // volatile: decremented atomically via _InterlockedExchangeAdd in SmartPtr_9cb6b0::~SmartPtr_9cb6b0.
    volatile long refCount08;  // 08
};
static_assert(offsetof(VM_9cb6b0, refCount08) == 0x8, "VM_9cb6b0::refCount08 offset");

struct SmartPtr_9cb6b0
{
    // Atomically decrements the VM reference count and deletes the VM on the last reference.
    inline ~SmartPtr_9cb6b0()
    {
        VM_9cb6b0* ptr = ptr00;
        if (ptr) {
            // Decrement intrusive reference count and destroy when reaching zero.
            if (_InterlockedExchangeAdd(&ptr->refCount08, -1) == 1) {
                delete ptr;
            }
        }
    }

    VM_9cb6b0* ptr00;  // 00
};

struct Waiter_9cb6b0
{
    std::uint32_t   stackId00;  // 00
    SmartPtr_9cb6b0 vm08;       // 08
};
static_assert(offsetof(Waiter_9cb6b0, vm08) == 0x8, "Waiter_9cb6b0::vm08 offset");
static_assert(sizeof(Waiter_9cb6b0) == 0x10, "Waiter_9cb6b0 size");

struct WaiterArray_9cb6b0
{
    void Deallocate_ce0ed0();  // callee: 0xce0ed0

    // Destroys all waiter elements, releases the backing allocation, and zeroes the element count.
    inline void Clear()
    {
        if (data00) {
            Waiter_9cb6b0* cur = data00;
            const std::uint32_t count = size10;
            for (std::uint32_t i = 0u; i < count; ++i) {
                cur[i].~Waiter_9cb6b0();
            }
            Deallocate_ce0ed0();
            size10 = 0u;
        }
    }

    Waiter_9cb6b0* data00;      // 00
    std::uint32_t  capacity08;  // 08
    std::uint32_t  unk0C;       // 0C
    std::uint32_t  size10;      // 10
};
static_assert(offsetof(WaiterArray_9cb6b0, size10) == 0x10, "WaiterArray_9cb6b0::size10 offset");

struct MapEntry_9cb6b0
{
    std::uint32_t    key00;   // 00
    bool             flag04;  // 04
    MapEntry_9cb6b0* next08;  // 08
};
static_assert(offsetof(MapEntry_9cb6b0, flag04) == 0x4, "MapEntry_9cb6b0::flag04 offset");
static_assert(offsetof(MapEntry_9cb6b0, next08) == 0x8, "MapEntry_9cb6b0::next08 offset");
static_assert(sizeof(MapEntry_9cb6b0) == 0x10, "MapEntry_9cb6b0 size");

struct NoOpFunctor_9cb6b0
{
};

struct WaitMap_9cb6b0
{
    bool SetAt_1c5ad0(const std::uint32_t& a_key, const bool& a_val, NoOpFunctor_9cb6b0& a_fn);  // callee: 0x1c5ad0

    // Looks up a key in the scatter table using CRC32 hashing and chain traversal.
    inline MapEntry_9cb6b0* Find(std::uint32_t a_key) const
    {
        std::uint32_t hash;
        GenerateCRC_ce2570(hash, a_key);
        if (!entries20) {
            return nullptr;
        }
        MapEntry_9cb6b0* entry = &entries20[hash & (capacity04 - 1u)];
        if (entry->next08) {
            do {
                if (entry->key00 == a_key) {
                    return entry;
                }
                entry = entry->next08;
            } while (entry != sentinel10);
        }
        return nullptr;
    }

    std::uint32_t    unk00;       // 00
    std::uint32_t    capacity04;  // 04
    std::uint32_t    freeCount08; // 08
    std::uint32_t    lastFree0C;  // 0C
    MapEntry_9cb6b0* sentinel10;  // 10
    std::uint64_t    unk18;       // 18
    MapEntry_9cb6b0* entries20;   // 20
};
static_assert(offsetof(WaitMap_9cb6b0, capacity04) == 0x4, "WaitMap_9cb6b0::capacity04 offset");
static_assert(offsetof(WaitMap_9cb6b0, sentinel10) == 0x10, "WaitMap_9cb6b0::sentinel10 offset");
static_assert(offsetof(WaitMap_9cb6b0, entries20) == 0x20, "WaitMap_9cb6b0::entries20 offset");

struct LatentWait_9cb6b0
{
    std::uint64_t      unk00;        // 00
    WaiterArray_9cb6b0 waiters08;    // 08
    std::uint64_t      unk20;        // 20
    WaitMap_9cb6b0     map28;        // 28
    std::uint32_t      remaining50;  // 50
};
static_assert(offsetof(LatentWait_9cb6b0, waiters08) == 0x8, "LatentWait_9cb6b0::waiters08 offset");
static_assert(offsetof(LatentWait_9cb6b0, map28) == 0x28, "LatentWait_9cb6b0::map28 offset");
static_assert(offsetof(LatentWait_9cb6b0, remaining50) == 0x50, "LatentWait_9cb6b0::remaining50 offset");

void Function9cb6b0(LatentWait_9cb6b0* a_self, std::uint32_t a_key);  // compared: 0x9cb6b0
