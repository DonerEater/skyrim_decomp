// Source exposure: mixed (the pinned image listing; through BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, image type info, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; BSTArray comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5330a0 Function5330a0
// Adapted bodies: none
#include "FreeFunction_5330a0.h"

// Packs a 4-character tag, appends a new entry to a_owner->entries00, indexes it in a_owner->map20, and returns its index.
std::uint32_t Function5330a0(Owner_5330a0* a_owner, const char* a_name, const char* a_tag, void* a_handler, bool a_flag)
{
    const std::uint32_t tag = static_cast<std::uint32_t>(
        (static_cast<std::int32_t>(a_tag[3]) << 24) +
        (static_cast<std::int32_t>(a_tag[2]) << 16) +
        (static_cast<std::int32_t>(a_tag[1]) << 8) +
        static_cast<std::int32_t>(a_tag[0]));

    std::uint32_t index;
    std::uint32_t mapped;
    {
        Entry_5330a0 entry(tag, a_handler, a_name, a_flag);
        index = a_owner->entries00.AddUnchecked(entry);
        mapped = index;
    }

    a_owner->map20.SetAt(tag, mapped);
    return index;
}
