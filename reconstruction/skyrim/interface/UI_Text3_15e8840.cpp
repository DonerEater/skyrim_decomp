// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations, a CommonLibSSE-NG-adapted inline body and the names of the included skyrim/interface/UI_Text.h and skyrim/interface/UI_element.h; a Fallout 4 symbol-file name through their includes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x15e8840 UI_Text3_15e8840::Tick
// Adapted bodies: none.
#include "UI_Text3_15e8840.h"

// Drops the built shape when the text moved on the screen, then lets every child element tick.
void UI_Text3_15e8840::Tick(float a_elapsed)
{
    UIRect onScreen;
    GetScreenBounds(onScreen);
    if (onScreen.left != screenBounds.left || onScreen.right != screenBounds.right || onScreen.top != screenBounds.top ||
        onScreen.bottom != screenBounds.bottom) {
        shape = nullptr;
        // NOTE: original: the new bounds are worked out a second time rather than copied from onScreen.
        GetScreenBounds(screenBounds);
    }
    for (std::size_t i = 0; i < children.size(); ++i) {
        children[i]->Tick(a_elapsed);
    }
}
