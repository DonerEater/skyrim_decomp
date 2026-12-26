// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1013730 Function1013730
// Adapted bodies: none
#include "FreeFunction_1013730.h"

// Iterates the scatter table and removes every occupied entry whose value pointer is null.
void Function1013730(Table_1013730* a_table)
{
    Iter_1013730       it = a_table->Begin();
    const Iter_1013730 end = a_table->End();
    while (it.cur != end.cur) {
        if (it.cur->value08 == nullptr) {
            a_table->Erase(&it);
        } else {
            it.Advance();
        }
    }
}
