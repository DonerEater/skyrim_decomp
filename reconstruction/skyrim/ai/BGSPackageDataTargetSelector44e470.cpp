// Source exposure: mixed (the pinned image listing and its virtual tables; CrashLogger names; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x44e470 BGSPackageDataTargetSelector44e470::LoadTarget
// CI hash: 0x44e470 ?LoadTarget@BGSPackageDataTargetSelector44e470@@UEAAXPEAVTESFile44e470@@@Z
// Adapted bodies: none
#include "BGSPackageDataTargetSelector44e470.h"

// Reads the target from the current subrecord, which has one of two forms, and moves on to the next subrecord.
// Any other subrecord is left alone.
void BGSPackageDataTargetSelector44e470::LoadTarget(TESFile44e470* a_file)
{
    const std::uint32_t chunk = a_file->GetCurrentSubRecordType();
    if (chunk == kShortTargetChunk)
    {
        ShortPackageTargetRecord44e470 record = {};
        a_file->ReadRecord(record);
        a_file->SeekNextSubrecord();
        *target = PackageTarget44e470(record);
    }
    else if (chunk == kTargetChunk)
    {
        PackageTargetRecord44e470 record = {};
        a_file->ReadRecord(record);
        a_file->SeekNextSubrecord();
        *target = PackageTarget44e470(record);
    }
}
