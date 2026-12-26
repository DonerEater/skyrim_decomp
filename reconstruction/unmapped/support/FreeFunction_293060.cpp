// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x293060 Function293060
// CI hash: 0x293060 ?Function293060@@YAXPEAUTable293060@@AEBI@Z
// Adapted bodies: none
#include "FreeFunction_293060.h"

// Removes a value from the list of every occupied slot: the list's last value takes the freed place and the old last place is zeroed.
// NOTE: original lowers only its local count; the count stored in front of the list is not written.
void Function293060(Table293060* a_table, const std::uint32_t& a_value)
{
    Entry293060* last;
    Entry293060* entry = a_table->Begin(last);
    Entry293060* const end = a_table->End();
    while (entry != end) {
        std::uint32_t* const items = entry->items;
        if (items) {
            std::uint32_t count = items[0];
            for (std::uint32_t i = 0; i < count; ++i) {
                if (items[i + 1] == a_value) {
                    items[i + 1] = items[count];
                    items[count] = 0;
                    --i;
                    --count;
                }
            }
        }
        do {
            ++entry;
        } while (entry < last && !entry->next);
    }
}
