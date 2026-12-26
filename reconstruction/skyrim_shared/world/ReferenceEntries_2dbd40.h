// Source exposure: mixed (community declarations; 2013 symbol map names; the pinned image listing; project cell units).
// Code origin: the table walk adapts reconstruction/skyrim_shared/world/ForEachReferenceFunc_1abd40.h through ReferenceEntries_2dba60.h; the visitor is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEntries, FindVisit2db430, found, formType, skipDeleted, FindVisitRef2db430, visit, reference: GUESS(low)
// TESObjectREFR, TESForm, NiPointer, BSContainer: from ReferenceEntries_2dba60.h, labelled there
#pragma once

#include "ReferenceEntries_2dba60.h"

// The per-reference test: keeps the first reference whose base form has the searched form type, passing over
// deleted references when skipDeleted is set.
struct FindVisit2db430
{
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> reference) const
    {
        if (reference && reference->baseObject &&
            (!skipDeleted || !reference->IsDeleted()) && reference->baseObject->formType == formType) {
            found = reference;
        }
        return found ? BSContainer::ForEachResult::kStop : BSContainer::ForEachResult::kContinue;
    }

    NiPointer<TESObjectREFR>& found;
    std::uint8_t&             formType;
    bool&                     skipDeleted;
};

// The walker takes the visitor through this holder.
struct FindVisitRef2db430
{
    const FindVisit2db430* visit;
};
