// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1059220, Functionce0a20, g_memContext_1059220_tls_0x768, g_rttiA_1059220, g_rttiB_1059220: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) uint32_t g_memContext_1059220_tls_0x768;

struct ScopedCtx_1059220
{
    uint32_t prev00;

    inline ScopedCtx_1059220(uint32_t a_tag)
    {
        prev00 = g_memContext_1059220_tls_0x768;
        g_memContext_1059220_tls_0x768 = a_tag;
    }

    inline ~ScopedCtx_1059220()
    {
        g_memContext_1059220_tls_0x768 = prev00;
    }
};

struct NiRTTI_1059220
{
    const char*     name00;
    NiRTTI_1059220* base08;
};

extern NiRTTI_1059220 g_rttiA_1059220;  // rva: 0x3337a70
extern NiRTTI_1059220 g_rttiB_1059220;  // rva: 0x3337aa0

struct NiObj_1059220
{
    virtual void            Vfunc00();
    virtual void            Vfunc01();
    virtual NiRTTI_1059220* Vfunc02();  // slot 2 (+0x10)

    long refCount08;
};

struct Array_1059220
{
    NiObj_1059220** data00;
    uint32_t        cap08;
    uint32_t        unk0C;
    uint32_t        size10;
};

struct AllocatorFunctor_1059220
{
    virtual void Allocate(uint32_t a_num, uint32_t a_elemSize) = 0;
    virtual void Reallocate(uint32_t a_minNewSize, uint32_t a_curSize, uint32_t a_elemSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~AllocatorFunctor_1059220() {}
};

struct HeapFunctor_1059220 : AllocatorFunctor_1059220
{
    Array_1059220* array08;

    inline explicit HeapFunctor_1059220(Array_1059220* a_array) :
        array08(a_array)
    {}

    void Allocate(uint32_t a_num, uint32_t a_elemSize) override;
    void Reallocate(uint32_t a_minNewSize, uint32_t a_curSize, uint32_t a_elemSize) override;
    void Deallocate() override;
    ~HeapFunctor_1059220() override {}
};

struct Owner_1059220
{
    uint8_t       unk00[0x28];
    Array_1059220 arr28;
};

uint32_t Functionce0a20(uint32_t* a_sizePtr, const AllocatorFunctor_1059220& a_functor, uint32_t a_capacity, uint32_t a_elemSize);

void Function1059220(Owner_1059220* a_self, NiObj_1059220* a_obj);  // compared: 0x1059220
