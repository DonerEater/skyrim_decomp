// Source exposure: mixed (the pinned image listing; community headers, 2013 symbol map names and permitted sibling game code only through the merged headers bscore/BSScrapArray.h and skyrim_shared/world/TESObjectCELL_2c0c70.h, labelled there).
// Code origin: the visitor, its two small helpers and the append are written from the pinned image listing; the table walk, the counted pointer and the scratch array come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file.
// CellReferenceTable, CellReferenceTable::Shim, BSContainer, BSContainer::ForEachResult, NiPointer, TESForm, TESBoundObject, TESObjectREFR: from skyrim_shared/world/TESObjectCELL_2c0c70.h, labelled there
// BSScrapArray, BSScrapArrayAllocator, BSTArrayAllocatorFunctor, AddUninitialized, capacity, kNoRoom: from bscore/BSScrapArray.h, labelled there
// GetPlacedObject, IsSwitchedOff: GUESS(low); two small helpers of the visitor, written for this unit
// PlacedObjectCollector, references, baseObject, AddReference, StoreReference, a_array, a_slot, a_ref, a_visit, index: GUESS(low) STANDIN; no source names the visitor
// data, objectReference, formFlags, RecordFlags, kDisabled, kContinue, get: from skyrim_shared/world/TESObjectCELL_2c0c70.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "skyrim_shared/world/TESObjectCELL_2c0c70.h"

// Writes the plain pointer of a counted reference into a slot of an array.
inline void StoreReference(TESObjectREFR*& a_slot, NiPointer<TESObjectREFR> a_ref) { a_slot = a_ref.get(); }

// Appends the plain pointer of a counted reference; returns its index, or kNoRoom when there is no room. The array does not
// count its references.
// NOTE: original passes the counted pointer by value here and again to StoreReference.
// guess: each helper takes the counted pointer itself so that the reference cannot go away while the helper runs.
inline std::uint32_t AddReference(BSScrapArray<TESObjectREFR*>& a_array, NiPointer<TESObjectREFR> a_ref)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_array), a_array.capacity(), sizeof(TESObjectREFR*));
    if (index != BSScrapArray<TESObjectREFR*>::kNoRoom) {
        StoreReference(a_array[index], a_ref);
    }
    return index;
}

// Lists the references of a cell that place one base object.
class PlacedObjectCollector
{
public:
    // Appends an enabled reference whose base object is the wanted one.
    BSContainer::ForEachResult operator()(const NiPointer<TESObjectREFR>& a_ref) const
    {
        if (GetPlacedObject(a_ref.get()) == baseObject && !IsSwitchedOff(a_ref.get())) {
            AddReference(references, a_ref);
        }
        return BSContainer::ForEachResult::kContinue;
    }

    // The object that the reference places.
    static const TESBoundObject* GetPlacedObject(const TESObjectREFR* a_ref) { return a_ref->data.objectReference; }

    // Whether the reference is switched off.
    static bool IsSwitchedOff(const TESObjectREFR* a_ref) { return (a_ref->formFlags & TESForm::RecordFlags::kDisabled) != 0; }

    BSScrapArray<TESObjectREFR*>& references;  // 00
    const TESBoundObject*         baseObject;  // 08
};
