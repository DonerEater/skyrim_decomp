// Source exposure: mixed (community declarations through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3ae730 Owner3ae730::Function3ae730
// CI hash: 0x3ae730 ?Function3ae730@Owner3ae730@@QEAAXAEAVTESFile@@@Z
#include "Owner3ae730.h"

// Reads which kind it holds, and then a kind or, by a guess, the number of a form.
void Owner3ae730::Function3ae730(TESFile& a_file)
{
    Numbers3ae730 numbers{};
    TESFileNumbers::ReadNumbers(a_file, numbers);
    unk00 = numbers.unk00;
    if (unk00 == 0) {
        unk08_form = TESFileNumbers::AsForm<Form3ae730>(numbers.unk04);
    }
    else {
        unk08_kind = Function3ee220(numbers.unk04);
    }
}
