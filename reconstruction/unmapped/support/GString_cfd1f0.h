// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GString, copy: CRASHLOGGER_PDB(59818@2026.10.24)
// GStringData, GStringHeap, CreateData: GUESS(low)
// AllocDataCopy2: SYMBOLS(tesv-2013-map); as in thirdparty/scaleform/GString_cfdad0.h
// Functioncfd8e0, a_first, a_firstSize, a_second, a_secondSize, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct GStringData {
    std::uint64_t sizeAndFlags00;
    long refCount08;
    char chars0C[1];
};
static_assert(offsetof(GStringData, refCount08) == 0x8, "GStringData::refCount08 offset");
static_assert(offsetof(GStringData, chars0C) == 0xC, "GStringData::chars0C offset");

class GStringHeap {
public:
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
    virtual void FreeData(void* a_ptr);
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual GStringHeap* GetOwnerHeap(const void* a_ptr);
};

extern GStringHeap* g_gstringGlobalHeap;

class GString {
public:
    union {
        GStringData* data00;
        std::uintptr_t bits00;
    };
    GStringHeap* heap08;

    enum HeapType {
        kGlobal = 0,
        kLocal = 1,
        kDynamic = 2,
        kMask = 3
    };

    HeapType GetHeapType() const {
        return static_cast<HeapType>(bits00 & kMask);
    }

    GStringHeap* ResolveHeap() const {
        GStringHeap* heap = nullptr;
        switch (GetHeapType()) {
            case kGlobal:
                heap = g_gstringGlobalHeap;
                break;
            case kLocal:
                heap = g_gstringGlobalHeap->GetOwnerHeap(this);
                break;
            case kDynamic:
                heap = heap08;
                break;
            default:
                break;
        }
        return heap;
    }

    GStringData* GetData() const {
        union {
            std::uintptr_t bits;
            GStringData* ptr;
        } u;
        u.bits = bits00 & ~static_cast<std::uintptr_t>(3u);
        return u.ptr;
    }

    void SetData(GStringData* a_data) {
        union {
            GStringData* ptr;
            std::uintptr_t bits;
        } u;
        u.ptr = a_data;
        bits00 = static_cast<std::uintptr_t>(static_cast<std::uint32_t>(bits00) & 3u) | u.bits;
    }

    GStringData* CreateData(GStringHeap* a_heap, std::uint64_t a_size, std::uint64_t a_flags, const char* a_chars, std::uint64_t a_copySize);
    void copy(const GString& a_src);
    // Makes a descriptor of a_size characters that holds two texts back to back. Declared only here.
    GStringData* AllocDataCopy2(GStringHeap* a_heap, std::uint64_t a_size, std::uint64_t a_flags, const char* a_first, std::uint64_t a_firstSize, const char* a_second, std::uint64_t a_secondSize);
    // Appends another string.
    void Functioncfd8e0(const GString& a_other);  // 0xcfd8e0, compared in unmapped/support/GString_cfd8e0.cpp
};
static_assert(offsetof(GString, heap08) == 0x8, "GString::heap08 offset");
