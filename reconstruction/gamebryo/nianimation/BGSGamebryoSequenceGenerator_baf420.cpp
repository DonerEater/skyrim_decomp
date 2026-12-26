// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbaf420 BGSGamebryoSequenceGenerator_baf420::~BGSGamebryoSequenceGenerator_baf420
// CI hash: 0xbaf420 ??1BGSGamebryoSequenceGenerator_baf420@@UEAA@XZ
// Adapted bodies: none.
#include "BGSGamebryoSequenceGenerator_baf420.h"

// Releases every entry and frees the entry storage; the name and the base release themselves.
BGSGamebryoSequenceGenerator_baf420::~BGSGamebryoSequenceGenerator_baf420()
{
    BGSGamebryoSequenceGenerator_baf420Entry* entries = unk58.data;
    for (int i = unk58.size - 1; i >= 0; --i) {
        entries[i].~BGSGamebryoSequenceGenerator_baf420Entry();
    }
    unk58.size = 0;
    if (unk58.capacity >= 0) {
        BGSGamebryoSequenceGenerator_baf420Allocator::Get().FreeBuffer(unk58.data, (unk58.capacity & 0x3fffffff) * static_cast<int>(sizeof(BGSGamebryoSequenceGenerator_baf420Entry)));
    }
    unk58.data = nullptr;
    unk58.capacity = static_cast<int>(0x80000000u);
}
