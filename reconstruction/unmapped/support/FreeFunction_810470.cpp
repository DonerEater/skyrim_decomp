// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x810470 Function810470
// Adapted bodies: none
#include "FreeFunction_810470.h"

// Saves every entry of map08 (name and payload at base30 + offset) followed by tail40.
void Function810470(Owner_810470* a_self, SaveBuffer_810470* a_buf)
{
    a_buf->WriteCount(a_self->map08.Count());

    HashMap_810470::Iterator it = a_self->map08.Begin();
    KeyObj_810470*           key;
    std::uint32_t            offset;
    while (it != a_self->map08.End()) {
        a_self->map08.GetAt(it, key, offset);
        a_buf->WriteName(key->GetName()->text, 0);
        key->Save(a_buf, a_self->base30 + offset);
        ++it;
    }

    a_buf->SaveDataEndian(&a_self->tail40, 4, 4, 0);
}
