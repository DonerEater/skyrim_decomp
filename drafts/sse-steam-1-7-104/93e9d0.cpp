// Near miss: 95.96% | register-schedule
// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (community declarations; sibling files cited for resemblance only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x93e9d0 Inventory3DManager::FitDisplayModel
// CI hash: 0x93e9d0 ?FitDisplayModel@Inventory3DManager@@QEAAXAEBV?$NiPointer@VNiAVObject@@@@M@Z
// Adapted bodies: none known. The header's NiPoint3::operator- follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:32 (MIT); that body was not opened. The origin check reports NiPoint3::operator= and NiPoint3::operator- as similar to the momusdigital/f3_decomp@f5bac1b5 and momusdigital/fnv_decomp@2b07cb3e files cited in the Sibling source lines (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "include/93e9d0/Inventory3DManager_93e9d0.h"

// Scales the display model to the view (by its bound radius when that mode is on, by its own scale
// data, and down for wide screens), then places it at the base position, centred on its bound.
void Inventory3DManager::FitDisplayModel(const NiPointer<NiAVObject>& model, float boundRadius)
{
    const auto* scaleData = static_cast<const BSInvMarker*>(model->GetExtraData(g_invMarkerName332fe68));
    float scale = (boundRadius > 0.0f && scaleToBound) ? g_boundTargetRadius20bae98 / boundRadius : g_unitScale1b5be28;
    scale *= itemScaleCopy;
    if (scaleData) {
        scale *= scaleData->displayScale;
    }
    const float aspect = static_cast<float>(g_displayWidth20d02b8) / static_cast<float>(g_displayHeight20d02d0);
    if (aspect > g_maxAspectRatio1b5be34) {
        scale *= g_maxAspectRatio1b5be34 / aspect;
    }
    model->local.scale = std::abs(scale);

    NiUpdateData updateData{};
    model->UpdateObjectUpwards(updateData);

    NiAVObject* object = model.get();
    NiPoint3 offset;
    if (scaleToBound) {
        offset = object->worldBound.center - object->local.translate;
    } else {
        offset = g_zeroPoint331c458;
    }
    object->local.translate = itemPosCopy - offset;
    object->UpdateObjectUpwards(updateData);
}
