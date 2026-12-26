// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxValue572cc0, DownloadItem572cc0, GetDefinition, SetDefinition, a_item, a_result, definition, g_definitionName18eee28, unk00: GUESS(low)
// GFxValue: from GFxValue.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxValue.h"

extern const char g_definitionName18eee28[];  // external: 0x18eee28, the name of the member

class DownloadItem572cc0
{
public:
    const char* GetDefinition() const
    {
        // literal: OBSERVED; empty string
        return definition ? definition : "";
    }

    std::uint8_t unk00[0x88];  // 00
    const char*  definition;   // 88
};
static_assert(offsetof(DownloadItem572cc0, definition) == 0x88, "DownloadItem572cc0::definition offset");

class GFxValue572cc0
{
public:
    // Gives a script object the definition of a download as a member.
    void SetDefinition(const DownloadItem572cc0* a_item, GFxValue* a_result);  // compared: 0x572cc0
};
