// Source exposure: mixed (sibling decompilation code; community headers through ExtraDismemberedLimbs_1806a0.h; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1806a0 ExtraDismemberedLimbs::Dismember
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_7_f4.cpp:285 ExtraDismemberedLimbs::Dismember (CC0-1.0)
// Adapted bodies: ExtraDismemberedLimbs::Dismember, ExtraDismemberedLimbs::HideIfAlreadyShown
// kExtraDataMemContext, kFormType_Actor, context, actor, other: GUESS(low)
#include "ExtraDismemberedLimbs_1806a0.h"

#include "leaves/ScopedCtx_147420.h"

namespace
{
    // guess: the allocation context used for the extra data
    constexpr std::uint32_t kExtraDataMemContext = 0x61;

    constexpr std::uint8_t kFormType_Actor = 0x3E;
}

// The last limb that still shows carries the worn objects; one that took the same objects hides this one.
inline void ExtraDismemberedLimbs::HideIfAlreadyShown(DismemberedLimb* a_limb, std::uint32_t a_index)
{
    // NOTE: original asks for an earlier limb first, although the walk would end at once without one
    if (a_index > 0) {
        for (std::int32_t i = a_index - 1; i >= 0; --i) {
            DismemberedLimb* other = dismemberedLimbs[i];
            if (!other->hidden) {
                if (Function_18d680(other->objects, a_limb->objects)) {
                    a_limb->hidden = true;
                    a_limb->objects.Clear();
                }
                break;
            }
        }
    }
}

void ExtraDismemberedLimbs::Dismember(TESObjectREFR* a_reference, std::int32_t a_limb, bool a_exploded)
{
    ScopedCtx_147420 context(kExtraDataMemContext);
    if (!(limbs & (1 << a_limb))) {
        limbs |= 1 << a_limb;
        DismemberedLimb* limb = new DismemberedLimb;
        const std::uint32_t index = dismemberedLimbs.Add(limb);
        limb->limb = static_cast<std::uint8_t>(a_limb);
        limb->exploded = a_exploded;
        // NOTE: original sets this again, although the constructor just did
        limb->hidden = false;
        if (a_exploded) {
            // Nothing is left of the limb that could be shown.
            limb->hidden = true;
        } else if (a_reference) {
            Actor* actor = a_reference->formType == kFormType_Actor ? static_cast<Actor*>(a_reference) : nullptr;
            if (actor && a_reference != g_player3230778) {
                actor->GetActorBase()->Function3c5590(actor, actor->GetBiped2(), limb->objects);
                HideIfAlreadyShown(limb, index);
            }
        }
    }
}
