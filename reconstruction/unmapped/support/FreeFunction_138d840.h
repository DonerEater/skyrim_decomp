// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function138d840: GUESS(low)
// RefCountBlock138d840, SharedHandle138d840, SourcePair138d840: GUESS(low)
// InnerBase138d840, InnerDerived138d840, SubMember138d840, BaseObject138d840: GUESS(low)
// TargetObject138d840, g_acquireBlockFn_138d840, g_instanceCounter_138d840: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

extern void* (*g_acquireBlockFn_138d840)(std::size_t a_size);
extern std::int64_t g_instanceCounter_138d840;

struct RefCountBlock138d840 {
    std::uint8_t unk00[0x08];
    long uses08;
};
static_assert(offsetof(RefCountBlock138d840, uses08) == 0x08, "RefCountBlock138d840::uses08");

struct SharedHandle138d840 {
    void* ptr00;
    RefCountBlock138d840* ctrl08;

    SharedHandle138d840(const SharedHandle138d840& a_other)
        : ptr00(nullptr)
        , ctrl08(nullptr)
    {
        if (a_other.ctrl08 != nullptr) {
            // Atomically increment the shared control block reference count.
            _InterlockedIncrement(&a_other.ctrl08->uses08);
        }
        ptr00 = a_other.ptr00;
        ctrl08 = a_other.ctrl08;
    }
};
static_assert(offsetof(SharedHandle138d840, ptr00) == 0x00, "SharedHandle138d840::ptr00");
static_assert(offsetof(SharedHandle138d840, ctrl08) == 0x08, "SharedHandle138d840::ctrl08");
static_assert(sizeof(SharedHandle138d840) == 0x10, "SharedHandle138d840 size");

struct SourcePair138d840 {
    std::uint8_t unk00[0x08];
    SharedHandle138d840 first08;
    SharedHandle138d840 second18;
};
static_assert(offsetof(SourcePair138d840, first08) == 0x08, "SourcePair138d840::first08");
static_assert(offsetof(SourcePair138d840, second18) == 0x18, "SourcePair138d840::second18");

struct InnerBase138d840 {
    virtual void Slot00();

    InnerBase138d840()
    {
        // Atomically advance the global instance counter during base initialization.
        _InterlockedExchangeAdd64(&g_instanceCounter_138d840, 1);
    }
};
static_assert(sizeof(InnerBase138d840) == 0x08, "InnerBase138d840 size");

struct InnerDerived138d840 : InnerBase138d840 {
    SharedHandle138d840 first08;
    SharedHandle138d840 second18;

    explicit InnerDerived138d840(const SourcePair138d840& a_source)
        : InnerBase138d840()
        , first08(a_source.first08)
        , second18(a_source.second18)
    {
    }

    ~InnerDerived138d840();
    void Slot00() override;
};
static_assert(offsetof(InnerDerived138d840, first08) == 0x08, "InnerDerived138d840::first08");
static_assert(offsetof(InnerDerived138d840, second18) == 0x18, "InnerDerived138d840::second18");
static_assert(sizeof(InnerDerived138d840) == 0x28, "InnerDerived138d840 size");

struct SubMember138d840 {
    std::uint8_t unk00[0x28];

    SubMember138d840();
};
static_assert(sizeof(SubMember138d840) == 0x28, "SubMember138d840 size");

struct BaseObject138d840 {
    virtual void Slot00();

    std::uint64_t field08;
    std::uint16_t field10;

    BaseObject138d840()
        : field08(0u)
        , field10(0u)
    {
    }

    ~BaseObject138d840();
};
static_assert(offsetof(BaseObject138d840, field08) == 0x08, "BaseObject138d840::field08");
static_assert(offsetof(BaseObject138d840, field10) == 0x10, "BaseObject138d840::field10");
static_assert(sizeof(BaseObject138d840) == 0x18, "BaseObject138d840 size");

struct TargetObject138d840 : BaseObject138d840 {
    std::int64_t durationNs18;
    std::uint64_t field20;
    InnerDerived138d840 inner28;
    SubMember138d840 sub50;
    bool flag78;

    TargetObject138d840(std::int64_t a_durationNs, const SourcePair138d840* a_source)
        : BaseObject138d840()
        , durationNs18(a_durationNs)
        , field20(0u)
        , inner28(*a_source)
        , sub50()
        , flag78(false)
    {
    }

    void Slot00() override;
};
static_assert(offsetof(TargetObject138d840, durationNs18) == 0x18, "TargetObject138d840::durationNs18");
static_assert(offsetof(TargetObject138d840, field20) == 0x20, "TargetObject138d840::field20");
static_assert(offsetof(TargetObject138d840, inner28) == 0x28, "TargetObject138d840::inner28");
static_assert(offsetof(TargetObject138d840, sub50) == 0x50, "TargetObject138d840::sub50");
static_assert(offsetof(TargetObject138d840, flag78) == 0x78, "TargetObject138d840::flag78");
static_assert(sizeof(TargetObject138d840) == 0x80, "TargetObject138d840 size");

// Creates and initializes a TargetObject138d840 from a duration in seconds and a pair of shared handles.
TargetObject138d840* Function138d840(const std::int64_t* a_seconds, const SourcePair138d840* a_source);  // compared: 0x138d840
