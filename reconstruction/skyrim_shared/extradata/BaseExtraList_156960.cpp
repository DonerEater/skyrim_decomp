// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; community declarations through the shared header bscore/MemoryManager.h; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x156960 BaseExtraList_156960::~BaseExtraList_156960
// CI hash: 0x156960 ??1BaseExtraList_156960@@UEAA@XZ
// Adapted bodies: none.
#include "BaseExtraList_156960.h"

#include <cstring>

#include "bscore/AutoMemContext.h"

// Destroys every chained entry and frees the presence bits; per-thread state that refers to this list is cleared (guess: a lookup cache).
BaseExtraList_156960::~BaseExtraList_156960()
{
    AutoMemContext context(0x61);
    ++g_unk_219e528;
    ++g_unk_tls_0x10;
    if (this == g_unk_tls_0x18) {
        std::memset(g_unk_tls_0x20, 0, sizeof(g_unk_tls_0x20));
        g_unk_tls_0x18 = nullptr;
    }
    ExtraDataEntry_156960* entry = data;
    while (entry) {
        ExtraDataEntry_156960* doomed = entry;
        entry = entry->next;
        data = entry;
        delete doomed;
    }
    if (presence) {
        delete presence;
        presence = nullptr;
    }
}
