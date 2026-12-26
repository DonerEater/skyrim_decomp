// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); community headers (powerof3 CommonLibSSE); AddressLibraryDatabase names; CrashLogger PDB names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0)
// 0x98df90 SendUIMessage::SendRefHandle
// 0x98e030 SendUIMessage::SendForm
// 0x98e0d0 SendUIMessage::SendLoadingMenu
// 0x98e180 SendUIMessage::ShowDialogueMenu
// 0x98e280 SendUIMessage::ShowDialogueText
// 0x98e3a0 SendUIMessage::HideDialogueText
// 0x98e4e0 SendUIMessage::ShowDialogueList
// 0x98e650 SendUIMessage::SendKinectUserEvent
// 0x98e7b0 SendUIMessage::SendKinectState
// CI hash: 0x98df90 ?SendRefHandle@SendUIMessage@@SAXAEBVBSFixedString@@W4UI_MESSAGE_TYPE@@AEBV?$RefHandle@VTESObjectREFR@@@@@Z
// CI hash: 0x98e030 ?SendForm@SendUIMessage@@SAXAEBVBSFixedString@@W4UI_MESSAGE_TYPE@@PEAVTESForm@@@Z
// CI hash: 0x98e0d0 ?SendLoadingMenu@SendUIMessage@@SAXW4UI_MESSAGE_TYPE@@PEAVBGSLocation@@_N@Z
// CI hash: 0x98e180 ?ShowDialogueMenu@SendUIMessage@@SAXPEBD@Z
// CI hash: 0x98e280 ?ShowDialogueText@SendUIMessage@@SAXPEBD@Z
// CI hash: 0x98e3a0 ?HideDialogueText@SendUIMessage@@SAXXZ
// CI hash: 0x98e4e0 ?ShowDialogueList@SendUIMessage@@SAX_N@Z
// CI hash: 0x98e650 ?SendKinectUserEvent@SendUIMessage@@SAXAEBVBSFixedString@@0@Z
// CI hash: 0x98e7b0 ?SendKinectState@SendUIMessage@@SAXAEBVBSFixedString@@_N@Z
#include "SendUIMessage_98df90.h"

// Sends a reference to a menu. Nothing is sent before the message queue exists.
// NOTE: the payload is used without a null test.
void SendUIMessage::SendRefHandle(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, const RefHandle<TESObjectREFR>& a_ref)
{
    AutoMemContext context(kMessageMemoryContext);
    if (g_uiMessageQueue21a05c0) {
        RefHandleUIData* const data = static_cast<RefHandleUIData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->refHandleUIData));
        data->refHandle = a_ref;
        g_uiMessageQueue21a05c0->AddMessage(a_menuName, a_type, data);
    }
}

// Sends a form to a menu. Nothing is sent before the message queue exists.
// NOTE: the payload is used without a null test.
void SendUIMessage::SendForm(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, TESForm* a_form)
{
    AutoMemContext context(kMessageMemoryContext);
    if (g_uiMessageQueue21a05c0) {
        TESFormUIData* const data = static_cast<TESFormUIData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->tesFormUIData));
        data->form = a_form;
        g_uiMessageQueue21a05c0->AddMessage(a_menuName, a_type, data);
    }
}

// Sends a location to the loading menu. Nothing is sent before the message queue exists.
// NOTE: the payload is used without a null test.
void SendUIMessage::SendLoadingMenu(UI_MESSAGE_TYPE a_type, BGSLocation* a_location, bool a_unk18)
{
    AutoMemContext context(kMessageMemoryContext);
    if (g_uiMessageQueue21a05c0) {
        LoadingMenuData* const data = static_cast<LoadingMenuData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->loadingMenuData));
        data->unk10 = a_location;
        data->unk18 = a_unk18;
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->loadingMenu, a_type, data);
    }
}

// Opens the dialogue menu with a text.
// NOTE: the payload is used without a null test.
void SendUIMessage::ShowDialogueMenu(const char* a_text)
{
    AutoMemContext context(kMessageMemoryContext);
    BSUIMessageData* const data = static_cast<BSUIMessageData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->bsUIMessageData));
    data->str = new BSString(a_text);
    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->dialogueMenu, UI_MESSAGE_TYPE::kShow, data);
}

// Shows a line of dialogue, if dialogue subtitles are on.
// NOTE: the payload is used without a null test.
void SendUIMessage::ShowDialogueText(const char* a_text)
{
    AutoMemContext context(kMessageMemoryContext);
    if (g_subtitleManager21a05b0->ShowDialogueSubtitles()) {
        BSUIMessageData* const data = static_cast<BSUIMessageData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->bsUIMessageData));
        data->str = new BSString(a_text);
        data->fixedStr = g_interfaceStrings21a05c8->showText;
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->dialogueMenu, UI_MESSAGE_TYPE::kUpdate, data);
    }
}

// Hides the line of dialogue.
// NOTE: the payload is used without a null test.
void SendUIMessage::HideDialogueText()
{
    AutoMemContext context(kMessageMemoryContext);
    BSUIMessageData* const data = static_cast<BSUIMessageData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->bsUIMessageData));
    data->fixedStr = g_interfaceStrings21a05c8->hideText;
    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->dialogueMenu, UI_MESSAGE_TYPE::kUpdate, data);
}

// Shows the list of dialogue choices. The meaning of the flag is not known.
// NOTE: the payload is used without a null test.
void SendUIMessage::ShowDialogueList(bool a_flag)
{
    AutoMemContext context(kMessageMemoryContext);
    BSUIMessageData* const data = static_cast<BSUIMessageData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->bsUIMessageData));
    data->fixedStr = g_interfaceStrings21a05c8->showList;
    data->b = a_flag;
    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->dialogueMenu, UI_MESSAGE_TYPE::kUpdate, data);
}

// Sends two names to the top menu. Guess from the payload's name: a voice command and its event.
// NOTE: the payload is used without a null test.
void SendUIMessage::SendKinectUserEvent(const BSFixedString& a_first, const BSFixedString& a_second)
{
    AutoMemContext context(kMessageMemoryContext);
    KinectUserEventData* const data = static_cast<KinectUserEventData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->kinectUserEventData));
    data->unk10 = a_first;
    data->unk18 = a_second;
    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->topMenu, UI_MESSAGE_TYPE::kUpdateController, data);
}

// Tells the Kinect menu of a state change: 9 with the flag set, 10 without. The meaning of both numbers is not
// known.
// NOTE: the payload is used without a null test.
void SendUIMessage::SendKinectState(const BSFixedString& a_name, bool a_flag)
{
    AutoMemContext context(kMessageMemoryContext);
    KinectStateChangeData* const data = static_cast<KinectStateChangeData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->kinectStateData));
    data->unk10 = a_flag ? 9 : 10;
    data->unk18 = a_name;
    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->kinectMenu, UI_MESSAGE_TYPE::kUpdate, data);
}
