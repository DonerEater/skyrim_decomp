// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GMemoryHeap1184240, HtmlImageTags1184240, StringDatacfeb40, GStringcfeb40, StyledTexte4f680, DrawTextManager1180f60, GFxDrawTextImpl_1184240: GUESS(low) STANDIN
// a_heap, data, size, capacity, heap, Functiond8de50, refCount, text, Functioncfeb40, ToCStr, bits, Functione4f680, a_text, a_size, a_unk3, a_images, a_unk5, a_unk6, a_unk7, Function1180f60, unk00, manager, Function1182f20, a_manager, images, styledText: GUESS(low)
// SetHtmlText: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class GMemoryHeap1184240;

struct HtmlImageTags1184240
{
    explicit HtmlImageTags1184240(GMemoryHeap1184240* a_heap) :
        data(nullptr),
        size(0),
        capacity(0),
        heap(a_heap)
    {
    }
    ~HtmlImageTags1184240() { Functiond8de50(); }

    void Functiond8de50();

    void* data;                // 00
    std::size_t size;          // 08
    std::size_t capacity;      // 10
    GMemoryHeap1184240* heap;  // 18
};

struct StringDatacfeb40
{
    std::uint64_t size;      // 00
    std::uint32_t refCount;  // 08
    char text[1];            // 0C
};

class GStringcfeb40
{
public:
    std::size_t Functioncfeb40() const;

    // guess: the two lowest bits tell which heap the text is in.
    const char* ToCStr() const { return reinterpret_cast<const StringDatacfeb40*>(bits & ~static_cast<std::uintptr_t>(3))->text; }

    std::uintptr_t bits;  // 00
};

class StyledTexte4f680
{
public:
    void Functione4f680(const char* a_text, std::size_t a_size, void* a_unk3, HtmlImageTags1184240* a_images, void* a_unk5, void* a_unk6, void* a_unk7);
};

class DrawTextManager1180f60
{
public:
    void Function1180f60();

    std::uint64_t unk00[4];    // 00
    GMemoryHeap1184240* heap;  // 20
};

class GFxDrawTextImpl_1184240
{
public:
    void SetHtmlText(const GStringcfeb40& a_text);

    std::uint64_t unk00[2];           // 00
    DrawTextManager1180f60* manager;  // 10
    StyledTexte4f680* text;           // 18
};

void Function1182f20(StyledTexte4f680* a_text, DrawTextManager1180f60* a_manager, HtmlImageTags1184240* a_images);
