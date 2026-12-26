// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing; the FxResponseArgs members follow the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_7_f5_mnipoint3copy-nipoint3ops-nipoint3.cpp:68 resembles NiQuaternion::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x96b7d0 RaceSexMenu::Function96b7d0
// Adapted bodies: the FxResponseArgs constructor and destructors, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h and FxResponseArgsBase.h (MIT); the shared headers name theirs
#include "RaceSexMenu_96b7d0.h"

// guess: tells the movie that the menu is leaving, sets up the camera's way back and clears what the menu has loaded.
void RaceSexMenu::Function96b7d0()
{
    FxResponseArgs<0> args;
    FxDelegate::Invoke2(uiMovie, g_string1976e88, args);

    g_cameraMove20bb890.Function9737c0(g_cameraPlace3258540);
    if (NiQuaternion::Dot(g_cameraPlace3258560.rotation, g_cameraPlace3258540.rotation) < 0.0f) {
        g_cameraPlace3258540.rotation = -g_cameraPlace3258540.rotation;
    }
    g_cameraTurn3258478.from = &g_cameraPlace3258540;
    g_cameraTurn3258478.to = &g_cameraPlace3258560;
    g_cameraTurn3258478.duration = g_cameraMoveTime20bb828.data.f;
    unk1A0 = true;
    Function96ada0();
    g_global219e5e0->Function4327b0();
}
