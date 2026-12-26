// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers through bscore/MemoryManager.h and bscore/BSString.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1274c60 Function1274c60
// CI hash: 0x1274c60 ?Function1274c60@@YAXPEBDAEAUText1274c60@@@Z
// Adapted bodies: none.
#include "FreeFunction_1274c60.h"

// Copies a text without its outer white space.
void Function1274c60(const char* a_source, Text1274c60& a_result)
{
    TrimText1274c60(a_source, a_result);
}
