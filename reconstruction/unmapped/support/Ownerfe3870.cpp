// Source exposure: mixed (community declarations through the included gamebryo/nimain/NiQuatTransform.h and bssystem/BSIOStreamTraits_fe4600.h, whose names also come from the CrashLogger PDB and an FO4 PDB layout; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xfe3870 Ownerfe3870::Functionfe3870
// CI hash: 0xfe3870 ?Functionfe3870@Ownerfe3870@@QEAAXIPEAVStreamfe3870@@I_N@Z
#include "Ownerfe3870.h"

// Writes one record made from an item, turned around when the other byte order is wanted.
// guess: the record describes the item.
void Ownerfe3870::Functionfe3870(std::uint32_t a_index, Streamfe3870* a_stream, std::uint32_t a_count, bool a_swap)
{
    const Itemfe3870* const item = unk160[a_index];
    Recordfe3870 record;
    record.unk00 = item->unk1C;
    record.unk0C = item->unk2C;
    record.unk20 = a_count;
    record.unk1C = item->unk4C;
    record.unk18 = item->unk48;
    if (a_swap) {
        record.Swap();
    }
    a_stream->unk08.Write(&record, sizeof(record));
}
