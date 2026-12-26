// Source exposure: binary-analysis (compared function from the pinned image).
// Code origin: original reconstruction from binary analysis.
// SPDX-License-Identifier: CC0-1.0
// Heap_e3dac0, g_heap_e3dac0, ParagraphFormat_e3dac0, TextFormat_e3dac0, OwnedPtr_e3dac0, Allocator_e3dac0, AllocatorPtr_e3dac0, RefCountBase_e3dac0, TextDoc_e3dac0, Loader_e3dac0, GetAllocator_e3e8f0, AttachDoc_e3dc20, Functione3dac0: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <new>

struct Heap_e3dac0
{
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);
    virtual void  Slot0B();
    virtual void  Free(void* a_ptr);
};

extern Heap_e3dac0* g_heap_e3dac0;

struct ParagraphFormat_e3dac0
{
    ParagraphFormat_e3dac0() : refCount00(1), unk08(0), unk10(0), unk18(0) {}
    ~ParagraphFormat_e3dac0();

    void Release()
    {
        if (--refCount00 == 0u) {
            this->~ParagraphFormat_e3dac0();
            g_heap_e3dac0->Free(this);
        }
    }

    std::uint32_t refCount00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint32_t unk18;
};

struct TextFormat_e3dac0
{
    ~TextFormat_e3dac0();

    void Release()
    {
        if (--refCount00 == 0u) {
            this->~TextFormat_e3dac0();
            g_heap_e3dac0->Free(this);
        }
    }

    std::uint32_t refCount00;
};

template <class T>
struct OwnedPtr_e3dac0
{
    OwnedPtr_e3dac0() : ptr00(nullptr) {}

    void Adopt(T* a_ptr)
    {
        if (ptr00 != nullptr) {
            ptr00->Release();
        }
        ptr00 = a_ptr;
    }

    T* ptr00;
};

struct Allocator_e3dac0
{
    ParagraphFormat_e3dac0* RegisterParagraphFormat_dfe0d0(const ParagraphFormat_e3dac0* a_fmt);
    TextFormat_e3dac0*      RegisterTextFormat_dfe290(const TextFormat_e3dac0* a_fmt);

    void*                      vtable00;
    std::atomic<std::uint32_t> refCount08;
    std::uint8_t               unk0C[0x24];
    Heap_e3dac0*               heap30;
    TextFormat_e3dac0          defaultText38;
};
static_assert(offsetof(Allocator_e3dac0, heap30) == 0x30, "Allocator_e3dac0 heap30 offset");
static_assert(offsetof(Allocator_e3dac0, defaultText38) == 0x38, "Allocator_e3dac0 defaultText38 offset");

struct AllocatorPtr_e3dac0
{
    explicit AllocatorPtr_e3dac0(Allocator_e3dac0* a_ptr)
    {
        const std::uint32_t next = a_ptr->refCount08.load(std::memory_order_relaxed) + 1;
        a_ptr->refCount08.store(next, std::memory_order_relaxed);
        ptr00 = a_ptr;
    }

    Allocator_e3dac0* ptr00;
};

struct RefCountBase_e3dac0
{
    RefCountBase_e3dac0()
    {
        refCount08.store(1, std::memory_order_relaxed);
    }
    virtual ~RefCountBase_e3dac0();

    std::atomic<std::uint32_t> refCount08;
};

struct TextDoc_e3dac0 : RefCountBase_e3dac0
{
    explicit TextDoc_e3dac0(Allocator_e3dac0* a_alloc) :
        alloc10(a_alloc),
        unk18(nullptr),
        unk20(nullptr),
        unk28(nullptr),
        paraFmt30(),
        textFmt38(),
        flag40(0)
    {
        {
            ParagraphFormat_e3dac0 defaultFmt;
            paraFmt30.Adopt(a_alloc->RegisterParagraphFormat_dfe0d0(&defaultFmt));
        }
        textFmt38.Adopt(a_alloc->RegisterTextFormat_dfe290(&a_alloc->defaultText38));
    }

    ~TextDoc_e3dac0() override;

    AllocatorPtr_e3dac0                     alloc10;
    void*                                   unk18;
    void*                                   unk20;
    void*                                   unk28;
    OwnedPtr_e3dac0<ParagraphFormat_e3dac0> paraFmt30;
    OwnedPtr_e3dac0<TextFormat_e3dac0>      textFmt38;
    std::uint8_t                            flag40;
};
static_assert(sizeof(TextDoc_e3dac0) == 0x48, "TextDoc_e3dac0 size");

struct Loader_e3dac0
{
    void* unk00;
};

Allocator_e3dac0* GetAllocator_e3e8f0(Loader_e3dac0* a_loader);
void              AttachDoc_e3dc20(Loader_e3dac0* a_loader, TextDoc_e3dac0* a_doc, void* a_arg1, void* a_arg2);

TextDoc_e3dac0* Functione3dac0(Loader_e3dac0* a_loader, void* a_arg1, void* a_arg2);  // compared: 0xe3dac0
