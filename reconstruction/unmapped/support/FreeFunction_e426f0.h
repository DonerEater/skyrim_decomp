// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Heap_e426f0, Settings_e426f0, WideBuffer_e426f0, Paragraph_e426f0, ParagraphArray_e426f0, ParagraphIterator_e426f0, StyledText_e426f0: STANDIN GUESS(low)
// Alloc, GetCharPtr, GetLength, ResizeNoConstruct_e44f80, Resize, InsertAt, IsValid, GetSettings_e3e8f0, AppendNewParagraph_e3c060, Functione426f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

class Heap_e426f0
{
public:
    virtual void  Unk_00();
    virtual void  Unk_01();
    virtual void  Unk_02();
    virtual void  Unk_03();
    virtual void  Unk_04();
    virtual void  Unk_05();
    virtual void  Unk_06();
    virtual void  Unk_07();
    virtual void  Unk_08();
    virtual void  Unk_09();
    virtual void* Alloc(std::size_t a_size, const void* a_options);
};

struct Settings_e426f0
{
    std::uint8_t unk00[0x30];  // 00
    Heap_e426f0* heap30;       // 30
};
static_assert(offsetof(Settings_e426f0, heap30) == 0x30, "Settings_e426f0::heap30 offset");

struct WideBuffer_e426f0
{
    std::uint16_t* GetCharPtr(std::size_t a_index) const
    {
        if (!data || a_index >= size) {
            return nullptr;
        }
        return data + a_index;
    }

    std::uint16_t* data;  // 00
    std::size_t    size;  // 08
};

struct Paragraph_e426f0
{
    Paragraph_e426f0(const void* a_format, Settings_e426f0* a_settings);  // external: 0xe3b390

    std::size_t GetLength() const
    {
        std::size_t len = text00.size;
        if (len != 0) {
            if (*text00.GetCharPtr(len - 1) == 0) {
                --len;
            }
        }
        return len;
    }

    WideBuffer_e426f0 text00;        // 00
    std::uint8_t      unk10[0x28];   // 10
    std::size_t       startIndex38;  // 38
    std::uint8_t      unk40[0x08];   // 40
};
static_assert(offsetof(Paragraph_e426f0, startIndex38) == 0x38, "Paragraph_e426f0::startIndex38 offset");
static_assert(sizeof(Paragraph_e426f0) == 0x48, "Paragraph_e426f0 size");

struct ParagraphArray_e426f0
{
    void ResizeNoConstruct_e44f80(const void* a_heapAddr, std::size_t a_newSize);  // external: 0xe44f80

    static void ConstructArray(Paragraph_e426f0** a_ptr, std::size_t a_count)
    {
        for (std::size_t i = 0; i < a_count; ++i) {
            a_ptr[i] = nullptr;
        }
    }

    void Resize(std::size_t a_newSize)
    {
        const std::size_t oldSize = size;
        ResizeNoConstruct_e44f80(this, a_newSize);
        if (a_newSize > oldSize) {
            ConstructArray(data + oldSize, a_newSize - oldSize);
        }
    }

    void InsertAt(std::size_t a_index, Paragraph_e426f0* a_val)
    {
        Resize(size + 1);
        if (a_index < size - 1) {
            std::memmove(data + a_index + 1, data + a_index, (size - a_index - 1) * sizeof(Paragraph_e426f0*));
        }
        data[a_index] = a_val;
    }

    Paragraph_e426f0** data;      // 00
    std::size_t        size;      // 08
    std::size_t        capacity;  // 10
};
static_assert(sizeof(ParagraphArray_e426f0) == 0x18, "ParagraphArray_e426f0 size");

struct ParagraphIterator_e426f0
{
    bool IsValid() const
    {
        return array00 != nullptr && index08 >= 0 && index08 < static_cast<std::int32_t>(array00->size);
    }

    ParagraphArray_e426f0* array00;  // 00
    std::ptrdiff_t         index08;  // 08
};

struct StyledText_e426f0
{
    Settings_e426f0*  GetSettings_e3e8f0();                          // external: 0xe3e8f0
    Paragraph_e426f0* AppendNewParagraph_e3c060(const void* a_fmt);  // external: 0xe3c060

    std::uint8_t          unk00[0x18];   // 00
    ParagraphArray_e426f0 paragraphs18;  // 18
};
static_assert(offsetof(StyledText_e426f0, paragraphs18) == 0x18, "StyledText_e426f0::paragraphs18 offset");

Paragraph_e426f0* Functione426f0(StyledText_e426f0* a_self, const ParagraphIterator_e426f0& a_iter, const void* a_format);  // compared: 0xe426f0
