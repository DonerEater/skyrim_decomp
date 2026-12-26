// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore, GRefCountImpl, GPtr: declared and labelled in thirdparty/scaleform/GRefCountNTSImpl_d4fb10.h
// Heap_e19c80, DataDesc_e19c80, GString_e19c80, Derived_e19c80, Result_e19c80, Tag_e19c80, InitResult_d06930, g_heap_e19c80, g_tag_e19c80, Functione19c80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "thirdparty/scaleform/GRefCountNTSImpl_d4fb10.h"

struct Heap_e19c80 {
    virtual void VFunc0();
    virtual void VFunc1();
    virtual void VFunc2();
    virtual void VFunc3();
    virtual void VFunc4();
    virtual void VFunc5();
    virtual void VFunc6();
    virtual void VFunc7();
    virtual void VFunc8();
    virtual void VFunc9();
    virtual void* Alloc_50(std::size_t size, void* info);
    virtual void VFunc11();
    virtual void Free_60(void* ptr);
};

extern Heap_e19c80* g_heap_e19c80;

struct DataDesc_e19c80 {
    std::uint64_t unk00;
    long refCount08;
};
static_assert(offsetof(DataDesc_e19c80, refCount08) == 0x08, "DataDesc_e19c80 refCount08 offset");

struct GString_e19c80 {
    GString_e19c80();
    explicit GString_e19c80(const void* src);

    ~GString_e19c80()
    {
        DataDesc_e19c80* const desc = reinterpret_cast<DataDesc_e19c80*>(heapTypeBits & ~static_cast<std::uintptr_t>(3u));
        // Atomically decrement the string buffer reference count.
        if (_InterlockedExchangeAdd(&desc->refCount08, -1) == 1) {
            g_heap_e19c80->Free_60(desc);
        }
    }

    GString_e19c80 ToLower_cff5f0() const;
    GString_e19c80& Assign_cfd1f0(const GString_e19c80& rhs);

    std::uintptr_t heapTypeBits;
};

struct Derived_e19c80 : GRefCountImpl {
    Derived_e19c80(const void* src, std::uint32_t flags, GRefCountImpl* refObj) : refObj10(), str18()
    {
        str18.Assign_cfd1f0(GString_e19c80(src).ToLower_cff5f0());
        flags20 = flags & 3u;
        refObj10 = refObj;
    }

    ~Derived_e19c80() override;

    GPtr<GRefCountImpl> refObj10;
    GString_e19c80 str18;
    std::uint32_t flags20;
};
static_assert(sizeof(Derived_e19c80) == 0x28, "Derived_e19c80 size");
static_assert(offsetof(Derived_e19c80, refObj10) == 0x10, "Derived_e19c80 refObj10 offset");
static_assert(offsetof(Derived_e19c80, str18) == 0x18, "Derived_e19c80 str18 offset");
static_assert(offsetof(Derived_e19c80, flags20) == 0x20, "Derived_e19c80 flags20 offset");

struct Result_e19c80;
struct Tag_e19c80;

extern Tag_e19c80 g_tag_e19c80;

void InitResult_d06930(Result_e19c80* out, Tag_e19c80* tag, Derived_e19c80* obj);

Result_e19c80* Functione19c80(
    Result_e19c80* out,
    const void* src,
    std::uint32_t flags,
    GRefCountImpl* refObj);  // compared: 0xe19c80
