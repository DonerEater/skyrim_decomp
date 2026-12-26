// Source exposure: mixed (community headers through BGSDefaultObjectManager.h; CrashLogger PDB names and layouts through SkyrimSpeechRecognition_a66ff0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// kShoutForm, equipManager, player: GUESS(low)
// 0xa66ff0 SkyrimSpeechRecognition::sub_1409B8EA0
#include "SkyrimSpeechRecognition_a66ff0.h"

#include "../../skyrim_shared/world/BGSDefaultObjectManager.h"

namespace
{
    // The form type of a shout; FormType::Shout in CommonLibSSE-NG.
    constexpr FormType kShoutForm = static_cast<FormType>(0x77);
}

// Carries out the change of voice power that a recognised phrase asked for, then forgets it. form38 is the shout or
// the spell to equip; without one, unk30 goes to the function at 0x6dce10,
// which the CrashLogger PDB also calls EquipShout and Actor_75d1d0.h calls UnequipShout.
void SkyrimSpeechRecognition::sub_1409B8EA0()
{
    if (form38) {
        if (static_cast<TESForm*>(form38)->formType == kShoutForm) {
            g_actorEquipManager31a42f8->EquipShout(g_player3230778, static_cast<TESShout*>(form38));
        } else {
            Actor* player = g_player3230778;
            ActorEquipManager* equipManager = g_actorEquipManager31a42f8;
            equipManager->EquipSpell(player, static_cast<SpellItem*>(form38), BGSDefaultObjectManager::GetVoiceEquip());
        }
    } else {
        g_actorEquipManager31a42f8->EquipShout(g_player3230778, unk30);
    }
    unk30 = nullptr;
    form38 = nullptr;
}
