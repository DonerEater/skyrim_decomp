// Source exposure: mixed (the pinned image listing; through the included header: sibling game-code names and bodies, 2013 map names, CrashLogger PDB names, community headers, the image's type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x60c250 IdRequest60c250::Start
// CI hash: 0x60c250 ?Start@IdRequest60c250@@QEAAXXZ
// Adapted bodies: none.
#include "IdRequest60c250.h"

// Collects the ids of all entries and sends the first request, unless one is on its way.
void IdRequest60c250::Start()
{
    if (entries.QSize() != 0 && !IsWaiting()) {
        ids.Free();
        for (std::uint32_t i = 0; i < entries.QSize(); ++i) {
            ids.Add(entries[i]->id);
        }
        sentCount = 0;
        SendNext60c100();
    }
}
