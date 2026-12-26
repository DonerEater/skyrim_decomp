// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4fe30 Functione4fe30
// Adapted bodies: none
#include "FreeFunction_e4fe30.h"

/// Update the editor selection endpoints, lazily creating its highlight block and updating the range.
void Functione4fe30(Editor_e4fe30* editor, std::size_t startPos, std::size_t endPos)
{
    editor->anchor38 = startPos;
    editor->caret40 = endPos;

    if (!editor->highlight28)
    {
        BlockTag_e4fe30 tagInfo{0x144};
        void* mem = g_heap_e4fe30->AcquireBlock(editor, sizeof(Highlight_e4fe30), &tagInfo);
        editor->highlight28 = mem ? new (mem) Highlight_e4fe30() : nullptr;
    }

    std::size_t minPos = (endPos >= startPos) ? startPos : endPos;
    Range_e4fe30* range = GetRange_e4fe30(editor);
    std::size_t maxPos = (endPos >= startPos) ? endPos : startPos;
    std::size_t length = maxPos - minPos;

    if (range->start != minPos || range->length != length)
    {
        range->start = minPos;
        range->length = length;
        Highlight_e4fe30* highlight = editor->highlight28;
        highlight->flag30 = 0;
        highlight->flag31 = 0;
    }
}
