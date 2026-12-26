// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::GetEditorLocation2 from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:37068
// result, placed, fallbackCell: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2dfa60 TESObjectREFR::GetEditorLocation2
#include "TESObjectREFR_2dfa60.h"

// Finds the place the reference had in the game files, and the worldspace or cell that place is in.
bool TESObjectREFR::GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESForm* a_fallback)
{
    bool result = false;
    a_outWorldOrCell = extraList.GetStartingWorldOrCell();
    if (!a_outWorldOrCell) {
        a_outWorldOrCell = GetWorldSpace();
        if (!a_outWorldOrCell) {
            if (parentCell) {
                a_outWorldOrCell = parentCell;
            } else if (a_fallback) {
                TESObjectCELL* fallbackCell = static_cast<TESObjectCELL*>(a_fallback);
                if (a_fallback->formType == FormType::Cell && !fallbackCell->IsInteriorCell()) {
                    a_outWorldOrCell = fallbackCell->worldSpace;
                } else {
                    a_outWorldOrCell = a_fallback;
                }
            }
        }
    }

    if (a_outWorldOrCell) {
        ExtraStartingPosition* placed = static_cast<ExtraStartingPosition*>(extraList.GetByType(ExtraDataType::kStartingPosition));
        if (placed) {
            a_outPos = placed->startPosition.pos;
            a_outRot = placed->startPosition.rot;
            result = true;
        } else if (!CanBeMoved()) {
            a_outPos = data.location;
            a_outRot = data.angle;
            result = true;
        }
    }
    return result;
}
