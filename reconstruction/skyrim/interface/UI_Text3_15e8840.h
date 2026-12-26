// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations, a CommonLibSSE-NG-adapted inline body and the names of the included skyrim/interface/UI_Text.h and skyrim/interface/UI_element.h; a Fallout 4 symbol-file name through their includes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// UI_Text3_15e8840: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; placeholder named after UI_Text3, the class the CrashLogger names map gives as the owner of 0x15e8840
// Tick: declared and labelled in the included skyrim/interface/UI_element.h; slot 3 of the class's vftable
// GetScreenBounds, screenBounds, onScreen, a_elapsed, a_bounds: GUESS(low)
// UI_Text, UI_element, UIRect, UIShapeRef, shape, bounds, parent, children: declared and labelled in the included skyrim/interface/UI_Text.h and skyrim/interface/UI_element.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/UI_Text.h"

class UI_Text3_15e8840 : public UI_Text
{
public:
    // Drops the built shape when the text moved on the screen, then lets every child element tick.
    void Tick(float a_elapsed) override;  // compared: 0x15e8840

    // The bounds on the screen: the own bounds moved by the corner of every element above.
    void GetScreenBounds(UIRect& a_bounds) const
    {
        float left = bounds.left;
        float top = bounds.top;
        float right = bounds.right;
        float bottom = bounds.bottom;
        for (const UI_element* above = parent; above; above = above->parent) {
            left += above->bounds.left;
            right += above->bounds.left;
            top += above->bounds.top;
            bottom += above->bounds.top;
        }
        a_bounds.Set(left, top, right, bottom);
    }

    UIRect screenBounds;  // E8
};
static_assert(offsetof(UI_Text3_15e8840, screenBounds) == 0xE8, "UI_Text3_15e8840::screenBounds");
