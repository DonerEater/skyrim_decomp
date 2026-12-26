// Source exposure: mixed (the executable's run-time type information and reflection data; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the form follows the merged 0x10b15f0 (reconstruction/bshavok/bhkPlaneShape_10b1450.cpp); the steps between are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10937f0 bhkTriSampledHeightFieldBvTreeShape::Unk_2E
// CI hash: 0x10937f0 ?Unk_2E@bhkTriSampledHeightFieldBvTreeShape@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: Unk_2E, after the merged 0x10b15f0 (reconstruction/bshavok/bhkPlaneShape_10b1450.cpp)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "bhkTriSampledHeightFieldBvTreeShape_10937f0.h"

// Builds the packed height field, its triangles and their tree from the wrapper's settings; the wrapper keeps the tree.
void bhkTriSampledHeightFieldBvTreeShape::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkTriSampledHeightFieldBvTreeShapeCinfo* info = static_cast<bhkTriSampledHeightFieldBvTreeShapeCinfo*>(a_cinfo);
    hkBSHeightFieldShape heights(info->source);
    hkpCompressedSampledHeightFieldShape* heightField = new hkpCompressedSampledHeightFieldShape(&heights);
    hkpTriSampledHeightFieldCollection* collection = new hkpTriSampledHeightFieldCollection(heightField, kTriangleRadius);
    hkpTriSampledHeightFieldBvTreeShape* tree = new hkpTriSampledHeightFieldBvTreeShape(collection, false);
    if (info->unk50) {
        Functionb37940(collection, tree, nullptr, true, false);
    }

    SetReferencedObject(tree);
    heightField->removeReference();
    tree->removeReference();
    collection->removeReference();
    Unk_31(info);
}
