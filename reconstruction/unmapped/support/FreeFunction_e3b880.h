// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione3b880, Heap_e3b880, Format_e3b880, FormatPtr_e3b880, Run_e3b880, RunArray_e3b880, RunIter_e3b880, TextBuf_e3b880, Iter_e3b880, g_globalHeap_3275ae0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_e3b880 {
    virtual ~Heap_e3b880();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Free(void* block) = 0;
};

extern Heap_e3b880* g_globalHeap_3275ae0;

struct Format_e3b880 {
    ~Format_e3b880();

    void AddRef()
    {
        ++refCount00;
    }

    void Release()
    {
        refCount00 += static_cast<std::uint32_t>(-1);
        if (refCount00 == 0) {
            this->~Format_e3b880();
            g_globalHeap_3275ae0->Free(this);
        }
    }

    std::uint32_t refCount00;
};

struct FormatPtr_e3b880 {
    FormatPtr_e3b880& operator=(const FormatPtr_e3b880& rhs)
    {
        if (rhs.ptr != nullptr) {
            rhs.ptr->AddRef();
        }
        if (ptr != nullptr) {
            ptr->Release();
        }
        ptr = rhs.ptr;
        return *this;
    }

    FormatPtr_e3b880& operator=(Format_e3b880* rhs)
    {
        if (rhs != nullptr) {
            rhs->AddRef();
        }
        if (ptr != nullptr) {
            ptr->Release();
        }
        ptr = rhs;
        return *this;
    }

    Format_e3b880* ptr;
};

struct Run_e3b880 {
    std::size_t start00;
    std::size_t length08;
    FormatPtr_e3b880 format10;
};
static_assert(offsetof(Run_e3b880, format10) == 0x10, "Run_e3b880 format10 offset");
static_assert(sizeof(Run_e3b880) == 0x18, "Run_e3b880 size");

struct RunArray_e3b880 {
    Run_e3b880* data;
    std::size_t size;
};

struct TextBuf_e3b880 {
    const std::uint16_t* data;
    std::size_t length;
};

struct RunIter_e3b880 {
    bool IsFinished() const
    {
        return index08 < 0 || static_cast<std::size_t>(index08) >= runs00->size;
    }

    Run_e3b880& operator*() const
    {
        return runs00->data[index08];
    }

    RunArray_e3b880* runs00;
    std::intptr_t index08;
};

struct Iter_e3b880 {
    bool IsFinished() const
    {
        return text30 == nullptr || pos38 >= text30->length;
    }

    FormatPtr_e3b880 format00;
    std::size_t index08;
    std::uint16_t character10;
    std::uint64_t unk18;
    RunIter_e3b880 runIter20;
    TextBuf_e3b880* text30;
    std::size_t pos38;
};
static_assert(offsetof(Iter_e3b880, index08) == 0x08, "Iter_e3b880 index08 offset");
static_assert(offsetof(Iter_e3b880, character10) == 0x10, "Iter_e3b880 character10 offset");
static_assert(offsetof(Iter_e3b880, runIter20) == 0x20, "Iter_e3b880 runIter20 offset");
static_assert(offsetof(Iter_e3b880, text30) == 0x30, "Iter_e3b880 text30 offset");
static_assert(offsetof(Iter_e3b880, pos38) == 0x38, "Iter_e3b880 pos38 offset");

Iter_e3b880* Functione3b880(Iter_e3b880* self);  // compared: 0xe3b880
