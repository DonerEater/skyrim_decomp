// Source exposure: binary-analysis (the pinned image listing; unmapped/support/BSCoreMessage_ce1760.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSCoreMessage, GetCurrent: from unmapped/support/BSCoreMessage_ce1760.h, labelled there
// Function3feb50, Context_3feb50, unk00, basePath, Functionce1a10, g_separator_1866e40, g_patternA_17f95a8, g_patternB_1866e44, g_parentPrefix_1866e50, a_context, a_prefix, a_unused, a_suffix, a_file, a_line, a_message, a_text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSCoreMessage_ce1760.h"

struct Context_3feb50
{
    std::uint8_t unk00[0x30];     // 00
    char         basePath[0x104]; // 30
};
static_assert(offsetof(Context_3feb50, basePath) == 0x30, "Context_3feb50::basePath offset");

// Separator text referenced by Function3feb50.
extern const char g_separator_1866e40[];     // rva: 0x1866e40
// First substring marker referenced by Function3feb50.
extern const char g_patternA_17f95a8[];      // rva: 0x17f95a8
// Second substring marker referenced by Function3feb50.
extern const char g_patternB_1866e44[];      // rva: 0x1866e44
// Parent-path prefix referenced by Function3feb50.
extern const char g_parentPrefix_1866e50[];  // rva: 0x1866e50

// Dispatches a formatted message with file and line metadata to the core message handler.
void Functionce1a10(BSCoreMessage* a_message, const char* a_file, std::uint32_t a_line, const char* a_text);  // rva: 0xce1a10

// Formats a message and normalizes the source file path before forwarding to BSCoreMessage.
void Function3feb50(const Context_3feb50* a_context, const char* a_prefix, const void* a_unused, const char* a_suffix, const char* a_file, std::uint32_t a_line);  // compared: 0x3feb50
