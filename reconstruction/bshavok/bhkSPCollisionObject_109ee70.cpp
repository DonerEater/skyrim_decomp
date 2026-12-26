// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code through bhkSPCollisionObject_109ee70.h; names from a sibling symbol file through bhkRigidBody.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x109ee70 bhkSPCollisionObject::Unk_2C
// CI hash: 0x109ee70 ?Unk_2C@bhkSPCollisionObject@@UEAAXXZ
// kHavokScale, SetHavokTransform, translation, object, phantom: GUESS(low)
// Adapted bodies: none
// Code origin unchanged; recorded again: a shared header became reachable from the includes after the earlier record was written.
#include "bhkSPCollisionObject_109ee70.h"

// Game units to Havok units.
const float kHavokScale = 0.0142875f;

// Turns a rotation and a position of the game into a Havok transform; Havok keeps the columns of the rotation.
inline void SetHavokTransform(hkTransform& a_out, NiTransform a_world)
{
    a_out.basis.x.m128_f32[0] = a_world.rotate.entry[0][0];
    a_out.basis.x.m128_f32[1] = a_world.rotate.entry[1][0];
    a_out.basis.x.m128_f32[2] = a_world.rotate.entry[2][0];
    a_out.basis.x.m128_f32[3] = 0.0f;
    a_out.basis.y.m128_f32[0] = a_world.rotate.entry[0][1];
    a_out.basis.y.m128_f32[1] = a_world.rotate.entry[1][1];
    a_out.basis.y.m128_f32[2] = a_world.rotate.entry[2][1];
    a_out.basis.y.m128_f32[3] = 0.0f;
    a_out.basis.z.m128_f32[0] = a_world.rotate.entry[0][2];
    a_out.basis.z.m128_f32[1] = a_world.rotate.entry[1][2];
    a_out.basis.z.m128_f32[2] = a_world.rotate.entry[2][2];
    a_out.basis.z.m128_f32[3] = 0.0f;
    __m128 translation;
    translation.m128_f32[0] = a_world.translate.x * kHavokScale;
    translation.m128_f32[1] = a_world.translate.y * kHavokScale;
    translation.m128_f32[2] = a_world.translate.z * kHavokScale;
    translation.m128_f32[3] = 0.0f;
    a_out.origin = translation;
}

// Moves the phantom to where the scene object is.
void bhkSPCollisionObject::Unk_2C()
{
    NiAVObject*     object = sceneObject;
    bhkWorldObject* phantom = body.get();
    if (object) {
        object->RecalculateWorldTransform();
        if (phantom && phantom->referencedObject) {
            hkTransform transform;
            SetHavokTransform(transform, object->world);
            static_cast<bhkSimpleShapePhantom*>(phantom)->sub_140DE09A0(&transform);
        }
    }
}
