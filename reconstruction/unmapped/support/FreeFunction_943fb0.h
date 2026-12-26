// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function943fb0, Handle_943fb0, Form_943fb0, ExtraList_943fb0, ItemEntry_943fb0, ItemList_943fb0, Menu_943fb0, ScriptArg_943fb0, CallbackArgs_943fb0, Player_943fb0, ProcessLists_943fb0, ShowNotification_991a30, g_questDropMsg_20ac110, g_shoutDropMsg_20af578, g_player_3230778, g_processLists_219e570: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Handle_943fb0 {
    Handle_943fb0();

    std::uint32_t value;
};
static_assert(sizeof(Handle_943fb0) == 4, "Handle_943fb0 size");

struct Form_943fb0 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
};
static_assert(offsetof(Form_943fb0, formType1A) == 0x1A, "Form_943fb0 formType1A offset");

struct ExtraList_943fb0;

struct ItemEntry_943fb0 {
    bool IsQuestItem() const;
    ExtraList_943fb0* TakeExtra(std::int32_t count, bool unk);

    Form_943fb0* form00;
};

struct Player_943fb0;

struct ItemList_943fb0 {
    ItemEntry_943fb0* GetSelected();
    void Update(Player_943fb0* player);
};

struct Menu_943fb0 {
    std::uint8_t unk00[0x48];
    ItemList_943fb0* itemList48;
};
static_assert(offsetof(Menu_943fb0, itemList48) == 0x48, "Menu_943fb0 itemList48 offset");

struct ScriptArg_943fb0 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    double number10;
};
static_assert(offsetof(ScriptArg_943fb0, number10) == 0x10, "ScriptArg_943fb0 number10 offset");

struct CallbackArgs_943fb0 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    Menu_943fb0* menu18;
    std::uint64_t unk20;
    const ScriptArg_943fb0* arg28;
};
static_assert(offsetof(CallbackArgs_943fb0, menu18) == 0x18, "CallbackArgs_943fb0 menu18 offset");
static_assert(offsetof(CallbackArgs_943fb0, arg28) == 0x28, "CallbackArgs_943fb0 arg28 offset");

