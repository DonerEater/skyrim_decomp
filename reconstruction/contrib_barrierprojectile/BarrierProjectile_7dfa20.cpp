// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; sibling symbol map; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body; offsets, slots and widths come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_3_f4.cpp:269
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7dfa20 BarrierProjectile::OnLeaveBarrier
// Adapted bodies: BarrierProjectile::OnLeaveBarrier (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_3_f4.cpp:269, CC0-1.0)
#include "BarrierProjectile_7dfa20.h"

// Flags the active effects the barrier's spell gave to the object at the index, then removes its entry.
void BarrierProjectile::OnLeaveBarrier(std::uint32_t aiArrayIndex)
{
    NiPointer<TESObjectREFR> spref;
    HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(ArrayItem(collisionData, aiArrayIndex).ref, spref);
    if (spref) {
        MagicTarget* pTarget = spref->GetMagicTarget();
        if (pTarget && spell) {
            for (std::uint32_t i = 0; i < ArraySize(spell->effects); ++i) {
                Effect* pEffect = ArrayItem(spell->effects, i);
                if (pEffect->baseEffect->HasFlag25()) {
                    ActiveEffect* pActive = pTarget->Function5d2d40(spell, pEffect);
                    if (pActive) {
                        pActive->flags |= ActiveEffect::kFlag31;
                    }
                }
            }
        }
    }
    RemoveFast(collisionData, aiArrayIndex);
}
