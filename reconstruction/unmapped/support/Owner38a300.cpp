// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB function boundaries; through the included headers, labelled there, community declarations, of which no text stands in this file).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the way links are resolved is adapted from this project's reconstruction of 0x1470b0 (unmapped/support/BGSDualCastData_1470b0).
// Adapted bodies: adapted from this project's reconstruction of 0x1470b0 (unmapped/support/BGSDualCastData_1470b0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x38a300 Owner38a300::Function38a300
// CI hash: 0x38a300 ?Function38a300@Owner38a300@@QEAAXPEAVBGSBodyPartData@@@Z
#include "Owner38a300.h"

// Tests a single flag by its position in the form flags.
inline bool IsFlagSet_38a300(std::uint32_t a_flags, std::uint32_t a_index)
{
    return ((a_flags >> a_index) & 1) != 0;
}

// Resolves the stored form IDs of the part. Guess from the flag test in the compared body: flag 3 says that this is done already.
void Owner38a300::Function38a300(BGSBodyPartData* a_data)
{
    if (!a_data || IsFlagSet_38a300(a_data->formFlags, 3)) {
        return;
    }

    if (FormID id = explosion90.id) {
        TESForm::AddCompileIndex(id, a_data->GetFile());
        explosion90.form = dynamic_cast<BGSExplosion*>(TESForm::LookupByID(id));
    }
    if (FormID id = debris88.id) {
        TESForm::AddCompileIndex(id, a_data->GetFile());
        debris88.form = dynamic_cast<BGSDebris*>(TESForm::LookupByID(id));
    }
    if (FormID id = explosionB0.id) {
        TESForm::AddCompileIndex(id, a_data->GetFile());
        explosionB0.form = dynamic_cast<BGSExplosion*>(TESForm::LookupByID(id));
    }
    if (FormID id = debrisA8.id) {
        TESForm::AddCompileIndex(id, a_data->GetFile());
        debrisA8.form = dynamic_cast<BGSDebris*>(TESForm::LookupByID(id));
    }
    if (FormID id = impactsD8.id) {
        TESForm::AddCompileIndex(id, a_data->GetFile());
        impactsD8.form = dynamic_cast<BGSImpactDataSet*>(TESForm::LookupByID(id));
    }
    if (FormID id = impactsE0.id) {
        TESForm::AddCompileIndex(id, a_data->GetFile());
        impactsE0.form = dynamic_cast<BGSImpactDataSet*>(TESForm::LookupByID(id));
    }
}
