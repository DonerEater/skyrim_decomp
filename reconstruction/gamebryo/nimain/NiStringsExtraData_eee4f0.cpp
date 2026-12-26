// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; a sibling symbol file (fo4-pdb); community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf123d0 (reconstruction/gamebryo/nimain/NiIntegersExtraData_f123d0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStringsExtraData: EXE_RTTI
// NiStringsExtraData::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xeee4f0 NiStringsExtraData::CreateClone
// CI hash: 0xeee4f0 ?CreateClone@NiStringsExtraData@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: the compared body, from its twin 0xf123d0 (reconstruction/gamebryo/nimain/NiIntegersExtraData_f123d0.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiStringsExtraData_eee4f0.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context; the clone gets its own copy of every string.
NiObject* NiStringsExtraData::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3E);
    NiStringsExtraData* clone = new NiStringsExtraData;
    CopyMembers(clone, a_cloning);
    return clone;
}
