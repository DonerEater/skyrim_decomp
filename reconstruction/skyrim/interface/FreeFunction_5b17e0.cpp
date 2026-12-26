// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5b17e0 Function5b17e0
// CI hash: 0x5b17e0 ?Function5b17e0@@YAXXZ
// 0x5b3460 Function5b3460
// CI hash: 0x5b3460 ?Function5b3460@@YAXAEBVGFxValue@@@Z
// category, entries, unused, minimalMode, entryId, wantedId, entry, removeIndex, entryCount, index, changedCategory, kNoEntry, kLoadingMode: GUESS(low)
#include "FreeFunction_5b17e0.h"

namespace
{
    // Stands for "no entry" in a search through a script array.
    constexpr std::uint32_t kNoEntry = 0xFFFFFFFF;
    // The mode of the content menu that the loading text goes with; only the number is known.
    constexpr std::uint32_t kLoadingMode = 2;
}

// Shows the loading text of the mod list and adds an empty category, marked as not loaded, to the list data of the menu.
void Function5b17e0()
{
    g_contentMenu3211220.Function570270(kLoadingMode);

    GFxValue category;
    GFxValue entries;
    // NOTE: original keeps a third value here that is set up and released but never used
    GFxValue unused;
    GFxValue minimalMode;

    g_value32111b0.GetMember(g_string18f4710, &g_value32111e0);
    g_value32111b0.GetMember(g_string18f4720, &minimalMode);
    if (minimalMode._value.boolean) {
        g_contentMenu3211220.Function570330(g_string18f4730);
    } else {
        g_contentMenu3211220.Function570330(g_string18f4748);
    }

    g_modManagerMovie32111a8->CreateObject(&category);
    category.SetMember(g_string18f475c, GFxValue(false));
    category.SetMember(g_string18eecd4, GFxValue(g_string18f4768));
    g_modManagerMovie32111a8->CreateArray(&entries);
    category.SetMember(g_string18f4778, entries);
    g_value32111e0.PushBack(category);

    Function5b4d40();
    g_state3211378 = 1;
}

// Removes the entry with the same content id as a_entry from the first category of the list data, and tells the menu
// that this category changed.
void Function5b3460(const GFxValue& a_entry)
{
    GFxValue entries;
    GFxValue category;
    GFxValue entry;
    GFxValue wantedId;
    GFxValue entryId;

    g_value32111e0.GetElement(0, &category);
    category.GetMember(g_string18f4778, &entries);
    a_entry.GetMember(g_string18eee40, &wantedId);

    std::uint32_t removeIndex = kNoEntry;
    const std::uint32_t entryCount = entries.GetArraySize();
    for (std::uint32_t index = 0; removeIndex == kNoEntry && index < entryCount; ++index) {
        entries.GetElement(index, &entry);
        entry.GetMember(g_string18eee40, &entryId);
        // NOTE: original compares the addresses of the two texts, not their characters
        if (entryId.GetString() == wantedId.GetString()) {
            removeIndex = index;
        }
    }
    if (removeIndex != kNoEntry) {
        entries._objectInterface->RemoveElements(entries._value.obj, removeIndex, 1);
    }

    const GFxValue changedCategory(0.0);
    g_value32111b0.Invoke(g_string18f48c8, nullptr, &changedCategory, 1);
}
