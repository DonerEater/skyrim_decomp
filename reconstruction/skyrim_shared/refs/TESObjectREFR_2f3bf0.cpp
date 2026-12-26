// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body; offsets, order and calls corrected from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_f4.cpp:125
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f3bf0 TESObjectREFR::GetEditorLocation1
// Adapted bodies: TESObjectREFR::GetEditorLocation1 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_f4.cpp:125 (CC0-1.0)
#include "TESObjectREFR_2f3bf0.h"

// The location the reference was placed in: that of its interior cell, else the one its world space has at the
// starting position, else what its extra data says.
BGSLocation* TESObjectREFR::GetEditorLocation1() const
{
    if (parentCell && parentCell->IsInterior()) {
        return parentCell->GetLocation();
    }

    TESObjectCELL* cell = parentCell;
    if (!cell) {
        cell = GetSaveParentCell();
    }
    TESWorldSpace* const world = cell ? cell->GetWorldSpace() : nullptr;
    if (world) {
        NiPoint3 position = data.location;
        const auto* const startingPosition = static_cast<const ExtraStartingPosition*>(extraList.GetByType(ExtraDataType::kStartingPosition));
        if (startingPosition) {
            position = startingPosition->startPosition.pos;
        }
        return world->GetLocationFromPosition(position);
    }

    BGSLocation* const location = extraList.GetEditorLocation();
    return location ? location : extraList.GetLocation();
}
