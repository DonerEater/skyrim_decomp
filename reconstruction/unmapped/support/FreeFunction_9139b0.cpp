// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9139b0 Function9139b0
// Adapted bodies: none
#include "FreeFunction_9139b0.h"

// Toggles the favorite state of the selected inventory item or shows an error notification.
void Function9139b0(Menu_9139b0* menu)
{
    SelectedItem_9139b0* const selected = menu->itemList48->GetSelectedItem();
    if (selected != nullptr) {
        EntryData_9139b0* const entry = selected->entry08;
        if (entry != nullptr && entry->form00->CanFavorite()) {
            InventoryChanges_9139b0* const changes = g_player_9139b0->GetInventoryChanges();
            void* const favExtra = entry->GetFavoriteExtra();
            if (entry->GetFavoriteExtra() != nullptr) {
                changes->RemoveFavorite(entry, favExtra);
            } else {
                void* const firstExtra = entry->extraList08 != nullptr ? entry->extraList08->data00 : nullptr;
                changes->SetFavorite(entry, firstExtra);
            }
            if (entry->form00->formType1A == 0x29) {
                g_player_9139b0->processF8->UpdateEquip(1);
            }
            PlaySound_9139b0(g_soundName_9139b0);
            menu->itemList48->Update(g_player_9139b0);
            return;
        }
    }
    ShowMessage_9139b0(g_message_9139b0, g_errorFmt_9139b0, true);
}
