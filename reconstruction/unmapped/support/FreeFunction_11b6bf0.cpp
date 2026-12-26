// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11b6bf0 Obj11b6bf0::Init11b6bf0
// Adapted bodies: none
#include "FreeFunction_11b6bf0.h"

// Stores the key, initializes the lookup slot, and updates the target pointer if found.
void Obj11b6bf0::Init11b6bf0(const Key11b6bf0* a_key)
{
    key00.unk00 = a_key->unk00;
    key00.unk04 = a_key->unk04;
    key00.unk08 = a_key->unk08;
    unk28 = 0xFFFFu;

    SmartPtr11b6bf0 lookedUp;
    if (g_manager11b6bf0->Lookup(this, &ptr20, &lookedUp) && lookedUp.ptr != ptr20.ptr) {
        ptr20 = lookedUp;
        Function11b83e0(this, a_key, &ptr20);
    }
}
