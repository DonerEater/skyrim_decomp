// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names and a sibling source location through the included shared headers; the pinned image listing).
// Code origin: from the pinned image listing; the weapon data records and TESObjectWEAP::Data::operator= follow skyrim_shared/forms/TESObjectWEAP_288a60 (pull request 4687 at bab1302e4c, same contributor, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the comparisons with the default values match only under the fast floating-point recipe, which leaves out the unordered-result checks.
// 0x28dff0 TESObjectWEAP::Function28dff0
// CI hash: 0x28dff0 ?Function28dff0@TESObjectWEAP@@SAXPEAVTESFile@@AEAUData@1@PEBURecord28dff0@1@@Z
// Adapted bodies: TESObjectWEAP::Data::operator=, from skyrim_shared/forms/TESObjectWEAP_288a60 (pull request 4687 at bab1302e4c, same contributor, MIT)
#include "TESObjectWEAP_28dff0.h"

// Fills weapon data from a record. Without a record it reads one from the current sub-record of the file. The values of the ranged data are handed over a second time at the end.
void TESObjectWEAP::Function28dff0(TESFile* a_file, Data& a_data, const Record28dff0* a_record)
{
    Record28dff0 fileRecord;
    if (!a_record) {
        std::memset(&fileRecord, 0, sizeof(fileRecord));
        ReadRecord28dff0(a_file, fileRecord);
        a_record = &fileRecord;
    }
    a_data = *a_record;
    const RangedData ranged = {
        a_record->sightFOV,
        a_record->rangedUnk04,
        a_record->firingRumbleLeftMotorStrength,
        a_record->firingRumbleRightMotorStrength,
        a_record->firingRumbleDuration,
        a_record->rangedUnk14,
        a_record->numProjectiles
    };
    a_data.Function288df0(ranged);
}
