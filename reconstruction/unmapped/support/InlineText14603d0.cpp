// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h and GuardedLogEmitters4.h).
// Code origin: reconstruction from the pinned image listing; Append follows the matched 0x12702c0 (reconstruction/unmapped/buffers/InlineText12702c0.cpp), and the whole follows 0x13cede0 (InlineText13cede0.cpp).
// Adapted bodies: Append, from 0x12702c0 (reconstruction/unmapped/buffers/InlineText12702c0.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x14603d0 InlineText14603d0::InlineText14603d0
// CI hash: 0x14603d0 ??0InlineText14603d0@@QEAA@$$QEAV0@@Z
#include "InlineText14603d0.h"

#include <utility>

// Appends a_count characters of a_text and moves the text to the heap part once it no longer fits in place. A null
// a_text appends nothing, and is logged when a_count is not zero.
// inline: the constructor at 0x14603d0 contains this body.
inline void InlineText14603d0::Append(const char* a_text, std::size_t a_count)
{
    if (a_text) {
        if (a_count == 0) {
            return;
        }
        const std::size_t oldLength = length;
        const std::size_t newLength = oldLength + a_count;
        const std::size_t heapSize = heap.capacity();
        if (heapSize == 0 && newLength <= kInlineCapacity) {
            GuardedLogEmitters4::Wrap1464510(this, newLength <= kInlineCapacity, InlineTextShared::text1acd350);
            const std::size_t used = heap.capacity();
            const std::size_t capacity = used ? used - 1 : kInlineCapacity;
            const std::size_t room = Smaller13cede0(a_count, capacity - length);
            CheckedCopy146e6c0::Copy(inlineText + length, room, a_text, room);
            length += room;
            inlineText[length] = 0;
            return;
        }

        InlineTextShared::Reserve1268070(&heap, newLength + 1, &heap);
        if (heapSize == 0) {
            CheckedCopy146e6c0::Copy(heap.data(), heap.capacity(), inlineText, oldLength);
            inlineText[0] = 0;
        }
        CheckedCopy146e6c0::Copy(heap.data() + oldLength, heap.capacity() - oldLength, a_text, a_count);
        heap[newLength] = 0;
        length = newLength;
        return;
    }
    if (a_count) {
        if (!LogFilter_128c360(gLogChannel_20d5024, 3)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 3) {
                LogConsole_12586a0(3, Text_1acd380, Text_1acd328);
            }
            if (LogSinkEn_128c1a0(3, gLogChannel_20d5024)) {
                LogSink_12586e0(3, Text_1acd380, Text_1acd328);
            }
        }
    }
}

// Takes the text of a_other and leaves a_other empty: a heap part changes hands, text held in place is copied.
InlineText14603d0::InlineText14603d0(InlineText14603d0&& a_other) noexcept
{
    Clear();
    if (a_other.heap.capacity() != 0) {
        heap = std::move(a_other.heap);
        length = a_other.length;
    } else {
        Append(a_other.inlineText, a_other.length);
    }
    a_other.Clear();
}
