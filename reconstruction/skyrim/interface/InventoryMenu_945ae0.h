// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// InventoryMenu_945ae0, EntryData_945ae0, BoundObject_945ae0, ExtraList_945ae0, ExtraListNode_945ae0, Changes_945ae0, Process_945ae0, ToggleFavorite, GetSelectedEntry_905370, GetFavoriteList_228c60, Refresh_724600, CanFavorite_940f50, Notify_987240, object, extraLists, head, formType, itemList, process, unk00, g_player3230778, g_favoriteSound_1971bc8, g_cannotFavorite_20aecc0, g_notificationSound_1b58f80, cancelIfQueued: GUESS(low) STANDIN
// ItemList_945ae0, Update_905930: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); ItemList::Update_Impl there
// RemoveFavorite_237a20, SetFavorite_2374c0, PlaySound_9920a0, ShowNotification_991a30: CRASHLOGGER_PDB(59818@2026.10.24); the suffixes are the addresses
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// GetInventoryChanges_22b2c0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESObjectREFR::GetInventoryChanges there, as in the merged unit skyrim_shared/refs/TESObjectREFR_22b2c0.h
// The merged unit skyrim_shared/inventory/InventoryEntry228c60.h guesses that 0x228c60 finds the worn list; both meanings are guesses.
#pragma once

#include <cstdint>

struct BoundObject_945ae0
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;  // 1A
};

struct ExtraList_945ae0;

struct ExtraListNode_945ae0
{
    ExtraList_945ae0* head;  // 00
};

struct EntryData_945ae0
{
    ExtraList_945ae0* GetFavoriteList_228c60();

    BoundObject_945ae0* object;         // 00
    ExtraListNode_945ae0* extraLists;   // 08
};

struct Changes_945ae0
{
    void RemoveFavorite_237a20(EntryData_945ae0* entry, ExtraList_945ae0* list);
    void SetFavorite_2374c0(EntryData_945ae0* entry, ExtraList_945ae0* list);
};

struct Process_945ae0
{
    void Refresh_724600(std::uint32_t mode);
};

class PlayerCharacter
{
public:
    Changes_945ae0* GetInventoryChanges_22b2c0();

    std::uint8_t unk00[0xF8];
    Process_945ae0* process;  // F8
};

struct ItemList_945ae0
{
    EntryData_945ae0* GetSelectedEntry_905370();
    void Update_905930(PlayerCharacter* owner);
};

bool CanFavorite_940f50(BoundObject_945ae0* object);
void PlaySound_9920a0(const char* sound);
void ShowNotification_991a30(const char* message, const char* sound, bool cancelIfQueued);
void Notify_987240(std::uint32_t code);

extern PlayerCharacter* g_player3230778;
extern const char g_favoriteSound_1971bc8[];
extern const char* g_cannotFavorite_20aecc0;
extern const char g_notificationSound_1b58f80[];

struct InventoryMenu_945ae0
{
    void ToggleFavorite();

    std::uint8_t unk00[0x48];
    ItemList_945ae0* itemList;  // 48
};
