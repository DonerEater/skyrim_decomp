// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CallbackBase86d930, Callback86d930, Container86d930, InnerA86d930, InnerB86d930, MidMember86d930, Owner86d930, RegisterCallback_86d930, gSentinel_86d930, VFunc0, owner, unk00, innerA00, innerB10, capacity0C, freeCount10, freeIdx14, sentinel18, unk20, entries28, field00, first08, arg20, mid28, second58, field70, a_owner, a_inner, a_cb, a_arg1, a_arg2, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CallbackBase86d930
{
    virtual void VFunc0();

    ~CallbackBase86d930()
    {}
};

struct Callback86d930 : public CallbackBase86d930
{
    explicit Callback86d930(void* a_owner) :
        owner(a_owner)
    {}

    void* owner;  // 08
};
static_assert(sizeof(Callback86d930) == 0x10, "Callback86d930 size");

struct InnerA86d930
{
    InnerA86d930();
    ~InnerA86d930();

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(InnerA86d930) == 0x10, "InnerA86d930 size");

struct InnerB86d930
{
    InnerB86d930();
    ~InnerB86d930();

    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(InnerB86d930) == 0x08, "InnerB86d930 size");

extern void RegisterCallback_86d930(
    InnerB86d930* a_inner,
    const CallbackBase86d930& a_cb,
    std::uint32_t a_arg1,
    std::uint32_t a_arg2);

template <int Tag>
struct Container86d930
{
    Container86d930() :
        innerA00(),
        innerB10()
    {
        RegisterCallback_86d930(&innerB10, Callback86d930(this), 0x20u, 8u);
    }

    ~Container86d930();

    InnerA86d930 innerA00;  // 00
    InnerB86d930 innerB10;  // 10
};
static_assert(sizeof(Container86d930<0>) == 0x18, "Container86d930 size");

extern std::uint8_t gSentinel_86d930[];

struct MidMember86d930
{
    MidMember86d930() :
        capacity0C(0),
        freeCount10(0),
        freeIdx14(0),
        sentinel18(gSentinel_86d930),
        entries28(nullptr)
    {}

    ~MidMember86d930();

    std::uint8_t unk00[0x0C];   // 00
    std::uint32_t capacity0C;   // 0C
    std::uint32_t freeCount10;  // 10
    std::uint32_t freeIdx14;    // 14
    void* sentinel18;           // 18
    std::uint8_t unk20[0x08];   // 20
    void* entries28;            // 28
};
static_assert(sizeof(MidMember86d930) == 0x30, "MidMember86d930 size");

struct Owner86d930
{
    // Initializes both containers, the scatter table member, and scalar fields.
    explicit Owner86d930(void* a_arg);  // compared: 0x86d930

    std::uint64_t field00;        // 00
    Container86d930<0> first08;   // 08
    void* arg20;                  // 20
    MidMember86d930 mid28;        // 28
    Container86d930<1> second58;  // 58
    std::uint32_t field70;        // 70
};
static_assert(offsetof(Owner86d930, first08) == 0x08, "Owner86d930::first08 offset");
static_assert(offsetof(Owner86d930, arg20) == 0x20, "Owner86d930::arg20 offset");
static_assert(offsetof(Owner86d930, mid28) == 0x28, "Owner86d930::mid28 offset");
static_assert(offsetof(Owner86d930, second58) == 0x58, "Owner86d930::second58 offset");
static_assert(offsetof(Owner86d930, field70) == 0x70, "Owner86d930::field70 offset");
