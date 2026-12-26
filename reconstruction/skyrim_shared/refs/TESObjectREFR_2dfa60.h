// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::GetEditorLocation2 from the cited sibling file (CC0-1.0); TESObjectREFR::GetWorldSpace from the merged unit skyrim_shared/refs/TESObjectREFR.cpp and from what the cited f4_decomp body does with a cell.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:37068
// TESObjectREFR, FormType::Cell, BSExtraData, ExtraStartingPosition, FILE_POS_ROT: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// a_outPos, a_outRot, a_outWorldOrCell, a_fallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a_fallback is a cell there, but the function tests its form type, so it is declared as any form
// pos, rot, startPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_f4.cpp:124
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:32451 resembles TESObjectREFR::GetWorldSpace (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name the merged header skyrim_shared/refs/TESObjectREFR.h gives it
// cell, world: GUESS(low)
#pragma once

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "TESObjectREFR_180a90.h"
#include "../world/TESObjectCELL_2dfa60.h"

struct FILE_POS_ROT
{
    NiPoint3 pos;  // 00
    NiPoint3 rot;  // 0C
};

// Where a reference stood in the game files.
class ExtraStartingPosition : public BSExtraData
{
public:
    FILE_POS_ROT startPosition;  // 10
};

// The worldspace of the cell the reference is in, or was saved in; none in an interior.
inline TESWorldSpace* TESObjectREFR::GetWorldSpace() const
{
    TESWorldSpace* world = nullptr;
    TESObjectCELL* cell = parentCell;
    if (!cell) {
        cell = GetSaveParentCell();
    }
    if (cell) {
        world = cell->GetWorldSpace();
    }
    return world;
}
