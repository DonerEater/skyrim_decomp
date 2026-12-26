// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9139b0, Form_9139b0, ExtraNode_9139b0, EntryData_9139b0, SelectedItem_9139b0, ItemList_9139b0, Menu_9139b0, Process_9139b0, Player_9139b0, InventoryChanges_9139b0, g_player_9139b0, g_soundName_9139b0, g_message_9139b0, g_errorFmt_9139b0, PlaySound_9139b0, ShowMessage_9139b0: GUESS(low)
#pragma once

#include <cstdint>

struct Form_9139b0 {
    bool CanFavorite() const;  // callee: 0x940f50

    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
};

struct ExtraNode_9139b0 {
    void* data00;
};

struct EntryData_9139b0 {
    void* GetFavoriteExtra() const;  // callee: 0x228c60

    Form_9139b0* form00;
    ExtraNode_9139b0* extraList08;
};

struct SelectedItem_9139b0 {
    std::uint64_t unk00;
    EntryData_9139b0* entry08;
};

struct Process_9139b0 {
    void UpdateEquip(std::uint32_t flag);  // callee: 0x724600
};

struct InventoryChanges_9139b0 {
    void RemoveFavorite(EntryData_9139b0* entry, void* extra);  // callee: 0x237a20
    void SetFavorite(EntryData_9139b0* entry, void* extra);     // callee: 0x2374c0
};

struct Player_9139b0 {
    InventoryChanges_9139b0* GetInventoryChanges();  // callee: 0x22b2c0

    std::uint8_t unk00[0xF8];
    Process_9139b0* processF8;
};

struct ItemList_9139b0 {
    SelectedItem_9139b0* GetSelectedItem();  // callee: 0x905290
    void Update(Player_9139b0* player);      // callee: 0x905930
};

struct Menu_9139b0 {
    std::uint8_t unk00[0x48];
    ItemList_9139b0* itemList48;
};

extern Player_9139b0* g_player_9139b0;  // global: 0x3230778
extern char g_soundName_9139b0[];       // global: 0x1971bc8
extern char* g_message_9139b0;          // global: 0x20aecc0
extern char g_errorFmt_9139b0[];        // global: 0x1b58f80

void PlaySound_9139b0(const char* soundName);                           // callee: 0x9920a0
void ShowMessage_9139b0(const char* message, const char* sound, bool);  // callee: 0x991a30

void Function9139b0(Menu_9139b0* menu);  // compared: 0x9139b0
