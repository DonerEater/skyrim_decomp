// Source exposure: mixed (community headers; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14028c770.cpp:34
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14028c770.cpp:24
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:12237
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/region system/tesregiondatagrass.cpp:109
// 0x250130 TESRegionDataGrass::LoadRegionDataGrass
// Adapted bodies: TESRegionDataGrass::LoadRegionDataGrass follows f4g_14028c770.cpp:34, the byte order step is from the listing; TESRegionGrassObject::operator new follows f4g_14028c770.cpp:24; the f3_decomp and fnv_decomp bodies were read for comparison
#include "TESRegionDataGrass_250130.h"

// The four letters RDGS as the file reader returns them.
static const std::uint32_t RDGS = 0x53474452;

// Reads the grass entries of a region and lists an object for every entry whose grass exists.
bool TESRegionDataGrass::LoadRegionDataGrass(TESFile* a_file)
{
    typedef TESRegionGrassObject::REGION_GRASS_OBJECT_FILE_DATA GrassRecord;

    if (!a_file || a_file->GetCurrentSubRecordType() != RDGS) {
        return false;
    }

    const std::uint32_t bytes = a_file->actualChunkSize;
    const std::uint32_t count = bytes / sizeof(GrassRecord);
    if (bytes % sizeof(GrassRecord)) {
        return false;
    }

    if (count) {
        GrassRecord* records = new GrassRecord[count];
        a_file->ReadData(records, bytes);
        for (std::uint32_t i = 0; i < count; ++i) {
            if (a_file->isBigEndian) {
                records[i].Function253f40();
            }

            TESRegionGrassObject* object = new TESRegionGrassObject(&records[i]);
            if (object) {
                if (object->GetGrass()) {
                    GetObjects()->AddTailSimple(object);
                } else {
                    delete object;
                }
            }
        }
        delete[] records;
    }
    return true;
}
