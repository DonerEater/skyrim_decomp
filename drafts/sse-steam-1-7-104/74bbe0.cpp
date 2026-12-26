// Near miss: 95.65% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; FNV and F3 sibling resemblance citations, not opened; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x74bbe0 PlayerCharacter::GetLineOfSightImplementation
// Adapted bodies: none known. The header's hkVector4 copy assignment follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:5 (MIT); that body was not opened. The origin check reports NiPoint3::operator=, NiPoint3::operator*, hkVector4::operator=, NiPointer::NiPointer and NiPointer::~NiPointer as similar to the sibling lines below (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator= resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:6940 (NiPoint3::operator* resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24215 (NiPoint3::operator* resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 (hkVector4::operator= resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 (NiPointer::NiPointer and NiPointer::~NiPointer resemble it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "include/74bbe0/PlayerCharacter_74bbe0.h"

// Tests whether the player can see the target: first whether it is inside the camera frustum
// (reported through inFrustum), then with up to three line-of-sight rays from the camera to
// the target at three heights, and finally through the actor test for a character target.
bool PlayerCharacter::GetLineOfSightImplementation(TESObjectREFR* target, bool& inFrustum)
{
    constexpr float kHavokScale = 0.0142875f;

    inFrustum = false;
    bool visible = false;
    if (target) {
        SceneGraph* const world = g_worldSceneGraph3230740;
        NiAVObject* const cameraNode = world->children.GetAt(0);
        NiCamera* const camera = world->camera;

        NiNode* const node = target->Get3D2() ? target->Get3D2()->AsNode() : nullptr;
        if (node) {
            inFrustum = NodeInFrustum(node, camera);
        } else if (target->data.objectReference && target->data.objectReference->IsMarker()) {
            NiBound bound;
            bound.center = target->data.location;
            bound.radius = 1.0f;
            inFrustum = NiCamera::BoundInFrustum(bound, camera);
        }

        if (inFrustum) {
            const NiPoint3 eye = cameraNode->local.translate;
            Actor* const actor = target->AsCharacter();

            bhkPickData pick;
            SpecificItemCollector collector(kLineOfSightLayer, actor);
            pick.SetClosestCollector(&collector);
            pick.rayInput.from = hkVector4(eye * kHavokScale);

            std::uint32_t filterInfo;
            GetCollisionFilterInfo(filterInfo);
            pick.rayInput.filterInfo = (filterInfo & 0xFFFF0000) | kLineOfSightLayer;

            const float height = target->GetBoundMax().z - target->GetBoundMin().z;
            const NiPoint3 position = target->data.location;
            const float heights[3] = {
                height * 0.75f + position.z,
                height * 0.5f + position.z,
                height * 0.25f + position.z,
            };

            for (std::int32_t i = 0; i < 3; ++i) {
                if (visible) {
                    break;
                }
                NiPoint3 end;
                end.x = position.x;
                end.y = position.y;
                end.z = heights[i];
                const hkVector4 to(end * kHavokScale);
                pick.ray = g_zeroVector19ba670;
                pick.rayInput.to = to;
                NiAVObject* const hit = g_tes32303b8->Pick(pick);
                NiPointer<TESObjectREFR> hitRef(TESObjectREFR::FindReferenceFor3D(hit));
                visible = !hit || hitRef.get() == target;
            }

            if (!visible && actor) {
                visible = Actor::GetLineOfSightImplementation(actor, 3);
            }
        }
    }
    return visible;
}
