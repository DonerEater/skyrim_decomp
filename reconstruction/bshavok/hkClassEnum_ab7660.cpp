// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkClassEnum_ab7660::WriteSignature.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xab7660 hkClassEnum_ab7660::WriteSignature
// CI hash: 0xab7660 ?WriteSignature@hkClassEnum_ab7660@@QEBAXPEAVhkStreamWriter_ab7660@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_5_o2.cpp:340
// Adapted bodies: hkClassEnum_ab7660::WriteSignature.
#include "hkClassEnum_ab7660.h"

// The name comes first, then each item's name and value, then the number of items.
void hkClassEnum_ab7660::WriteSignature(hkStreamWriter_ab7660* a_writer) const
{
    hkOArchive_ab7660 archive(a_writer);
    archive.WriteText(name);
    const int count = itemCount;
    for (int i = 0; i < count; ++i) {
        const Item& item = items[i];
        archive.WriteText(item.name);
        archive.Write32(item.value);
    }
    archive.Write32(count);
}
