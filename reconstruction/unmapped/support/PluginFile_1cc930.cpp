// Source exposure: mixed (this project's unit for 0x1ccb40; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1cc930 PluginFile_1cc930::OpenGroup
#include "PluginFile_1cc930.h"

namespace
{
    // guess: the allocation context used for the plugin files
    constexpr std::uint32_t kFileMemContext = 100;
}

// Puts a copy of the header on the list of open groups and writes it at the end of the file, where its place is remembered.
void PluginFile_1cc930::OpenGroup(const FORM* a_header)
{
    if (a_header) {
        {
            ScopedCtx_147420 context(kFileMemContext);
            FORM_GROUP*      group = new FORM_GROUP;
            openGroups.AddHead(group, nullptr, nullptr);
            // NOTE: original writes the header even when the allocation failed
            group->groupData = *a_header;
        }
        if (file) {
            FORM_GROUP* const group = openGroups.m_item;
            file->seek(0, g_seekFromEnd1a41408);
            group->groupOffset = file->Position();
            Function1cfe50(&group->groupData, sizeof(FORM));
            ++openedCount;
        }
    }
}
