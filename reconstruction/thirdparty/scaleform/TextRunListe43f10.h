// Source exposure: mixed (community headers and CrashLogger PDB names, through TextRunArraye44e00_e44e00.h and GString_cfeb00.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextRunListe43f10, TextRunListe43f10::PopBack, Resize, ConstructArray, runs, heapAddr, TextRune43f10, TextFormate43f10, unk00, unk08, unk10, unk18, format, paragraph, refCount, firstText, secondText, reference28, reference30, color, unk3C, unk40, unk42, a_heap, a_run, a_count, a_newSize, i, oldSize: GUESS(low) STANDIN
// GMemoryHeap, GMemoryHeap::GetAllocHeap, g_globalHeap3275ae0: labelled in GString_cfeb00.h
// UPInt, TextRunArraye44e00, TextRune44e00, Scaleform::Render::Text::ParagraphFormat: labelled in TextRunArraye44e00_e44e00.h and GFxDrawTextImpl_1181c50.h
// StringDHcfcc30: GUESS(low); declared in unmapped/support/StringDHcfcc30.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "GString_cfeb00.h"
#include "TextRunArraye44e00_e44e00.h"
#include "unmapped/support/StringDHcfcc30.h"

// The format of a text run: two strings, two references and plain values.
struct TextFormate43f10
{
    // Starts with two empty strings of the given heap, no references and the color value FF000000.
    explicit TextFormate43f10(void* a_heap) :
        refCount(1),
        firstText(a_heap),
        secondText(a_heap),
        reference28(nullptr),
        reference30(nullptr),
        color(0xFF000000),
        unk3C(0),
        unk40(0),
        unk42(0)
    {}

    std::uint32_t  refCount;     // 00
    StringDHcfcc30 firstText;    // 08
    StringDHcfcc30 secondText;   // 18
    void*          reference28;  // 28
    void*          reference30;  // 30
    std::uint32_t  color;        // 38
    std::uint32_t  unk3C;        // 3C
    std::uint8_t   unk40;        // 40
    std::uint16_t  unk42;        // 42
};
static_assert(sizeof(TextFormate43f10) == sizeof(TextFormatd403b0), "TextFormate43f10 size");

// An element of the array that TextRunArraye44e00 resizes, here with its constructor.
struct TextRune43f10
{
    // Starts empty; the strings of the format come from the heap that holds this element.
    TextRune43f10() :
        unk00(0),
        unk08(0),
        unk10(0),
        format(g_globalHeap3275ae0->GetAllocHeap(this))
    {}

    std::uint64_t                            unk00;      // 00
    std::uint64_t                            unk08;      // 08
    std::uint64_t                            unk10;      // 10
    std::uint64_t                            unk18;      // 18
    TextFormate43f10                         format;     // 20
    Scaleform::Render::Text::ParagraphFormat paragraph;  // 68
};
static_assert(sizeof(TextRune43f10) == sizeof(TextRune44e00), "TextRune43f10 size");

// The array of text runs with the address that names its heap.
class TextRunListe43f10
{
public:
    // Builds a_count new elements, the first one at a_run.
    static void ConstructArray(TextRune43f10* a_run, UPInt a_count)
    {
        for (UPInt i = 0; i < a_count; ++i, ++a_run) {
            new (a_run) TextRune43f10;
        }
    }

    // Sets the length and builds the elements that are new.
    void Resize(UPInt a_newSize)
    {
        const UPInt oldSize = runs.size;
        runs.ResizeNoConstruct(heapAddr, a_newSize);
        if (a_newSize > oldSize) {
            ConstructArray(reinterpret_cast<TextRune43f10*>(runs.data) + oldSize, a_newSize - oldSize);
        }
    }

    // Removes the last element. NOTE: original quirk: an empty array is not checked for.
    void PopBack();  // compared: 0xe43f10

    TextRunArraye44e00 runs;      // 00
    const void*        heapAddr;  // 18
};
static_assert(offsetof(TextRunListe43f10, heapAddr) == 0x18, "TextRunListe43f10::heapAddr offset");
