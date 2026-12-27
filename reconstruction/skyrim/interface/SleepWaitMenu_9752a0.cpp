// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9752a0 SleepWaitMenu_9752a0::OnConfirm
// CI hash: 0x9752a0 ?OnConfirm@SleepWaitMenu_9752a0@@SAXAEBUArgs_9752a0@@@Z
// Adapted bodies: none.
#include "SleepWaitMenu_9752a0.h"

// Unless the named menu is shown, play a sound and pass the first argument, as a whole number,
// to one of two calls chosen by the menu's flag; then set the menu's done flag and clear its count.
// guess: the chosen hours start a sleep or a wait.
void SleepWaitMenu_9752a0::OnConfirm(const Args_9752a0& a_args)
{
    if (g_unk_21a05c0->IsShown_116e0d0(&g_unk_21a05c8->unk138, 3)) {
        return;
    }
    SleepWaitMenu_9752a0* menu = a_args.menu;
    if (!menu) {
        return;
    }
    PlaySound_9920a0(g_unk_21a05c8->unk1f8.data);
    if (menu->unk50) {
        Helper_98dd00(true, true, g_unk_20bb900, true, 0.0f);
        g_unk_3230778->Begin_741370(static_cast<std::uint32_t>(a_args.values[0].number));
    } else {
        g_unk_3230778->Begin_7414c0(static_cast<std::uint32_t>(a_args.values[0].number));
    }
    menu->unk51 = true;
    menu->unk30 = 0;
}
