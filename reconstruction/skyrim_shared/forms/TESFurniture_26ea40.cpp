// Source exposure: mixed (community declarations; sibling sources and permitted sibling game code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except TESFurniture::GetEntryPointFlags, which follows the merged unit skyrim_shared/forms/TESFurniture_26ef60.cpp of this project
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26ea40 TESFurniture::Function26ea40
// kMemContext65: GUESS(low)
// Adapted bodies: TESFurniture::GetEntryPointFlags from fo4-private@1b765c70, author-permission, through the merged unit
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Objects/TESFurniture.cpp:287
#include "TESFurniture_26ea40.h"

#include "bscore/AutoMemContext.h"

namespace
{
    constexpr std::uint32_t kMemContext65 = 0x65;
}

// Sets or clears one flag that is kept for an entry point, provided that the marker has that flag at all.
void TESFurniture::Function26ea40(const BSFurnitureMarker& a_marker, std::uint32_t a_entryPoint, const std::uint32_t& a_flag, bool a_clear)
{
    AutoMemContext context(kMemContext65);
    if (a_marker.uiFlags & a_flag) {
        std::uint32_t flags = GetEntryPointFlags(a_entryPoint);
        if (a_clear) {
            flags &= ~a_flag;
        } else {
            flags |= a_flag;
        }
        SetEntryPointFlags(a_entryPoint, flags);
    }
}
