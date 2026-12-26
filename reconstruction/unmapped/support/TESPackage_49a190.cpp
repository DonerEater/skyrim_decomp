// Source exposure: mixed (the public Fallout 4 sibling decompilation; the declarations of TESPackage_49a190.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x49a190 TESPackage::GetLocationCoord
// CI hash: 0x49a190 ?GetLocationCoord@TESPackage@@QEAA?BVNiPoint3@@PEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_a_o2.cpp:451
// Adapted bodies: TESPackage::GetLocationCoord, from src/f4staging/f4blk_140710000_a_o2.cpp (0x14071a5e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESPackage_49a190.h"

// Returns the point where an actor carries out this package.
const NiPoint3 TESPackage::GetLocationCoord(Actor* a_actor)
{
    PackageLocation* location = packLoc;
    NiPoint3 result(g_pointOrigin331c458);
    if (!location || location->Function4a3480() == PackageLocation::kNearPackageStartLocation) {
        if (a_actor) {
            result = a_actor->Function303b60();
        }
    } else {
        // NOTE: original asks for the kind of the place for the test above and again here.
        switch (location->Function4a3480()) {
        case PackageLocation::kInCell: {
            TESObjectCELL* cell = static_cast<TESObjectCELL*>(location->Function4a35f0());
            if (cell) {
                // guess: the form is an object in the cell, as its place is read next.
                TESObjectREFR* first = static_cast<TESObjectREFR*>(cell->GetCellForm());
                if (first) {
                    result = first->data.location;
                } else if (!cell->IsInteriorCell()) {
                    // NOTE: original asks for the cell again here, although it already holds it.
                    static_cast<TESObjectCELL*>(location->Function4a35f0())->GetWorldCoordinates(result.x, result.y);
                    result.z = 0.0f;
                }
            }
        } break;
        case PackageLocation::kNearReference:
            // NOTE: original asks for the reference for the test and again for its use.
            if (location->Function4a3550()) {
                result = location->Function4a3550()->data.location;
            }
            break;
        case PackageLocation::kNearLinkedReference:
            // NOTE: original looks the linked reference up for the test and again for its use.
            if (a_actor && a_actor->GetLinkedRef(nullptr)) {
                result = a_actor->GetLinkedRef(nullptr)->data.location;
            }
            break;
        case PackageLocation::kNearEditorLocation:
            if (a_actor) {
                result = a_actor->GetStartingLocation();
            }
            break;
        case PackageLocation::kObjectID:
        case PackageLocation::kObjectType:
            if (a_actor && a_actor->currentProcess && a_actor->currentProcess->GetPackageThatIsRunning() == this) {
                ObjectRefHandlePtr target(a_actor->currentProcess->Function6ea950());
                if (target) {
                    result = target->data.location;
                } else {
                    result = a_actor->data.location;
                }
            }
            break;
        case PackageLocation::kAlias_Reference:
        case PackageLocation::kAlias_Location: {
            NiPointer<TESObjectREFR> target(GetLocationReference(a_actor));
            result = target ? target->data.location : a_actor->data.location;
        } break;
        }
    }
    return result;
}
