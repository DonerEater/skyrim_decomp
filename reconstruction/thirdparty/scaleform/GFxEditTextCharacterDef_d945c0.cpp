// Source exposure: mixed (community headers; the pinned image listing; momusdigital/f4_decomp@ac7151ed; unmapped/support/Objd904a0.cpp, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing, plus CommonLibSSE-NG (MIT) declarations.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none.
// 0xd945c0 GFxEditTextCharacterDef::Functiond945c0
// CI hash: 0xd945c0 ?Functiond945c0@GFxEditTextCharacterDef@@QEAAXXZ
#include "GFxEditTextCharacterDef_d945c0.h"

// Sets opaque black text, a value of 240 (12 points, if it is the text height) and four more option flags.
void GFxEditTextCharacterDef::Functiond945c0()
{
    SetColor(GColor(0, 0, 0, 0xFF));
    unk44 = 240.0f;
    textFlags |= 0x528;
}
