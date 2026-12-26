// Source exposure: mixed (the executable's run-time type information; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1541850 Owner1541850::Owner1541850
// CI hash: 0x1541850 ??0Owner1541850@@QEAA@PEAX0@Z
// Adapted bodies: none.
#include "Owner1541850_1541850.h"

// Keeps the two arguments and the old value of a global flag, turns another flag on and makes room for eight items.
Owner1541850::Owner1541850(void* a_first, void* a_second)
{
    first = a_first;
    second = a_second;
    unk10 = g_flag20d86b0;
    g_flag3436378 = true;
    unk11 = false;
    unk30 = true;
    items.Reserve(8);
    unk34 = 0;
}
