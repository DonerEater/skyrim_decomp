// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function610440, FixedString_610440, IAllocatorFunctor_610440, HeapFunctor_610440, HeapStorage_610440: GUESS(low)
// ArrayBase_610440, StringArray_610440, TargetObject_610440, SourceContainer_610440: GUESS(low)
// ResetTarget_610440, PrepareSystem_610440, GetSourceContainer_610440, a_target, a_other, a_alloc: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct FixedString_610440
{
    const char* data;  // 00

    FixedString_610440(const FixedString_610440& a_other);  // rva: 0xeb1040
    ~FixedString_610440();                                  // rva: 0xeb1100
};
static_assert(sizeof(FixedString_610440) == 0x8, "FixedString_610440 size");

struct IAllocatorFunctor_610440
{
    virtual bool Allocate(std::uint32_t a_amt, std::uint32_t a_memSize) = 0;
    virtual bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_frontCopy, std::uint32_t a_shift,
                            std::uint32_t a_backCopy, std::uint32_t a_memSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor_610440() {}
};

struct HeapFunctor_610440 : IAllocatorFunctor_610440
{
    bool Allocate(std::uint32_t a_amt, std::uint32_t a_memSize) override;
    bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_frontCopy, std::uint32_t a_shift,
                    std::uint32_t a_backCopy, std::uint32_t a_memSize) override;
    void Deallocate() override;
    ~HeapFunctor_610440() override {}

    void* allocator;  // 08

    explicit HeapFunctor_610440(void* a_alloc) : allocator(a_alloc) {}
};

struct HeapStorage_610440
{
    FixedString_610440* data;      // 00
    std::uint32_t       capacity;  // 08

    void Deallocate();  // rva: 0xce0ed0
};

struct ArrayBase_610440
{
    std::uint32_t size;  // 00

    std::uint32_t Reserve(IAllocatorFunctor_610440&& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // rva: 0xce0a20
};

struct StringArray_610440 : HeapStorage_610440, ArrayBase_610440
{
    FixedString_610440* begin() const { return size != 0 ? data : nullptr; }
    FixedString_610440* end() const { return size != 0 ? data + size : nullptr; }

    void Clear()
    {
        if (data != nullptr) {
            const std::uint32_t count = size;
            if (count != 0) {
                FixedString_610440* item = data;
                for (std::size_t remaining = count; remaining != 0; --remaining) {
                    item->~FixedString_610440();
                    ++item;
                }
            }
            Deallocate();
            size = 0;
        }
    }

    void AppendRange(const StringArray_610440& a_source)
    {
        for (const FixedString_610440& entry : a_source) {
            PushBack(entry);
        }
    }

    void PushBack(const FixedString_610440& a_other)
    {
        const std::uint32_t index = Reserve(HeapFunctor_610440(static_cast<HeapStorage_610440*>(this)),
                                            capacity,
                                            sizeof(FixedString_610440));
        if (index != 0xFFFFFFFFu) {
            ::new (&data[index]) FixedString_610440(a_other);
        }
    }
};
static_assert(offsetof(StringArray_610440, size) == 0x10, "size offset");

struct TargetObject_610440
{
    std::uint64_t      header;   // 00
    StringArray_610440 strings;  // 08
};
static_assert(offsetof(TargetObject_610440, strings) == 0x08, "strings offset");

struct SourceContainer_610440
{
    std::uint8_t       unk00[0x6B8];  // 000
    StringArray_610440 strings;       // 6B8
};
static_assert(offsetof(SourceContainer_610440, strings) == 0x6B8, "source strings offset");

extern void ResetTarget_610440(TargetObject_610440* a_target);  // rva: 0x610d20
extern void PrepareSystem_610440();                             // rva: 0x1598ef0
extern SourceContainer_610440* GetSourceContainer_610440();     // rva: 0x15999d0

void Function610440(TargetObject_610440* a_target);  // compared: 0x610440
