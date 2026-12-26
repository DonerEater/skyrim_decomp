// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x92e3e0 FavoritesMenu::FavoriteCollector::Function92e3e0
// 0x92e670 FavoritesMenu::FavoriteCollector::Function92e670
// CI hash: 0x92e3e0 ?Function92e3e0@FavoriteCollector@FavoritesMenu@@QEAA?AW4ForEachResult@BSContainer@@PEAVTESForm@@@Z
// CI hash: 0x92e670 ?Function92e670@FavoriteCollector@FavoritesMenu@@QEAA?AW4ForEachResult@BSContainer@@PEAVTESForm@@@Z
// MagicFavorites, Function92e280: from skyrim_shared/magic/MagicFavorites_951260.h and unmapped/support/FreeFunction_92e280.h, labelled there
// kFormTypeSpell, kFormTypeShout: GUESS(low); the names the merged unit bsscript/Actor_9ffaa0.h gives these two form types
// object, memberValue: GUESS(low)
// Adapted bodies: none here; the GFxValue helpers are credited in SmithingMenu_9270f0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FavoritesMenu_92e3e0.h"

#include "../../skyrim_shared/magic/MagicFavorites_951260.h"

namespace
{
constexpr std::uint8_t kFormTypeSpell = 0x16;
constexpr std::uint8_t kFormTypeShout = 0x77;
}

// Adds a_form when the test at 0x5d5c00 accepts it (a guess: that the player can use this spell or shout). The script
// object gets the name, the place in the menu's own array, the equip state and the hotkey slot. Always asks for the next form.
BSContainer::ForEachResult FavoritesMenu::FavoriteCollector::Function92e3e0(TESForm* a_form)
{
    if (Function5d5c00(a_form)) {
        GFxValue object;
        GFxValue memberValue;
        (*movieView)->CreateObject(&object);
        memberValue = a_form->GetFullName();
        object.SetMember(g_string18eecd4, memberValue);
        memberValue = entryArray->size;
        object.SetMember(g_string1975258, memberValue);
        // The merged declaration of the callee returns an unsigned number; the image converts it as a signed one.
        memberValue = static_cast<double>(static_cast<std::int32_t>(GetPlayerEquipState(g_player3230778, a_form, 0, 0)));
        object.SetMember(g_string196f668, memberValue);
        memberValue = static_cast<MagicFavorites*>(g_instance3223e50)->GetHotkeySlot(a_form);
        object.SetMember(g_string1970c74, memberValue);
        Function92e280(entryArray, a_form, nullptr);
        scriptArray->PushBack(object);
    }
    return BSContainer::ForEachResult::kContinue;
}

// Adds a_form, in the same way, when it is a spell or a shout that the matching test on the player accepts (a guess:
// that the player knows it). Always asks for the next form.
BSContainer::ForEachResult FavoritesMenu::FavoriteCollector::Function92e670(TESForm* a_form)
{
    if ((a_form->formType == kFormTypeSpell && g_player3230778->Function6d7710(a_form)) ||
        (a_form->formType == kFormTypeShout && g_player3230778->Function6d7750(a_form))) {
        GFxValue object;
        GFxValue memberValue;
        (*movieView)->CreateObject(&object);
        memberValue = a_form->GetFullName();
        object.SetMember(g_string18eecd4, memberValue);
        memberValue = entryArray->size;
        object.SetMember(g_string1975258, memberValue);
        // The merged declaration of the callee returns an unsigned number; the image converts it as a signed one.
        memberValue = static_cast<double>(static_cast<std::int32_t>(GetPlayerEquipState(g_player3230778, a_form, 0, 0)));
        object.SetMember(g_string196f668, memberValue);
        memberValue = static_cast<double>(static_cast<MagicFavorites*>(g_instance3223e50)->GetHotkeySlot(a_form));
        object.SetMember(g_string1970c74, memberValue);
        Function92e280(entryArray, a_form, nullptr);
        scriptArray->PushBack(object);
    }
    return BSContainer::ForEachResult::kContinue;
}
