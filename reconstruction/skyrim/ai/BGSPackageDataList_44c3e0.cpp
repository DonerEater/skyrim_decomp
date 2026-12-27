// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x44c3e0 BGSPackageDataList::RemapInterruptData
// CI hash: 0x44c3e0 ?RemapInterruptData@BGSPackageDataList@@QEAAXIIUInterruptHandle@@@Z
#include "BGSPackageDataList_44c3e0.h"

// Hands the change on to every value of the package.
void BGSPackageDataList::RemapInterruptData(std::uint32_t a1, std::uint32_t a2, InterruptHandle a3)
{
    for (std::uint32_t i = 0; i < count; ++i) {
        if (values[i]) {
            values[i]->Remap(a1, a2, a3);
        }
    }
}
