// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pair58eb10, Pair58eba0, Pair58ec30, Pair5963d0, Pair596460, Pair93b810, Paircf24c0, Part10d6a0, Partce7b10, Parteb1100, Part125ad10: GUESS(low) STANDIN; only the sizes and the destructors are known
// PairArray, PairArray::~PairArray, PairArray::Clear, PairArrayAllocator, PairArrayAllocator::Free, PairArrayCount, data, capacity, unk0C, count, first, second: GUESS(low); the layout is the engine's heap array
// unk00, unk08, unk10, unk18, unk20, unk28, unk38: GUESS(low)
#pragma once

#include <cstdint>

// The storage of an array on the heap.
struct PairArrayAllocator
{
    ~PairArrayAllocator();  // callee at 0xce0f30
    void Free();            // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct PairArrayCount
{
    ~PairArrayCount();  // callee at 0xce0ca0

    std::uint32_t count;  // 10
};

// An array whose elements have destructors.
template <class T>
class PairArray : public PairArrayAllocator, public PairArrayCount
{
public:
    ~PairArray()
    {
        if (data) {
            const std::uint32_t elementCount = count;
            T* element = static_cast<T*>(data);
            for (std::uint32_t i = 0; i < elementCount; ++i) {
                element->~T();
                ++element;
            }
            Free();
            count = 0;
        }
    }

    // Empties a living array: the same steps as the destructor.
    void Clear()
    {
        if (data) {
            const std::uint32_t elementCount = count;
            T* element = static_cast<T*>(data);
            for (std::uint32_t i = 0; i < elementCount; ++i) {
                element->~T();
                ++element;
            }
            Free();
            count = 0;
        }
    }
};

// The parts of the elements.
struct Part10d6a0
{
    ~Part10d6a0();  // callee at 0x10d6a0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Partce7b10
{
    ~Partce7b10();  // callee at 0xce7b10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Parteb1100
{
    ~Parteb1100();  // callee at 0xeb1100

    std::uint64_t unk00;  // 00
};

struct Part125ad10
{
    ~Part125ad10();  // callee at 0x125ad10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

struct Pair58eb10
{
    Part125ad10 first;  // 00
    std::uint64_t unk28;  // 28
    Part10d6a0 second;  // 30
};
static_assert(sizeof(Pair58eb10) == 0x40, "the step between two elements");

struct Pair58eba0
{
    Part10d6a0 first;  // 00
    Part10d6a0 second;  // 10
};
static_assert(sizeof(Pair58eba0) == 0x20, "the step between two elements");

struct Pair58ec30
{
    Part10d6a0 first;  // 00
    Part10d6a0 second;  // 10
};
static_assert(sizeof(Pair58ec30) == 0x20, "the step between two elements");

struct Pair5963d0
{
    Part125ad10 first;  // 00
    Partce7b10 second;  // 28
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(Pair5963d0) == 0x40, "the step between two elements");

struct Pair596460
{
    Part125ad10 first;  // 00
    Parteb1100 second;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(Pair596460) == 0x38, "the step between two elements");

struct Pair93b810
{
    Part10d6a0 first;  // 00
    Part10d6a0 second;  // 10
};
static_assert(sizeof(Pair93b810) == 0x20, "the step between two elements");

struct Paircf24c0
{
    Parteb1100 first;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Parteb1100 second;  // 18
};
static_assert(sizeof(Paircf24c0) == 0x20, "the step between two elements");
