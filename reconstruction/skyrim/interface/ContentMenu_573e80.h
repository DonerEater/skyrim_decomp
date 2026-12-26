// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included AutoMemContext.h; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layouts are declarations from CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_string18eedb8, g_string18eed48: GUESS(low)
// CraftingSubMenus::EnchantConstructMenu: EXE_RTTI STANDIN; only the members the compared code uses are named and the bases are left out; declared again because the merged unmapped/support/EnchantConstructMenu_926150.h names no member of it
// EnchantConstructMenu::Function924f20, EnchantConstructMenu::Function916890, EnchantConstructMenu::Function916970: GUESS(low); the owner of the first follows from the members it reads, the other two are the callbacks it hands out
// craftingMenu, craftItemPreview, sliderShown: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData, InventoryEntryData::GetObject, InventoryEntryData::object, InventoryEntryData::extraLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the list of extra data is declared as a pointer to its first element
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers that declare GetFullName belong to the condition functions and bring their script console and reference classes
// TESForm::GetFullName: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/conditions/ConditionFunctions_337910.h
// ControlMap, ControlMap::AllowTextInput, a_allow, a_device, BSInputDeviceManager, BSInputDeviceManager::GetVirtualKeyboard, BSInputDeviceManager::IsGamepadEnabled: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged header of the two classes has these functions together under their names
// ControlMap::CanRemapEventToKeyAnyDevice: CRASHLOGGER_PDB(59818@2026.10.24)
// a_eventName, a_key: GUESS(low); as in the merged unit unmapped/support/ControlMap_ceee40.h
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named only
// BSVirtualKeyboardDevice: EXE_RTTI STANDIN; declared again because the merged bsinput/BSVirtualKeyboardDevice.h has no slot after the first eleven
// BSVirtualKeyboardDevice::Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, a_request: GUESS(low); virtual functions named by their slot
// TextRequest924f20, TextRequest924f20::Callback, shownText, accepted, cancelled, owner, lengthLimit, unk24, kLengthLimit: GUESS(low) STANDIN; what the virtual keyboard is asked to show
// EnchantConstructMenu::unk000, EnchantConstructMenu::unk050, EnchantConstructMenu::unk1A8, EnchantConstructMenu::unk21E: GUESS(low)
// INISettingCollection: EXE_RTTI
// g_controlMap31a5690, g_inputDeviceManager3204b30, g_setting20baab0, g_string1973f20: GUESS(low)
// BSWin32SystemUtility: EXE_RTTI STANDIN; declared again because the merged headers of this class give its fourth virtual function no parameters
// BSWin32SystemUtility::GetProcessUtility, isSteamDeck, BSWin32SystemUtility::unk08: GUESS(low); named as in the merged unit bsinput/BSWin32SystemUtility_1598ef0.h
// BSWin32SystemUtility::~BSWin32SystemUtility, BSWin32SystemUtility::Slot01, BSWin32SystemUtility::Slot02, BSWin32SystemUtility::Slot03, BSWin32SystemUtility::Function15993e0, a_text, a_room, a_ticket, a_byteCount: GUESS(low); virtual functions named by their slot, and one more function named by its address
// ContentMenu, BNETRequester, Platform573e80, kLinkAccount, g_contentMenu32049b8, SettingT, ExtraDataList, ExtraTextDisplayData, GFxValue: from skyrim/interface/ContentMenu_572d50.h, bsmain/SettingT.h, skyrim_shared/extradata/ExtraDataList_163110.h and skyrim/interface/GFxValue_918c30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/SettingT.h"
#include "../../skyrim_shared/extradata/ExtraDataList_163110.h"
#include "ContentMenu_572d50.h"
#include "GFxValue_918c30.h"

class BSFixedString;

extern const char g_string18eedb8[];  // external: 0x18eedb8
extern const char g_string18eed48[];  // external: 0x18eed48
extern const char g_string1973f20[];  // external: 0x1973f20

class INISettingCollection;

extern SettingT<INISettingCollection> g_setting20baab0;  // external: 0x20baab0

// The platform layer; two of the virtual slots are listed by number only.
class BSWin32SystemUtility
{
public:
    static BSWin32SystemUtility* GetProcessUtility();  // compared callee: 0x1598ef0

    virtual ~BSWin32SystemUtility();                                      // 00
    virtual void Slot01();                                                // 01
    virtual void Slot02();                                                // 02
    virtual void Slot03(const char** a_ticket, std::uint64_t* a_byteCount);  // 03; presumably hands out the ticket of the account and its size

