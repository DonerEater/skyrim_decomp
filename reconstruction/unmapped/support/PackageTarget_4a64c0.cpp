// Source exposure: mixed (the public Fallout 4 sibling decompilation; the declarations of PackageTarget_4a64c0.h; community declarations; CrashLogger PDB names; declarations of skyrim_shared/refs/BSPointerHandleLookup.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4a64c0 PackageTarget::LoadGame
// CI hash: 0x4a64c0 ?LoadGame@PackageTarget@@QEAAXPEAVBGSLoadFormBuffer@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_a_o2.cpp:8
// Adapted bodies: PackageTarget::LoadGame, from src/f4staging/f4blk_140720000_a_o2.cpp (0x14072a110) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "PackageTarget_4a64c0.h"

// Reads this target back from a saved game.
void PackageTarget::LoadGame(BGSLoadFormBuffer* a_buffer)
{
    a_buffer->LoadDataEndian(&targType, sizeof(targType), sizeof(targType));
    a_buffer->LoadDataEndian(&value, sizeof(value), sizeof(value));
    switch (targType) {
    case PTT_REFERENCE:
        target.handle = a_buffer->ReadRefHandle();
        break;
    case PTT_OBJECT:
    case PTT_LINKEDREF:
        target.object = a_buffer->ReadForm();
        break;
    case PTT_TYPE:
    case PTT_REF_ALIAS:
    case PTT_INTERRUPT_DATA:
        // All three kinds keep a 32-bit number at the same place (objType, aliasID, interruptTarg); one read serves them.
        a_buffer->LoadDataEndian(&target.aliasID, sizeof(target.aliasID), sizeof(target.aliasID));
        break;
    }
}
