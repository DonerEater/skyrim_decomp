// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and a sibling symbol file (the Fallout 4 program database) through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15e51c0 UI_bottomBar::ShowButton
// CI hash: 0x15e51c0 ?ShowButton@UI_bottomBar@@QEAA_NPEBD@Z
// Adapted bodies: none
#include "UI_bottomBar_15e51c0.h"

// Lets the first button with this label take part in the layout again. False when there is none.
bool UI_bottomBar::ShowButton(const char* a_label)
{
    Sizing::SizerItem* item = FindButtonItem(a_label);
    if (!item) {
        return false;
    }
    item->flags &= ~Sizing::SizerItem::kFlag_Hidden;
    return true;
}
