// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x42a830 Table42a830::~Table42a830
// Adapted bodies: none
#include "FreeFunction_42a830.h"

// Clears all active owner entries before the base destructor releases the table storage.
Table42a830::~Table42a830()
{
    struct OwnerDestroyer
    {
        void operator()(Entry42a830* a_entry) const
        {
            if (a_entry->key != nullptr) {
                DestroyOwner42b430(a_entry->key, 1);
            }
        }
    };
    OwnerDestroyer destroyer;
    ClearEachImpl(destroyer, false);
}
