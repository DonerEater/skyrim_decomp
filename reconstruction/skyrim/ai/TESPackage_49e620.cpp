// Source exposure: mixed (pinned image listing, the image's run-time type information, community declarations and CrashLogger PDB names).
// Code origin: from the pinned image listing; the choice of the location follows the merged skyrim/ai/TESPackage_49e750 (GetLocationRadius)
// Adapted bodies: TESPackage::GetDataLocation, from TESPackage::GetLocationRadius in the merged skyrim/ai/TESPackage_49e750
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x49e620 TESPackage::Function49e620
// CI hash: 0x49e620 ?Function49e620@TESPackage@@QEAAMPEBX_N@Z
#include "TESPackage_49e620.h"

// guess: the distance used for a reference that Function2ffa40 accepts, which its merged body does for one form type of the base object, furniture in CommonLibSSE-NG
constexpr std::int32_t kFurnitureDistance = 10;

// guess: how close the package has to get to its location. The package's own value counts first; when it is zero, the
// value of the reference at the location is used, from the package data or from the package itself. Anything that is not
// above zero gives the default.
float TESPackage::Function49e620(const void* a_context, bool a_useData)
{
    std::int32_t distance = Function49a4b0(a_context);
    if (distance == 0) {
        PackageLocation* const location = a_useData ? GetDataLocation() : packLoc;
        if (location) {
            if (TESObjectREFR* const reference = location->Function4a4c30(a_context)) {
                distance = reference->Function2ffa40() ? kFurnitureDistance : static_cast<std::int32_t>(reference->Function2eeba0());
            }
        }
    }
    return distance > 0 ? static_cast<float>(distance) : g_defaultDistance20a0280;
}
