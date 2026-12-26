// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c1200 Function12c1200
// Adapted bodies: none.
#include "FreeFunction_12c1200.h"

// Collects entries from a completed request, marks the request done, and invokes the callback when all requests finish.
void Function12c1200(Owner_12c1200* a_self, std::uint32_t a_result, std::uint64_t a_requestId, const Array_12c1200<Entry_12c1200>& a_entries)
{
    if (a_result == 0u) {
        for (std::uint32_t i = 0u; i < a_entries.count; ++i) {
            a_self->AddEntry(a_entries.data[i]);
        }
    }

    if (a_self->status50 == 0u && a_result != 0x2Bu && a_result != 0x2Cu) {
        a_self->status50 = a_result;
    }

    for (std::uint32_t i = 0u; i < a_self->ids60.count; ++i) {
        if (a_requestId == a_self->ids60.data[i]) {
            a_self->ids60.data[i] = static_cast<std::uint64_t>(-1);
            break;
        }
    }

    for (std::uint32_t i = 0u; i < a_self->ids60.count; ++i) {
        const std::uint64_t id = a_self->ids60.data[i];
        if (id != 0u && id != static_cast<std::uint64_t>(-1)) {
            return;
        }
    }

    if (a_self->limit48 != 0u && a_self->limit48 < a_self->results78.count) {
        a_self->results78.Resize(static_cast<std::uint32_t>(a_self->limit48));
    }

    a_self->callback00(a_self->status50, a_self->context58, a_self->results78);
}
