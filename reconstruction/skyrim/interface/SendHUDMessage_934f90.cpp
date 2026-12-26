// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); AddressLibraryDatabase names; CrashLogger PDB names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0)
// 0x934f90 SendHUDMessage::SetCrosshairTarget
// 0x935340 SendHUDMessage::SetSneakCrosshair
// 0x935400 SendHUDMessage::SetFadeOut
// 0x935550 SendHUDMessage::HideChargeAndArrows
// 0x935800 SendHUDMessage::ShowHUDAmmo
// 0x9361f0 SendHUDMessage::RefreshHUD
// 0x936900 SendHUDMessage::WordOfPowerLearned
// 0x9369c0 SendHUDMessage::DragonSoulAbsorbed
// 0x98db30 SendHUDMessage::HeartBeat
// 0x98dbe0 SendHUDMessage::FlashHudMenuMeter
// CI hash: 0x934f90 ?SetCrosshairTarget@SendHUDMessage@@SAX_NPEBDAEBV?$RefHandle@VTESObjectREFR@@@@0@Z
// CI hash: 0x935340 ?SetSneakCrosshair@SendHUDMessage@@SAXH_N@Z
// CI hash: 0x935400 ?SetFadeOut@SendHUDMessage@@SAXH@Z
// CI hash: 0x935550 ?HideChargeAndArrows@SendHUDMessage@@SAXXZ
// CI hash: 0x935800 ?ShowHUDAmmo@SendHUDMessage@@SAXPEBDH_N@Z
// CI hash: 0x9361f0 ?RefreshHUD@SendHUDMessage@@SAXXZ
// CI hash: 0x936900 ?WordOfPowerLearned@SendHUDMessage@@SAXPEBDPEAVTESWordOfPower@@@Z
// CI hash: 0x9369c0 ?DragonSoulAbsorbed@SendHUDMessage@@SAXXZ
// CI hash: 0x98db30 ?HeartBeat@SendHUDMessage@@SAXAEBV?$RefHandle@VTESObjectREFR@@@@@Z
// CI hash: 0x98dbe0 ?FlashHudMenuMeter@SendHUDMessage@@SAXH@Z
#include "SendHUDMessage_934f90.h"

// Tells the HUD what the crosshair points at. Nothing is sent before the message queue exists.
void SendHUDMessage::SetCrosshairTarget(bool a_show, const char* a_text, const RefHandle<TESObjectREFR>& a_target, bool a_textOnly)
{
    AutoMemContext context(kMessageMemoryContext);
    if (g_uiMessageQueue21a05c0) {
        HUDData* const data = CreateData();
        if (data) {
            data->show = a_show;
            data->text.Set(a_show ? a_text : g_emptyText1b58020);
            data->crosshairRef = a_target;
            data->type = a_textOnly ? HUD_MESSAGE_TYPE::kSetCrosshairTargetTextOnly : HUD_MESSAGE_TYPE::kSetCrosshairTarget;
            Send(data);
        }
    }
}

// Sends the state of the sneak crosshair.
void SendHUDMessage::SetSneakCrosshair(std::int32_t a_value, bool a_show)
{
    AutoMemContext context(kMessageMemoryContext);
    HUDData* const data = CreateData();
    if (data) {
        data->show = a_show;
        data->value = a_value;
        data->type = HUD_MESSAGE_TYPE::kCrosshairSneak;
        Send(data);
    }
}

// Sends the fade out message with its value.
void SendHUDMessage::SetFadeOut(std::int32_t a_value)
{
    AutoMemContext context(kMessageMemoryContext);
    HUDData* const data = CreateData();
    if (data) {
        data->type = HUD_MESSAGE_TYPE::kSetFadeOut;
        data->value = a_value;
        Send(data);
    }
}

// Sends the name and count of the ammunition, and whether to show it. A missing name is sent as an empty string.
void SendHUDMessage::ShowHUDAmmo(const char* a_name, std::int32_t a_count, bool a_show)
{
    AutoMemContext context(kMessageMemoryContext);
    HUDData* const data = CreateData();
    if (data) {
        data->type = HUD_MESSAGE_TYPE::kShowArrowCount;
        if (a_name && *a_name) {
            data->text.Set(a_name);
        } else {
            data->text.Set(g_emptyText1b58020);
        }
        data->value = a_count;
        data->show = a_show;
        Send(data);
    }
}

// Sends message 25 and an empty ammunition message. Guess from the name alone: hides the charge meters and the
// arrow count.
void SendHUDMessage::HideChargeAndArrows()
{
    AutoMemContext context(kMessageMemoryContext);
    HUDData* const data = CreateData();
    if (data) {
        data->type = HUD_MESSAGE_TYPE::kUnk25;
        Send(data);
        ShowHUDAmmo(nullptr, 0, true);
    }
}

// With the HUD menu open: opens a tutorial when a player value is set, takes over the compass distance setting,
// sets a player flag and sends two refresh messages.
// NOTE: the menu manager is used without a null test.
void SendHUDMessage::RefreshHUD()
{
    if (g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->hudMenu)) {
        if (g_player3230778->unk730 > 0) {
            TutorialMenu::Open(0x100);
        }
        const float maxDistance = g_compassLocationMaxDist20add88.f;
        g_compassLocationMaxDistSquared3257c68 = maxDistance * maxDistance;
        g_player3230778->unkBEC |= 2;
        SendType<HUD_MESSAGE_TYPE::kSetDisplayInfo>();
        SendType<HUD_MESSAGE_TYPE::kRefreshAll>();
    }
}

// Tells the HUD that a word of power was learned.
void SendHUDMessage::WordOfPowerLearned(const char* a_text, TESWordOfPower* a_word)
{
    AutoMemContext context(kMessageMemoryContext);
    HUDData* const data = CreateData();
    if (data) {
        data->text.Set(a_text);
        data->type = HUD_MESSAGE_TYPE::kWordOfPowerLearned;
        data->wordOfPower = a_word;
        Send(data);
    }
}

// Tells the HUD that a dragon soul was absorbed; the text comes from a game setting.
void SendHUDMessage::DragonSoulAbsorbed()
{
    AutoMemContext context(kMessageMemoryContext);
    HUDData* const data = CreateData();
    if (data) {
        data->text.Set(g_dragonSoulAcquired20aeeb0.s);
        data->type = HUD_MESSAGE_TYPE::kDragonSoulAbsorbed;
        Send(data);
    }
}

// Sends the heart beat message for a reference.
void SendHUDMessage::HeartBeat(const RefHandle<TESObjectREFR>& a_ref)
{
    AutoMemContext context(kMessageMemoryContext);
    HUDData* const data = CreateData();
    if (data) {
        data->crosshairRef = a_ref;
        data->type = HUD_MESSAGE_TYPE::kHeartBeat;
        Send(data);
    }
}

// Makes a meter of the HUD blink.
void SendHUDMessage::FlashHudMenuMeter(std::int32_t a_meter)
{
    AutoMemContext context(kMessageMemoryContext);
    HUDData* const data = CreateData();
    if (data) {
        data->value = a_meter;
        data->type = HUD_MESSAGE_TYPE::kSetBlinking;
        Send(data);
    }
}
