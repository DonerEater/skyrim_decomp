// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa6d240 Functiona6d240
// CI hash: 0xa6d240 ?Functiona6d240@@YAPEBDPEAUIndexa70080@@PEBD@Z
// Adapted bodies: none
#include "FreeFunction_a6d240.h"

// Returns the text of the group that holds a_name: null without a group, an empty text for a group without one.
const char* Functiona6d240(Indexa70080* a_index, const char* a_name)
{
    const char*        text = nullptr;
    const Groupa6d240* group = Functiona70080(a_index, a_name);
    if (group) {
        text = group->text ? group->text : g_emptyText1b58020;
    }
    return text;
}
