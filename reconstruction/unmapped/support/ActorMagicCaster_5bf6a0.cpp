// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim_shared/magic/SpellItem_5d5310.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5bf6a0 ActorMagicCaster_5bf6a0::Function5bf6a0
// CI hash: 0x5bf6a0 ?Function5bf6a0@ActorMagicCaster_5bf6a0@@UEAAX_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_2_f2.cpp:7
// Adapted bodies: ActorMagicCaster_5bf6a0::Function5bf6a0, from src/f4staging/f4blk_140c50000_2_f2.cpp (0x140c52a00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ActorMagicCaster_5bf6a0.h"

// With a_refund, gives the charged cost back when the spell, the state and the actor value allow it. Then, when flag 0x10 is set and
// flag 0x20 is not, swaps the one for the other; otherwise, for a casting source other than 3 and 4 whose table entry is not the no-action value,
// makes the caster actor perform that action. Last, calls the interrupt handler if there is one and clears flags 0x1 and 0x2.
void ActorMagicCaster_5bf6a0::Function5bf6a0(bool a_refund)
{
    if (a_refund) {
        MagicItem* spell = pCurrentSpell;
        if (SpellItem::Function5d5310(spell, static_cast<MagicSystem::CastingSource>(eCastingSource)) && 0.0f < fCostCharged) {
            switch (eState) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 6: {
                std::int32_t resource = reinterpret_cast<MagicItemView_5bf6a0*>(spell)->GetCostActorValue(eCastingSource);
                if (resource != kNoActorValue_5bf6a0) {
                    GetCasterAsActor()->valueOwner.RestoreActorValue(kRefundModifier_5bf6a0, resource, fCostCharged);
                }
                break;
            }
            }
        }
    }
    if (IsFlag4() && !IsFlag5()) {
        uiFlags = (uiFlags & ~kFlag10_5bf6a0) | kFlag20_5bf6a0;
    } else {
        std::int32_t source = eCastingSource;
        Actor_5bf6a0* actor = GetCasterAsActor();
        if (static_cast<std::uint32_t>(source - 3) > 1) {
            std::uint32_t action = g_sourceActions20b485c[source].eInterruptAction;
            if (action != kNoAction_5bf6a0) {
                actor->DoAction(action);
            }
        }
    }
    if (pfInterruptHandler) {
        pfInterruptHandler(pCasterActor);
    }
    uiFlags &= ~kBusyFlags_5bf6a0;
}
