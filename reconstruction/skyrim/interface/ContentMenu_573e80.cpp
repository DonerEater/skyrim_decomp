// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included AutoMemContext.h; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layouts are declarations from CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ticket, size, extraList, textData, request, arguments, nameLimit: GUESS(low)
// 0x573e80 ContentMenu::Function573e80
// 0x924f20 CraftingSubMenus::EnchantConstructMenu::Function924f20
// CI hash: 0x573e80 ?Function573e80@ContentMenu@@SAXPEAX@Z
// CI hash: 0x924f20 ?Function924f20@EnchantConstructMenu@CraftingSubMenus@@QEAAXXZ
// Adapted bodies: none
// Both functions stand in one file because the compiler then keeps the assignment of GFxValue at 0x5759c0 as a call, as in the image; with 0x573e80 alone it is inlined there.
#include "ContentMenu_573e80.h"

// Callback of the system utility. When the utility has a ticket, the request list gets a new request; otherwise the
// script object of the waiting menu is told to show its login screen with an error text, if the flag of the menu is
// set. Does nothing without a waiting menu, and forgets that menu at the end.
void ContentMenu::Function573e80(void*)
{
    if (!g_contentMenu32049b8) {
        return;
    }

    const char* ticket;
    std::uint64_t size;
    BSWin32SystemUtility::GetProcessUtility()->Slot03(&ticket, &size);
    if (ticket && ticket[0] != 0) {
        BNETRequester::instance_32049c0->Function5f3ee0(kLinkAccount, &Platform573e80::Function1253a80, nullptr);
    } else if (g_contentMenu32049b8->unkFA) {
        GFxValue arguments[2];
        arguments[1] = GFxValue(g_string18eedb8);
        g_contentMenu32049b8->unk68.Invoke(g_string18eed48, nullptr, arguments, 2);
    }
    g_contentMenu32049b8 = nullptr;
}

// Starts the renaming of the item on the table. Does nothing while the slider is shown, or when the extra text of the
// item belongs to a message or a quest. On a Steam Deck the virtual keyboard is asked for the text; otherwise the
// script object of the menu gets the present name and the number of the setting.
void CraftingSubMenus::EnchantConstructMenu::Function924f20()
{
    if (sliderShown) {
        return;
    }

    ExtraDataList* const extraList = craftItemPreview->extraLists ? *craftItemPreview->extraLists : nullptr;
    if (extraList) {
        const ExtraTextDisplayData* const textData = extraList->GetExtraTextDisplayData();
        if (textData && (textData->displayNameText || textData->ownerQuest)) {
            return;
        }
    }

    g_controlMap31a5690->AllowTextInput(true);
    if (BSWin32SystemUtility::GetProcessUtility()->isSteamDeck) {
        TextRequest924f20 request;
        request.shownText = craftItemPreview->GetObject()->GetFullName();
        request.accepted = &Function916890;
        request.cancelled = &Function916970;
        g_inputDeviceManager3204b30->GetVirtualKeyboard()->Slot0B(&request);
    } else {
        GFxValue arguments[2];
        arguments[0] = GFxValue(craftItemPreview->GetObject()->GetFullName());
        const std::uint32_t nameLimit = g_setting20baab0.data.u;
        arguments[1] = GFxValue(static_cast<double>(nameLimit));
        craftingMenu.Invoke(g_string1973f20, nullptr, arguments, 2);
    }
}
