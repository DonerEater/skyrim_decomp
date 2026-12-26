// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included AutoMemContext.h; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; BSWin32SystemUtility and Function57d680 follow skyrim/interface/ContentMenu_573e80.h and .cpp of pull request 4687 at bab1302e4c (same contributor, MIT); names as labelled in the header
// Adapted bodies: LoginMenu::Function57d680, after ContentMenu::Function573e80 in skyrim/interface/ContentMenu_573e80.cpp of pull request 4687 at bab1302e4c (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x57d2a0 LoginMenu::Function57d2a0
// 0x57d680 LoginMenu::Function57d680
// 0x57d800 LoginMenu::Function57d800
// CI hash: 0x57d2a0 ?Function57d2a0@LoginMenu@@SAX_N@Z
// CI hash: 0x57d680 ?Function57d680@LoginMenu@@SAXPEAX@Z
// CI hash: 0x57d800 ?Function57d800@LoginMenu@@SAXH@Z
// argument, arguments, ticket, ticketSize, shownCode: GUESS(low)
// Owner992350: from unmapped/support/Owner992350_992350.h, labelled there
#include "LoginMenu_57d2a0.h"

#include "unmapped/support/Owner992350_992350.h"

// Does nothing while the script object of the login dialog is not set. Otherwise stores the answer of the online
// services in a member of that object. Then calls one function of the object without arguments if a_newAccount is set, or
// another one with the text of the setting if it is not.
void LoginMenu::Function57d2a0(bool a_newAccount)
{
    if (!IsSet(g_value3204d20)) {
        return;
    }

    g_value3204d20.SetMember(g_string18eed18, GFxValue(g_platform31e0138->Function1253660()));
    if (a_newAccount) {
        g_value3204d20.Invoke(g_string18eed30, nullptr, nullptr, 0);
    } else {
        GFxValue argument(g_setting20b4248.data.s);
        g_value3204d20.Invoke(g_string18eed48, nullptr, &argument, 1);
    }
}

// Callback of the system utility. With a ticket it sends a request to the online services. Without one the script object
// of the login dialog shows its login screen with an error text, if the flag is set and the object is there.
void LoginMenu::Function57d680(void*)
{
    const char* ticket;
    std::uint64_t ticketSize;
    BSWin32SystemUtility::GetProcessUtility()->Slot03(&ticket, &ticketSize);
    if (ticket && ticket[0] != 0) {
        g_platform31e0138->Function1253a80(&Function57c650);
    } else if (g_flag3204d09 && IsSet(g_value3204d20)) {
        GFxValue arguments[2];
        arguments[1] = GFxValue(g_string18eedb8);
        g_value3204d20.Invoke(g_string18eed48, nullptr, arguments, 2);
    }
}

// Handles a result of the online services; presumably the answer to creating an account. Does nothing while the script
// object of the login dialog is not set. Without an error, and for result 0x59, the system utility gets the callback above
// and is started; result 0x59 also sets a flag and calls Function57cf30. Result 0x61 clears a flag and shows the login
// screen with the text of the setting. Any other result shows the page for a new account with the stored text and the
// text of the result.
void LoginMenu::Function57d800(std::int32_t a_resultCode)
{
    if (!IsSet(g_value3204d20)) {
        return;
    }

    if (a_resultCode == kNoError) {
        BSWin32SystemUtility::GetProcessUtility()->callback100 = &Function57d680;
        BSWin32SystemUtility::GetProcessUtility()->Function1599430();
    } else if (a_resultCode == kResult61) {
        g_flag3204d0b = false;
        g_value3204d20.Invoke(g_string18eede8, nullptr, nullptr, 0);
        GFxValue argument;
        argument = GFxValue(g_setting20b4248.data.s);
        g_value3204d20.Invoke(g_string18eed48, nullptr, &argument, 1);
    } else if (a_resultCode == kResult59) {
        g_flag3204d08 = true;
        BSWin32SystemUtility::GetProcessUtility()->callback100 = &Function57d680;
        BSWin32SystemUtility::GetProcessUtility()->Function1599430();
        Function57cf30();
    } else {
        g_value3204d20.Invoke(g_string18eede8, nullptr, nullptr, 0);
        const std::int32_t shownCode = Owner992350::FilterValue992350(a_resultCode);
        GFxValue arguments[2];
        arguments[0] = g_string3204d60.c_str();
        arguments[1] = GFxValue(Function12580f0(shownCode));
        g_value3204d20.Invoke(g_string18eed30, nullptr, arguments, 2);
    }
}
