// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); AddressLibraryDatabase names; CrashLogger PDB names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESWordOfPower, HUDData, TutorialMenu, Setting, PlayerCharacter: EXE_RTTI STANDIN; partial views, other headers declare their own
// Setting::~Setting: EXE_RTTI
// SendHUDMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// HUDData::type, HUDData::text, Setting::name, HUD_MESSAGE_TYPE::kShowArrowCount, HUD_MESSAGE_TYPE::kSetBlinking, HUD_MESSAGE_TYPE::kSetFadeOut, HUD_MESSAGE_TYPE::kCrosshairSneak: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUD_MESSAGE_TYPE, HUDData::crosshairRef, HUDData::quest, HUDData::wordOfPower, HUDData::show, SendHUDMessage::ShowHUDAmmo, SendHUDMessage::FlashHudMenuMeter, HUD_MESSAGE_TYPE::kSetCrosshairTarget, HUD_MESSAGE_TYPE::kSetCrosshairTargetTextOnly, HUD_MESSAGE_TYPE::kHeartBeat, HUD_MESSAGE_TYPE::kWordOfPowerLearned, HUD_MESSAGE_TYPE::kDragonSoulAbsorbed, HUD_MESSAGE_TYPE::kUnk25, HUD_MESSAGE_TYPE::kSetDisplayInfo, HUD_MESSAGE_TYPE::kRefreshAll: CRASHLOGGER_PDB(59818@2026.10.24)
// HUDData::value, TutorialMenu::Open, PlayerCharacter::unk000, PlayerCharacter::unk730, PlayerCharacter::unk734, PlayerCharacter::unkBEC, g_player3230778, g_dragonSoulAcquired20aeeb0, g_emptyText1b58020, g_compassLocationMaxDist20add88, g_compassLocationMaxDistSquared3257c68, SendHUDMessage::SetCrosshairTarget, SendHUDMessage::SetSneakCrosshair, SendHUDMessage::SetFadeOut, SendHUDMessage::HideChargeAndArrows, SendHUDMessage::RefreshHUD, SendHUDMessage::WordOfPowerLearned, SendHUDMessage::DragonSoulAbsorbed, SendHUDMessage::HeartBeat, SendHUDMessage::CreateData, SendHUDMessage::Send, SendHUDMessage::SendType: GUESS(low)
// a_tutorial, f, s, a_show, a_text, a_target, a_textOnly, a_value, a_name, a_count, a_word, a_ref, a_meter, a_data, data, context, maxDistance: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "UIMessageQueue.h"
#include "bscore/AutoMemContext.h"
#include "skyrim_shared/refs/RefHandleCreator_17e640.h"

class TESWordOfPower;

// What a HUD message is about.
enum class HUD_MESSAGE_TYPE : std::int32_t
{
    kSetCrosshairTarget = 2,
    kSetCrosshairTargetTextOnly = 3,
    kShowArrowCount = 7,
    kHeartBeat = 8,
    kSetBlinking = 11,
    kSetFadeOut = 12,
    kWordOfPowerLearned = 21,
    kDragonSoulAbsorbed = 22,
    kCrosshairSneak = 24,
    kUnk25 = 25,
    kSetDisplayInfo = 32,
    kRefreshAll = 34,
};

// The payload of the HUD menu's messages.
class HUDData : public IUIMessageData
{
public:
    HUD_MESSAGE_TYPE         type;          // 10
    BSString                 text;          // 18
    RefHandle<TESObjectREFR> crosshairRef;  // 28
    void*                    quest;         // 30
    TESWordOfPower*          wordOfPower;   // 38
    bool                     show;          // 40
    std::int32_t             value;         // 44, a count or a marker kind
};
static_assert(sizeof(HUDData) == 0x48, "HUDData size");

// The menu that shows tutorial texts.
class TutorialMenu
{
public:
    static void Open(std::int32_t a_tutorial);  // callee at 0x987240
};

// A setting of the game, as far as it is read here.
class Setting
{
public:
    virtual ~Setting();

    union
    {
        float       f;
        const char* s;
    };                 // 08
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

// The player, as far as this unit reads it.
class PlayerCharacter
{
public:
    std::uint8_t  unk000[0x730];  // 000
    std::uint32_t unk730;         // 730
    std::uint8_t  unk734[0x4B8];  // 734
    std::uint8_t  unkBEC;         // BEC
};
static_assert(offsetof(PlayerCharacter, unkBEC) == 0xBEC, "PlayerCharacter::unkBEC offset");

extern PlayerCharacter* g_player3230778;
extern const char       g_emptyText1b58020[];
extern Setting          g_dragonSoulAcquired20aeeb0;
extern Setting          g_compassLocationMaxDist20add88;
extern float            g_compassLocationMaxDistSquared3257c68;

// Sends messages to the HUD menu.
class SendHUDMessage
{
public:
    static void SetCrosshairTarget(bool a_show, const char* a_text, const RefHandle<TESObjectREFR>& a_target, bool a_textOnly);
    static void SetSneakCrosshair(std::int32_t a_value, bool a_show);
    static void SetFadeOut(std::int32_t a_value);
    static void HideChargeAndArrows();
    static void ShowHUDAmmo(const char* a_name, std::int32_t a_count, bool a_show);
    static void RefreshHUD();
    static void WordOfPowerLearned(const char* a_text, TESWordOfPower* a_word);
    static void DragonSoulAbsorbed();
    static void HeartBeat(const RefHandle<TESObjectREFR>& a_ref);
    static void FlashHudMenuMeter(std::int32_t a_meter);

private:
    static HUDData* CreateData()
    {
        return static_cast<HUDData*>(g_uiMessageQueue21a05c0->CreateUIMessageData(g_interfaceStrings21a05c8->hudData));
    }

    static void Send(HUDData* a_data)
    {
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->hudMenu, UI_MESSAGE_TYPE::kUpdate, a_data);
    }

    // A message with nothing but its type.
    template <HUD_MESSAGE_TYPE a_type>
    static void SendType()
    {
        AutoMemContext context(kMessageMemoryContext);
        HUDData* const data = CreateData();
        if (data) {
            data->type = a_type;
            Send(data);
        }
    }
};
