// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Form_913d20, Item_913d20, Entry_913d20, ItemList_913d20, Menu_913d20, UiObj_913d20, UiMgr_913d20, g_inTransfer_913d20, g_minRatio_913d20, g_uiMgr_913d20, g_uiObj_913d20, CanTransferCategory_940f40, Function913d20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Form_913d20 {
    float GetWeight();
};

struct Item_913d20 {
    std::uint32_t GetValue();
    std::uint32_t GetCount();

    Form_913d20* form00;
};

struct Entry_913d20 {
    std::uint32_t GetCategory();

    std::uint64_t unk00;
    Item_913d20* item08;
};
static_assert(offsetof(Entry_913d20, item08) == 0x08, "Entry_913d20 item08 offset");

struct ItemList_913d20 {
    std::uint8_t unk00[0x38];
    Entry_913d20** items38;
    std::uint64_t unk40;
    std::uint32_t count48;
    std::uint32_t unk4C;
    bool flag50;
};
static_assert(offsetof(ItemList_913d20, items38) == 0x38, "ItemList_913d20 items38 offset");
static_assert(offsetof(ItemList_913d20, count48) == 0x48, "ItemList_913d20 count48 offset");
static_assert(offsetof(ItemList_913d20, flag50) == 0x50, "ItemList_913d20 flag50 offset");

struct Menu_913d20 {
    bool TransferItem(Item_913d20* item, std::uint32_t count, bool flag);

    std::uint8_t unk00[0x48];
    ItemList_913d20* list48;
};
static_assert(offsetof(Menu_913d20, list48) == 0x48, "Menu_913d20 list48 offset");

struct UiObj_913d20 {
    std::uint8_t unk00[0x130];
    std::uint64_t sub130;
};
static_assert(offsetof(UiObj_913d20, sub130) == 0x130, "UiObj_913d20 sub130 offset");

struct UiMgr_913d20 {
    void Notify(void* target, std::uint32_t mode, std::uint32_t arg);
};

extern bool g_inTransfer_913d20;
extern float g_minRatio_913d20;
extern UiMgr_913d20* g_uiMgr_913d20;
extern UiObj_913d20* g_uiObj_913d20;

bool CanTransferCategory_940f40(std::uint32_t category);

void Function913d20(Menu_913d20* self, bool checkRatio);  // compared: 0x913d20
