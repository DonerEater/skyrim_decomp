// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbda0f0 BSHashMapEventFindFunctor::operator()
// CI hash: 0xbda0f0 ??RBSHashMapEventFindFunctor@@UEAAHPEBD@Z
// id, name: GUESS(low)
// Adapted bodies: none
#include "BSHashMapEventFindFunctor_bda0f0.h"

// Gives the number of the event with this name, or -1.
std::int32_t BSHashMapEventFindFunctor::operator()(const char* a_name)
{
    std::int32_t  id = -1;
    const NonNullFixedString name(a_name);
    const auto* entry = events->Find(name);
    if (entry) {
        id = entry->value;
    }
    return id;
}
