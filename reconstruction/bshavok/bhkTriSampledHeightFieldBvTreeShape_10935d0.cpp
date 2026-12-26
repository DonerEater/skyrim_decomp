// Source exposure: mixed (the executable's run-time type information and reflection data; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the settings records follow the unit bhkTriSampledHeightFieldBvTreeShape_10937f0 (bshavok, pull request 4687 at bab1302e4c, same contributor, MIT); the function follows the merged 0x10b2b60 (bshavok/bhkMoppBvTreeShape_10b2b60.cpp); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkTriSampledHeightFieldBvTreeShape::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the base declaration
// CopyHeightFieldCinfo, GetHeightField, a_wrapper, a_info, a_created, context, info, newInfo, tree, collection, heightField: GUESS(low)
// 0x10935d0 bhkTriSampledHeightFieldBvTreeShape::Unk_2F
// CI hash: 0x10935d0 ?Unk_2F@bhkTriSampledHeightFieldBvTreeShape@@UEAAPEAUbhkCinfo@@AEA_N@Z
// Adapted bodies: Unk_2F, after the merged 0x10b2b60 (bshavok/bhkMoppBvTreeShape_10b2b60.cpp)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "bhkTriSampledHeightFieldBvTreeShape_10935d0.h"

// The height field under the Havok tree, or null when a step on the way is missing.
inline const hkBSHeightFieldShape* GetHeightField(const bhkTriSampledHeightFieldBvTreeShape& a_wrapper)
{
    const hkpTriSampledHeightFieldBvTreeShape* tree = GetHavokObject<hkpTriSampledHeightFieldBvTreeShape>(a_wrapper);
    if (!tree) {
        return nullptr;
    }
    const hkpTriSampledHeightFieldCollection* collection = static_cast<const hkpTriSampledHeightFieldCollection*>(tree->childContainer.childShape);
    return collection ? collection->Functionb4a980() : nullptr;
}

// Copies the settings of the Havok height field; without one the settings keep their values.
inline void CopyHeightFieldCinfo(bhkTriSampledHeightFieldBvTreeShape& a_wrapper, bhkTriSampledHeightFieldBvTreeShapeCinfo* a_info)
{
    a_wrapper.CopyCinfo(a_info);

    const hkBSHeightFieldShape* heightField = GetHeightField(a_wrapper);
    if (heightField) {
        a_info->source.maxHeight = heightField->heightCenter + heightField->extents.quad[2];
        a_info->source.minHeight = heightField->heightCenter - heightField->extents.quad[2];
        CopyVector(a_info->source.scale, heightField->intToFloatScale);
        a_info->source.xRes = heightField->xRes;
        a_info->source.zRes = heightField->zRes;
        a_info->source.heights = heightField->heights;
    }
}

// Returns the height field settings, created on first use.
bhkCinfo* bhkTriSampledHeightFieldBvTreeShape::Unk_2F(bool& a_created)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkTriSampledHeightFieldBvTreeShapeCinfo* newInfo = NewCinfo<bhkTriSampledHeightFieldBvTreeShapeCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyHeightFieldCinfo(*this, newInfo);
        }
    }
    return cinfo;
}