    void Function15993e0(char* a_text, std::uint32_t a_room);  // callee at 0x15993e0; presumably writes the name of the account

    std::uint8_t unk08[0x200];  // 008
    std::uint8_t isSteamDeck;   // 208
};
static_assert(offsetof(BSWin32SystemUtility, isSteamDeck) == 0x208, "BSWin32SystemUtility::isSteamDeck offset");

// A form; only the getter of its name is declared.
class TESForm
{
public:
    const char* GetFullName() const;  // compared callee: 0x1e8460
};

// One line of an inventory: the item and the extra data of its copies.
class InventoryEntryData
{
public:
    // The item itself.
    TESForm* GetObject() const { return object; }

    TESForm*        object;      // 00
    ExtraDataList** extraLists;  // 08
};
static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "InventoryEntryData::extraLists offset");

// The input mappings; only the switch for typing and the call that changes a mapping are declared.
class ControlMap
{
public:
    std::int8_t AllowTextInput(bool a_allow);  // compared callee: 0xcefd60
    bool CanRemapEventToKeyAnyDevice(const BSFixedString& a_eventName, std::uint32_t a_device, std::uint32_t a_key);  // compared callee: 0xceee40
};

extern ControlMap* g_controlMap31a5690;

// What the virtual keyboard shows and whom it tells about the result.
struct TextRequest924f20
{
    using Callback = void (*)(void*, const char*);

    // Asks for nothing yet and takes a text of at most the usual length.
    TextRequest924f20()
    {
        shownText = nullptr;
        accepted = nullptr;
        owner = nullptr;
        cancelled = nullptr;
        lengthLimit = kLengthLimit;
        unk24 = 0;
    }

    static constexpr std::uint32_t kLengthLimit = 20;

    const char*   shownText;    // 00
    Callback      accepted;     // 08
    Callback      cancelled;    // 10
    void*         owner;        // 18
    std::uint32_t lengthLimit;  // 20
    std::uint16_t unk24;        // 24
};
static_assert(offsetof(TextRequest924f20, lengthLimit) == 0x20, "TextRequest924f20::lengthLimit offset");
static_assert(sizeof(TextRequest924f20) == 0x28, "TextRequest924f20 size");

// The keyboard on the screen. The slots before the last are listed by number only, with their parameters left out.
class BSVirtualKeyboardDevice
{
public:
    virtual ~BSVirtualKeyboardDevice();                       // 00
    virtual void Slot01();                                    // 01
    virtual void Slot02();                                    // 02
    virtual void Slot03();                                    // 03
    virtual void Slot04();                                    // 04
    virtual void Slot05();                                    // 05
    virtual void Slot06();                                    // 06
    virtual void Slot07();                                    // 07
    virtual void Slot08();                                    // 08
    virtual void Slot09();                                    // 09
    virtual void Slot0A();                                    // 0A
    virtual void Slot0B(const TextRequest924f20* a_request);  // 0B; presumably opens the keyboard
};

// The owner of the input devices.
class BSInputDeviceManager
{
public:
    BSVirtualKeyboardDevice* GetVirtualKeyboard();  // compared callee: 0xcf98b0
    bool                     IsGamepadEnabled();    // compared callee: 0xcf97b0
};

extern BSInputDeviceManager* g_inputDeviceManager3204b30;

namespace CraftingSubMenus
{
    // The menu of the enchanting table.
    class EnchantConstructMenu
    {
    public:
        void Function924f20();  // compared: 0x924f20

        static void Function916890(void* a_owner, const char* a_text);  // body at 0x916890
        static void Function916970(void* a_owner, const char* a_text);  // body at 0x916970

        std::uint8_t        unk000[0x38];      // 000
        GFxValue            craftingMenu;      // 038
        std::uint8_t        unk050[0x150];     // 050
        InventoryEntryData* craftItemPreview;  // 1A0
        std::uint8_t        unk1A8[0x75];      // 1A8
        bool                sliderShown;       // 21D
        std::uint8_t        unk21E[0x02];      // 21E
    };
    static_assert(offsetof(EnchantConstructMenu, craftingMenu) == 0x38, "EnchantConstructMenu::craftingMenu offset");
    static_assert(offsetof(EnchantConstructMenu, craftItemPreview) == 0x1A0, "EnchantConstructMenu::craftItemPreview offset");
    static_assert(offsetof(EnchantConstructMenu, sliderShown) == 0x21D, "EnchantConstructMenu::sliderShown offset");
}
