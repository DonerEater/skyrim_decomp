// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_memMgrGuard_febc30, g_memMgr_febc30, MemMgrEnsure_cde810, MemMgrAlloc_cde250: GUESS(low)
// FreeMem_eaca30, Target_febc30, TargetList_febc30, Owner_febc30: GUESS(low)
// TimeController_febc30, ArrayBase_febc30, Array_febc30, Controller_febc30, Functionfebc30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_memMgrGuard_febc30;  // data at 0x369ac98
extern std::uint8_t  g_memMgr_febc30[];     // data at 0x369a810

void  MemMgrEnsure_cde810(void* a_mgr, std::uint32_t* a_guard);                                            // callee at 0xcde810
void* MemMgrAlloc_cde250(void* a_mgr, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);      // callee at 0xcde250
void  FreeMem_eaca30(void* a_ptr);                                                                         // callee at 0xeaca30

struct Controller_febc30;

struct Target_febc30
{
    void RemoveController_eeb3a0(Controller_febc30* a_ctrl);  // callee at 0xeeb3a0
};

struct TargetList_febc30
{
    // Initializes an empty target pointer list.
    TargetList_febc30() :
        data00(nullptr),
        capacity08(0),
        count0C(0)
    {
    }

    // Frees the target pointer buffer.
    ~TargetList_febc30()
    {
        FreeMem_eaca30(data00);
    }

    Target_febc30** data00;      // 00
    std::uint32_t   capacity08;  // 08
    std::uint32_t   count0C;     // 0C
};
static_assert(sizeof(TargetList_febc30) == 0x10, "TargetList_febc30 size");
static_assert(offsetof(TargetList_febc30, count0C) == 0x0C, "TargetList_febc30::count0C offset");

struct Owner_febc30
{
    void CollectTargets_fec1b0(TargetList_febc30& a_out);  // callee at 0xfec1b0
};

class TimeController_febc30
{
public:
    TimeController_febc30();           // callee at 0xef8230
    virtual ~TimeController_febc30();  // callee at 0xef82c0
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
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
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void SetTarget(Target_febc30* a_target);  // 140

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    void*         unk38;  // 38
    void*         unk40;  // 40
};
static_assert(sizeof(TimeController_febc30) == 0x48, "TimeController_febc30 size");

class ArrayBase_febc30
{
public:
    static void* Allocate(std::uint32_t a_count);

    // Initializes an empty growable array header.
    ArrayBase_febc30(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
    {
        capacity10 = static_cast<std::uint16_t>(a_maxSize);
        growBy16 = static_cast<std::uint16_t>(a_growBy);
        freeIdx12 = 0;
        size14 = 0;
        if (capacity10 > 0) {
            data08 = Allocate(capacity10);
        } else {
            data08 = nullptr;
        }
    }

    virtual ~ArrayBase_febc30();

    void*         data08;      // 08
    std::uint16_t capacity10;  // 10
    std::uint16_t freeIdx12;   // 12
    std::uint16_t size14;      // 14
    std::uint16_t growBy16;    // 16
};
static_assert(sizeof(ArrayBase_febc30) == 0x18, "ArrayBase_febc30 size");

class Array_febc30 : public ArrayBase_febc30
{
public:
    // Initializes the derived array with its concrete vtable.
    Array_febc30(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1) :
        ArrayBase_febc30(a_maxSize, a_growBy)
    {
    }
    ~Array_febc30() override;
};

struct Controller_febc30 : public TimeController_febc30
{
    // Allocates a controller instance from the global memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrGuard_febc30 != 2) {
            MemMgrEnsure_cde810(g_memMgr_febc30, &g_memMgrGuard_febc30);
        }
        return MemMgrAlloc_cde250(g_memMgr_febc30, a_size, 0, false);
    }

    // Initializes the controller fields and embedded array.
    Controller_febc30() :
        unk48(-1),
        unk4C(0),
        array50()
    {
    }

    ~Controller_febc30() override;

    bool Init_febd80(Target_febc30* a_target);  // callee at 0xfebd80
    void Update_febae0(std::uint32_t a_arg);    // callee at 0xfebae0

    std::int32_t  unk48;    // 48
    std::uint32_t unk4C;    // 4C
    Array_febc30  array50;  // 50
};
static_assert(sizeof(Controller_febc30) == 0x68, "Controller_febc30 size");
static_assert(offsetof(Controller_febc30, unk48) == 0x48, "Controller_febc30::unk48 offset");
static_assert(offsetof(Controller_febc30, array50) == 0x50, "Controller_febc30::array50 offset");

bool Functionfebc30(Owner_febc30* a_owner);  // compared: 0xfebc30
