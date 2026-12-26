// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x647570 Function647570
// Adapted bodies: none.
#include "FreeFunction_647570.h"

// Formats fields from a_first, a_second, a_label, and global state into a temporary buffer and assigns the result to a_out.
void Function647570(ByValA_647570 a_first, ByValB_647570 a_second, const char* a_label, FixedStr647570* a_out)
{
    FixedBuffer647570 buffer;
    const char* secondText = a_second.str08 != nullptr ? a_second.str08 : g_emptyStr_647570;
    const std::uint32_t secondId = a_second.id00;
    const char* firstText = a_first.str18 != nullptr ? a_first.str18 : g_emptyStr_647570;
    GlobalState647570* state = GetGlobalState647570();
    FormatBuffer647570(&buffer, g_formatStr_647570, state->prefix454, a_label, firstText, secondId, secondText);
    *a_out = buffer.data108 != nullptr ? buffer.data108 : g_emptyStr_647570;
}
