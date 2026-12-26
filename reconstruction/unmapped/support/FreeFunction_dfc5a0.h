// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondfc5a0, Heap_dfc5a0, ObjA_dfc5a0, ObjB_dfc5a0, Sub18_dfc5a0, ObjC_dfc5a0, Owner_dfc5a0, g_globalHeap_dfc5a0, Vfunc00, Vfunc08, Vfunc10, Vfunc18, Vfunc20, Vfunc28, Vfunc30, Vfunc38, Vfunc40, Vfunc48, Vfunc50, Vfunc58, Free, Vfunc68, AllocAutoHeapRaw, AllocAutoHeap, Release_cf3250, AddRef_d077d0, Release_d07fb0, Destroy_df9f10, refCount, unk04, unk0C, unk10, unk14, unk08, sub18, scale20, field24, field28, unk2C, res30, unk38, unk00, slot30, a_ptr, a_thisPtr, a_size, a_info, a_statId, a_objA, a_unused, a_res, a_self: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class Heap_dfc5a0
{
public:
    virtual void  Vfunc00();  // +0x00
    virtual void  Vfunc08();  // +0x08
    virtual void  Vfunc10();  // +0x10
    virtual void  Vfunc18();  // +0x18
    virtual void  Vfunc20();  // +0x20
    virtual void  Vfunc28();  // +0x28
    virtual void  Vfunc30();  // +0x30
    virtual void  Vfunc38();  // +0x38
    virtual void  Vfunc40();  // +0x40
    virtual void  Vfunc48();  // +0x48
    virtual void  Vfunc50();  // +0x50
    virtual void  Vfunc58();  // +0x58
    virtual void  Free(void* a_ptr);  // +0x60
    virtual void  Vfunc68();  // +0x68
    virtual void* AllocAutoHeapRaw(const void* a_thisPtr, std::size_t a_size, const std::uint32_t* a_info);  // +0x70

    void* AllocAutoHeap(const void* a_thisPtr, std::size_t a_size, std::uint32_t a_statId)
    {
        return AllocAutoHeapRaw(a_thisPtr, a_size, &a_statId);
    }
};

extern Heap_dfc5a0* g_globalHeap_dfc5a0;  // data at 0x3275ae0

class ObjA_dfc5a0
{
public:
    ObjA_dfc5a0();  // callee at 0xe17d70
    virtual ~ObjA_dfc5a0();  // +0x00

    void Release_cf3250();  // callee at 0xcf3250

    std::int32_t  refCount;     // 08
    std::uint32_t unk0C;        // 0C
    std::uint64_t unk10[0x0C];  // 10..6F
};
static_assert(sizeof(ObjA_dfc5a0) == 0x70, "ObjA_dfc5a0 size");

class ObjB_dfc5a0
{
public:
    ObjB_dfc5a0(ObjA_dfc5a0* a_objA, void* a_unused);  // callee at 0xe17fb0
    virtual ~ObjB_dfc5a0();  // +0x00

    void AddRef_d077d0();   // callee at 0xd077d0
    void Release_d07fb0();  // callee at 0xd07fb0

    std::int32_t  refCount;    // 08
    std::uint32_t unk0C;       // 0C
    std::uint64_t unk10[0x09]; // 10..57
};
static_assert(sizeof(ObjB_dfc5a0) == 0x58, "ObjB_dfc5a0 size");

struct Sub18_dfc5a0
{
    Sub18_dfc5a0();  // callee at 0xcfd1b0

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Sub18_dfc5a0) == 0x08, "Sub18_dfc5a0 size");

struct ObjC_dfc5a0
{
    explicit ObjC_dfc5a0(ObjB_dfc5a0* a_res) :
        refCount(1),
        unk08(nullptr),
        unk10(0u),
        sub18(),
        scale20(1.0f)
    {
        if (a_res) {
            a_res->AddRef_d077d0();
        }
        res30 = a_res;
        unk38 = nullptr;
        field24 = 0u;
        field28 = 0u;
    }

    void Destroy_df9f10();  // callee at 0xdf9f10

    std::int32_t  refCount;  // 00
    std::uint32_t unk04;     // 04
    void*         unk08;     // 08
    std::uint32_t unk10;     // 10
    std::uint32_t unk14;     // 14
    Sub18_dfc5a0  sub18;     // 18
    float         scale20;   // 20
    std::uint32_t field24;   // 24
    std::uint32_t field28;   // 28
    std::uint32_t unk2C;     // 2C
    ObjB_dfc5a0*  res30;     // 30
    void*         unk38;     // 38
};
static_assert(offsetof(ObjC_dfc5a0, sub18) == 0x18, "ObjC_dfc5a0::sub18 offset");
static_assert(offsetof(ObjC_dfc5a0, scale20) == 0x20, "ObjC_dfc5a0::scale20 offset");
static_assert(offsetof(ObjC_dfc5a0, res30) == 0x30, "ObjC_dfc5a0::res30 offset");
static_assert(sizeof(ObjC_dfc5a0) == 0x40, "ObjC_dfc5a0 size");

struct Owner_dfc5a0
{
    std::uint64_t unk00[6];  // 00..2F
    ObjC_dfc5a0*  slot30;    // 30
};
static_assert(offsetof(Owner_dfc5a0, slot30) == 0x30, "Owner_dfc5a0::slot30 offset");

void Functiondfc5a0(Owner_dfc5a0* a_self);  // compared: 0xdfc5a0
