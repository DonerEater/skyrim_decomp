// Source exposure: mixed (community declarations; names of merged units, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2236d0 Function2236d0
// CI hash: 0x2236d0 ?Function2236d0@@YAPEAVBGSMaterialType@@PEBUhkpCollidable@@@Z
// Adapted bodies: none
#include "FreeFunction_2236d0.h"

// Finds the material of something that was hit. For the group of the terrain it is the material of the land texture there.
BGSMaterialType* Function2236d0(const hkpCollidable* a_collidable)
{
    if (!a_collidable) {
        return nullptr;
    }
    if ((a_collidable->collisionFilterInfo & 0xFFFF0000) == 0x10000) {
        const hkpRigidBody* body = a_collidable->GetRigidBody();
        if (body) {
            const __m128 translation = body->translation;
            NiPoint3 position;
            // the x part of the vector
            position.x = _mm_cvtss_f32(translation) * g_havokToGame17f423c;
            // the y part of the vector
            position.y = _mm_cvtss_f32(_mm_shuffle_ps(translation, translation, 0x55)) * g_havokToGame17f423c;
            // the z part of the vector
            position.z = _mm_cvtss_f32(_mm_shuffle_ps(translation, translation, 0xAA)) * g_havokToGame17f423c;
            TESLandTexture* texture = g_TES->Function1a5760(position);
            if (texture && texture->materialType) {
                return texture->materialType;
            }
        }
        return nullptr;
    }
    return Function1051de0(a_collidable);
}
