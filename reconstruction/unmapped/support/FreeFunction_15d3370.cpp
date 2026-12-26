// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the first half repeats the body of the merged unit unmapped/support/FreeFunction_15d3310 (0x15d3310), and the style is copied member by member as in the merged unit unmapped/support/Obj15e0e00 (0x15e0e00).
// SPDX-License-Identifier: CC0-1.0
// 0x15d3370 Function15d3370
// CI hash: 0x15d3370 ?Function15d3370@@YAXXZ
// Adapted bodies: Function15d3310, from the merged unit unmapped/support/FreeFunction_15d3310; the copy of the style, from Obj15e0e00::Function15e0e00 of the merged unit unmapped/support/Obj15e0e00
#include "FreeFunction_15d3370.h"

// Resets whatever is active and clears the mode, as Function15d3310 does; the image has this inlined here.
inline void ResetActive()
{
    switch (g_mode15d3310) {
    case kModeNone:
        return;
    case kModeHandler:
        g_handler15d3310->methods->reset(g_handler15d3310);
        break;
    case kModeContext:
        ResetContext15d3310(g_context15d3310);
        break;
    }
    g_mode15d3310 = kModeNone;
}

// Does nothing when the context is already active. Otherwise resets what was active, starts the context with a copy of the chosen style and
// records the new mode.
void Function15d3370()
{
    if (g_mode15d3310 == kModeContext) {
        return;
    }

    ResetActive();

    const Local15e0e00& chosen = g_styles20db6f0[g_styleIndex369acb4];
    Local15e0e00 style;
    style.unk00 = chosen.unk00;
    style.unk04 = chosen.unk04;
    style.unk08 = chosen.unk08;
    style.unk0C = chosen.unk0C;
    style.unk10 = chosen.unk10;
    style.unk14 = chosen.unk14;
    style.unk18 = chosen.unk18;
    style.unk1C = chosen.unk1C;
    style.unk20 = chosen.unk20;
    style.unk24 = chosen.unk24;
    style.unk28 = chosen.unk28;
    style.unk2C = chosen.unk2C;
    style.unk30 = chosen.unk30;
    Callee1180d70(g_context15d3310, &style);
    g_mode15d3310 = kModeContext;
}