struct Player_943fb0 {
    virtual ~Player_943fb0();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Slot0C() = 0;
    virtual void Slot0D() = 0;
    virtual void Slot0E() = 0;
    virtual void Slot0F() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1A() = 0;
    virtual void Slot1B() = 0;
    virtual void Slot1C() = 0;
    virtual void Slot1D() = 0;
    virtual void Slot1E() = 0;
    virtual void Slot1F() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot2A() = 0;
    virtual void Slot2B() = 0;
    virtual void Slot2C() = 0;
    virtual void Slot2D() = 0;
    virtual void Slot2E() = 0;
    virtual void Slot2F() = 0;
    virtual void Slot30() = 0;
    virtual void Slot31() = 0;
    virtual void Slot32() = 0;
    virtual void Slot33() = 0;
    virtual void Slot34() = 0;
    virtual void Slot35() = 0;
    virtual void Slot36() = 0;
    virtual void Slot37() = 0;
    virtual void Slot38() = 0;
    virtual void Slot39() = 0;
    virtual void Slot3A() = 0;
    virtual void Slot3B() = 0;
    virtual void Slot3C() = 0;
    virtual void Slot3D() = 0;
    virtual void Slot3E() = 0;
    virtual void Slot3F() = 0;
    virtual void Slot40() = 0;
    virtual void Slot41() = 0;
    virtual void Slot42() = 0;
    virtual void Slot43() = 0;
    virtual void Slot44() = 0;
    virtual void Slot45() = 0;
    virtual void Slot46() = 0;
    virtual void Slot47() = 0;
    virtual void Slot48() = 0;
    virtual void Slot49() = 0;
    virtual void Slot4A() = 0;
    virtual void Slot4B() = 0;
    virtual void Slot4C() = 0;
    virtual void Slot4D() = 0;
    virtual void Slot4E() = 0;
    virtual void Slot4F() = 0;
    virtual void Slot50() = 0;
    virtual void Slot51() = 0;
    virtual void Slot52() = 0;
    virtual void Slot53() = 0;
    virtual void Slot54() = 0;
    virtual void Slot55() = 0;
    virtual void Slot56() = 0;
    virtual void Slot57() = 0;
    virtual void Slot58() = 0;
    virtual void Slot59() = 0;
    virtual void Slot5A() = 0;
    virtual void Slot5B() = 0;
    virtual void Slot5C() = 0;
    virtual void Slot5D() = 0;
    virtual void Slot5E() = 0;
    virtual void Slot5F() = 0;
    virtual void Slot60() = 0;
    virtual void Slot61() = 0;
    virtual void Slot62() = 0;
    virtual void Slot63() = 0;
    virtual void Slot64() = 0;
    virtual void Slot65() = 0;
    virtual void Slot66() = 0;
    virtual void Slot67() = 0;
    virtual void Slot68() = 0;
    virtual void Slot69() = 0;
    virtual void Slot6A() = 0;
    virtual void Slot6B() = 0;
    virtual void Slot6C() = 0;
    virtual void Slot6D() = 0;
    virtual void Slot6E() = 0;
    virtual void Slot6F() = 0;
    virtual void Slot70() = 0;
    virtual void Slot71() = 0;
    virtual void Slot72() = 0;
    virtual void Slot73() = 0;
    virtual void Slot74() = 0;
    virtual void Slot75() = 0;
    virtual void Slot76() = 0;
    virtual void Slot77() = 0;
    virtual void Slot78() = 0;
    virtual void Slot79() = 0;
    virtual void Slot7A() = 0;
    virtual void Slot7B() = 0;
    virtual void Slot7C() = 0;
    virtual void Slot7D() = 0;
    virtual void Slot7E() = 0;
    virtual void Slot7F() = 0;
    virtual void Slot80() = 0;
    virtual void Slot81() = 0;
    virtual void Slot82() = 0;
    virtual void Slot83() = 0;
    virtual void Slot84() = 0;
    virtual void Slot85() = 0;
    virtual void Slot86() = 0;
    virtual void Slot87() = 0;
    virtual void Slot88() = 0;
    virtual void Slot89() = 0;
    virtual void Slot8A() = 0;
    virtual void Slot8B() = 0;
    virtual void Slot8C() = 0;
    virtual void Slot8D() = 0;
    virtual void Slot8E() = 0;
    virtual void Slot8F() = 0;
    virtual void Slot90() = 0;
    virtual void Slot91() = 0;
    virtual void Slot92() = 0;
    virtual void Slot93() = 0;
    virtual void Slot94() = 0;
    virtual void Slot95() = 0;
    virtual void Slot96() = 0;
    virtual void Slot97() = 0;
    virtual void Slot98() = 0;
    virtual void Slot99() = 0;
    virtual void Slot9A() = 0;
    virtual void Slot9B() = 0;
    virtual void Slot9C() = 0;
    virtual void Slot9D() = 0;
    virtual void Slot9E() = 0;
    virtual void Slot9F() = 0;
    virtual void SlotA0() = 0;
    virtual void SlotA1() = 0;
    virtual void SlotA2() = 0;
    virtual void SlotA3() = 0;
    virtual void SlotA4() = 0;
    virtual void SlotA5() = 0;
    virtual void SlotA6() = 0;
    virtual void SlotA7() = 0;
    virtual void SlotA8() = 0;
    virtual void SlotA9() = 0;
    virtual void SlotAA() = 0;
    virtual void SlotAB() = 0;
    virtual void SlotAC() = 0;
    virtual void SlotAD() = 0;
    virtual void SlotAE() = 0;
    virtual void SlotAF() = 0;
    virtual void SlotB0() = 0;
    virtual void SlotB1() = 0;
    virtual void SlotB2() = 0;
    virtual void SlotB3() = 0;
    virtual void SlotB4() = 0;
    virtual void SlotB5() = 0;
    virtual void SlotB6() = 0;
    virtual void SlotB7() = 0;
    virtual void SlotB8() = 0;
    virtual void SlotB9() = 0;
    virtual void SlotBA() = 0;
    virtual void SlotBB() = 0;
    virtual void SlotBC() = 0;
    virtual void SlotBD() = 0;
    virtual void SlotBE() = 0;
    virtual void SlotBF() = 0;
    virtual void SlotC0() = 0;
    virtual void SlotC1() = 0;
    virtual void SlotC2() = 0;
    virtual void SlotC3() = 0;
    virtual void SlotC4() = 0;
    virtual void SlotC5() = 0;
    virtual void SlotC6() = 0;
    virtual void SlotC7() = 0;
    virtual void SlotC8() = 0;
    virtual void SlotC9() = 0;
    virtual void SlotCA() = 0;
    virtual Handle_943fb0 DropObject(const Form_943fb0* form, ExtraList_943fb0* extra, std::int32_t count, const void* dropLoc, const void* rotate) = 0;
};

struct ProcessLists_943fb0 {
    void Refresh();
};

void ShowNotification_991a30(const char* text, const char* sound, bool cancelQueued);

extern const char* g_questDropMsg_20ac110;
extern const char* g_shoutDropMsg_20af578;
extern Player_943fb0* g_player_3230778;
extern ProcessLists_943fb0* g_processLists_219e570;

void Function943fb0(const CallbackArgs_943fb0& args);  // compared: 0x943fb0
