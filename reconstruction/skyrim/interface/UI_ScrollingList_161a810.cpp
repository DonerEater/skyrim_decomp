// Source exposure: binary-analysis (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x161a810 UI_ScrollingList::ActivateSelected
// 0x161b390 UI_ScrollingList::IndexOf
// Adapted bodies: none.
#include "UI_ScrollingList_161a810.h"

// Calls slot 0x11 of the selected entry, unless the list is empty.
void UI_ScrollingList::ActivateSelected()
{
    if (entries.size() > 0) {
        entries[selected]->Slot11();
    }
}

// Returns the position of the entry in the list, or kNotFound.
std::int32_t UI_ScrollingList::IndexOf(const UI_listEntry* a_entry) const
{
    for (std::size_t i = 0; i < entries.size(); ++i) {
        if (entries[i] == a_entry) {
            return static_cast<std::int32_t>(i);
        }
    }
    return kNotFound;
}
