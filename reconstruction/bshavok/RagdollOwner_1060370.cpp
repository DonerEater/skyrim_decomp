// Source exposure: mixed (the pinned image listing; community headers; the public Fallout 4 sibling decompilation through the origin check only; CrashLogger PDB names, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403df920.cpp:592 resembles HasBit (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// 0x1060370 RagdollOwner_1060370::ClearFilterBit14
// Adapted bodies: none
#include "RagdollOwner_1060370.h"

// Whether one bit of a filter is set.
inline bool HasBit(CFilter a_filter, std::uint32_t a_bit)
{
    return ((a_filter.filter >> a_bit) & 1) != 0;
}

// Clears bit 14 of the collision filter of every body of the ragdoll.
void RagdollOwner_1060370::ClearFilterBit14()
{
    constexpr std::uint32_t kFilterBit = 14;
    if (ragdoll) {
        for (int bone = 0; bone < GetBoneCount(); ++bone) {
            if (bhkRigidBody* body = GetBody(bone)) {
                CFilter filter = body->GetCollisionFilter();
                if (HasBit(filter, kFilterBit)) {
                    filter.filter &= ~(1u << kFilterBit);
                    body->SetCollisionFilter(filter);
                }
            }
        }
    }
}
