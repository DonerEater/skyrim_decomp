// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Heap_1180870, Owner_1180870, StringNode_1180870, StringPtr_1180870, RefPtr_1180870, NtsPtr_1180870, ResPtr_1180870, SubObj_1180870, State_1180870, BaseA_1180870, BaseB_1180870, Derived_1180870, g_heap_1180870, ReleaseRef_1180870, ReleaseNts_1180870, ReleaseRes_1180870: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Heap_1180870
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void Free(void* a_ptr);
};

extern Heap_1180870* g_heap_1180870;  // global at 0x3275ae0

void ReleaseRef_1180870(void* a_obj);  // callee: 0xcf3250
void ReleaseNts_1180870(void* a_obj);  // callee: 0xcf3270
void ReleaseRes_1180870(void* a_obj);  // callee: 0xd07fb0

struct Owner_1180870
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
};

struct StringNode_1180870
{
    std::uint64_t field00;
    long          refCount;
};
static_assert(offsetof(StringNode_1180870, refCount) == 0x08, "StringNode_1180870::refCount");

struct StringPtr_1180870
{
    std::uintptr_t taggedPtr;

    inline ~StringPtr_1180870()
    {
        StringNode_1180870* node = reinterpret_cast<StringNode_1180870*>(taggedPtr & ~std::uintptr_t(3));
        // Decrement the string buffer reference count atomically.
        if (_InterlockedExchangeAdd(&node->refCount, -1) == 1) {
            g_heap_1180870->Free(node);
        }
    }
};

struct RefPtr_1180870
{
    void* ptr;

    inline ~RefPtr_1180870()
    {
        if (ptr != nullptr) {
            ReleaseRef_1180870(ptr);
        }
    }
};

struct NtsPtr_1180870
{
    void* ptr;

    inline ~NtsPtr_1180870()
    {
        if (ptr != nullptr) {
            ReleaseNts_1180870(ptr);
        }
    }
};

struct ResPtr_1180870
{
    void* ptr;

    inline ~ResPtr_1180870()
    {
        if (ptr != nullptr) {
            ReleaseRes_1180870(ptr);
        }
    }
};

struct SubObj_1180870
{
    ~SubObj_1180870();  // callee: 0xdef990

    std::uint64_t field00;
};

struct State_1180870
{
    static void operator delete(void* a_ptr)
    {
        g_heap_1180870->Free(a_ptr);
    }

    RefPtr_1180870    ref00;
    ResPtr_1180870    res08;
    NtsPtr_1180870    nts10;
    NtsPtr_1180870    nts18;
    NtsPtr_1180870    nts20;
    RefPtr_1180870    ref28;
    SubObj_1180870    sub30;
    std::uint64_t     words38[94];
    RefPtr_1180870    ref328;
    std::uint64_t     words330[3];
    StringPtr_1180870 str348;
    std::uint64_t     words350[3];
    RefPtr_1180870    ref368;
};
static_assert(offsetof(State_1180870, sub30) == 0x30, "State_1180870::sub30");
static_assert(offsetof(State_1180870, ref328) == 0x328, "State_1180870::ref328");
static_assert(offsetof(State_1180870, str348) == 0x348, "State_1180870::str348");
static_assert(offsetof(State_1180870, ref368) == 0x368, "State_1180870::ref368");

struct BaseA_1180870
{
    virtual ~BaseA_1180870();  // callee: 0xcf3100

    std::uint32_t refCount;
    std::uint32_t field0C;
};
static_assert(sizeof(BaseA_1180870) == 0x10, "BaseA_1180870 size");

struct BaseB_1180870
{
    virtual ~BaseB_1180870() {}
};
static_assert(sizeof(BaseB_1180870) == 0x08, "BaseB_1180870 size");

struct Derived_1180870 : BaseA_1180870, BaseB_1180870
{
    ~Derived_1180870() override;  // compared: 0x1180870

    State_1180870* state;
    Owner_1180870* owner;
    bool           flag28;
};
static_assert(offsetof(Derived_1180870, state) == 0x18, "Derived_1180870::state");
static_assert(offsetof(Derived_1180870, owner) == 0x20, "Derived_1180870::owner");
static_assert(offsetof(Derived_1180870, flag28) == 0x28, "Derived_1180870::flag28");
