// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through hkMultiThreadCheck_aa96a0.h; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; hkp3AxisSweep::AreAabbsOverlapping and hkp3AxisSweep::GetExtents follow the steps of the sibling bodies named below, read while drafting; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep.cpp:1412 (CC0-1.0); hkp3AxisSweep::AreAabbsOverlapping follows the same steps
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep.cpp:1375 (CC0-1.0); hkp3AxisSweep::GetExtents follows the same steps
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc0cfe0 hkp3AxisSweep::AreAabbsOverlapping
// 0xc0d150 hkp3AxisSweep::GetExtents
#include "hkpBroadPhase_c0cfe0.h"

namespace
{
// The y and z coordinates that start at the given one, as one number; their differences are taken together.
inline std::int32_t YZ(const hkp3AxisSweep::BpInt& a_y)
{
    return *reinterpret_cast<const std::int32_t*>(&a_y);
}

// Changes the sign of the four numbers.
inline void SetNegated(hkVector4& a_out, const hkVector4& a_value)
{
    a_out.quad = _mm_xor_ps(a_value.quad, g_signBits1864da0.quad);  // only the sign bits differ
}

// Copies three numbers and puts a one in the last place.
inline void SetWithOne(hkVector4& a_out, const hkVector4& a_value)
{
    a_out.quad = _mm_shuffle_ps(a_value.quad, _mm_unpackhi_ps(a_value.quad, g_vector19ba680.quad), _MM_SHUFFLE(3, 0, 1, 0));  // x and y, then z and the one
}

// One over each number: an estimate and one step that improves it.
inline void SetReciprocal(hkVector4& a_out, const hkVector4& a_value)
{
    const __m128 estimate = _mm_rcp_ps(a_value.quad);  // good to about twelve bits
    // One step of the method of Newton and Raphson.
    a_out.quad = _mm_sub_ps(_mm_add_ps(estimate, estimate), _mm_mul_ps(_mm_mul_ps(estimate, a_value.quad), estimate));
}

// Multiplies the four numbers by the same factor.
inline void Scale(hkVector4& a_vector, float a_factor)
{
    a_vector.quad = _mm_mul_ps(a_vector.quad, _mm_set1_ps(a_factor));  // the factor in every lane
}
}

// Says whether the boxes of two objects overlap: no box may start after the other one ends, on any axis.
bool hkp3AxisSweep::AreAabbsOverlapping(const hkpBroadPhaseHandle* a_bhA, const hkpBroadPhaseHandle* a_bhB) const
{
    const hkpBpNode* boxes = nodes._data;
    const hkpBpNode& first = boxes[static_cast<std::int32_t>(a_bhA->id)];
    const hkpBpNode& second = boxes[static_cast<std::int32_t>(a_bhB->id)];

    // A difference below zero has its top bit set.
    BpInt outside = static_cast<BpInt>(second.maxX - first.minX);
    outside |= first.maxX - second.minX;
    // NOTE: original: the test after this one looks at the y sides again, together with the z sides.
    outside |= first.maxY - second.minY;
    outside |= second.maxY - first.minY;
    if ((outside & 0x8000) == 0) {
        if ((((YZ(first.maxY) - YZ(second.minY)) | (YZ(second.maxY) - YZ(first.minY))) & 0x80008000) == 0) {
            return true;
        }
    }
    return false;
}

// Works out the corners of the world box from the offset and the scale that turn a position into a coordinate.
void hkp3AxisSweep::GetExtents(hkVector4& a_worldMinOut, hkVector4& a_worldMaxOut) const
{
    // The largest coordinate in use.
    constexpr float kMaxCoordinate = 65532.0f;

    SetNegated(a_worldMinOut, offsetLow);

    hkVector4 divisor;
    SetWithOne(divisor, scale);
    SetReciprocal(a_worldMaxOut, divisor);
    Scale(a_worldMaxOut, kMaxCoordinate);
    // The far corner is the near one plus the size.
    a_worldMaxOut.quad = _mm_add_ps(a_worldMinOut.quad, a_worldMaxOut.quad);
}
