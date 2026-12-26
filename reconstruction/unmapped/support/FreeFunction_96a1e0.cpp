// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x96a1e0 Function96a1e0
// Adapted bodies: none.
#include "FreeFunction_96a1e0.h"

// Applies a slider change on the menu when the value differs, updating tint type 6 on the player and marking the category dirty.
void Function96a1e0(CallbackParams_96a1e0* a_params)
{
    Menu_96a1e0* const menu = a_params->menu18;
    if (!menu || a_params->argCount30 != 2u) {
        return;
    }

    const ArgValue_96a1e0* const args = a_params->args28;
    const std::uint32_t          sliderIndex = static_cast<std::uint32_t>(args[1].number10);
    const std::uint32_t          sliderValue = static_cast<std::uint32_t>(args[0].number10);
    const std::uint32_t          tintType =
        menu->sexArrays140[menu->sexIndex198].categories00[menu->raceIndex188].sliders08[sliderIndex].tintType124;

    if (static_cast<float>(sliderValue) !=
        menu->sexArrays140[menu->sexIndex198].categories00[menu->raceIndex188].sliders08[sliderIndex].sliderValue130) {
        menu->UpdateSlider_96c340(sliderValue, sliderIndex);
        if (tintType == 6u) {
            TintState_96a1e0 state;
            TintMask_96a1e0* const mask = g_player_96a1e0->GetTintMask_75ceb0(tintType, 0u);
            g_player_96a1e0->GetBaseNPC_69dcd0()->UpdateTint_3bfe40(&state, mask, true, false);
            g_player_96a1e0->ApplyTint_43d430(&state);
        }
        menu->Refresh_96be70();
    }

    menu->sexArrays140[menu->sexIndex198].categories00[menu->raceIndex188].dirty21 = true;
}
