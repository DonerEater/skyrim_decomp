// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger PDB names and the anonymous Fallout 4 sibling's child list through the included headers).
// Code origin: written from the pinned image listing with the cited sibling body as a guide for the order of the statements.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_4_o2.cpp:40
// 0x2573b0 AppendRegionObject2573b0
// CI hash: 0x2573b0 ?AppendRegionObject2573b0@@YAXPEBVTESRegionObject@@PEAURegionObjectRecords2573b0@@H@Z
// Adapted bodies: the growing of the array and the walk over the children follow the cited sibling file (CC0-1.0).
#include "FreeFunction_2573b0.h"

#include <cstring>

// Appends a_object with the index of its parent, then its children with the index it got itself.
void AppendRegionObject2573b0(const TESRegionObject* a_object, RegionObjectRecords2573b0* a_records, std::int32_t a_parentIndex)
{
    if (!a_records) {
        return;
    }
    if (a_records->capacity == a_records->count) {
        ++a_records->growCount;
        a_records->capacity = (a_records->growCount + 1) * 256;
        RegionObjectRecord2573b0* const oldData = a_records->data;
        a_records->data = new RegionObjectRecord2573b0[a_records->capacity];
        std::memcpy(a_records->data, oldData, a_records->count * sizeof(RegionObjectRecord2573b0));
        // NOTE: original quirk: the array is released like a single record.
        delete oldData;
    }
    const std::int32_t index = static_cast<std::int32_t>(a_records->count);
    a_records->data[index].parentIndex = static_cast<std::uint16_t>(a_parentIndex);
    a_records->data[index].formID = a_object->parentForm->formID;
    a_records->data[index].unk08 = a_object->unk10;
    a_records->data[index].unk0C = a_object->unk14;
    a_records->data[index].minimum = a_object->minimum;
    a_records->data[index].maximum = a_object->maximum;
    a_records->data[index].unk0F = a_object->unk17;
    a_records->data[index].parentRadius = a_object->parentRadius;
    a_records->data[index].generateNearRadius = a_object->generateNearRadius;
    a_records->data[index].unk14 = a_object->unk1C;
    a_records->data[index].unk18 = a_object->unk20;
    a_records->data[index].unk1C = a_object->unk24;
    a_records->data[index].unk20 = a_object->unk28;
    a_records->data[index].unk24 = a_object->unk2C;
    a_records->data[index].unk30 = a_object->unk38;
    a_records->data[index].unk28 = a_object->unk30;
    a_records->data[index].unk2A = a_object->unk32;
    a_records->data[index].unk2C = a_object->unk34;
    ++a_records->count;
    const RegionObjectNode2573b0* node = reinterpret_cast<const RegionObjectList2573b0*>(a_object->children);
    while (node) {
        if (node->item) {
            AppendRegionObject2573b0(node->item, a_records, index);
        }
        node = node->next;
    }
}
