// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1599f20, Text1599f20, Set, text, length, ArrayStorage1599f20, ArrayBase1599f20, TextArray1599f20, StorageFunctor1599f20, HeapFunctor1599f20, Allocate, Reallocate, Deallocate, AppendIndex, Append, kNoIndex, storage, data, capacity, size, unk0C, g_texts3699be8, index, a_text, a_maxLength, a_storage, a_functor, a_capacity, a_elementSize, a_count, a_oldCount, a_from, a_moved: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include <new>

// A string that owns its copy of the text.
class Text1599f20
{
public:
    Text1599f20(const char* a_text) : text(nullptr), length(0) { Set(a_text, 0); }

    void Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    char*         text;    // 00
    std::uint32_t length;  // 08
};
static_assert(sizeof(Text1599f20) == 0x10, "Text1599f20 size");

// The heap block of an engine array.
struct ArrayStorage1599f20
{
    Text1599f20*  data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// Lets the untyped part of an array ask for storage.
class StorageFunctor1599f20
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;  // 00
    virtual bool Reallocate(std::uint32_t a_count, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_elementSize) = 0;  // 01
    virtual void Deallocate() = 0;       // 02
    virtual ~StorageFunctor1599f20() {}  // 03
};

class HeapFunctor1599f20 : public StorageFunctor1599f20
{
public:
    explicit HeapFunctor1599f20(ArrayStorage1599f20* a_storage) : storage(a_storage) {}
    ~HeapFunctor1599f20() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_count, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_elementSize) override;
    void Deallocate() override;

    ArrayStorage1599f20* storage;  // 08
};

struct ArrayBase1599f20
{
    // What AppendIndex returns when there is no memory.
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    std::uint32_t AppendIndex(const StorageFunctor1599f20& a_functor, std::uint32_t a_capacity, std::uint32_t a_elementSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};

// An engine array of texts.
class TextArray1599f20 : public ArrayStorage1599f20, public ArrayBase1599f20
{
public:
    void Append(const char* a_text)
    {
        const std::uint32_t index = AppendIndex(HeapFunctor1599f20(this), capacity, sizeof(Text1599f20));
        if (index != kNoIndex) {
            new (data + index) Text1599f20(a_text);
        }
    }
};
static_assert(sizeof(TextArray1599f20) == 0x18, "TextArray1599f20 size");

extern TextArray1599f20 g_texts3699be8;  // data at 0x3699be8

void Function1599f20(const char* a_text);  // compared: 0x1599f20
