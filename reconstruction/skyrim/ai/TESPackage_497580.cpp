// Source exposure: mixed (community declarations; the image's run-time type information; a public address library name; the pinned image listing).
// Code origin: written from the pinned image listing; the choice of the location and the package data views follow TESPackage::GetLocationRadius in the merged skyrim/ai/TESPackage_49e750.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x497580 TESPackage::Function497580
// CI hash: 0x497580 ?Function497580@TESPackage@@AEBAPEAVPackageLocation@@XZ
// Adapted bodies: GetDataLocation and the package data views, from TESPackage::GetLocationRadius (skyrim/ai/TESPackage_49e750.h and .cpp, MIT)
#include "TESPackage_497580.h"

// Gives the location a package works at. Find, sandbox and in-game dialogue packages give the package's own location. Escort, eat,
// use-item-at and use-weapon packages give it when the location in their data block is of kind 7, and otherwise the pointer that
// GetProcedureDataPointer returns. All other packages give null.
PackageLocation* TESPackage::Function497580() const
{
    switch (packData.GetType()) {
    case PACKAGE_PROCEDURE_TYPE::kFind:
    case PACKAGE_PROCEDURE_TYPE::kSandbox:
    case PACKAGE_PROCEDURE_TYPE::kFind2:
    case PACKAGE_PROCEDURE_TYPE::kInGameDialogue:
        return packLoc;
    case PACKAGE_PROCEDURE_TYPE::kEscort:
    case PACKAGE_PROCEDURE_TYPE::kEat:
    case PACKAGE_PROCEDURE_TYPE::kUseItemAt:
    case PACKAGE_PROCEDURE_TYPE::kUseWeapon: {
        PackageLocation* const location = GetDataLocation();
        if (location && location->Function4a3480() == kLocationType7) {
            return packLoc;
        }
        return static_cast<PackageLocation*>(GetProcedureDataPointer());
    }
    default:
        return nullptr;
    }
}
