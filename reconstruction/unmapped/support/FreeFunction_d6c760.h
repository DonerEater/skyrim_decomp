// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Env_d6c760, StrNode_d6c760, Str_d6c760, Val_d6c760, PropFlags_d6c760, Table_d6c760, Dst_d6c760, Src_d6c760, Functiond6c760, unk00, refCount10, Release_d0a7e0, node00, type00, unk01, intVal08, unk0C, DropRefs_d0cd70, ToString_d0ead0, SetInt, flags00, Virt00, Virt08, Virt10, SetMember18, table20, env30, size38, GetElement_d0c7f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Env_d6c760;
struct Table_d6c760;
struct Val_d6c760;
struct PropFlags_d6c760;

struct StrNode_d6c760
{
    void Release_d0a7e0();  // callee: 0xd0a7e0

    std::uint8_t  unk00[0x10];
    std::uint32_t refCount10;
};
static_assert(offsetof(StrNode_d6c760, refCount10) == 0x10, "StrNode_d6c760::refCount10");

struct Str_d6c760
{
    // Releases the string node when its reference count drops to zero.
    ~Str_d6c760()
    {
        StrNode_d6c760* const node = node00;
        if (--node->refCount10 == 0u) {
            node->Release_d0a7e0();
        }
    }

    StrNode_d6c760* node00;
};
static_assert(sizeof(Str_d6c760) == 0x8, "Str_d6c760 size");

struct Val_d6c760
{
    // Initializes an undefined value with type tag 0.
    Val_d6c760() : type00(0u) {}

    ~Val_d6c760();  // callee: 0xd0be30

    void       DropRefs_d0cd70();                                                                       // callee: 0xd0cd70
    Str_d6c760 ToString_d0ead0(Env_d6c760* a_env, std::int32_t a_precision, std::uint8_t a_flag) const;  // callee: 0xd0ead0

    // Assigns an integer value, dropping any prior heap-backed payload first.
    void SetInt(std::int32_t a_value)
    {
        if (type00 >= 5u) {
            DropRefs_d0cd70();
        }
        type00 = 4u;
        intVal08 = a_value;
    }

    std::uint8_t type00;
    std::uint8_t unk01[0x7];
    std::int32_t intVal08;
    std::uint8_t unk0C[0x14];
};
static_assert(offsetof(Val_d6c760, type00) == 0x0, "Val_d6c760::type00");
static_assert(offsetof(Val_d6c760, intVal08) == 0x8, "Val_d6c760::intVal08");
static_assert(sizeof(Val_d6c760) == 0x20, "Val_d6c760 size");

struct PropFlags_d6c760
{
    std::uint8_t flags00;
};
static_assert(sizeof(PropFlags_d6c760) == 0x1, "PropFlags_d6c760 size");

struct Table_d6c760
{
    virtual void Virt00();
    virtual void Virt08();
    virtual void Virt10();
    virtual void SetMember18(Env_d6c760* a_env, const Str_d6c760& a_key, const Val_d6c760* a_val, const PropFlags_d6c760& a_flags);
};

struct Dst_d6c760
{
    std::uint8_t unk00[0x20];
    Table_d6c760 table20;
};
static_assert(offsetof(Dst_d6c760, table20) == 0x20, "Dst_d6c760::table20");

struct Src_d6c760
{
    const Val_d6c760* GetElement_d0c7f0(std::int32_t a_index);  // callee: 0xd0c7f0

    std::uint8_t unk00[0x30];
    Env_d6c760*  env30;
    std::int32_t size38;
};
static_assert(offsetof(Src_d6c760, env30) == 0x30, "Src_d6c760::env30");
static_assert(offsetof(Src_d6c760, size38) == 0x38, "Src_d6c760::size38");

void Functiond6c760(Dst_d6c760* a_dst, Src_d6c760* a_src);  // compared: 0xd6c760
