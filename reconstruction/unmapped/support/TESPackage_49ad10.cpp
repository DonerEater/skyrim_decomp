// Source exposure: mixed (the public Fallout 4 sibling decompilation; the declarations of TESPackage_49ad10.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x49ad10 TESPackage::GetSecondLocationCoord
// CI hash: 0x49ad10 ?GetSecondLocationCoord@TESPackage@@QEAA?BVNiPoint3@@PEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_b_o2.cpp:7
// Adapted bodies: TESPackage::GetSecondLocationCoord, from src/f4staging/f4blk_140710000_b_o2.cpp (0x14071b0e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESPackage_49ad10.h"

// Returns the point of the package's second location for an actor.
const NiPoint3 TESPackage::GetSecondLocationCoord(Actor* a_actor)
{
    PackageLocation* location = GetPackageSecondLocation();
    NiPoint3         result(g_pointOrigin331c458);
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
                ObjectRefHandlePtr target(a_actor->currentProcess->Function6ea9c0());
                if (target) {
                    result = target->data.location;
                } else {
                    result = a_actor->data.location;
                }
            } else if (a_actor == g_player3230778 && packType == kInGameDialogue) {
                RefPtr17ebe0 target(static_cast<DialoguePackage*>(this)->unkE4);
                if (target) {
                    result = target->data.location;
                }
            }
            break;
        }
    }
    return result;
}
