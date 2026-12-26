// Source exposure: mixed (sibling decompilation code; community headers through HavokArrayCopy.h; CrashLogger PDB names and layouts through hkMemoryAllocator_aaa830.h; names from a sibling symbol file through bhkListShape_10b4c20.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10693a0 bhkListShapeCinfo::operator=
// CI hash: 0x10693a0 ??4bhkListShapeCinfo@@QEAAAEAU0@AEBU0@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_a_o2.cpp:44 hkbBlenderGenerator::setInternalState (CC0-1.0)
// Adapted bodies: HavokArrayCopy::Copy (in HavokArrayCopy.h)
// The names come from the included header, labelled there.
#include "bhkListShapeCinfo_10693a0.h"

#include "HavokArrayCopy.h"

bhkListShapeCinfo& bhkListShapeCinfo::operator=(const bhkListShapeCinfo& a_rhs)
{
    unk00 = a_rhs.unk00;
    HavokArrayCopy::Copy(unk08, a_rhs.unk08);
    HavokArrayCopy::Copy(unk18, a_rhs.unk18);
    return *this;
}
