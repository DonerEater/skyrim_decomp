// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x572070 Function572070
// Adapted bodies: none.
#include "FreeFunction_572070.h"

// Builds a request payload from the text argument and owner items, sends it, and reports error 30 on failure.
void Function572070(Owner_572070* self, const TextArg_572070* textArg, bool flag)
{
    self->LogTag(g_tag_18eecf8);

    Payload_572070 payload;
    payload.primary00.Set(textArg->GetText(), 0);
    payload.flag20 = flag;

    for (std::uint32_t i = 0; i < self->countC0; ++i) {
        const Item_572070* items = self->itemsB0;
        payload.AddItem(items[i].id00);
    }

    if (g_requests_32049c0->Send(0x6Au, &payload) == -1) {
        self->OnError(0x1Eu);
    }
}
