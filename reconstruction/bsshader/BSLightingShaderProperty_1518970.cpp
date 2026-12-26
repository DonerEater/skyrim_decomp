// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling sources; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_c_o2.cpp:792
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1518970 BSLightingShaderProperty::LinkObject
// Adapted bodies: BSLightingShaderProperty::LinkObject, BSShaderProperty::ShareLoadedMaterial, BSShaderProperty::GetFlag and NiPointer::operator= (header) follow the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0); MemoryManager::Instance as in the merged bscore/MemoryManager.h.
#include "BSLightingShaderProperty_1518970.h"

namespace
{
// The memory context shader data is loaded under.
constexpr std::uint32_t kShaderMemoryContext = 0x1E;
}

// After a file is read: gives the material its texture set, exchanges the temporary material for a shared one, and
// has the textures loaded.
void BSLightingShaderProperty::LinkObject(NiStream& a_stream)
{
    AutoMemContext memoryContext(kShaderMemoryContext);

    BaseLinkObject(a_stream);
    BSLightingShaderMaterialBase* const lightingMaterial = static_cast<BSLightingShaderMaterialBase*>(material);
    lightingMaterial->textureSet = static_cast<BSTextureSet*>(a_stream.GetObjectFromLinkID());

    ShareLoadedMaterial();

    if (!GetFlag(EShaderPropertyFlag::kMultipleTextures)) {
        if (!static_cast<BSLightingShaderMaterialBase*>(material)->textureSet) {
            static_cast<BSLightingShaderMaterialBase*>(material)->textureSet = new BSShaderTextureSet();
        }
        static_cast<BSLightingShaderMaterialBase*>(material)->OnLoadTextureSet(a_stream.inputFilePath, nullptr, !GetFlag(EShaderPropertyFlag::kModelSpaceNormals));
    }
}
