// Source exposure: mixed (the public Fallout 4 sibling decompilation; the declarations of TESPackage_499cf0.h; community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x499cf0 TESPackage::GetLocationWorld
// CI hash: 0x499cf0 ?GetLocationWorld@TESPackage@@QEAAPEAVTESWorldSpace@@PEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_a_f4.cpp:9
// Adapted bodies: TESPackage::GetLocationWorld, from src/f4staging/f4blk_140710000_a_f4.cpp (0x14071a150) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESPackage_499cf0.h"

// Returns the worldspace in which an actor carries out this package.
TESWorldSpace* TESPackage::GetLocationWorld(Actor* a_actor)
{
    TESWorldSpace*   world = nullptr;
    PackageLocation* location = packLoc;
    if (!location || location->Function4a3480() == PackageLocation::kNearPackageStartLocation) {
        if (a_actor) {
            world = a_actor->Function303b00();
            if (!world) {
                world = a_actor->GetWorldSpace();
            }
        }
    } else {
        // NOTE: original asks for the kind of the place for the test above and again here.
        switch (location->Function4a3480()) {
        case PackageLocation::kInCell:
            // NOTE: original asks for the cell for the test and again for its use.
            if (location->Function4a35f0()) {
                world = static_cast<TESObjectCELL*>(location->Function4a35f0())->GetWorldSpace();
            }
            break;
        case PackageLocation::kNearReference:
            // NOTE: original asks for the reference for the test and again for its use.
            if (location->Function4a3550()) {
                world = location->Function4a3550()->GetWorldSpace();
            }
            break;
        case PackageLocation::kNearLinkedReference:
            // NOTE: original looks the linked reference up for the test and again for its use.
            if (a_actor && a_actor->GetLinkedRef(nullptr)) {
                world = a_actor->GetLinkedRef(nullptr)->GetWorldSpace();
            }
            break;
        case PackageLocation::kNearEditorLocation:
            if (a_actor) {
                world = a_actor->Function6767c0();
            }
            break;
        case PackageLocation::kObjectID:
        case PackageLocation::kObjectType:
            if (a_actor && a_actor->currentProcess && a_actor->currentProcess->GetPackageThatIsRunning() == this) {
                ObjectRefHandlePtr target(a_actor->currentProcess->Function6ea950());
                world = target ? target->GetWorldSpace() : a_actor->GetWorldSpace();
            }
            break;
        case PackageLocation::kAlias_Reference:
        case PackageLocation::kAlias_Location: {
            // NOTE: original uses a_actor here without the test that the other kinds make.
            NiPointer<TESObjectREFR> target(GetLocationReference(a_actor));
            world = target ? target->GetWorldSpace() : a_actor->GetWorldSpace();
        } break;
        }
    }
    return world;
}
