// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5b3e10, FixedString_5b3e10, StringIter_5b3e10, ScrapAlloc_5b3e10, ArrayBase_5b3e10, ScrapStringArray_5b3e10, FileStorage_5b3e10, FileEntry_5b3e10, DataHandler_5b3e10, g_dataHandler_5b3e10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString_5b3e10 {
    ~FixedString_5b3e10();  // callee: 0xeb1100

    const char* text00;
};
static_assert(sizeof(FixedString_5b3e10) == 0x08, "FixedString_5b3e10 size");

struct StringIter_5b3e10 {
    explicit StringIter_5b3e10(FixedString_5b3e10* p) : ptr00(p) {}

    bool operator!=(const StringIter_5b3e10& rhs) const { return ptr00 != rhs.ptr00; }
    StringIter_5b3e10& operator++()
    {
        ++ptr00;
        return *this;
    }

    FixedString_5b3e10* ptr00;
};

struct ScrapAlloc_5b3e10 {
    ScrapAlloc_5b3e10() : allocator00(nullptr), data08(nullptr), capacity10(0u) {}

    void Free();  // callee: 0xce11f0

    void* allocator00;
    FixedString_5b3e10* data08;
    std::uint32_t capacity10;
    std::uint32_t unk14;
};
static_assert(sizeof(ScrapAlloc_5b3e10) == 0x18, "ScrapAlloc_5b3e10 size");

struct ArrayBase_5b3e10 {
    ArrayBase_5b3e10();   // callee: 0xce0970
    ~ArrayBase_5b3e10();  // callee: 0xce0ca0

    std::uint32_t size00;
    std::uint32_t unk04;
};
static_assert(sizeof(ArrayBase_5b3e10) == 0x08, "ArrayBase_5b3e10 size");

struct ScrapStringArray_5b3e10 : ScrapAlloc_5b3e10, ArrayBase_5b3e10 {
    void DestructItems(std::uint32_t start, std::uint32_t count)
    {
        FixedString_5b3e10* item = data08 + start;
        for (std::uint32_t i = 0u; i < count; ++i) {
            item->~FixedString_5b3e10();
            ++item;
        }
    }

    ~ScrapStringArray_5b3e10()
    {
        if (data08 != nullptr) {
            DestructItems(0u, size00);
            Free();
            size00 = 0u;
        }
    }

    StringIter_5b3e10 Begin()
    {
        return StringIter_5b3e10(size00 == 0u ? nullptr : data08);
    }

    StringIter_5b3e10 End()
    {
        return StringIter_5b3e10(size00 == 0u ? nullptr : data08 + size00);
    }
};
static_assert(sizeof(ScrapStringArray_5b3e10) == 0x20, "ScrapStringArray_5b3e10 size");

struct FileStorage_5b3e10 {
    FileStorage_5b3e10(const char* path, std::uint32_t mode, bool flag);  // callee: 0xec3260
    ~FileStorage_5b3e10();                                                // callee: 0xec32f0

    bool IsGood();                                        // callee: 0xec3320
    void ReadLines(ScrapStringArray_5b3e10& outNames);    // callee: 0x6478f0

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
};
static_assert(sizeof(FileStorage_5b3e10) == 0x38, "FileStorage_5b3e10 size");

struct FileEntry_5b3e10 {
    void SetChecked(bool checked);  // callee: 0x1ce4e0
};

struct DataHandler_5b3e10 {
    FileEntry_5b3e10* LookupFile(const char* name);  // callee: 0x1bd730
};

extern DataHandler_5b3e10* g_dataHandler_5b3e10;  // global: 0x219ded8

bool Function5b3e10(const char* path);  // compared: 0x5b3e10
