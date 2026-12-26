// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: adapted from the merged unmapped/buffers/InlineText130c6e0.h (this project, CC0-1.0); the logging block follows the merged unmapped/support/FreeFunction_128bf80.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x128db40 InlineText128db40::Format
// CI hash: 0x128db40 ?Format@?$InlineText128db40@$0DP@UText128db40@@@@QEAAHPEBDPEAD@Z
// 0x128dce0 InlineText128db40::Format
// CI hash: 0x128dce0 ?Format@?$InlineText128db40@$0HP@UText128dce0@@@@QEAAHPEBDPEAD@Z
// 0x128de70 InlineText128db40::Format
// CI hash: 0x128de70 ?Format@?$InlineText128db40@$0IAP@UText128de70@@@@QEAAHPEBDPEAD@Z
// 0x128e000 InlineText128db40::Format
// CI hash: 0x128e000 ?Format@?$InlineText128db40@$0ICP@UText128e000@@@@QEAAHPEBDPEAD@Z
// Text128db40, Text128dce0, Text128de70, Text128e000: GUESS(low) STANDIN; named after addresses
// Adapted bodies: Format and Reserve, from InlineText130c6e0 (unmapped/buffers/InlineText130c6e0.h); LogWarning128db40, from Check128bf80 (unmapped/support/FreeFunction_128bf80.cpp)
#include "InlineText128db40.h"

// One name per text type, after the address of its formatting method.
struct Text128db40;
struct Text128dce0;
struct Text128de70;
struct Text128e000;

static_assert(sizeof(InlineText128db40<0x3f, Text128db40>) == 0x60, "InlineText128db40 size");
static_assert(sizeof(InlineText128db40<0x7f, Text128dce0>) == 0xa0, "InlineText128db40 size");
static_assert(sizeof(InlineText128db40<0x80f, Text128de70>) == 0x830, "InlineText128db40 size");
static_assert(sizeof(InlineText128db40<0x82f, Text128e000>) == 0x850, "InlineText128db40 size");

// The formatting method of the four text types.
template int InlineText128db40<0x3f, Text128db40>::Format(const char*, std::va_list);
template int InlineText128db40<0x7f, Text128dce0>::Format(const char*, std::va_list);
template int InlineText128db40<0x80f, Text128de70>::Format(const char*, std::va_list);
template int InlineText128db40<0x82f, Text128e000>::Format(const char*, std::va_list);
