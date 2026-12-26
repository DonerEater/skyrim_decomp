// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x945ae0 InventoryMenu_945ae0::ToggleFavorite
// Adapted bodies: none.
#include "InventoryMenu_945ae0.h"

// Toggle the favorite mark of the selected entry, or show a notification when its object cannot
// be marked; either way send notification code 0x103.
void InventoryMenu_945ae0::ToggleFavorite()
{
    EntryData_945ae0* entry = itemList->GetSelectedEntry_905370();
    if (!entry) {
        return;
    }
    if (CanFavorite_940f50(entry->object)) {
        Changes_945ae0* changes = g_player3230778->GetInventoryChanges_22b2c0();
        ExtraList_945ae0* favoriteList = entry->GetFavoriteList_228c60();
        // the list is looked up again for the test
        if (entry->GetFavoriteList_228c60()) {
            changes->RemoveFavorite_237a20(entry, favoriteList);
        } else {
            changes->SetFavorite_2374c0(entry, entry->extraLists ? entry->extraLists->head : nullptr);
        }
        if (entry->object->formType == 0x29) {
            g_player3230778->process->Refresh_724600(1);
        }
        PlaySound_9920a0(g_favoriteSound_1971bc8);
        itemList->Update_905930(g_player3230778);
    } else {
        ShowNotification_991a30(g_cannotFavorite_20aecc0, g_notificationSound_1b58f80, true);
    }
    Notify_987240(0x103);
}
