// Source exposure: mixed (community headers; sibling source, through the included NiPointer.h; the pinned image's RTTI and listing).
// Code origin: the method is written from the pinned image listing; the smart pointer assignment is that of reconstruction/gamebryo/nimain/NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x5cfcc0 MagicCaster::PostCreationCallback::ModifyActiveEffect
// CI hash: 0x5cfcc0 ?ModifyActiveEffect@PostCreationCallback@MagicCaster@@UEAAXPEAVActiveEffect@@@Z
// Adapted bodies: NiPointer::operator= of reconstruction/gamebryo/nimain/NiPointer.h (Sibling source lines in the header)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the zero test on the magnitude override has no unordered case.
#include "MagicCaster_5cfcc0.h"

// Applies the settings stored here and those of the caster to an effect; does nothing for a null effect.
void MagicCaster::PostCreationCallback::ModifyActiveEffect(ActiveEffect* a_effect)
{
    if (a_effect)
    {
        if (!unk28)
        {
            a_effect->SetDualCast(caster->GetIsDualCasting());
            if (caster->magnitudeOverride != 0.0f)
            {
                a_effect->magnitude = caster->magnitudeOverride;
            }
            a_effect->sourceNode = caster->GetMagicNode();
        }
        else
        {
            a_effect->SetDualCast((unk28->flags1D4 & Owner5cfcc0::kDualCast) != 0);
        }
        if (unk40)
        {
            a_effect->Function5bb990(true);
        }
        caster->AdjustActiveEffect(a_effect, unk30, unk41);
        if (unk42 && casterActor && casterActor == g_actor31df300)
        {
            a_effect->SetLocation(*unk38);
        }
    }
}
