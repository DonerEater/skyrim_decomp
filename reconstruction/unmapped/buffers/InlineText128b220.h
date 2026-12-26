// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: the class and its move constructor follow the merged unmapped/buffers/InlineText130c6e0.h; the append step follows the merged InlineText1270cc0 of the same folder, with the logging block of the merged unmapped/support/FreeFunction_128bf80.cpp; the class outline follows InlineText1328600 of open pull request 4577 (commit 5a0fb00bf7, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// InlineText128b220, HasHeap, Clear, TextCapacity, Append, LogNullText, kInlineCapacity, heap, length, inlineText: GUESS(low) STANDIN; the text class is not identified
// a_other, a_text, a_count, oldLength, newLength, heapSize, room, copied: GUESS(low)
// LogGate128b220, Function1258690, Function12584b0, a_level: GUESS(low) STANDIN; named after addresses
// HookAllocator12655f0, InlineTextShared, CheckedCopy128e660, Obj12586a0, Function12586a0, Obj12586e0, Function12586e0, Reserve1268070, Check128c000, kWarningLevel, gLogLevels_20d4ff0, gLogChannel_20d5024, gUnk3351380: declared and labelled in the included headers
// noexcept: the exception data of the compared function marks it so.
// Adapted bodies: the local that holds the copied count and the class outline, from InlineText1328600 of open pull request 4577 (commit 5a0fb00bf7, same contributor, CC0-1.0); HasHeap, Clear, TextCapacity and the move constructor, from InlineText130c6e0 (reconstruction/unmapped/buffers/InlineText130c6e0.h); Append, from Append and AppendText of InlineText1270cc0 (reconstruction/unmapped/buffers/InlineText1270cc0.cpp); LogNullText, from Check128bf80 (reconstruction/unmapped/support/FreeFunction_128bf80.cpp); this repository, CC0-1.0.
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "CheckedCopy128e660.h"
#include "InlineTextShared.h"
#include "std/HookAllocator12655f0.h"
#include "unmapped/support/FreeFunction_128c000.h"

// The log filter and the log sink switch, asked by level. FreeFunction_128bf80.h declares the same two as C functions, which the
// compiler takes as unable to throw; the constructor compared here treats these calls as able to.
struct LogGate128b220
{
    static bool Function1258690(std::int32_t a_level);  // callee at 0x1258690, declared only
    static bool Function12584b0(std::int32_t a_level);  // callee at 0x12584b0, declared only
};

// Text with room for 499 characters in place; longer text moves to the heap block.
// The merged InlineText130c6e0 has the same members, but its move constructor takes the other text over in a function of its
// own, and its Append is declared only. The merged InlineText12f5ae0 is a view for the append of a text of this size, with
// another copy helper.
class InlineText128b220
{
public:
    static constexpr std::size_t kInlineCapacity = 0x1f3;

    InlineText128b220(InlineText128b220&& a_other) noexcept;  // compared: 0x128b220

    // True when the text lives in the heap block.
    bool HasHeap() const { return heap.capacity() > 0; }

    // Empties the text and keeps the heap block.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    // The number of characters that fit without another heap block.
    std::size_t TextCapacity() const { return HasHeap() ? heap.capacity() - 1 : kInlineCapacity; }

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
                Check128c000(this, newLength <= kInlineCapacity, InlineTextShared::text1acd350);
                const std::size_t room = TextCapacity() - length;
                const std::size_t copied = a_count < room ? a_count : room;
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
        } else if (a_count) {
            LogNullText();
        }
    }

    std::vector<char, HookAllocator12655f0<char>> heap;                             // 00
    std::size_t                                   length;                           // 18
    char                                          inlineText[kInlineCapacity + 1];  // 20

private:
    // Logs one warning line through the console and the log sink, unless the log filter holds warnings back.
    static void LogNullText()
    {
        if (!LogGate128b220::Function1258690(kWarningLevel)) {
            if (gUnk3351380 && gLogLevels_20d4ff0[static_cast<int>(gLogChannel_20d5024)] <= kWarningLevel) {
                Obj12586a0::Function12586a0(kWarningLevel, Text_1acd380, Text_1acd328);
            }
            if (LogGate128b220::Function12584b0(kWarningLevel)) {
                Obj12586e0::Function12586e0(kWarningLevel, Text_1acd380, Text_1acd328);
            }
        }
    }
};
static_assert(sizeof(InlineText128b220) == 0x218, "InlineText128b220 size");
