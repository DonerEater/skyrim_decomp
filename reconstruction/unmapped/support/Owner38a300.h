// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB function boundaries; through the included headers, labelled there, community declarations, of which no text stands in this file; skyrim_shared/actors/BGSBodyPartData_38b5d0.h labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the way links are resolved is adapted from this project's reconstruction of 0x1470b0 (unmapped/support/BGSDualCastData_1470b0).
// Adapted bodies: adapted from this project's reconstruction of 0x1470b0 (unmapped/support/BGSDualCastData_1470b0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// BGSBodyPart, BGSBodyPartData, TESForm, FormID: declared in the included header, labelled there
// BGSExplosion, BGSDebris, BGSImpactDataSet: EXE_RTTI STANDIN; only the names and the base are used here
// Owner38a300, Function38a300, Link, form, id, debris88, explosion90, debrisA8, explosionB0, impactsD8, impactsE0, unknown00, unknown98, unknownB8, IsFlagSet_38a300: GUESS(low)
// a_data, a_flags, a_index: GUESS(low) STANDIN; placeholder names
// AddCompileIndex, GetFile, LookupByID, formFlags: from skyrim_shared/actors/BGSBodyPartData_38b5d0.h, labelled there
#pragma once

#include <cstddef>
#include "../../skyrim_shared/actors/BGSBodyPartData_38b5d0.h"

// An explosion form.
class BGSExplosion : public TESForm
{
};

// A debris form.
class BGSDebris : public TESForm
{
};

// An impact data set form.
class BGSImpactDataSet : public TESForm
{
};

// One part of a body, seen with the six forms it links to. The included header declares BGSBodyPart without members, so the
// members of this view start at the first byte of the part and the offsets are those of the whole part.
class Owner38a300 : public BGSBodyPart
{
public:
    // A link that holds a file-local form ID until it is resolved and the form afterwards.
    template <class T>
    union Link
    {
        T*     form;  // 00
        FormID id;    // 00
    };

    // Resolves the stored form IDs of the part. Guess from the flag test in the compared body: flag 3 says that this is done already.
    void Function38a300(BGSBodyPartData* a_data);  // compared: 0x38a300

    std::uint8_t           unknown00[0x88];
    Link<BGSDebris>        debris88;       // 88
    Link<BGSExplosion>     explosion90;    // 90
    std::uint8_t           unknown98[0x10];
    Link<BGSDebris>        debrisA8;       // A8
    Link<BGSExplosion>     explosionB0;    // B0
    std::uint8_t           unknownB8[0x20];
    Link<BGSImpactDataSet> impactsD8;      // D8
    Link<BGSImpactDataSet> impactsE0;      // E0
};
static_assert(offsetof(Owner38a300, explosion90) == 0x90, "explosion90 offset");
static_assert(offsetof(Owner38a300, impactsE0) == 0xE0, "impactsE0 offset");
