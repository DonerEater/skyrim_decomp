// Source exposure: mixed (the pinned image listing; through the included Objfcc5a0_fcc8a0.h, which states that an earlier draft of it included the DirectXMath header of the Windows SDK; nothing here comes from that header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfcc5a0: from unmapped/support/Objfcc5a0_fcc8a0.h, labelled there.
// Functionfccb90, g_slack20cf6a8, a_list, a_count, start, end, entry: GUESS(low); the function may be a member of the list
#pragma once

#include "Objfcc5a0_fcc8a0.h"

// Vectors a list may hold beyond its stated capacity (a guess from the one use here).
extern std::uint32_t g_slack20cf6a8;

__m128* Functionfccb90(Objfcc5a0* a_list, std::uint32_t a_count);  // compared: 0xfccb90
