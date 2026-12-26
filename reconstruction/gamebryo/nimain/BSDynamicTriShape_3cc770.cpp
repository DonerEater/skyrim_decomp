// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via gamebryo/nimain/BSGeometry.h; CrashLogger PDB names and a Fallout 4 symbol-file name via the included BSDismemberSkinInstance_ef5eb0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3cc770 BSDynamicTriShape_3cc770::UpdatePartitionsForSlot
// Adapted bodies: none.
#include "BSDynamicTriShape_3cc770.h"

// guess: hides the body parts of one biped slot on a skinned geometry, or shows them again; every other part is shown.
// Partition slot numbers 130 to 161 and 230 to 261 stand for the body slots 30 to 61. A geometry without such a skin is
// hidden or shown as a whole.
void BSDynamicTriShape_3cc770::UpdatePartitionsForSlot(NiAVObject* a_object, const BipedSlot_3cc770* a_slot, bool a_hide)
{
    if (!a_object || !a_object->AsGeometry()) {
        return;
    }
    NiSkinInstance* skin = static_cast<BSGeometry*>(a_object)->skinInstance.pointer;
    if (!skin) {
        return;
    }
    BSDismemberSkinInstance_ef5eb0* dismember = IsKindOf_3cc770(skin, &NiRTTI_BSDismemberSkinInstance)
        ? static_cast<BSDismemberSkinInstance_ef5eb0*>(skin)
        : nullptr;
    if (dismember) {
        const std::uint32_t total = dismember->numPartitions;
        const BSDismemberSkinInstance_ef5eb0::Data* list = dismember->partitions;
        for (std::uint32_t i = 0; i < total; ++i) {
            std::uint16_t bodySlot = list[i].slot;
            if (bodySlot >= 130 && bodySlot <= 161) {
                bodySlot -= 100;
            } else if (bodySlot >= 230 && bodySlot <= 261) {
                bodySlot -= 200;
            }
            dismember->UpdateDismemberPartion(list[i].slot, bodySlot == a_slot->index + 30 ? !a_hide : true);
        }
    } else if (a_hide) {
        a_object->flags |= kHidden;
    } else {
        a_object->flags &= ~kHidden;
    }
}
