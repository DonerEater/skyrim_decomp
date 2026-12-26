// Source exposure: mixed (the pinned image listing and its RTTI names; sibling source; community declarations and function bodies; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the array of scene objects comes from gamebryo/nimain/NiTArray_2d6180.h, which adapts merged and sibling code named there.
// Adapted bodies: MeshPoolList::SetAt follows NiTArray::SetAt of the merged gamebryo/nimain/NiNode_ee1330.h (sibling source below, CC0-1.0); NiTObjectArray::NiTObjectArray follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h (MIT); the included headers name theirs.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespaceeffect.cpp:195 (similar body: NiTArray::SetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:276 (similar body: NiTArray::SetAt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfa3800 NiMeshPSysData::Functionfa3800
// CI hash: 0xfa3800 ?Functionfa3800@NiMeshPSysData@@QEAAXI@Z
#include "NiMeshPSysData_fa3800.h"

// Changes the number of mesh pools: extra pools are deleted from the end, new ones get room for poolSize meshes.
void NiMeshPSysData::Functionfa3800(std::uint32_t a_count)
{
    std::uint32_t oldCount = pools.GetSize();
    if (a_count < oldCount) {
        while (pools.GetSize() > a_count) {
            delete pools.TakeLast();
        }
    } else if (a_count > oldCount) {
        pools.SetSize(a_count);
        for (std::uint32_t i = oldCount; i < a_count; i++) {
            MeshPool* pool = new MeshPool();
            pool->SetSize(poolSize);
            pools.SetAt(i, pool);
        }
    }
}
