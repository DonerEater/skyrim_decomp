// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe4c40 MapEventFindFunctor::operator()
// CI hash: 0xbe4c40 ??RMapEventFindFunctor@@UEAAHPEBD@Z
// name, id: GUESS(low)
// Adapted bodies: none
#include "MapEventFindFunctor_be4c40.h"

// Gives the number of the event with this name, or -1.
std::int32_t MapEventFindFunctor::operator()(const char* a_name)
{
    const NonNullFixedString name(a_name);
    std::int32_t id = -1;
    const auto*  entry = events->Find(name);
    if (entry) {
        id = entry->value;
    }
    return id;
}
