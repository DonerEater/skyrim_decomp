// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through bhkRigidBody.h; sibling decompilation code, names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x10a9d30 bhkCompressedMeshShape::Unk_2F
// CI hash: 0x10a9d30 ?Unk_2F@bhkCompressedMeshShape@@UEAAPEAUbhkCinfo@@AEA_N@Z
// kShapeMemoryContext, kScrapAlignment, context, info, storage: GUESS(low)
// Adapted bodies: none
// Code origin unchanged; recorded again: a shared header became reachable from the includes after the earlier record was written.
#include "bhkCompressedMeshShape_10a9d30.h"

#include "bscore/AutoMemContext.h"

// The allocation context the shape wrappers switch to.
const std::uint32_t kShapeMemoryContext = 0x35;

const std::size_t kScrapAlignment = 16;

// Returns the settings record; a missing one is created and filled from the Havok shape.
bhkCinfo* bhkCompressedMeshShape::Unk_2F(bool& a_created)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkCompressedMeshShapeCinfo* info = static_cast<bhkCompressedMeshShapeCinfo*>(cinfo);
    a_created = info == nullptr;
    if (!info) {
        void* storage = GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(sizeof(bhkCompressedMeshShapeCinfo), kScrapAlignment);
        info = new (storage) bhkCompressedMeshShapeCinfo;
        cinfo = info;
        if (referencedObject) {
            Function1082fb0(&info->materialID);
            const hkpCompressedMeshShape* shape = static_cast<const hkpCompressedMeshShape*>(referencedObject);
            info->data = data;
            const float radius = shape->radius;
            info->radius = radius;
            CopyVector(info->unk20, shape->unk120);
        }
    }
    return cinfo;
}
