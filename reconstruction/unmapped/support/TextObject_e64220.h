// Source exposure: mixed (this project's unit for 0xe64100; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// TextObject_e64220: GUESS(low) STANDIN
// kLastPlainKind, listener, unk99, unkA0, unkB0, unkB8, unk80, a_object, unk08, array20, array38, sub50, unk88, unk9A, unkA8, unkC0, static_assert: GUESS(low)
// Array20_e64100, Array38_e64100, Sub50_e64100, ListenerHandle_e64100, NodeBlock_e64100, g_heap_e64100, Free, Reset: from the included headers, labelled there
#pragma once

#include "FreeFunction_e64100.h"

#include <cstdint>

// The object of the merged Owner_e64100, whose destructor is a function of its own there. This is the function that also frees it.
class TextObject_e64220
{
public:
    // guess: a greater kind has a block at A0.
    static constexpr std::uint8_t kLastPlainKind = 0xE;

    TextObject_e64220();
    // Leaves the listener first; the arrays and buffers follow.
    virtual ~TextObject_e64220()
    {
        listener.Reset();
        if (unk99 > kLastPlainKind) {
            g_heap_e64100->Free(unkA0);
        }
        delete unkB0;
        delete unkB8;
        g_heap_e64100->Free(unk80);
    }  // compared: 0xe64220

    // Objects of this family go back to the global heap.
    static void operator delete(void* a_object) { g_heap_e64100->Free(a_object); }

    std::uint64_t         unk08[3];   // 08
    Array20_e64100        array20;    // 20
    Array38_e64100        array38;    // 38
    Sub50_e64100          sub50;      // 50
    ListenerHandle_e64100 listener;   // 70
    void*                 unk80;      // 80
    std::uint8_t          unk88[17];  // 88
    std::uint8_t          unk99;      // 99
    std::uint8_t          unk9A[6];   // 9A
    void*                 unkA0;      // A0
    std::uint64_t         unkA8;      // A8
    NodeBlock_e64100*     unkB0;      // B0
    NodeBlock_e64100*     unkB8;      // B8
    std::uint64_t         unkC0;      // C0
};
static_assert(sizeof(TextObject_e64220) == 0xC8, "the size the deleting destructor gives");
