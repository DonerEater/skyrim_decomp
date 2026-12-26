// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x59b480 Function59b480
// CI hash: 0x59b480 ?Function59b480@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_59b480.h"

// Translates a wide-string key to UTF-8 and dispatches it in a single-element string vector.
void Function59b480()
{
    FixedStringW_59b480 translated;
    FixedStringW_59b480 key;
    key.Set_eb1d20(g_keyText_59b480, 0u);

    char utf8[0x400];
    if (g_scaleformMgr_59b480->Translate_11706c0(key, translated)) {
        WideCharToMultiByte(0xFDE9u, 0ul, translated.Get_eb1be0(), -1, utf8, 0x400, nullptr, nullptr);
    } else {
        utf8[0] = 0;
    }

    std::vector<const char*> args;
    args.push_back(utf8);
    Dispatch_15bb460(0x10u, args, nullptr);
}
