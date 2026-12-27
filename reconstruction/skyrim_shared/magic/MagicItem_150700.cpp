// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x150700 MagicItem::Copy_140100A60
// CI hash: 0x150700 ?Copy_140100A60@MagicItem@@QEAAXPEAV1@@Z
// Adapted bodies: none
#include "MagicItem_150700.h"

// Copies the magic-item data and every effect from the source item;
// a null source leaves this item untouched.
void MagicItem::Copy_140100A60(MagicItem* a_src)
{
    if (!a_src) {
        return;
    }
    Function1e6a10(a_src);
    CopyMagicItemData(a_src);
    Function151700();
    for (std::uint32_t i = 0; i < a_src->effects.size; ++i) {
        Effect* effect = new Effect(*a_src->effects.data[i]);
        Function151140(effect);
    }
}
