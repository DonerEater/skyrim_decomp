// Source exposure: mixed (the public Fallout 4 sibling decompilation; the declarations of TESPackage_499f50.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x499f50 TESPackage::Function499f50
// CI hash: 0x499f50 ?Function499f50@TESPackage@@QEAAPEAVTESObjectCELL@@PEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_a_o2.cpp:236
// Adapted bodies: TESPackage::Function499f50, from src/f4staging/f4blk_140710000_a_o2.cpp (0x14071a3c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESPackage_499f50.h"

// Returns the cell in which an actor carries out this package.
TESObjectCELL* TESPackage::Function499f50(Actor* a_actor)
{
    TESObjectCELL*   cell = nullptr;
    PackageLocation* location = packLoc;
    if (!location || location->Function4a3480() == PackageLocation::kNearPackageStartLocation) {
        if (a_actor) {
            cell = a_actor->Function303b30();
            if (!cell) {
                cell = a_actor->parentCell;
            }
        }
    } else {
        // NOTE: original asks for the kind of the place for the test above and again here.
        switch (location->Function4a3480()) {
        case PackageLocation::kInCell:
            cell = static_cast<TESObjectCELL*>(location->Function4a35f0());
            break;
        case PackageLocation::kNearReference:
            // NOTE: original asks for the reference for the test and again for its use.
            if (location->Function4a3550()) {
                cell = location->Function4a3550()->parentCell;
            }
            break;
        case PackageLocation::kNearLinkedReference:
            // NOTE: original looks the linked reference up for the test and again for its use.
            if (a_actor && a_actor->GetLinkedRef(nullptr)) {
                cell = a_actor->GetLinkedRef(nullptr)->parentCell;
            }
            break;
        case PackageLocation::kNearEditorLocation:
            if (a_actor) {
                cell = a_actor->GetEditorInteriorCell();
            }
            break;
        case PackageLocation::kObjectID:
        case PackageLocation::kObjectType:
            if (a_actor && a_actor->currentProcess && a_actor->currentProcess->GetPackageThatIsRunning() == this) {
                ObjectRefHandlePtr target(a_actor->currentProcess->Function6ea950());
                cell = target ? target->parentCell : a_actor->parentCell;
            }
            break;
        case PackageLocation::kAlias_Reference:
        case PackageLocation::kAlias_Location: {
            // NOTE: original uses a_actor here without the test that the other kinds make.
            NiPointer<TESObjectREFR> target(GetLocationReference(a_actor));
            cell = target ? target->parentCell : a_actor->parentCell;
        } break;
        }
    }
    return cell;
}
