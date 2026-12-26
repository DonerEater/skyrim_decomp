// Source exposure: mixed (community declarations through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x203ed0 Owner203ed0::Function203ed0
// CI hash: 0x203ed0 ?Function203ed0@Owner203ed0@@QEAAXAEAVTESFile@@@Z
// 0x203fd0 Owner203ed0::Swap
// CI hash: 0x203fd0 ?Swap@Owner203ed0@@QEAAXXZ
// 0x204000 TESFileNumbers::ReadNumbers<Owner203ed0>
// CI hash: 0x204000 ??$ReadNumbers@VOwner203ed0@@@TESFileNumbers@@SA_NAEAVTESFile@@AEAVOwner203ed0@@@Z
#include "Owner203ed0.h"

// Reads its numbers from the current chunk of the file.
void Owner203ed0::Function203ed0(TESFile& a_file)
{
    TESFileNumbers::ReadNumbers(a_file, *this);
}

// Turns the bytes of its numbers around.
void Owner203ed0::Swap()
{
    for (std::uint32_t i = 0; i < 7; ++i) {
        ByteOrder::Swap(unk00[i]);
    }
    ByteOrder::Swap(unk1C);
}

// The copy that the image keeps out of line; the body is in the template.
template bool TESFileNumbers::ReadNumbers<Owner203ed0>(TESFile&, Owner203ed0&);
