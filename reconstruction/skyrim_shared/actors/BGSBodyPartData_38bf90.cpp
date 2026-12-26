// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSFixedString.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38bf90 BGSBodyPartData_38bf90::SetChildPartitionsVisible
// Adapted bodies: none.
#include "BGSBodyPartData_38bf90.h"

// For every body part but the skipped one whose node lies below the target, shows or hides that part's
// partitions on the object's skins: on each second child of a node, or on the object itself.
void BGSBodyPartData_38bf90::SetChildPartitionsVisible(SceneObject_38bf90* a_target, SceneObject_38bf90* a_root, std::uint32_t a_skipPart, SceneObject_38bf90* a_object, bool a_visible)
{
    SceneNode_38bf90* node = a_object->AsNode();
    for (std::uint8_t part = 0; part < 6; ++part) {
        if (part == a_skipPart || !parts[part]) {
            continue;
        }
        SceneObject_38bf90* bone = SceneObject_38bf90::FindBone_fddac0(a_root, parts[part]->nodeName, true);
        for (bool searching = true; bone && bone != a_root && searching; bone = bone->parent) {
            if (bone != a_target) {
                continue;
            }
            if (node) {
                for (std::uint32_t i = 0; i < node->childCount; i += 2) {
                    SceneObject_38bf90* child = node->GetAt(i);
                    if (!child) {
                        continue;
                    }
                    Geometry_38bf90* geometry = child->AsGeometry();
                    if (!geometry || !geometry->skin) {
                        continue;
                    }
                    SkinInstance_38bf90* skin = geometry->skin;
                    DismemberSkin_38bf90* dismember = skin->IsKindOf(&g_dismemberSkinType_331d760) ? static_cast<DismemberSkin_38bf90*>(skin) : nullptr;
                    if (dismember) {
                        // The same update as SetSlotVisible, written out.
                        dismember->anyVisible = false;
                        for (std::uint32_t j = 0; j < dismember->partitionCount; ++j) {
                            if (dismember->partitions[j].slot == part) {
                                dismember->partitions[j].visible = a_visible;
                            }
                            dismember->anyVisible |= dismember->partitions[j].visible;
                        }
                    }
                }
            } else {
                Geometry_38bf90* geometry = a_object->AsGeometry();
                if (geometry && geometry->skin) {
                    SkinInstance_38bf90* skin = geometry->skin;
                    DismemberSkin_38bf90* dismember = skin->IsKindOf(&g_dismemberSkinType_331d760) ? static_cast<DismemberSkin_38bf90*>(skin) : nullptr;
                    if (dismember) {
                        dismember->SetSlotVisible(part, a_visible);
                    }
                }
            }
            searching = false;
        }
    }
}
