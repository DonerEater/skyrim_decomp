// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Paragraph_e408e0, ParagraphArray_e408e0, Iterator_e408e0, LessParagraph_e408e0, Doc_e408e0, CompareParagraph_e408e0, LowerBound_e408e0, GetIterator, Less, unk00, length, unk10, startIndex, data, size, array, index, unk00_doc, paragraphs, a_para, a_pos, a_array, a_index, a_less, a_outOffset, start, first, len, half, mid, idx, it: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Paragraph_e408e0
{
    std::uint64_t unk00;       // 00
    std::size_t   length;      // 08
    std::uint8_t  unk10[0x28]; // 10
    std::size_t   startIndex;  // 38
};
static_assert(offsetof(Paragraph_e408e0, length) == 0x8, "Paragraph_e408e0::length offset");
static_assert(offsetof(Paragraph_e408e0, startIndex) == 0x38, "Paragraph_e408e0::startIndex offset");

struct ParagraphArray_e408e0
{
    Paragraph_e408e0** data;  // 00
    std::size_t        size;  // 08
};
static_assert(sizeof(ParagraphArray_e408e0) == 0x10, "ParagraphArray_e408e0 size");

struct Iterator_e408e0
{
    Iterator_e408e0() : array(nullptr), index(-1) {}
    Iterator_e408e0(const ParagraphArray_e408e0* a_array, std::int32_t a_index) :
        array(a_array),
        index(a_index)
    {
    }

    const ParagraphArray_e408e0* array;  // 00
    std::ptrdiff_t               index;  // 08
};
static_assert(sizeof(Iterator_e408e0) == 0x10, "Iterator_e408e0 size");

int CompareParagraph_e408e0(const Paragraph_e408e0* a_para, std::size_t a_pos);

inline int CompareParagraph_e408e0(const Paragraph_e408e0* a_para, std::size_t a_pos)
{
    const std::size_t start = a_para->startIndex;
    if (a_pos >= start && a_pos < start + a_para->length) {
        return 0;
    }
    return static_cast<int>(start) - static_cast<int>(a_pos);
}

struct LessParagraph_e408e0
{
    bool operator()(const Paragraph_e408e0* a_para, std::size_t a_pos) const
    {
        return CompareParagraph_e408e0(a_para, a_pos) < 0;
    }
};

template <class Less>
inline std::ptrdiff_t LowerBound_e408e0(const ParagraphArray_e408e0& a_array, std::size_t a_pos, Less a_less)
{
    std::ptrdiff_t first = 0;
    std::ptrdiff_t len = static_cast<std::ptrdiff_t>(a_array.size);
    std::ptrdiff_t half;
    std::ptrdiff_t mid;
    while (len > 0) {
        half = len >> 1;
        mid = first + half;
        if (a_less(a_array.data[mid], a_pos)) {
            first = mid + 1;
            len = len - half - 1;
        } else {
            len = half;
        }
    }
    return first;
}

struct Doc_e408e0
{
    Iterator_e408e0 GetIterator(std::size_t a_pos, std::size_t* a_outOffset) const;  // compared: 0xe408e0

    std::uint8_t          unk00_doc[0x18];  // 00
    ParagraphArray_e408e0 paragraphs;       // 18
};
static_assert(offsetof(Doc_e408e0, paragraphs) == 0x18, "Doc_e408e0::paragraphs offset");
