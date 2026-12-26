// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and a sibling symbol file (the Fallout 4 program database) through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_bottomBar: EXE_RTTI; declared in the included header
// UI_bottomBar::FindButtonItem, a_label, i, j, item, button: GUESS(low)
#pragma once

#include <cstring>

#include "UI_bottomBar.h"

inline Sizing::SizerItem* UI_bottomBar::FindButtonItem(const char* a_label) const
{
    for (std::uint32_t i = 0; i < groups.size; ++i) {
        for (std::uint32_t j = 0; j < static_cast<std::uint32_t>(Group(i)->items.size()); ++j) {
            Sizing::SizerItem* item = Group(i)->ItemAt(j);
            if (item && item->element && item->element->kind == UI_Button3::kButtonKind) {
                const UI_Button3* button = static_cast<const UI_Button3*>(item->element);
                if (std::strcmp(a_label, button->LabelText()) == 0) {
                    return item;
                }
            }
        }
    }
    return nullptr;
}
