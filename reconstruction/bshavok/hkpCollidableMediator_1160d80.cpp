// Source exposure: mixed (sibling decompilation; CrashLogger PDB layouts; sibling-build symbol names; CommonLibSSE-NG declarations through hkVector4_b06940.h; the pinned image listing).
// Code origin: adapted from the sibling decompilation's function of the same name, with layouts and the rounding read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/util/kdtree/mediator/hkpcollidablemediator_gs_ehsc_nogs_noehsc_variant.cpp:209
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/util/kdtree/mediator/hkpcollidablemediator_gs_ehsc_nogs_noehsc_variant.cpp:228
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1160d80 hkpCollidableMediator::projectPrimitive
// Adapted bodies: hkpCollidableMediator::projectPrimitive and convertToUint32WithClip, from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0)
#include "hkpCollidableMediator_1160d80.h"

namespace
{
    // The tree keeps the upper 16 bits of a 31-bit grid coordinate.
    constexpr int           kGridShift = 15;
    constexpr std::uint32_t kGridLimit = 0xFFFF;

    // Copies a whole number of 32-bit words, as Havok does for plain structures.
    template <class T>
    inline void copyWords(T& a_to, const T& a_from)
    {
        const std::uint32_t* source = reinterpret_cast<const std::uint32_t*>(&a_from);
        for (std::uint32_t* target = reinterpret_cast<std::uint32_t*>(&a_to); target < reinterpret_cast<std::uint32_t*>(&a_to + 1);) {
            *target++ = *source++;
        }
    }

    // Maps a world-space point to the grid.
    // NOTE: original writes all four components, so the box's four bytes behind each corner are overwritten too.
    // projectPrimitive reads only the corners afterwards.
    inline void convertToUint32WithClip(const hkVector4& a_in, const hkVector4& a_offset, const hkVector4& a_scale, std::uint32_t* a_out)
    {
        hkVector4 x;
        x.quad = _mm_add_ps(a_in.quad, a_offset.quad);       // the offset is a whole vector
        x.quad = _mm_mul_ps(x.quad, a_scale.quad);           // the scale is a whole vector
        x.quad = _mm_min_ps(x.quad, kClipHigh20c65f0.quad);  // keeps the conversion in range
        x.quad = _mm_max_ps(x.quad, kClipLow19ba670.quad);   // the grid has no negative coordinates
        for (int i = 0; i < 4; ++i) {
            a_out[i] = static_cast<std::int32_t>(x.quad.m128_f32[i]);
        }
    }
}

// Writes the collidable's box in the tree's 16-bit units, rounded outwards at the upper corner.
void hkpCollidableMediator::projectPrimitive(const hkpCollidable* a_collidable, hkKdTreeProjectedEntry& a_entry)
{
    hkAabbUint32 box;
    if (a_collidable->boundingVolumeData.min[0] <= a_collidable->boundingVolumeData.max[0]) {
        copyWords(box, a_collidable->boundingVolumeData);
    } else {
        // the collidable has no box yet, so ask its shape
        hkAabb          aabb;
        const hkpWorld* world = a_collidable->getOwner()->world;
        a_collidable->shape->getAabb(a_collidable->motion, 0.0f, aabb);
        const hkpBroadPhase* broadPhase = world->broadPhase;
        convertToUint32WithClip(aabb.min, broadPhase->offsetLow, broadPhase->scale, box.min);
        convertToUint32WithClip(aabb.max, broadPhase->offsetHigh, broadPhase->scale, box.max);
    }

    for (int i = 0; i < 3; ++i) {
        a_entry.minimum[i] = static_cast<std::uint16_t>(box.min[i] >> kGridShift);
    }
    for (int i = 0; i < 3; ++i) {
        std::uint32_t upper = box.max[i] >> kGridShift;
        if (upper < kGridLimit) {
            ++upper;
        }
        a_entry.maximum[i] = static_cast<std::uint16_t>(upper);
    }
}
