// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1572fd0, ScrapAllocator_1572fd0, ArrayBase_1572fd0, ScrapArray_1572fd0, ElemA_1572fd0, ElemB_1572fd0, ElemC_1572fd0, Source_1572fd0, Sub_1572fd0, Owner_1572fd0, ProcessA_1573b20, ResizeB_1573c50, Apply_158f800: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

struct ScrapAllocator_1572fd0
{
    // Initializes empty scrap allocator storage.
    ScrapAllocator_1572fd0() :
        heap00(nullptr),
        data08(nullptr),
        capacity10(0)
    {
    }

    void Deallocate();  // callee at 0xce11f0

    void*         heap00;      // 00
    void*         data08;      // 08
    std::uint32_t capacity10;  // 10
};
static_assert(sizeof(ScrapAllocator_1572fd0) == 0x18, "ScrapAllocator_1572fd0 size");

struct ArrayBase_1572fd0
{
    ArrayBase_1572fd0();   // callee at 0xce0970
    ~ArrayBase_1572fd0();  // callee at 0xce0ca0

    std::uint32_t size00;  // 00
};
static_assert(sizeof(ArrayBase_1572fd0) == 0x04, "ArrayBase_1572fd0 size");

template <class T>
struct ScrapArray_1572fd0 : ScrapAllocator_1572fd0, ArrayBase_1572fd0
{
    // Releases backing storage when allocated and resets the element count.
    ~ScrapArray_1572fd0()
    {
        if (data08 != nullptr) {
            Deallocate();
            size00 = 0;
        }
    }
};

struct ElemA_1572fd0;
struct ElemB_1572fd0;
struct ElemC_1572fd0;

class Source_1572fd0
{
public:
    virtual void v00();
    virtual void v01();
    virtual bool Fill(ScrapArray_1572fd0<ElemA_1572fd0>* a_arrA, ScrapArray_1572fd0<ElemB_1572fd0>* a_arrB, ScrapArray_1572fd0<ElemC_1572fd0>* a_arrC);  // slot 2 (+0x10)
};

struct Sub_1572fd0
{
    std::uint64_t unk00;  // 00
};

struct Owner_1572fd0
{
    std::uint64_t unk00[5];  // 00
    Sub_1572fd0   sub28;     // 28
};
static_assert(offsetof(Owner_1572fd0, sub28) == 0x28, "Owner_1572fd0 sub28 offset");

void ProcessA_1573b20(Owner_1572fd0* a_self, ScrapArray_1572fd0<ElemA_1572fd0>* a_arrA, void* a_arg3, void* a_arg5);                                               // callee at 0x1573b20
void ResizeB_1573c50(Owner_1572fd0* a_self, ScrapArray_1572fd0<ElemB_1572fd0>* a_arrB, std::uint32_t a_newSize, void* a_fillValue);                                 // callee at 0x1573c50
void Apply_158f800(Sub_1572fd0* a_sub, ScrapArray_1572fd0<ElemA_1572fd0>* a_arrA, ScrapArray_1572fd0<ElemB_1572fd0>* a_arrB, ScrapArray_1572fd0<ElemC_1572fd0>* a_arrC);  // callee at 0x158f800

void Function1572fd0(Owner_1572fd0* a_self, Source_1572fd0* a_source, void* a_arg3, void* a_arg4, void* a_arg5);  // compared: 0x1572fd0
