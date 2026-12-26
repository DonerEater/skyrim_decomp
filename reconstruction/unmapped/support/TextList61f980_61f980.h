// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextList61f980, AddFormatted, AddFormattedV, g_enabled20b5410, a_format, a_args, args, buffer, length, text: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstdarg>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/MemoryManager.h"

extern bool g_enabled20b5410;  // data at 0x20b5410; nothing is added while it is false

// A list of texts, each in a heap block of its own.
class TextList61f980 : public BSTArray<char*, BSTArrayHeapAllocator>
{
public:
    // Formats a text and adds a copy, unless the list is off or the text is empty.
    void AddFormatted(const char* a_format, ...);                 // compared: 0x61f980
    void AddFormattedV(const char* a_format, va_list a_args);     // compared: 0x61fa90
};
