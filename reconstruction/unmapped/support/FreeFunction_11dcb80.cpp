// Source exposure: mixed (the pinned image listing; the types of BSPathingSolution_11d9080.h, with community headers, CrashLogger names and the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11dcb80 Function11dcb80
// CI hash: 0x11dcb80 ?Function11dcb80@@YAXPEAVVirtualNodeArray@@II@Z
// Adapted bodies: none
#include "FreeFunction_11dcb80.h"

// Destroys a run of nodes.
void Function11dcb80(VirtualNodeArray* a_nodes, std::uint32_t a_start, std::uint32_t a_count)
{
    BSVirtualPathingNode* nodes = a_nodes->GetData() + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        nodes[i].~BSVirtualPathingNode();
    }
}
