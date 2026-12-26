// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5ec100 Function5ec100
// Adapted bodies: none.
#include "FreeFunction_5ec100.h"

// Serializes all non-null list items in a_list into a_buf, backfills the count, and writes the selected item index.
void Function5ec100(const ListOwner5ec100* a_list, void* a_buf)
{
    // NOTE: original function assumes a_list is non-null when reading a_list->selected10 after the serialization loop.
    std::uint32_t count = 0u;
    std::uint32_t token = BeginCount5ec100(a_buf);
    for (const Node5ec100* node = a_list; node != nullptr; node = node->next08) {
        if (node->item00 != nullptr) {
            SaveItem5ec100(node->item00, a_buf);
            ++count;
        }
    }
    EndCount5ec100(a_buf, count, token);

    std::int16_t selectedIndex = (a_list->selected10 != nullptr) ? a_list->FindSelectedIndex(a_list->selected10) : -1;
    SaveDataEndian5ec100(a_buf, &selectedIndex, sizeof(selectedIndex), sizeof(selectedIndex), 0u);
}
