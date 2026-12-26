// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Heap_db96b0, HeapVtbl_db96b0, Name_db96b0, Ctx_db96b0, Env_db96b0, Obj_db96b0, Val_db96b0, PropFlags_db96b0, Target_db96b0, TargetVtbl_db96b0, Release_cf6c80, Functiondb96b0, unk00, alloc50, vtable00, name298, unk2A0, heap520, ctx00, refCount10, unk14, flags00, setMember50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_db96b0;
struct Env_db96b0;
struct Target_db96b0;
struct Val_db96b0;
struct PropFlags_db96b0;

struct HeapVtbl_db96b0
{
    void* unk00[10];
    void* (*alloc50)(Heap_db96b0* a_heap, std::size_t a_size, const void* a_info);
};
static_assert(offsetof(HeapVtbl_db96b0, alloc50) == 0x50, "HeapVtbl_db96b0::alloc50");

struct Heap_db96b0
{
    const HeapVtbl_db96b0* vtable00;
};

struct Name_db96b0
{
    std::uint8_t unk00[0x8];
};

struct Ctx_db96b0
{
    std::uint8_t unk00[0x298];
    Name_db96b0  name298;
    std::uint8_t unk2A0[0x280];
    Heap_db96b0* heap520;
};
static_assert(offsetof(Ctx_db96b0, name298) == 0x298, "Ctx_db96b0::name298");
static_assert(offsetof(Ctx_db96b0, heap520) == 0x520, "Ctx_db96b0::heap520");

struct Env_db96b0
{
    Ctx_db96b0* ctx00;
};

struct Obj_db96b0
{
    // Allocates an Obj_db96b0 instance from the given Scaleform heap.
    static void* operator new(std::size_t a_size, Heap_db96b0* a_heap)
    {
        return a_heap->vtable00->alloc50(a_heap, a_size, nullptr);
    }

    explicit Obj_db96b0(Env_db96b0* a_env);  // callee: 0xd6aba0

    std::uint8_t  unk00[0x10];
    std::uint32_t refCount10;
    std::uint8_t  unk14[0x84];
};
static_assert(offsetof(Obj_db96b0, refCount10) == 0x10, "Obj_db96b0::refCount10");
static_assert(sizeof(Obj_db96b0) == 0x98, "Obj_db96b0 size");

struct Val_db96b0
{
    explicit Val_db96b0(Obj_db96b0* a_obj);  // callee: 0xd0bb00
    ~Val_db96b0();                           // callee: 0xd0be30

    std::uint8_t unk00[0x20];
};
static_assert(sizeof(Val_db96b0) == 0x20, "Val_db96b0 size");

struct PropFlags_db96b0
{
    std::uint8_t flags00;
};
static_assert(sizeof(PropFlags_db96b0) == 0x1, "PropFlags_db96b0 size");

struct TargetVtbl_db96b0
{
    void* unk00[10];
    void (*setMember50)(Target_db96b0* a_self, Env_db96b0* a_env, const Name_db96b0* a_name, const Val_db96b0& a_val, const PropFlags_db96b0& a_flags);
};
static_assert(offsetof(TargetVtbl_db96b0, setMember50) == 0x50, "TargetVtbl_db96b0::setMember50");

struct Target_db96b0
{
    const TargetVtbl_db96b0* vtable00;
};

void Release_cf6c80(Obj_db96b0* a_obj);  // callee: 0xcf6c80

bool Functiondb96b0(Env_db96b0* a_env, Target_db96b0* a_target);  // compared: 0xdb96b0
