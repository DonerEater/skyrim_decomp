// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap_e9bd40, RefBase_e9bd40, Inner_e9bd40, WrapperInner_e9bd40, FallbackInner_e9bd40, InnerPtr_e9bd40, DelegatedBase_e9bd40, Derived_e9bd40, g_globalHeap_e9bd40, CreateInner_e9bd40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Global Scaleform heap allocator providing slot 10 (+0x50) Alloc.
struct Heap_e9bd40 {
    virtual void Vfn00();
    virtual void Vfn08();
    virtual void Vfn10();
    virtual void Vfn18();
    virtual void Vfn20();
    virtual void Vfn28();
    virtual void Vfn30();
    virtual void Vfn38();
    virtual void Vfn40();
    virtual void Vfn48();
    virtual void* Alloc(std::size_t size, const void* debugInfo);  // 0x50
};

extern Heap_e9bd40* g_globalHeap_e9bd40;  // global: 0x3275ae0

// Reference-counted Scaleform base class with vtable 0x18ef390 and refCount at 0x08.
class RefBase_e9bd40 {
public:
    RefBase_e9bd40() : refCount(1) {}
    virtual ~RefBase_e9bd40();  // 0x00

    void Release();  // callee: 0xcf3250

    static void* operator new(std::size_t size)
    {
        return g_globalHeap_e9bd40->Alloc(size, nullptr);
    }

    // volatile: reference count is updated via atomic operations across threads.
    volatile std::int32_t refCount;  // 0x08
    std::uint32_t unk0c;  // 0x0c
};
static_assert(sizeof(RefBase_e9bd40) == 0x10, "RefBase_e9bd40 size");

// Inner stream/file object returned by 0xeaa720 with virtual validity check at slot 2 (+0x10).
class Inner_e9bd40 : public RefBase_e9bd40 {
public:
    virtual void Vfn08();  // 0x08
    virtual bool IsValid();  // 0x10
};

// 0x38-byte wrapper constructed around an existing Inner_e9bd40 via 0xe15700.
class WrapperInner_e9bd40 : public Inner_e9bd40 {
public:
    explicit WrapperInner_e9bd40(Inner_e9bd40* inner);  // callee: 0xe15700

    std::uint64_t unk10;  // 0x10
    std::uint64_t unk18;  // 0x18
    std::uint64_t unk20;  // 0x20
    std::uint64_t unk28;  // 0x28
    std::uint64_t unk30;  // 0x30
};
static_assert(sizeof(WrapperInner_e9bd40) == 0x38, "WrapperInner_e9bd40 size");

// 0x10-byte fallback Inner_e9bd40 with vtable 0x1a40808 constructed when the initial inner is invalid.
class FallbackInner_e9bd40 : public Inner_e9bd40 {
public:
    FallbackInner_e9bd40() {}
    ~FallbackInner_e9bd40() override;  // 0x00
};
static_assert(sizeof(FallbackInner_e9bd40) == 0x10, "FallbackInner_e9bd40 size");

// Intrusive owning pointer releasing the previous Inner_e9bd40 on adoption.
struct InnerPtr_e9bd40 {
    InnerPtr_e9bd40() : ptr(nullptr) {}

    void Adopt(Inner_e9bd40* next)
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
        ptr = next;
    }

    Inner_e9bd40* ptr;  // 0x00
};

// Top-level factory creating the initial Inner_e9bd40 at 0xeaa720.
Inner_e9bd40* CreateInner_e9bd40(void* opener, std::uint32_t flags, std::uint32_t mode);  // callee: 0xeaa720

// Intermediate delegated base initializing inner10 before Derived_e9bd40 installs its vtable.
class DelegatedBase_e9bd40 : public RefBase_e9bd40 {
public:
    DelegatedBase_e9bd40() : inner10() {}

    InnerPtr_e9bd40 inner10;  // 0x10
};

// Derived Scaleform object constructed at 0xe9bd40 with vtable 0x1a40770.
class Derived_e9bd40 : public DelegatedBase_e9bd40 {
public:
    Derived_e9bd40(void* opener, std::uint32_t flags, std::uint32_t mode);  // compared: 0xe9bd40
    ~Derived_e9bd40() override;  // 0x00
};
static_assert(offsetof(Derived_e9bd40, inner10) == 0x10, "inner10 offset");
