// Source exposure: mixed (this project's unit for 0x1ccb40; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// PluginFile_1cc930: GUESS(low) STANDIN
// OpenGroup, a_header, unk2E8, openedCount, static_assert, offsetof, kFileMemContext, context, group: GUESS(low)
// TESFile, FORM, FORM_GROUP, openGroups, file, groupData, groupOffset, m_item, seek, Position, AddHead, Function1cfe50, g_seekFromEnd1a41408, ScopedCtx_147420: from the included headers, labelled there
#pragma once

#include "skyrim_shared/forms/TESFile_1cd1c0.h"
#include "leaves/ScopedCtx_147420.h"

#include <cstddef>
#include <cstdint>

// The plugin file with one more member. A partial view.
class PluginFile_1cc930 : public TESFile
{
public:
    void OpenGroup(const FORM* a_header);  // compared: 0x1cc930

    std::uint64_t unk2E8[41];   // 2E8
    std::uint32_t openedCount;  // 430
};
static_assert(offsetof(PluginFile_1cc930, openedCount) == 0x430, "PluginFile_1cc930::openedCount offset");
