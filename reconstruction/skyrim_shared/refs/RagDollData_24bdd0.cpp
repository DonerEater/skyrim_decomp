// Source exposure: mixed (sibling decompilation code; community headers through RagDollData_24bdd0.h; CrashLogger PDB names and layouts through NiAVObject.h; the pinned image listing).
// Code origin: adapted in part from the sibling bodies cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x24bdd0 RagDollData::UpdateBones
// 0x24bfb0 RagDollData::UpdateNodeFromRagDollData
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_3_o2.cpp:305 RagDollData::UpdateRagDollDataFromNode (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_3_o2.cpp:545 RagDollData::UpdateNodeFromRagDollData (CC0-1.0)
// Adapted bodies: RagDollData::UpdateBones, RagDollData::UpdateNodeFromRagDollData, bhkWorldObject::GetCollisionFilterInfo
// fits, isSimulated, numChildren, child, childNode, wasSynced, rotation, update: GUESS(low)
#include "RagDollData_24bdd0.h"

bool RagDollData::UpdateBones(NiNode* a_node, std::uint32_t& a_boneIndex, bool a_create)
{
    bool fits = true;
    if (a_node && a_boneIndex < boneCount) {
        bhkNiCollisionObject* collision = GetBhkCollisionObject(a_node);
        const bool isSimulated = collision && collision->Unk_30();
        if (!isSimulated || !a_node->AsFadeNode()) {
            if (isSimulated) {
                if (a_create) {
                    bones[a_boneIndex].boneID = collision->body.pointer->GetCollisionFilterInfo().bodyPart;
                } else if (bones[a_boneIndex].boneID != collision->body.pointer->GetCollisionFilterInfo().bodyPart) {
                    return false;
                }
                bones[a_boneIndex].bonePos = a_node->local.translate;
                a_node->local.rotate.ToEulerAnglesXYZ(bones[a_boneIndex].boneRot.x, bones[a_boneIndex].boneRot.y, bones[a_boneIndex].boneRot.z);
                ++a_boneIndex;
            }
            const std::uint32_t numChildren = a_node->childrenSize;
            for (std::uint32_t i = 0; i < numChildren; ++i) {
                NiAVObject* child = a_node->children[i];
                if (child) {
                    NiNode* childNode = child->AsNode();
                    if (childNode && !UpdateBones(childNode, a_boneIndex, a_create)) {
                        fits = false;
                    }
                }
                if (a_boneIndex >= boneCount) {
                    break;
                }
            }
        }
    }
    return fits;
}

bool RagDollData::UpdateNodeFromRagDollData(NiNode* a_node, std::uint32_t& a_boneIndex)
{
    bool fits = true;
    if (a_node && a_boneIndex < boneCount) {
        bhkNiCollisionObject* collision = GetBhkCollisionObject(a_node);
        const bool            wasSynced = collision ? (collision->flags & bhkNiCollisionObject::kSyncOnUpdate) != 0 : true;
        const bool isSimulated = collision && collision->Unk_30();
        if (!isSimulated || !a_node->AsFadeNode()) {
            if (isSimulated) {
                if (bones[a_boneIndex].boneID != collision->body.pointer->GetCollisionFilterInfo().bodyPart) {
                    return false;
                }
                a_node->local.translate = bones[a_boneIndex].bonePos;
                NiMatrix3 rotation;
                rotation.SetEulerAnglesXYZ(bones[a_boneIndex].boneRot.x, bones[a_boneIndex].boneRot.y, bones[a_boneIndex].boneRot.z);
                a_node->local.rotate = rotation;
                collision->flags |= bhkNiCollisionObject::kReset;
                collision->SetMotionType(1, 0, 0);
                collision->flags |= bhkNiCollisionObject::kSyncOnUpdate;
                ++a_boneIndex;
            }
            NiUpdateData update;
            update.time = 0.0f;
            update.flags = 0;
            a_node->UpdateWorldData(&update);
            if (collision) {
                if (wasSynced) {
                    collision->flags |= bhkNiCollisionObject::kSyncOnUpdate;
                } else {
                    collision->flags &= ~bhkNiCollisionObject::kSyncOnUpdate;
                }
            }
            const std::uint32_t numChildren = a_node->childrenSize;
            for (std::uint32_t i = 0; i < numChildren; ++i) {
                NiAVObject* child = a_node->children[i];
                if (child) {
                    NiNode* childNode = child->AsNode();
                    if (childNode && !UpdateNodeFromRagDollData(childNode, a_boneIndex)) {
                        fits = false;
                    }
                }
                if (a_boneIndex >= boneCount) {
                    break;
                }
            }
        }
    }
    return fits;
}
