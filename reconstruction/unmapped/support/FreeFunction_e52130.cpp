// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xe52130 Editor_e52130::Functione52130
#include "FreeFunction_e52130.h"

static inline std::uint32_t NextId_e52130(Editor_e52130* a_self)
{
    std::uint8_t idx = a_self->count;
    std::uint32_t id = a_self->ids[idx];
    a_self->count = static_cast<std::uint8_t>(idx + 1);
    return id;
}

static inline LineBuf_e52130* GetLineBuf_e52130(Editor_e52130* a_self)
{
    return a_self->doc->lineBuf;
}

// Adds a styled IME highlight range to the editor document and updates the cursor endpoints.
void Editor_e52130::Functione52130(std::size_t a_pos, std::size_t a_len, std::int32_t a_styleIdx)
{
    dirty78 = true;
    if (count < 10) {
        HighlightMgr_e52130* mgr = GetLineBuf_e52130(this)->GetHighlightMgr();
        std::uint32_t        id = NextId_e52130(this);
        Highlight_e52130*    hl = mgr->AllocHighlight(id);
        hl->startPos = baseOffset;
        hl->offset = a_pos;
        hl->length = a_len;
        const StyleEntry_e52130& src = styles[a_styleIdx];
        hl->style.field00 = src.field00;
        hl->style.field04 = src.field04;
        hl->style.field08 = src.field08;
        hl->style.field0C = src.field0C;
        GetLineBuf_e52130(this)->NotifyHighlight(hl);
        if (a_len != 0) {
            SetCursorPos_e52130(doc, baseOffset + a_pos + a_len, false, (doc->flags89 & 1) != 0);
            SetCursorPos_e52130(doc, baseOffset + a_pos, false, (doc->flags89 & 1) != 0);
        }
    }
}
