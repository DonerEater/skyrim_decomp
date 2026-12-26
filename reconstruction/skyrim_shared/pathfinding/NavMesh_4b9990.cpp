// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b9990 NavMesh_4b9990::Refresh
// Adapted bodies: none.
#include "NavMesh_4b9990.h"

// Create and register the link set on first use, otherwise update it; report whether it holds any entries.
bool NavMesh_4b9990::Refresh()
{
    if (!links) {
        LinkSet_4b9990* created = new LinkSet_4b9990();
        created->Update_4c2bd0(this);
        created->Build_4c3350(this);
        GetRegistry_1a9290(g_unk_32303b8)->Add_4c5630(created);
        links = created;
    } else {
        links->Update_4c2bd0(this);
    }
    return links->countA != 0 || links->countB != 0;
}
