// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through bhkCharRigidBodyController_109bec0.h; sibling decompilation code through NiQuatTransform.h; names from a sibling symbol file through hkpCollidable_109bec0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x109bec0 bhkCharRigidBodyController::sub_140DF35B0
// CI hash: 0x109bec0 ?sub_140DF35B0@bhkCharRigidBodyController@@QEAAXXZ
// kHavokScale, ToHavok, a_point, contacts, i, velocity: GUESS(low)
// Adapted bodies: none
#include "bhkCharRigidBodyController_109bec0.h"

namespace
{
// Havok units per game unit.
constexpr float kHavokScale = 0.0142875f;

// Turns a point in game units into a Havok vector.
inline void ToHavok(hkVector4& a_out, const NiPoint3& a_point)
{
    a_out.quad[0] = a_point.x * kHavokScale;
    a_out.quad[1] = a_point.y * kHavokScale;
    a_out.quad[2] = a_point.z * kHavokScale;
    a_out.quad[3] = 0.0f;
}
}

// Counts the contacts with character controllers of the wanted collision group; may stop the body at each one.
void bhkCharRigidBodyController::sub_140DF35B0()
{
    contactPointsCount = 0;
    BSScrapArray<const hkpCollidable*> contacts(20);
    Unk_12(contacts);
    for (std::uint32_t i = 0; i < contacts._size; ++i) {
        const CFilter filter(contacts[i]->collisionFilterInfo);
        if (filter.GetLayer() == COL_LAYER::kCharController && (collisionFilterGroup == 0 || filter.GetGroup() == collisionFilterGroup)) {
            ++contactPointsCount;
            if (unk31D) {
                hkVector4 velocity;
                ToHavok(velocity, g_zeroPoint331c458);
                SetLinearVelocityImpl(velocity);
            }
        }
    }
}
