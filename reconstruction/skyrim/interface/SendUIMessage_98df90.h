// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); community headers (powerof3 CommonLibSSE); AddressLibraryDatabase names; CrashLogger PDB names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSLocation, RefHandleUIData, TESFormUIData, KinectStateChangeData, KinectUserEventData, BSUIMessageData: EXE_RTTI STANDIN; partial views, other headers declare their own
// LoadingMenuData: EXE_RTTI
// SubtitleManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// BSUIMessageData::str, BSUIMessageData::fixedStr, SendUIMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefHandleUIData::refHandle, TESFormUIData::form, LoadingMenuData::unk10, LoadingMenuData::unk18, KinectStateChangeData::unk10, KinectStateChangeData::unk18, KinectUserEventData::unk10, KinectUserEventData::unk18, SubtitleManager::ShowDialogueSubtitles, SubtitleManager::ShowGeneralSubtitles, g_subtitleManager21a05b0, SendUIMessage::SendRefHandle, SendUIMessage::SendForm, SendUIMessage::SendLoadingMenu, SendUIMessage::ShowDialogueMenu, SendUIMessage::ShowDialogueText, SendUIMessage::HideDialogueText, SendUIMessage::ShowDialogueList, SendUIMessage::SendKinectUserEvent, SendUIMessage::SendKinectState: GUESS(low)
// b, p, a_menuName, a_type, a_ref, a_form, a_location, a_unk18, a_text, a_flag, a_first, a_second, a_name, context, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "UIMessageQueue.h"
#include "bscore/AutoMemContext.h"
#include "skyrim_shared/refs/RefHandleCreator_17e640.h"

class BGSLocation;

// The payloads of the menu messages. Each is made by name and cast to its class.
class RefHandleUIData : public IUIMessageData
{
public:
    RefHandle<TESObjectREFR> refHandle;  // 10
};

class TESFormUIData : public IUIMessageData
{
public:
    TESForm* form;  // 10
};

class LoadingMenuData : public IUIMessageData
{
public:
    BGSLocation* unk10;            // 10
    bool         unk18;            // 18
};

class KinectStateChangeData : public IUIMessageData
{
public:
    std::int32_t  unk10;  // 10
    BSFixedString unk18;  // 18
};

class KinectUserEventData : public IUIMessageData
{
public:
    BSFixedString unk10;  // 10
    BSFixedString unk18;  // 18
};

class BSUIMessageData : public IUIMessageData
{
public:
    BSString*     str;       // 10
    BSFixedString fixedStr;  // 18
    union
    {
        bool  b;
        void* p;
    };                       // 20
};
static_assert(sizeof(BSUIMessageData) == 0x28, "BSUIMessageData size");

// Knows whether dialogue subtitles are on.
// guess: also whether the general subtitles are on.
class SubtitleManager
{
public:
    bool ShowDialogueSubtitles() const;  // callee at 0x9844c0
    bool ShowGeneralSubtitles() const;   // callee at 0x9844b0
};

extern SubtitleManager* g_subtitleManager21a05b0;

// Sends messages to the other menus.
class SendUIMessage
{
public:
    static void SendRefHandle(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, const RefHandle<TESObjectREFR>& a_ref);
    static void SendForm(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, TESForm* a_form);
    static void SendLoadingMenu(UI_MESSAGE_TYPE a_type, BGSLocation* a_location, bool a_unk18);
    static void ShowDialogueMenu(const char* a_text);
    static void ShowDialogueText(const char* a_text);
    static void HideDialogueText();
    static void ShowDialogueList(bool a_flag);
    static void SendKinectUserEvent(const BSFixedString& a_first, const BSFixedString& a_second);
    static void SendKinectState(const BSFixedString& a_name, bool a_flag);
};
