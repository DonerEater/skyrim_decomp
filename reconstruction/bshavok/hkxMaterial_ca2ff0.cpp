// Source exposure: mixed (the executable's run-time type information and reflection data; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the release of references and arrays follows hkbVariableValueSet_ad1ae0 (reconstruction/bshavok/hkbVariableValueSet_ad1ae0.cpp) in the open pull request 4148 (commit 45c50e6b17, contrib/batch-57, same contributor, MIT) and the merged bshavok/hkHeapArray_b96a60.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xca2ff0 hkxMaterial::~hkxMaterial
// CI hash: 0xca2ff0 ??1hkxMaterial@@UEAA@XZ
// Adapted bodies: ReleaseReference_bfb190 and the shape of the release loop, from hkbVariableValueSet_ad1ae0 (reconstruction/bshavok/hkbVariableValueSet_ad1ae0.cpp) in the open pull request 4148 (commit 45c50e6b17, contrib/batch-57, same contributor, MIT).
#include "hkxMaterial_ca2ff0.h"

// Frees the properties, gives up the extra data, the sub-materials and the textures, and frees their arrays; the name
// and the base are destroyed after that.
hkxMaterial::~hkxMaterial()
{
    properties.ClearAndDeallocate();
    ReleaseReference_bfb190(extraData);

    DestroyElements_bfb190(subMaterials._data, subMaterials._size);
    subMaterials.ClearAndDeallocate();

    DestroyElements_bfb190(stages._data, stages._size);
    stages.ClearAndDeallocate();
}
