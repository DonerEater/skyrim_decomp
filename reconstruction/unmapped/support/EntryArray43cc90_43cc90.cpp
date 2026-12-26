// Source exposure: mixed (the pinned image listing; through the included headers, sibling game-code names and body, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x43cc90 EntryArray43cc90::AddCopiesTo
// CI hash: 0x43cc90 ?AddCopiesTo@EntryArray43cc90@@QEAAXAEAV1@@Z
// Adapted bodies: none
#include "EntryArray43cc90_43cc90.h"

// Copies each entry into a new one and adds that to the target.
void EntryArray43cc90::AddCopiesTo(EntryArray43cc90& a_target)
{
    for (std::uint32_t i = 0; i < iSize; ++i) {
        const Entry43cc90* source = static_cast<Entry43cc90**>(QBuffer())[i];
        Entry43cc90* copy = new Entry43cc90;
        copy->unk00 = source->unk00;
        copy->unk08 = source->unk08;
        copy->unk0C = source->unk0C;
        copy->unk10 = source->unk10;
        a_target.Add(copy);
    }
}
