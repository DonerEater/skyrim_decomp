// Source exposure: mixed (the public Fallout 4 sibling decompilation; the declarations of TESPackage_49a590.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x49a590 TESPackage::GetLocationReference
// CI hash: 0x49a590 ?GetLocationReference@TESPackage@@QEAAPEAVTESObjectREFR@@PEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14071aa30.cpp:1
// Adapted bodies: TESPackage::GetLocationReference, with its part moved into the inline member PackageLocation::FindQuestReference, from src/f4global/f4g_14071aa30.cpp (0x14071aa30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESPackage_49a590.h"

// Points the output at the reference of a quest alias, asking the location for its kind.
inline void PackageLocation::FindQuestReference(TESQuest* a_quest, NiPointer<TESObjectREFR>& a_out)
{
    // NOTE: original asks for the kind of the place once for each of the two tests.
    if (Function4a3480() == kAlias_Location) {
        BGSLocation* aliasLocation = a_quest->FindAliasData(aliasID);
        if (aliasLocation) {
            ObjectRefHandle marker = aliasLocation->worldLocMarker;
            BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(marker, a_out);
        }
    } else if (Function4a3480() == kAlias_Reference) {
        BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(a_quest->CreateRefHandleByAliasID(aliasID), a_out);
    }
}

// Returns the reference at which an actor carries out this package.
TESObjectREFR* TESPackage::GetLocationReference(Actor* a_actor)
{
    PackageLocation* location = packLoc;
    TESObjectREFR*   reference = nullptr;
    if (!location || location->Function4a3480() == PackageLocation::kNearPackageStartLocation) {
        if (a_actor) {
            reference = a_actor;
        }
    } else {
        // NOTE: original asks for the kind of the place for the test above and again here.
        switch (location->Function4a3480()) {
        case PackageLocation::kNearReference:
            // NOTE: original asks for the reference for the test and again for its use.
            if (location->Function4a3550()) {
                reference = location->Function4a3550();
            }
            break;
        case PackageLocation::kNearLinkedReference:
            // NOTE: original looks the linked reference up for the test and again for its use.
            // No keyword is passed here; IsRefAtLocation (0x4a44f0) passes what Function4a3690 returns. Why they differ is not known.
            if (a_actor && a_actor->GetLinkedRef(nullptr)) {
                reference = a_actor->GetLinkedRef(nullptr);
            }
            break;
        case PackageLocation::kNearEditorLocation:
            reference = a_actor;
            break;
        case PackageLocation::kObjectID:
        case PackageLocation::kObjectType:
            if (a_actor && a_actor->currentProcess && a_actor->currentProcess->GetPackageThatIsRunning() == this) {
                ObjectRefHandlePtr target(a_actor->currentProcess->Function6ea950());
                reference = target ? target.get() : a_actor;
            }
            break;
        case PackageLocation::kAlias_Reference:
        case PackageLocation::kAlias_Location: {
            TESQuest*                quest = ownerQuest;
            NiPointer<TESObjectREFR> target;
            if (quest) {
                location->FindQuestReference(quest, target);
            }
            reference = target ? target.get() : a_actor;
        } break;
        }
    }
    return reference;
}
