// Source exposure: mixed (the pinned image listing; unmapped/support/GString_cfd1f0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// oldData, otherData, oldLength, otherLength, flags: GUESS(low)
// 0xcfd8e0 GString::Functioncfd8e0
// CI hash: 0xcfd8e0 ?Functioncfd8e0@GString@@QEAAXAEBV1@@Z
#include "GString_cfd8e0.h"

// Appends the other string: makes a new descriptor with both texts, whose flag bit is set only when both have it, stores
// it, and frees the old descriptor when its last reference goes.
void GString::Functioncfd8e0(const GString& a_other)
{
    GStringData* oldData = GetData();
    GStringData* otherData = a_other.GetData();
    const std::uint64_t oldLength = oldData->sizeAndFlags00 & 0x7FFFFFFFFFFFFFFFULL;
    const std::uint64_t otherLength = otherData->sizeAndFlags00 & 0x7FFFFFFFFFFFFFFFULL;
    const std::uint64_t flags = otherData->sizeAndFlags00 & oldData->sizeAndFlags00 & 0x8000000000000000ULL;
    SetData(AllocDataCopy2(ResolveHeap(), oldLength + otherLength, flags, oldData->chars0C, oldLength, otherData->chars0C, otherLength));
    // Descriptors are shared between strings, so the count drops atomically.
    if (_InterlockedExchangeAdd(&oldData->refCount08, -1) == 1) {
        g_gstringGlobalHeap->FreeData(oldData);
    }
}
