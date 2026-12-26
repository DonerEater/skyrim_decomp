// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters2.h).
// Code origin: written from the pinned image listing; the append helpers follow the merged InlineText1334ca0 and InlineText1270cc0, and taking over another text follows the merged InlineText130c6e0, all in unmapped/buffers.
// Adapted bodies: Free, Append and LogNullText, from Free, Append, AppendText and LogNullText of InlineText1334ca0 (reconstruction/unmapped/buffers/InlineText1334ca0.h) and InlineText1270cc0 (reconstruction/unmapped/buffers/InlineText1270cc0.cpp); Clear, HasHeap and the assignment, from HasHeap, Clear and TakeFrom of InlineText130c6e0 (reconstruction/unmapped/buffers/InlineText130c6e0.h); this repository, CC0-1.0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// InlineText1328600, HasHeap, Clear, Free, Append, LogNullText, kInlineCapacity, kWarning, heap, length, inlineText, a_other, a_text, a_count: GUESS(low) STANDIN
// oldLength, newLength, heapSize, left, copied, blockSize, capacity: GUESS(low)
// HookAllocator12655f0: from std/HookAllocator12655f0.h, labelled there
// noexcept: the exception data of the compared function marks it so and has a terminate state from its first call to its last.
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "std/HookAllocator12655f0.h"
#include "unmapped/buffers/CheckedCopy132aeb0.h"
#include "unmapped/buffers/InlineTextShared.h"
#include "unmapped/wrappers/GuardedLogEmitters2.h"
#include "unmapped/wrappers/NullCheckedLogForwarders.h"

// The logging functions, from the units that define them. The C declarations of the same functions are taken as
// unable to throw, and the exception data of the compared function covers the logging calls.
#include "bssystem/Owner128c340.h"
#include "unmapped/support/FreeFunction_128c1a0.h"
#include "unmapped/support/FreeFunction_128c360.h"
#include "unmapped/support/FreeFunction_128c380.h"
#include "unmapped/support/Obj12586a0.h"
#include "unmapped/support/Obj12586e0.h"

// Text with room for 1799 characters in place; longer text moves to the heap block.
// The merged InlineText13008e0 is a view of a text with the same layout for its append, with another copy helper; the
// merged InlineText130c6e0 has no assignment, and its append cannot be used from another file.
class InlineText1328600
{
public:
    static constexpr std::size_t kInlineCapacity = 0x707;

    InlineText1328600& operator=(InlineText1328600&& a_other) noexcept;  // compared: 0x1328600

    // True when the text lives in the heap block.
    bool HasHeap() const { return heap.capacity() > 0; }

    // Empties the text and keeps the heap block.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    // Returns how many more characters fit where the text is now.
    std::size_t Free() const
    {
        const std::size_t blockSize = heap.capacity();
        const std::size_t capacity = blockSize > 0 ? blockSize - 1 : kInlineCapacity;
        return capacity - length;
    }

    // Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
    // A null text is reported in the log unless a_count is zero.
    void Append(const char* a_text, std::size_t a_count)
    {
        if (a_text) {
            if (a_count == 0) {
                return;
            }
            const std::size_t oldLength = length;
            const std::size_t newLength = oldLength + a_count;
            const std::size_t heapSize = heap.capacity();
            if (heapSize == 0 && newLength <= kInlineCapacity) {
                GuardedLogEmitters2::Wrap1300da0(this, newLength <= kInlineCapacity, InlineTextShared::text1acd350);
                const std::size_t left = Free();
                const std::size_t copied = a_count < left ? a_count : left;
                CheckedCopy132aeb0::Copy(inlineText + length, copied, a_text, copied);
                length += copied;
                inlineText[length] = 0;
                return;
            }

            InlineTextShared::Reserve1268070(&heap, newLength + 1, &heap);
            if (heapSize == 0) {
                CheckedCopy132aeb0::Copy(heap.data(), heap.capacity(), inlineText, oldLength);
                inlineText[0] = 0;
            }
            CheckedCopy132aeb0::Copy(heap.data() + oldLength, heap.capacity() - oldLength, a_text, a_count);
            heap.data()[newLength] = 0;
            length = newLength;
        } else if (a_count) {
            LogNullText();
        }
    }

    std::vector<char, HookAllocator12655f0<char>> heap;                             // 00
    std::size_t                                   length;                           // 18
    char                                          inlineText[kInlineCapacity + 1];  // 20

private:
    // Logs one warning line through the console and the log sink, unless the channel filters it out.
    static void LogNullText()
    {
        constexpr int kWarning = 3;

        if (!Function128c360(gLogChannel_20d5024, kWarning)) {
            if (Function128c380() &&
                static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kWarning) {
                Obj12586a0::Function12586a0(kWarning, Text_1acd380, Text_1acd328);
            }
            if (Function128c1a0(kWarning, gLogChannel_20d5024)) {
                Obj12586e0::Function12586e0(kWarning, Text_1acd380, Text_1acd328);
            }
        }
    }
};
static_assert(sizeof(InlineText1328600) == 0x728, "InlineText1328600 size");
