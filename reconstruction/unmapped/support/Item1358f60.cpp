// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the vector and its destructor are the template of the merged unit unmapped/support/HookedVector_12735a0, included unchanged.
// SPDX-License-Identifier: CC0-1.0
// 0x1358f60 Item1358f60::Destroy
// CI hash: 0x1358f60 ?Destroy@Item1358f60@@SAXPEAU1@@Z
// Adapted bodies: none in this file; HookedVector::~HookedVector comes from the included header HookedVector_12735a0.h
#include "Item1358f60.h"

// Destroys a_item, the last member first, and does not give its memory back. A null a_item is ignored.
void Item1358f60::Destroy(Item1358f60* a_item)
{
    if (a_item) {
        a_item->~Item1358f60();
    }
}
