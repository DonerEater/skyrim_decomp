// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from this project's reconstruction of 0x38b1a0 (reconstruction/unmapped/support/BGSBodyPartData_38b1a0.cpp).
// Adapted bodies: BGSBodyPartData::~BGSBodyPartData, adapted from this project's reconstruction of 0x38b1a0 (reconstruction/unmapped/support/BGSBodyPartData_38b1a0.cpp).
// BGSBodyPartData::ClearParts: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x38c590 BGSBodyPartData::~BGSBodyPartData (scalar deleting destructor)
// CI hash: 0x38c590 ??_GBGSBodyPartData@@UEAAPEAXI@Z
#include "BGSBodyPartData_38c590.h"

// Deletes each owned body-part entry and empties its slot. The form's virtual table has the same helper as a function of
// its own (0x38b250); called through that, the form lives on, so no slot may keep a pointer to a deleted entry.
inline void BGSBodyPartData::ClearParts()
{
    for (std::size_t i = 0; i < 6; ++i) {
        delete parts[i];
        parts[i] = nullptr;
    }
}

// Clears the parts before the base form components are torn down.
BGSBodyPartData::~BGSBodyPartData()
{
    ClearParts();
}
