// Source exposure: mixed (sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the project's own reconstruction of 0x104cd50 and its cited sibling body; the vector part is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261
// 0x104cf90 NiAVObject::ApplyVectorToCollisionTree
// Adapted bodies: the flag helper, force-or-flag test, context set-up and guarded callback adapted from the cited sibling function (momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261, CC0-1.0)
// kSkyrimToHavok, kTolerance, kVectorCommand, HavokFlagOf, applied, scaled, data, difference: GUESS(low)
#include "NiAVObject_104cf90.h"

namespace
{
    constexpr float         kSkyrimToHavok = 0.0142875f;
    constexpr float         kTolerance = 0.001f;
    constexpr std::uint32_t kVectorCommand = 0xB;

    // The object's havok bit from its BSX flags, or zero when it has none.
    inline std::uint32_t HavokFlagOf(NiAVObject* a_object)
    {
        BSXFlags* flags = a_object->GetBSXFlags();
        return flags ? (flags->value & BSXFlags::kHavokFlag) : 0;
    }
}

// Compares the first three components within a fixed tolerance.
inline bool hkVector4::Equals3(const hkVector4& a_other) const
{
    // Component-wise absolute difference, as the physics math library computes it.
    const __m128 difference = _mm_and_ps(_mm_sub_ps(quad, a_other.quad), _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));
    // One bit per component within the tolerance; the fourth component does not take part.
    return (_mm_movemask_ps(_mm_cmple_ps(difference, _mm_set1_ps(kTolerance))) & 7) == 7;
}

// A vector that is practically zero is not sent. Otherwise the object must be marked as havok in its
// BSX flags, unless the caller forces the walk.
bool NiAVObject::ApplyVectorToCollisionTree(NiAVObject* a_object, const NiPoint3& a_vector, bool a_recurse, bool a_force)
{
    bool applied = false;
    const hkVector4 scaled(a_vector.x * kSkyrimToHavok, a_vector.y * kSkyrimToHavok, a_vector.z * kSkyrimToHavok, 0.0f);
    if (!scaled.Equals3(g_zeroVector) && a_object && (a_force || HavokFlagOf(a_object))) {
        applied = true;
        CollisionVisitorData data;
        data.current = nullptr;
        data.recurse = a_recurse;
        data.command = kVectorCommand;
        data.vector = &scaled;
        data.unk18 = 0;
        if (g_vectorCommandCallback) {
            VisitCollisionObjectTree(a_object, &data, g_vectorCommandCallback);
        }
    }
    return applied;
}
