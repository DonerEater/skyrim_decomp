// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; merged units of this project; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x62cd70 LoadGameMissingContentCallBack::Run
// kNoLevel, kNoExperience, request, messageData: GUESS(low)
// Adapted bodies: Function6259e0 (reconstruction/skyrim_shared/saveload/BGSSaveLoadManager_6259e0.cpp, MIT); Request::operator new (DualCastForm::operator new in reconstruction/skyrim_shared/forms/ConcreteFormFactory_BGSDualCastData_129__146a80.h, CC0-1.0, with its set-up step taken from bscore/MemoryManager.h)
#include "LoadGameMissingContentCallBack_62cd70.h"

#include <cfloat>

namespace
{
    constexpr std::uint32_t kNoLevel = 0xFFFFFFFF;
    constexpr float kNoExperience = FLT_MAX;
}

// guess: on a yes it queues the load. On any other answer it goes back to the menu that asked: the journal menu when that is open, else the main menu.
void LoadGameMissingContentCallBack::Run(Message a_msg)
{
    if (a_msg == Message::kUnk1) {
        BSTSmartPointer<Request> request(new Request_62b950(payload, id, true, false));
        g_saveLoadManager3223e60->Function6259e0(request);
    } else if (g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->journalMenu)) {
        Function9a77c0();
    } else {
        g_shownProgress20baf10.level = kNoLevel;
        g_shownProgress20baf10.experience = kNoExperience;
        g_shownProgress20baf10.nextExperience = kNoExperience;

        BSUIMessageData* messageData = Function62e6a0(g_interfaceStrings21a05c8->bsUIMessageData);
        messageData->data.b = true;
        messageData->fixedStr = g_interfaceStrings21a05c8->unk258;
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->mainMenu, UI_MESSAGE_TYPE::kUpdate, messageData);
    }
}
