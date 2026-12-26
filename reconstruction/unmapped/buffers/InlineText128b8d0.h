// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: adapted from the merged unmapped/buffers/InlineText126ba90.h (this project, CC0-1.0); the logging helper comes from the included InlineText128db40.h.
// SPDX-License-Identifier: CC0-1.0
// InlineText128b8d0, Append, AppendText, Free, kInlineCapacity, a_text, a_count, oldLength, newLength, heapSize, left, copied: GUESS(low) STANDIN; the text class is not identified
// Text128b8d0: GUESS(low) STANDIN; named after the address
// Adapted bodies: Append, AppendText and Free, from InlineText126ba90 (unmapped/buffers/InlineText126ba90.h), which took Append and AppendText from InlineText13fc280 (unmapped/buffers/InlineText13fc280.cpp)
#pragma once

#include <cstddef>

#include "CheckedCopy128e660.h"
#include "InlineText128db40.h"

struct Text128b8d0;

// Text with room for 4095 characters in place; longer text moves to the heap block. The merged InlineText1379400 has the same
// layout, but its append is given the number of characters and copies through another helper function.
class InlineText128b8d0 : public InlineText130c6e0<0xfff, Text128b8d0>
{
public:
    static constexpr std::size_t kInlineCapacity = 0xfff;

    InlineText128b8d0& Append(const char* a_text);  // compared: 0x128b8d0

private:
    // Returns how many more characters fit where the text is now.
    std::size_t Free() const { return TextCapacity() - length; }

    // Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
    void AppendText(const char* a_text, std::size_t a_count)
    {
        if (a_count == 0) {
            return;
        }
        const std::size_t oldLength = length;
        const std::size_t newLength = oldLength + a_count;
        const std::size_t heapSize = heap.capacity();
        if (heapSize == 0 && newLength <= kInlineCapacity) {
            Check128bf80(this, newLength <= kInlineCapacity, InlineTextShared::text1acd350);
            const std::size_t left = Free();
            const std::size_t copied = a_count < left ? a_count : left;
            CheckedCopy128e660::Copy(inlineText + length, copied, a_text, copied);
            length += copied;
            inlineText[length] = 0;
            return;
        }

        InlineTextShared::Reserve1268070(&heap, newLength + 1, &heap);
        if (heapSize == 0) {
            CheckedCopy128e660::Copy(heap.data(), heap.capacity(), inlineText, oldLength);
            inlineText[0] = 0;
        }
        CheckedCopy128e660::Copy(heap.data() + oldLength, heap.capacity() - oldLength, a_text, a_count);
        heap.data()[newLength] = 0;
        length = newLength;
    }
};
static_assert(sizeof(InlineText128b8d0) == 0x1020, "InlineText128b8d0 size");
