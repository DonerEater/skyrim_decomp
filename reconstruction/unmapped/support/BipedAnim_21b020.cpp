// Source exposure: mixed (this project's unit for 0x21b880; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x21b020 BipedAnim_21b020::PutLight
#include "BipedAnim_21b020.h"

// Puts a light into the slot of the shield or of the bare hand, as the flag says. Nothing happens when there is no shield slot.
void BipedAnim_21b020::PutLight(LightForm_21b020* a_light, bool a_useShieldSlot)
{
    constexpr std::int32_t kHandToHandMelee = 32;  // guess: the light counts as the bare hand here
    constexpr std::int32_t kNoSlot = -1;

    if (!a_light || a_light->formType != LightForm_21b020::kLight) {
        return;
    }
    const ReferencePtr reference(actorRef);
    if (!reference) {
        return;
    }
    const std::int32_t slot = a_useShieldSlot ? reference->GetShieldObjectSlot() : kHandToHandMelee;
    if (slot == kNoSlot) {
        return;
    }
    if (!g_bipedRefreshBlocked31df320) {
        RefreshPart(objects[slot], true, nullptr);
    }
    objects[slot].item = a_light;
    objects[slot].part = a_light;
}
