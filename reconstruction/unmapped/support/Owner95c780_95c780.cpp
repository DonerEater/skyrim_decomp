// Source exposure: mixed (InventoryMenu_9451e0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x95c780 Owner95c780::FadeIn
// CI hash: 0x95c780 ?FadeIn@Owner95c780@@QEAAXXZ
// Adapted bodies: none
#include "Owner95c780_95c780.h"

// Lets the menu's movie fade in and notes that it is visible.
void Owner95c780::FadeIn()
{
    FxResponseArgs<0> args;
    FxDelegate::Invoke(uiMovie, kFadeInMethodName18f51d0, args);
    g_isFadedOut3258201 = false;
}
