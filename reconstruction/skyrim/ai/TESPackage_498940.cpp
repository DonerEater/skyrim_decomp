// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x498940 TESPackage_498940::ClearData
// Adapted bodies: none.
#include "TESPackage_498940.h"

// Free the package's owned parts and conditions, then clear the base form.
void TESPackage_498940::ClearData()
{
    // NOTE: original: the members keep their old values after the delete.
    delete data38;
    delete target;
    delete data48;
    delete data30;
    conditions.ClearAllConditions();
    TESForm::ClearData();
}
