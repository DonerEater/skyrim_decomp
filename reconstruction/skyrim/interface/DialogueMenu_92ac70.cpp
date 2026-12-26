// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92ac70 DialogueMenu::Function92ac70
// CI hash: 0x92ac70 ?Function92ac70@DialogueMenu@@SAXAEBUFxDelegateArgs@@@Z
// Adapted bodies: none
#include "DialogueMenu_92ac70.h"

// Marks the dialogue as closing, sends the HUD its message and ends the HUD's dialogue mode.
void DialogueMenu::Function92ac70(const FxDelegateArgs& a_args)
{
    if (a_args.handler) {
        g_dialogueMenuFlag32563f9 = true;
        g_player3230778->unkBEC |= kFlag92ac70;
        ContextScope92ac70 context(kInterfaceContext92ac70);
        const InterfaceStrings_9354b0* const names = MenuNames();
        UIMessageQueue_9354b0* const queue = MessageQueue();
        queue->AddMessage(names->hudMenu, UI_MESSAGE_TYPE::kUpdate, Function98da10(kKind92ac70, 0, g_emptyText1b58020, nullptr));
        SendHUDMessage::PopHUDMode(g_dialogueHudMode1974a08);
    }
}
