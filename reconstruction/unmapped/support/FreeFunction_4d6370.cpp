// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4d6370 Function4d6370
// Adapted bodies: none
#include "FreeFunction_4d6370.h"

// Reports the owner's header value and each recognized entry's inner value with its kind label.
void Function4d6370(Owner_4d6370* a_self, std::uint32_t a_id, Visitor_4d6370* a_visitor)
{
    a_visitor->Report(a_id, 1, g_headerLabel_4d6370, a_self->header28->value00);

    for (std::uint32_t i = 0; i < a_self->count50; ++i) {
        Entry_4d6370& entry = a_self->entries40[i];
        switch (entry.kind08) {
        case 0x10:
            a_visitor->Report(a_id, 1, g_label10_4d6370, entry.item00->inner10->value10);
            break;
        case 0x11:
            a_visitor->Report(a_id, 1, g_label11_4d6370, entry.item00->inner10->value10);
            break;
        case 0x20:
            a_visitor->Report(a_id, 1, g_label20_4d6370, entry.item00->inner10->value10);
            break;
        case 0x21:
            a_visitor->Report(a_id, 1, g_label21_4d6370, entry.item00->inner10->value10);
            break;
        case 0x30:
            a_visitor->Report(a_id, 1, g_label30_4d6370, entry.item00->inner10->value10);
            break;
        case 0x40:
            a_visitor->Report(a_id, 1, g_label40_4d6370, entry.item00->inner10->value10);
            break;
        default:
            break;
        }
    }
}
