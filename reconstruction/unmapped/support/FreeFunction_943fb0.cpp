// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x943fb0 Function943fb0
// Adapted bodies: none.
#include "FreeFunction_943fb0.h"

// Drops the selected inventory item stack for the player unless it is a quest item or shout, then refreshes the list.
void Function943fb0(const CallbackArgs_943fb0& args)
{
    Menu_943fb0* menu = args.menu18;
    if (menu == nullptr) {
        return;
    }

    ItemEntry_943fb0* selected = menu->itemList48->GetSelected();
    if (selected == nullptr) {
        return;
    }

    if (selected->IsQuestItem()) {
        ShowNotification_991a30(g_questDropMsg_20ac110, nullptr, true);
        return;
    }

    Form_943fb0* form = selected->form00;
    if (form->formType1A == 0x2Du) {
        ShowNotification_991a30(g_shoutDropMsg_20af578, nullptr, true);
        return;
    }

    std::uint32_t count = static_cast<std::uint32_t>(args.arg28->number10);
    Player_943fb0* player = g_player_3230778;
    player->DropObject(
        form,
        selected->TakeExtra(static_cast<std::int32_t>(count), false),
        static_cast<std::int32_t>(count),
        nullptr,
        nullptr);
    g_processLists_219e570->Refresh();
    menu->itemList48->Update(g_player_3230778);
}
