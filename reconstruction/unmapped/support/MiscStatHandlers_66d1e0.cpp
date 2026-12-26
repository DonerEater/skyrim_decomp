// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x66d1e0 MiscStatHandlers_66d1e0::ProcessEvent
// CI hash: 0x66d1e0 ?ProcessEvent@MiscStatHandlers_66d1e0@@UEAAHPEBUActorItemEquippedEvent66d1e0@@PEAX@Z
#include "MiscStatHandlers_66d1e0.h"

// guess: counts what the player eats and drinks: poisons in one number, other potions and ingredients in one each.
// Food is an alchemy item too, but is not counted.
int MiscStatHandlers_66d1e0::ProcessEvent(const ActorItemEquippedEvent66d1e0* a_event, void*)
{
    Item66d1e0* const item = a_event->item;
    if (item && a_event->actor && a_event->actor == g_player31df300) {
        if (item->formType == Item66d1e0::kAlchemyItem) {
            if (item->Unk_5D()) {
                g_stat31a5068.Function24a2a0(false);
            } else if (!item->Unk_61()) {
                g_stat31a5258.Function24a2a0(false);
            }
        } else if (item->formType == Item66d1e0::kIngredient) {
            if (item->Unk_5D()) {
                g_stat31a5068.Function24a2a0(false);
            } else {
                g_stat31a5278.Function24a2a0(false);
            }
        }
    }
    return 0;
}
