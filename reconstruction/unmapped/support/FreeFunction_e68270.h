// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap_e68270, Matrix2D_e68270, MatrixArray_e68270, SrcEntry_e68270, SrcArray_e68270, Owner_e68270, g_globalHeap_e68270, Functione68270: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Heap_e68270
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void* AllocAutoHeap(const void* a_owner, std::size_t a_size, const std::uint32_t* a_statID) = 0;  // slot 14 (+0x70)
};

struct Matrix2D_e68270
{
    Matrix2D_e68270();  // callee at 0xd03aa0

    // Copies all six matrix entries from a_rhs.
    Matrix2D_e68270& operator=(const Matrix2D_e68270& a_rhs)
    {
        m00 = a_rhs.m00;
        m01 = a_rhs.m01;
        m02 = a_rhs.m02;
        m10 = a_rhs.m10;
        m11 = a_rhs.m11;
        m12 = a_rhs.m12;
        return *this;
    }

    float m00;  // 00
    float m01;  // 04
    float m02;  // 08
    float m10;  // 0C
    float m11;  // 10
    float m12;  // 14
};
static_assert(sizeof(Matrix2D_e68270) == 0x18, "Matrix2D_e68270 size");

struct MatrixArray_e68270
{
    // Initializes an empty matrix array.
    MatrixArray_e68270() :
        data(nullptr),
        size(0u),
        capacity(0u)
    {}

    void Reserve_e67e10(const void* a_heapAddr, std::size_t a_newCapacity);  // callee at 0xe67e10

    // Resizes the matrix array, adjusting capacity and default-constructing new elements.
    void Resize(std::size_t a_newSize)
    {
        const std::size_t oldSize = size;
        if (a_newSize < oldSize) {
            if (a_newSize < (capacity >> 1)) {
                Reserve_e67e10(this, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve_e67e10(this, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
        if (a_newSize > oldSize) {
            Matrix2D_e68270* cur = data + oldSize;
            for (std::size_t count = a_newSize - oldSize; count != 0u; --count) {
                new (cur) Matrix2D_e68270();
                ++cur;
            }
        }
    }

    Matrix2D_e68270* data;      // 00
    std::size_t      size;      // 08
    std::size_t      capacity;  // 10
};
static_assert(sizeof(MatrixArray_e68270) == 0x18, "MatrixArray_e68270 size");

struct SrcEntry_e68270
{
    std::uint64_t   unk00;     // 00
    std::uint64_t   unk08;     // 08
    Matrix2D_e68270 matrix10;  // 10
};
static_assert(sizeof(SrcEntry_e68270) == 0x28, "SrcEntry_e68270 size");
static_assert(offsetof(SrcEntry_e68270, matrix10) == 0x10, "SrcEntry_e68270::matrix10 offset");

struct SrcArray_e68270
{
    SrcEntry_e68270* data;  // 00
    std::size_t      size;  // 08
};
static_assert(offsetof(SrcArray_e68270, size) == 0x08, "SrcArray_e68270::size offset");

struct Owner_e68270
{
    std::uint8_t        unk00[0xB8];  // 00
    MatrixArray_e68270* matricesB8;   // B8
};
static_assert(offsetof(Owner_e68270, matricesB8) == 0xB8, "Owner_e68270::matricesB8 offset");

extern Heap_e68270* g_globalHeap_e68270;  // data at 0x3275ae0

void Functione68270(Owner_e68270* a_self, const SrcArray_e68270* a_src);  // compared: 0xe68270
