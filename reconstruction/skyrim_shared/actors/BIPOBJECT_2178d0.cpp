// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2178d0 BIPOBJECT::Reset
// CI hash: 0x2178d0 ?Reset@BIPOBJECT@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a70000_d_o2.cpp:437
// Adapted bodies: the loops that empty the queue, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a70000_d_o2.cpp:437 (CC0-1.0)
#include "BIPOBJECT_2178d0.h"

// Empties the place: gives back the clone, the animation holder and all model handles.
void BIPOBJECT::Reset()
{
    item = nullptr;
    addon = nullptr;
    part = nullptr;
    skinTexture = nullptr;
    partClone.Reset();
    weaponManager.Reset();
    unk68 = false;
    unk70.Reset();
    handles.Clear();
}
