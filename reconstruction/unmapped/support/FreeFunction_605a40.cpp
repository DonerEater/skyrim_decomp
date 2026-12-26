// Source exposure: mixed (the pinned image listing; through bscore/BSString.h and bscore/MemoryManager.h, CommonLibSSE-NG declarations and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x605a40 Function605a40
// Adapted bodies: none
// BSString, MemoryManager: from bscore/BSString.h and bscore/MemoryManager.h, labelled there
#include "FreeFunction_605a40.h"

// Queries the global source, formats and writes the message to the sink, and updates the minimum value.
void Function605a40(Context_605a40* a_self)
{
    if (a_self->sink == nullptr)
    {
        return;
    }

    BSString text;
    std::uint32_t val1;
    std::uint32_t val2;
    if (Query_605a40(g_source_605a40, &text, &val1, &val2) != 3)
    {
        char buffer[0x200];
        const char* body = g_emptyString_605a40;
        if (text._data != nullptr)
        {
            body = text._data;
        }
        const char* prefix = g_emptyString_605a40;
        if (g_prefix_605a40 != nullptr)
        {
            prefix = g_prefix_605a40;
        }
        Format_605a40(buffer, sizeof(buffer), g_format_605a40, prefix, body, val1);
        Write_605a40(a_self->sink, buffer);
        if (val2 < a_self->minValue)
        {
            a_self->minValue = val2;
        }
    }
}
