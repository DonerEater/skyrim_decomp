// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond1a800, GStringData_d1a800, GHeap_d1a800, GString_d1a800, StateObj_d1a800, StatePtr_d1a800, StateBag_d1a800, Movie_d1a800, MovieOwner_d1a800, ASStringNode_d1a800, ASStringMgr_d1a800, StrContext_d1a800, ASString_d1a800, ASValue_d1a800, Env_d1a800, CallArgs_d1a800, g_heap_d1a800, g_prefix_d1a800, a_args: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct GStringData_d1a800
{
    std::size_t size;
    long        refCount;
    char        data[1];
};
static_assert(offsetof(GStringData_d1a800, refCount) == 0x8, "GStringData_d1a800::refCount offset");
static_assert(offsetof(GStringData_d1a800, data) == 0xC, "GStringData_d1a800::data offset");

class GHeap_d1a800
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Free_0C(void* a_ptr);
};

extern GHeap_d1a800* g_heap_d1a800;
extern const char    g_prefix_d1a800[];

class GString_d1a800
{
public:
    ~GString_d1a800()
    {
        GStringData_d1a800* desc = GetData();
        // Decrement shared string buffer reference count atomically.
        if (_InterlockedExchangeAdd(&desc->refCount, -1) == 1) {
            g_heap_d1a800->Free_0C(desc);
        }
    }

    GStringData_d1a800* GetData() const
    {
        return reinterpret_cast<GStringData_d1a800*>(heapTypeBits & ~static_cast<std::uintptr_t>(3));
    }

    const char* ToCStr() const
    {
        return GetData()->data;
    }

    std::uintptr_t heapTypeBits;
};

class StateObj_d1a800
{
public:
    virtual void           Unk_00();
    virtual void           Unk_01();
    virtual void           Unk_02();
    virtual void           Unk_03();
    virtual void           Unk_04();
    virtual GString_d1a800 GetName_05();

    void Release_cf3250();
};

class StatePtr_d1a800
{
public:
    explicit StatePtr_d1a800(StateObj_d1a800* a_ptr)
        : ptr(a_ptr)
    {
    }

    ~StatePtr_d1a800()
    {
        if (ptr) {
            ptr->Release_cf3250();
        }
    }

    StateObj_d1a800* ptr;
};

class StateBag_d1a800
{
public:
    virtual void             Unk_00();
    virtual void             Unk_01();
    virtual void             Unk_02();
    virtual StateObj_d1a800* GetState_03(std::uint32_t a_type);
};

struct Movie_d1a800
{
    std::uint8_t    unk00[0x10];
    StateBag_d1a800 stateBag10;
};
static_assert(offsetof(Movie_d1a800, stateBag10) == 0x10, "Movie_d1a800::stateBag10 offset");

class MovieOwner_d1a800
{
public:
    virtual void          Unk_00();
    virtual void          Unk_01();
    virtual void          Unk_02();
    virtual void          Unk_03();
    virtual void          Unk_04();
    virtual void          Unk_05();
    virtual void          Unk_06();
    virtual void          Unk_07();
    virtual void          Unk_08();
    virtual void          Unk_09();
    virtual void          Unk_0A();
    virtual void          Unk_0B();
    virtual void          Unk_0C();
    virtual void          Unk_0D();
    virtual void          Unk_0E();
    virtual void          Unk_0F();
    virtual void          Unk_10();
    virtual void          Unk_11();
    virtual void          Unk_12();
    virtual void          Unk_13();
    virtual void          Unk_14();
    virtual Movie_d1a800* GetMovie_15();
};

struct ASStringNode_d1a800
{
    void Release_d0a7e0();

    std::uint8_t  unk00[0x10];
    std::uint32_t refCount;
};
static_assert(offsetof(ASStringNode_d1a800, refCount) == 0x10, "ASStringNode_d1a800::refCount offset");

struct ASStringMgr_d1a800
{
    ASStringNode_d1a800* CreateString_d09b20(const char* a_str, std::uint32_t a_len, std::uint32_t a_flags);
    std::uint64_t        unk00;
};

struct StrContext_d1a800
{
    std::uint8_t        unk00[0x4F8];
    ASStringMgr_d1a800* strMgr4F8;
};
static_assert(offsetof(StrContext_d1a800, strMgr4F8) == 0x4F8, "StrContext_d1a800::strMgr4F8 offset");

class ASString_d1a800
{
public:
    explicit ASString_d1a800(ASStringNode_d1a800* a_node)
        : node(a_node)
    {
        ++node->refCount;
    }

    ~ASString_d1a800()
    {
        ASStringNode_d1a800* const n = node;
        if (--n->refCount == 0) {
            n->Release_d0a7e0();
        }
    }

    void Append_d08eb0(const char* a_str);

    ASStringNode_d1a800* node;
};

struct ASValue_d1a800
{
    void DropRefs_d0cd70();

    void SetString(const ASString_d1a800& a_str)
    {
        if (type >= 5) {
            DropRefs_d0cd70();
        }
        type = 5;
        strNode = a_str.node;
        ++a_str.node->refCount;
    }

    std::uint8_t         type;
    std::uint8_t         unk01[7];
    ASStringNode_d1a800* strNode;
};
static_assert(offsetof(ASValue_d1a800, strNode) == 0x8, "ASValue_d1a800::strNode offset");

struct Env_d1a800
{
    std::uint8_t      unk00[0xE8];
    MovieOwner_d1a800* movieOwnerE8;
    StrContext_d1a800* strCtxF0;
};
static_assert(offsetof(Env_d1a800, movieOwnerE8) == 0xE8, "Env_d1a800::movieOwnerE8 offset");
static_assert(offsetof(Env_d1a800, strCtxF0) == 0xF0, "Env_d1a800::strCtxF0 offset");

struct CallArgs_d1a800
{
    std::uint64_t   unk00;
    ASValue_d1a800* retVal08;
    std::uint8_t    unk10[0x20];
    Env_d1a800*     env30;
};
static_assert(offsetof(CallArgs_d1a800, retVal08) == 0x8, "CallArgs_d1a800::retVal08 offset");
static_assert(offsetof(CallArgs_d1a800, env30) == 0x30, "CallArgs_d1a800::env30 offset");

void Functiond1a800(CallArgs_d1a800* a_args);  // compared: 0xd1a800
