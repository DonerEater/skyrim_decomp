// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x7b8810 CustomActorPackageData::CustomActorPackageData
// CI hash: 0x7b8810 ??0CustomActorPackageData@@QEAA@PEAVTESPackage@@@Z
// Adapted bodies: none
#include "CustomActorPackageData_7b8810.h"

// Starts from the custom data of the package, if there is a package and it has any.
CustomActorPackageData::CustomActorPackageData(TESPackage* a_package) : unk20(nullptr)
{
    if (a_package) {
        if (const TESCustomPackageData* const data = a_package->GetCustomPackageData()) {
            unk08.CopyFrom(&data->unk08);
        }
    }
}
