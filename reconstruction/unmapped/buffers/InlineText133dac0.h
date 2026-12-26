// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h, RecordUpdates.h; bssystem/Owner128c340.h, unmapped/buffers/CheckedCopy133dd80.h, unmapped/buffers/HookedText_1268750.h, unmapped/buffers/InlineTextShared.h, unmapped/support/FreeFunction_128c1a0.h, unmapped/support/FreeFunction_128c360.h, unmapped/support/FreeFunction_128c380.h, unmapped/support/Obj12586a0.h, unmapped/support/Obj12586e0.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x126ba90 (unmapped/buffers/InlineText126ba90); the constructor and members follow unmapped/buffers/HookedText_1268750.h and the append helpers unmapped/buffers/InlineText13fc280.cpp.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// InlineText133dac0, Free, Append, AppendText, LogNullText, kInlineCapacity, kWarning, heap, length, inlineText, a_text, a_count: GUESS(low) STANDIN
// HookAllocator1268750, CheckedCopy133dd80, Copy, CountCharacters_128eb90, RecordUpdates, InlineTextShared, Reserve1268070, text1acd350, GuardedLogEmitters1, Text_1acd380, Wrap1271cd0, gLogChannel_20d5024, Text_1acd328, Function128c340, Owner128c340, Function128c1a0, Function128c360, Function128c380, Function12586a0, Obj12586a0, Function12586e0, Obj12586e0: from the headers of main that the exposure line names, labelled there
// Adapted bodies: the constructor, from HookedText (unmapped/buffers/HookedText_1268750.h); Append and AppendText, from InlineText13fc280 (reconstruction/unmapped/buffers/InlineText13fc280.cpp).
// blockSize, copied, heapSize, left, newLength, oldLength, wasInline: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include "unmapped/buffers/CheckedCopy133dd80.h"
#include "leaves/RecordUpdates.h"
#include "unmapped/buffers/HookedText_1268750.h"
#include "unmapped/buffers/InlineTextShared.h"
#include "unmapped/wrappers/GuardedLogEmitters1.h"
#include "unmapped/wrappers/NullCheckedLogForwarders.h"
#include "bssystem/Owner128c340.h"
#include "unmapped/support/FreeFunction_128c1a0.h"
#include "unmapped/support/FreeFunction_128c360.h"
#include "unmapped/support/FreeFunction_128c380.h"
#include "unmapped/support/Obj12586a0.h"
#include "unmapped/support/Obj12586e0.h"

// Text with room for 255 characters in place; longer text moves to the heap block.
// The merged class of the append helpers and the InlineText template of ServiceRequest.h have the same layout, but neither has a
// constructor like this one or an append that can be used from another file, and HookedText only declares its append.
class InlineText133dac0
{
public:
    static constexpr std::size_t kInlineCapacity = 0xff;

    InlineText133dac0(const char* a_text);  // compared: 0x133dac0

    // Returns how many more characters fit where the text is now.
    std::size_t Free() const
    {
        const std::size_t blockSize = heap.capacity();
        const std::size_t capacity = blockSize > 0 ? blockSize - 1 : kInlineCapacity;
        return capacity - length;
    }

    // Appends the whole of a_text; a null text is reported in the log.
    void Append(const char* a_text)
    {
        if (!a_text) {
            LogNullText();
        } else {
            AppendText(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
        }
    }

    std::vector<char, HookAllocator1268750<char>> heap;                             // 00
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

    // Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
    void AppendText(const char* a_text, std::size_t a_count)
    {
        if (a_count == 0) {
            return;
        }
        const std::size_t oldLength = length;
        const std::size_t newLength = oldLength + a_count;
        const std::size_t heapSize = heap.capacity();
        if (heapSize == 0 && oldLength + a_count <= kInlineCapacity) {
            GuardedLogEmitters1::Wrap1271cd0(this, newLength <= kInlineCapacity, InlineTextShared::text1acd350);
            const std::size_t left = Free();
            const std::size_t copied = a_count < left ? a_count : left;
            CheckedCopy133dd80::Copy(inlineText + length, copied, a_text, copied);
            length += copied;
            inlineText[length] = 0;
            return;
        }

        InlineTextShared::Reserve1268070(&heap, newLength + 1, &heap);
        const bool wasInline = heapSize == 0;
        if (wasInline) {
            CheckedCopy133dd80::Copy(heap.data(), heap.capacity(), inlineText, oldLength);
            inlineText[0] = 0;
        }
        CheckedCopy133dd80::Copy(heap.data() + oldLength, heap.capacity() - oldLength, a_text, a_count);
        heap.data()[newLength] = 0;
        length = newLength;
    }
};

static_assert(sizeof(InlineText133dac0) == 0x120, "InlineText133dac0 size");
