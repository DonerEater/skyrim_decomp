// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the contributor-owned pack behind GRefCountImpl.h; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe50890 Scaleform::GFx::Text::EditorKit::EditorKit
// CI hash: 0xe50890 ??0EditorKit@Text@GFx@Scaleform@@QEAA@PEAVDocView@1Render@3@@Z
// Adapted bodies: none.
#include "EditorKit_e50890.h"

// Starts the editor on a view, with a black caret, nothing selected and the default selection colours.
Scaleform::GFx::Text::EditorKit::EditorKit(Render::Text::DocView* a_view) :
    view(a_view),
    unk50(0),
    flags(0)
{
    unk58 = nullptr;
    caret.Set(0, 0xFF000000);
    unk60 = 0;
    unk74 = 0;
    unk68 = -1.0f;
    selection.Clear();
    activeTextColor = 0xFF000000;
    activeBackgroundColor = 0xFFFFFFFF;
    inactiveTextColor = 0xFF808080;
    inactiveBackgroundColor = 0xFFFFFFFF;
}
