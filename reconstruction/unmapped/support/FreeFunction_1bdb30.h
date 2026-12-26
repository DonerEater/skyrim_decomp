// Source exposure: binary-analysis (compared function from the pinned image).
// Code origin: original reconstruction from binary analysis.
// SPDX-License-Identifier: CC0-1.0
// File_1bdb30, AllocatorFunctorBase_1bdb30, AllocatorFunctor_1bdb30, HeapAllocator_1bdb30, ArrayBase_1bdb30, Array_1bdb30, FileCollection_1bdb30, DataHandler_1bdb30, Function1bdb30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct File_1bdb30
{
    bool IsLight_1ce420() const;
    void SetCompileIndex_1cc6c0(std::uint8_t a_index);

    std::uint8_t  unk00[0x47A];
    std::uint16_t smallIndex47A;
};
static_assert(offsetof(File_1bdb30, smallIndex47A) == 0x47A, "File_1bdb30 smallIndex47A offset");

struct AllocatorFunctorBase_1bdb30
{
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift,
                            std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~AllocatorFunctorBase_1bdb30() {}
};

template <class A>
struct AllocatorFunctor_1bdb30 : AllocatorFunctorBase_1bdb30
{
    explicit AllocatorFunctor_1bdb30(A* a_allocator) : allocator08(a_allocator) {}
    ~AllocatorFunctor_1bdb30() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift,
                    std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    A* allocator08;
};

struct HeapAllocator_1bdb30
{
    void*         QBuffer() const { return buffer00; }
    std::uint32_t QAllocSize() const { return allocSize08; }

    void*         buffer00;
    std::uint32_t allocSize08;
};
static_assert(sizeof(HeapAllocator_1bdb30) == 0x10, "HeapAllocator_1bdb30 size");

struct ArrayBase_1bdb30
{
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFFu;

    std::uint32_t QSize() const { return size00; }

    std::uint32_t AddUninitialized_ce0a20(const AllocatorFunctorBase_1bdb30& a_functor,
                                          std::uint32_t a_allocSize, std::uint32_t a_itemSize);

    std::uint32_t size00;
};

template <class T>
struct Array_1bdb30 : HeapAllocator_1bdb30, ArrayBase_1bdb30
{
    using Functor = AllocatorFunctor_1bdb30<HeapAllocator_1bdb30>;

    T*       QItems() { return static_cast<T*>(QBuffer()); }
    const T* QItems() const { return static_cast<const T*>(QBuffer()); }

    std::uint32_t Find(const T& a_item) const
    {
        std::uint32_t found = kNoIndex;
        const std::uint32_t count = QSize();
        for (std::uint32_t i = 0; i < count && found == kNoIndex; ++i) {
            if (QItems()[i] == a_item) {
                found = i;
            }
        }
        return found;
    }

    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const T& a_item)
    {
        T* item = QItems() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) T(a_item);
            ++item;
        }
    }

    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t idx = AddUninitialized_ce0a20(Functor(this), QAllocSize(), sizeof(T));
        if (idx != kNoIndex) {
            ConstructItems(idx, 1, a_item);
        }
        return idx;
    }
};
static_assert(sizeof(Array_1bdb30<File_1bdb30*>) == 0x18, "Array_1bdb30 size");

struct FileCollection_1bdb30
{
    bool Contains(File_1bdb30* a_file) const
    {
        return regular00.Find(a_file) != ArrayBase_1bdb30::kNoIndex ||
               light18.Find(a_file) != ArrayBase_1bdb30::kNoIndex;
    }

    Array_1bdb30<File_1bdb30*> regular00;
    Array_1bdb30<File_1bdb30*> light18;
};
static_assert(sizeof(FileCollection_1bdb30) == 0x30, "FileCollection_1bdb30 size");

struct DataHandler_1bdb30
{
    std::uint8_t          unk00[0xD70];
    FileCollection_1bdb30 filesD70;
};
static_assert(offsetof(DataHandler_1bdb30, filesD70) == 0xD70, "DataHandler_1bdb30 filesD70 offset");

void Function1bdb30(DataHandler_1bdb30* a_handler, File_1bdb30* a_file);  // compared: 0x1bdb30
