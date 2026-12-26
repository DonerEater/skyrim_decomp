// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x584230 Function584230
// Adapted bodies: none
#include "FreeFunction_584230.h"

// Processes pending entries for the named item, removes it from the pending list, and reports whether none remain.
bool Function584230(Owner_584230* a_self, const char* a_name, const EntryArray_584230* a_entries)
{
    if (HasName_584230(a_self, a_name)) {
        if (a_self->mode38 == 0) {
            for (std::uint32_t i = 0; i < a_entries->size10; ++i) {
                Entry_584230* entry = &a_entries->data00[i];
                if (entry->Check() || entry->flag259) {
                    AddEntry_584230(&a_self->list28, entry);
                }
            }
        } else {
            for (std::uint32_t i = 0; i < a_entries->size10; ++i) {
                ProcessEntry_584230(a_self, &a_entries->data00[i]);
            }
        }
    }

    for (auto it = a_self->names10.begin(); it != a_self->names10.end(); ++it) {
        // literal: OBSERVED; empty string
        const char* lhs = it->data00 ? it->data00 : "";
        if (a_name) {
            if (_stricmp(lhs, a_name) != 0) {
                continue;
            }
        } else if (it->data00) {
            continue;
        }
        a_self->names10.erase(it);
        break;
    }

    return a_self->names10.empty();
}
