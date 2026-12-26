// Source exposure: mixed (community headers; run-time type names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the members and their order follow the pinned image listing, and the classes come from TESRegionObject_257590.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x257960 TESRegionObject::TESRegionObject
// CI hash: 0x257960 ??0TESRegionObject@@QEAA@PEAV0@PEBURegionObjectFileData@@@Z
// Adapted bodies: TESRegionObject::TESRegionObject from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140294a60.cpp:14 (CC0-1.0)
// TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_parent, a_data, current, formID: GUESS(low)
#include "TESRegionObject_257960.h"

// Reads an object from the present plugin data; the form ID is first made to fit the plugin that is being loaded.
TESRegionObject::TESRegionObject(TESRegionObject* a_parent, const RegionObjectFileData* a_data)
{
    if (TESDataHandler::singleton_219ded8 && TESDataHandler::singleton_219ded8->regionSource &&
        TESDataHandler::singleton_219ded8->regionSource->GetCurrent()) {
        TESForm* current = TESDataHandler::singleton_219ded8->regionSource->GetCurrent();
        std::uint32_t formID = a_data->formID;
        TESForm::AddCompileIndex_1e6d00(formID, current->GetFile_1e5ae0(-1));
        form = TESForm::LookupByID_1e5860(formID);
    } else {
        form = TESForm::LookupByID_1e5860(a_data->formID);
    }
    data.density = a_data->data.density;
    data.clustering = a_data->data.clustering;
    data.minSlope = a_data->data.minSlope;
    data.maxSlope = a_data->data.maxSlope;
    data.flags = a_data->data.flags;
    data.parentIndex = a_data->data.parentIndex;
    data.radius = a_data->data.radius;
    data.minHeight = a_data->data.minHeight;
    data.maxHeight = a_data->data.maxHeight;
    data.sink = a_data->data.sink;
    data.sinkVariance = a_data->data.sinkVariance;
    data.sizeVariance = a_data->data.sizeVariance;
    data.color = a_data->data.color;
    data.angleX = a_data->data.angleX;
    data.angleY = a_data->data.angleY;
    data.angleZ = a_data->data.angleZ;
    children = new TESRegionObjectList(true);
    parent = a_parent;
    ConstrainData();
}
