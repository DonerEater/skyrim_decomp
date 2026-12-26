// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the first half repeats the body of the merged unit unmapped/support/FreeFunction_15d3310 (0x15d3310), and the style is copied member by member as in the merged unit unmapped/support/Obj15e0e00 (0x15e0e00).
// SPDX-License-Identifier: CC0-1.0
// Function15d3370, ResetActive, Callee1180d70, kModeNone, kModeHandler, kModeContext, g_styleIndex369acb4, g_styles20db6f0, chosen, style: GUESS(low)
// g_mode15d3310, g_handler15d3310, g_context15d3310, ResetContext15d3310, methods, reset: from unmapped/support/FreeFunction_15d3310.h, labelled there
// Local15e0e00: from unmapped/support/Obj15e0e00.h, labelled there
#pragma once

#include "FreeFunction_15d3310.h"
#include "Obj15e0e00.h"

// What is active at the moment: nothing, the handler or the shared context.
constexpr int kModeNone = 0;
constexpr int kModeHandler = 1;
constexpr int kModeContext = 2;

// The style in use, an index into the table below.
extern int                g_styleIndex369acb4;  // 0x369acb4
extern const Local15e0e00 g_styles20db6f0[];    // 0x20db6f0

// Presumably starts the context with a style. Callee at 0x1180d70, declared only; the merged Obj15e0e00.h declares it with two more
// arguments, which this function does not set. The form with two is
// presumably right: the function there only hands on arguments of its own.
void Callee1180d70(void*, const Local15e0e00*);

// Makes the shared context active with the chosen style, unless it is active already.
void Function15d3370();
