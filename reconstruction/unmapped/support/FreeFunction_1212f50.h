// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Owner_1212f50, Base_1212f50, ArrayBase_1212f50, SmallAllocator_1212f50, Array_1212f50, SmallArray_1212f50, SpinState_1212f50, PolicyBase_1212f50, DefaultPolicy_1212f50, InitLock_1212f50, Apply, GetSingleton, s_defaultPolicy, refCount, capacity, unk04, inlineData, size, owner, count, arrayA, arrayB, arrayC, lock, field110, policy, a_arg, a_lock, N: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct __declspec(novtable) Base_1212f50
{
    Base_1212f50() : refCount(0) {}
    virtual ~Base_1212f50();

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(Base_1212f50) == 0x10, "Base_1212f50 size");

struct ArrayBase_1212f50
{
    ArrayBase_1212f50();  // callee at 0xce0970

    std::uint32_t size;  // 00
};

template <std::size_t N>
struct SmallAllocator_1212f50
{
    SmallAllocator_1212f50() : capacity(0x80000000u) {}

    std::uint32_t capacity;       // 00
    std::uint32_t unk04;          // 04
    std::uint64_t inlineData[N];  // 08
};

template <std::size_t N>
struct Array_1212f50 : public SmallAllocator_1212f50<N>, public ArrayBase_1212f50
{
    Array_1212f50() {}
    ~Array_1212f50();
};

template <std::size_t N>
struct SmallArray_1212f50 : public Array_1212f50<N>
{
    SmallArray_1212f50() {}
};
static_assert(sizeof(SmallArray_1212f50<2>) == 0x20, "SmallArray_1212f50<2> size");
static_assert(sizeof(SmallArray_1212f50<1>) == 0x18, "SmallArray_1212f50<1> size");
static_assert(sizeof(SmallArray_1212f50<22>) == 0xC0, "SmallArray_1212f50<22> size");

struct SpinState_1212f50
{
    std::uint32_t owner;  // 00
    std::uint32_t count;  // 04
};
static_assert(sizeof(SpinState_1212f50) == 0x08, "SpinState_1212f50 size");

void InitLock_1212f50(SpinState_1212f50* a_lock);  // callee at 0xce3230

struct PolicyBase_1212f50
{
    virtual ~PolicyBase_1212f50() {}
    virtual void Apply() = 0;
};

struct DefaultPolicy_1212f50 : public PolicyBase_1212f50
{
    DefaultPolicy_1212f50() = default;
    ~DefaultPolicy_1212f50() override;
    void Apply() override;

    static DefaultPolicy_1212f50* GetSingleton()
    {
        static DefaultPolicy_1212f50 s_defaultPolicy = DefaultPolicy_1212f50();
        return &s_defaultPolicy;
    }
};
static_assert(sizeof(DefaultPolicy_1212f50) == 0x08, "DefaultPolicy_1212f50 size");

struct Owner_1212f50 : public Base_1212f50
{
    explicit Owner_1212f50(std::uint32_t a_arg);  // compared: 0x1212f50

    SmallArray_1212f50<2>  arrayA;    // 010
    SmallArray_1212f50<1>  arrayB;    // 030
    SmallArray_1212f50<22> arrayC;    // 048
    SpinState_1212f50      lock;      // 108
    std::uint32_t          field110;  // 110
    DefaultPolicy_1212f50* policy;    // 118
};
static_assert(offsetof(Owner_1212f50, arrayA) == 0x010, "arrayA offset");
static_assert(offsetof(Owner_1212f50, arrayB) == 0x030, "arrayB offset");
static_assert(offsetof(Owner_1212f50, arrayC) == 0x048, "arrayC offset");
static_assert(offsetof(Owner_1212f50, lock) == 0x108, "lock offset");
static_assert(offsetof(Owner_1212f50, field110) == 0x110, "field110 offset");
static_assert(offsetof(Owner_1212f50, policy) == 0x118, "policy offset");
