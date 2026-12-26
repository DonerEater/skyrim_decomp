// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Shared header bscore/MemoryManager.h: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x34a130 Function34a130
#include "FreeFunction_34a130.h"

// Format the caller's arguments, build the report string from them, and print the formatted text in mode 1.
void Function34a130(const Source_34a130* a_source, const char* a_format, ...)
{
    char buffer[0x104];
    std::va_list args;
    va_start(args, a_format);
    std::vsprintf(buffer, a_format, args);

    String_34a130 message;
    message.Format(g_format_34a130, a_source->name ? a_source->name : g_empty_34a130, a_source->count, buffer);
    if (a_source->mode == 1) {
        g_console_34a130->Print(buffer);
    }
}
