// Source exposure: mixed (community declarations; sibling sources; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IGiftMenuScriptCallback, IGiftMenuScriptCallback::~IGiftMenuScriptCallback, IGiftMenuScriptCallback::Run, a_totalValueTransferred: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// IUIMessageData, UIMessageQueue, UIMessageQueue::AddMessage, a_menuName, a_type, a_data, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kShow: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_uiMessageQueue21a05c0: GUESS(low); named as in SendHUDMessage_936340.h
// g_receiverHandle325668c, g_callbackFn3256690, g_filterList32565b8, g_showStolenItems32565c0: GUESS(low); after the getters in powerof3/CommonLibSSE src/RE/G/GiftMenu.cpp
// g_flag20bac10: GUESS(low)
// IGiftMenuScriptCallback::unk0C: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstdint>

#include "../../bscore/FixedStrings_1544f0.h"
#include "../../bscore/BSTSmartPointer_4adbf0.h"
#include "../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"
#include "GiftMenu_9308d0.h"

class IUIMessageData;

class IGiftMenuScriptCallback : public BSIntrusiveRefCounted
{
public:
    virtual ~IGiftMenuScriptCallback();                          // 00
    virtual void Run(std::int32_t a_totalValueTransferred) = 0;  // 01

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(IGiftMenuScriptCallback) == 0x10, "IGiftMenuScriptCallback size");

enum class UI_MESSAGE_TYPE
{
    kShow = 1
};

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};
extern UIMessageQueue* g_uiMessageQueue21a05c0;  // data at 0x21a05c0

extern ActorHandle                              g_receiverHandle325668c;   // data at 0x325668c
extern BSTSmartPointer<IGiftMenuScriptCallback> g_callbackFn3256690;       // data at 0x3256690
extern BGSListForm*                             g_filterList32565b8;       // data at 0x32565b8
extern bool                                     g_showStolenItems32565c0;  // data at 0x32565c0
extern bool                                     g_flag20bac10;             // data at 0x20bac10
