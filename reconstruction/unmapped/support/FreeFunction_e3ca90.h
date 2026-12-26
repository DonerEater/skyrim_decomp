// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione3ca90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator_e3ca90;
struct Format_e3ca90;
struct RangeData_e3ca90;

struct Heap_e3ca90
{
    virtual void Vfunc00();
    virtual void Vfunc01();
    virtual void Vfunc02();
    virtual void Vfunc03();
    virtual void Vfunc04();
    virtual void Vfunc05();
    virtual void Vfunc06();
    virtual void Vfunc07();
    virtual void Vfunc08();
    virtual void Vfunc09();
    virtual void Vfunc10();
    virtual void Vfunc11();
    virtual void Free(void* a_ptr);  // slot 12 (+0x60)
};

struct RangeArray_e3ca90
{
    void* data00;
    std::size_t size08;
    std::size_t capacity10;
    std::uint64_t unk18;
};

struct Paragraph_e3ca90
{
    std::uint16_t* text00;
    std::size_t size08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    RangeArray_e3ca90 formatRuns20;
    std::uint32_t unk40;
    std::uint16_t modCounter44;

    // Returns a pointer to the UTF-16 character at a_index, or nullptr if out of bounds.
    std::uint16_t* GetCharPtr(std::size_t a_index) const
    {
        return (text00 && a_index < size08) ? &text00[a_index] : nullptr;
    }

    // Returns true if the paragraph text ends with a null terminator.
    bool HasTermNull() const
    {
        return size08 > 0 && *GetCharPtr(size08 - 1) == 0;
    }

    // Returns the paragraph text length excluding any trailing null terminator.
    std::size_t GetLength() const
    {
        std::size_t len = size08;
        if (len > 0 && *GetCharPtr(len - 1) == 0) {
            --len;
        }
        return len;
    }
};

extern Heap_e3ca90* g_heap_e3ca90_3275ae0;

extern std::uint16_t* InsertSpace_e3ca90_e3df90(
    Paragraph_e3ca90* a_self,
    Allocator_e3ca90* a_alloc,
    std::size_t a_pos,
    std::size_t a_count);
extern void ExpandRange_e3ca90_e3e690(
    RangeArray_e3ca90* a_runs,
    std::size_t a_pos,
    std::size_t a_count);
extern Format_e3ca90* AllocFormat_e3ca90_dfe290(
    Allocator_e3ca90* a_alloc,
    const Format_e3ca90* a_defaultFormat);
extern void SetRange_e3ca90_e45670(RangeArray_e3ca90* a_runs, const RangeData_e3ca90* a_range);
extern void DestroyFormat_e3ca90_d403b0(Format_e3ca90* a_format);

struct Format_e3ca90
{
    std::uint32_t refCount00;

    // Increments the non-atomic format reference count.
    void AddRef()
    {
        ++refCount00;
    }

    // Decrements the reference count and destroys and frees the format when it reaches zero.
    void Release()
    {
        if (--refCount00 == 0) {
            DestroyFormat_e3ca90_d403b0(this);
            g_heap_e3ca90_3275ae0->Free(this);
        }
    }
};

struct FormatPtr_e3ca90
{
    Format_e3ca90* ptr00;

    explicit FormatPtr_e3ca90(Format_e3ca90* a_ptr)
        : ptr00(a_ptr)
    {}

    FormatPtr_e3ca90(const FormatPtr_e3ca90& a_other)
    {
        if (a_other.ptr00) {
            a_other.ptr00->AddRef();
        }
        ptr00 = a_other.ptr00;
    }

    ~FormatPtr_e3ca90()
    {
        if (ptr00) {
            ptr00->Release();
        }
    }
};

struct RangeData_e3ca90
{
    std::size_t index00;
    std::size_t count08;
    FormatPtr_e3ca90 data10;

    RangeData_e3ca90(std::size_t a_index, std::size_t a_count, const FormatPtr_e3ca90& a_data)
        : index00(a_index)
        , count08(a_count)
        , data10(a_data)
    {}
};

// Appends a terminating null character and default format run to a_self when missing.
void Functione3ca90(
    Paragraph_e3ca90* a_self,
    Allocator_e3ca90* a_alloc,
    const Format_e3ca90* a_defaultFormat);  // compared: 0xe3ca90
