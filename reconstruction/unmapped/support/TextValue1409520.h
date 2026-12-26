// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the text and the owning pointer come from the included MovedText.h and UniquePtr.h
// SPDX-License-Identifier: CC0-1.0
// ValueBase1409e20, TextValue1409520: GUESS(low) STANDIN; the image has no type information for these classes
// Slot01, Slot02: GUESS(low); virtual slots whose names are unknown
// MoveToHeap, Function1409520, kind, text, a_other, a_object: GUESS(low)
// ConditionalCallAt1408d30: GUESS(low); the name of the merged ConditionalVirtualCall.h, declared here for the class of this unit because the pointer that keeps it needs that parameter type
// MovedText, kSilentGrowth, bnet::UniquePtr: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "MovedText.h"
#include "UniquePtr.h"

// guess: a value of some kind. Its table has eight slots; only the first four are declared. The merged DeletingLeaf1409e20 is its deleting destructor.
class ValueBase1409e20
{
public:
    virtual ~ValueBase1409e20();                                // 00, at 0x1409e20
    virtual void Slot01() = 0;                                  // 01
    virtual void Slot02() = 0;                                  // 02
    virtual bnet::UniquePtr<ValueBase1409e20> MoveToHeap() = 0;  // 03

    std::uint32_t kind;  // 08
};
static_assert(offsetof(ValueBase1409e20, kind) == 0x08, "ValueBase1409e20::kind offset");
static_assert(sizeof(ValueBase1409e20) == 0x10, "ValueBase1409e20 size");

// A value that holds a text.
class TextValue1409520 : public ValueBase1409e20
{
public:
    // Copies the kind and takes over the text.
    TextValue1409520(TextValue1409520&& a_other) :
        ValueBase1409e20(a_other),
        text(std::move(a_other.text))
    {
    }

    ~TextValue1409520() override;                            // 00, at 0x1409d70
    void Slot01() override;                                  // 01, at 0x140a2d0
    void Slot02() override;                                  // 02, at 0x140a300
    bnet::UniquePtr<ValueBase1409e20> MoveToHeap() override;  // 03, compared: 0x140b800

    TextValue1409520* Function1409520();  // compared: 0x1409520

    MovedText<0x80, kSilentGrowth> text;  // 10
};
static_assert(offsetof(TextValue1409520, text) == 0x10, "TextValue1409520::text offset");
static_assert(sizeof(TextValue1409520) == 0xB0, "TextValue1409520 size");

extern "C" void ConditionalCallAt1408d30(ValueBase1409e20* a_object);  // callee at 0x1408d30: destroys the value and gives its memory back
