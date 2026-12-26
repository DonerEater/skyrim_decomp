// Source exposure: mixed (the pinned image listing; through bscore/BSString.h and bscore/MemoryManager.h, CommonLibSSE-NG declarations and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString, MemoryManager: from bscore/BSString.h and bscore/MemoryManager.h, labelled there
// Function605a40, Context_605a40, g_source_605a40, g_prefix_605a40, g_emptyString_605a40, g_format_605a40, Query_605a40, Format_605a40, Write_605a40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString.h"

struct Context_605a40
{
    std::uint8_t  unk00[0x88];  // 00
    void*         sink;         // 88
    std::uint32_t unk90;        // 90
    std::uint32_t minValue;     // 94
};
static_assert(offsetof(Context_605a40, sink) == 0x88, "Context_605a40::sink offset");
static_assert(offsetof(Context_605a40, minValue) == 0x94, "Context_605a40::minValue offset");

extern void*       g_source_605a40;
extern const char* g_prefix_605a40;
extern const char  g_emptyString_605a40[];
extern const char  g_format_605a40[];

std::uint32_t Query_605a40(void* a_source, BSString* a_text, std::uint32_t* a_val1, std::uint32_t* a_val2);
int Format_605a40(char* a_buffer, std::size_t a_size, const char* a_format, ...);
void Write_605a40(void* a_sink, const char* a_text);

void Function605a40(Context_605a40* a_self);  // compared: 0x605a40
