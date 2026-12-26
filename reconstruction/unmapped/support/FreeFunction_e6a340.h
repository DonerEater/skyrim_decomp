// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Heap_e6a340, gHeap_e6a340, Array_e6a340, ResizeArray_e6a340, Source_e6a340, Target_e6a340, Functione6a340: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_e6a340 {
    virtual ~Heap_e6a340() = default;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Slot4() = 0;
    virtual void Slot5() = 0;
    virtual void Slot6() = 0;
    virtual void Slot7() = 0;
    virtual void Slot8() = 0;
    virtual void Slot9() = 0;
    virtual void* Alloc(std::size_t size, std::size_t align) = 0;
};

struct Array_e6a340 {
    std::uint32_t* data;
    std::size_t size;
};

struct Source_e6a340 {
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t field08;
    std::uint32_t field0C;
    const void* buffer;
    std::uint32_t bufferSize;
    std::uint32_t mode;
    const std::uint32_t* entries;
    std::size_t entryCount;
};

struct Target_e6a340 {
    std::uint64_t reserved00;
    std::uint64_t reserved08;
    std::uint32_t field10;
    std::uint32_t field14;
    std::uint32_t field18;
    std::uint32_t field1C;
    void* buffer;
    std::uint32_t bufferSize;
    std::uint32_t mode;
    Array_e6a340 entries;
};

extern Heap_e6a340* gHeap_e6a340;
extern void ResizeArray_e6a340(Array_e6a340* array, std::size_t newSize);

void Functione6a340(Target_e6a340* target, const Source_e6a340* source);
