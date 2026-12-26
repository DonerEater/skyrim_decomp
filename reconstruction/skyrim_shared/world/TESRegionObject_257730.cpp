// Source exposure: mixed (community headers; run-time type names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; there the function reads the present data; the older data with its height types follows the pinned image listing, and the classes come from TESRegionObject_257590.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x257730 TESRegionObject::TESRegionObject
// CI hash: 0x257730 ??0TESRegionObject@@QEAA@PEAV0@PEBUOldRegionObjectFileData@@@Z
// Adapted bodies: TESRegionObject::TESRegionObject from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140294a60.cpp:14 (CC0-1.0)
// TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_parent, a_data, current, formID, above, below: GUESS(low)
#include "TESRegionObject_257730.h"

// Reads an object from the older plugin data, where one height and its type stand for the two limits.
TESRegionObject::TESRegionObject(TESRegionObject* a_parent, const OldRegionObjectFileData* a_data)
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
    data.density = a_data->density;
    data.clustering = a_data->clustering;
    data.minSlope = a_data->minSlope;
    data.maxSlope = a_data->maxSlope;
    data.parentIndex = a_data->parentIndex;
    data.radius = a_data->radius;
    const float above = std::fabs(static_cast<float>(a_data->height));
    const float below = -above;
    switch (a_data->heightType) {
    case OldRegionObjectFileData::kAbove:
        data.minHeight = above;
        data.maxHeight = kNoHeightLimit;
        break;
    case OldRegionObjectFileData::kFromZeroUpTo:
        data.minHeight = 0.0f;
        data.maxHeight = above;
        break;
    case OldRegionObjectFileData::kBelowNegative:
        data.minHeight = -kNoHeightLimit;
        data.maxHeight = below;
        break;
    case OldRegionObjectFileData::kFromNegativeToZero:
        data.minHeight = below;
        data.maxHeight = 0.0f;
        break;
    case OldRegionObjectFileData::kUnset:
        break;
    case OldRegionObjectFileData::kWithin:
        data.minHeight = below;
        data.maxHeight = above;
        break;
    case OldRegionObjectFileData::kUpTo:
        data.minHeight = -kNoHeightLimit;
        data.maxHeight = above;
        break;
    case OldRegionObjectFileData::kFromNegativeUp:
        data.minHeight = below;
        data.maxHeight = kNoHeightLimit;
        break;
    default:
        data.minHeight = 0.0f;
        data.maxHeight = kNoHeightLimit;
        break;
    }
    children = new TESRegionObjectList(true);
    parent = a_parent;
    ConstrainData();
}
