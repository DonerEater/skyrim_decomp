// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from this project's reconstruction of 0x1194d0 (reconstruction/unmapped/support/UI_detailsPage_1194d0.cpp).
// Adapted bodies: UI_detailsPage::~UI_detailsPage, adapted from this project's reconstruction of 0x1194d0 (reconstruction/unmapped/support/UI_detailsPage_1194d0.cpp).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x15cc150 UI_detailsPage::~UI_detailsPage
// CI hash: 0x15cc150 ??1UI_detailsPage@@UEAA@XZ
#include "UI_detailsPage_15cc150.h"

// Releases the page's resource and clears its array.
UI_detailsPage::~UI_detailsPage()
{
    field58->ReleaseResource();
    array210.Clear();
}
