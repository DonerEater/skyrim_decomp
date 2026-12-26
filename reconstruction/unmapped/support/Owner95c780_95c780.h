// Source exposure: mixed (InventoryMenu_9451e0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// args, Owner95c780, Owner95c780::FadeIn, unk00, uiMovie, kFadeInMethodName18f51d0, g_isFadedOut3258201: GUESS(low) STANDIN; original names are unknown
// FxResponseArgs, FxDelegate::Invoke, GFxMovieView: labelled in skyrim/interface/InventoryMenu_9451e0.h
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/InventoryMenu_9451e0.h"

extern const char kFadeInMethodName18f51d0[];  // data at 0x18f51d0
extern bool       g_isFadedOut3258201;         // data at 0x3258201

// A menu that can be faded out and in again.
class Owner95c780
{
public:
    void FadeIn();  // compared: 0x95c780

    std::uint8_t  unk00[0x10];  // 00
    GFxMovieView* uiMovie;      // 10
};
static_assert(offsetof(Owner95c780, uiMovie) == 0x10, "Owner95c780::uiMovie offset");
