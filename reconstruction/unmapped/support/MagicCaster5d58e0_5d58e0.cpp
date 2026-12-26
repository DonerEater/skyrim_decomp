// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d58e0 MagicCaster5d58e0::GetNamedNode
// CI hash: 0x5d58e0 ?GetNamedNode@MagicCaster5d58e0@@QEAAPEAVNiAVObject@@XZ
// Adapted bodies: none
#include "MagicCaster5d58e0_5d58e0.h"

// Looks for the node by a name from the table of fixed strings.
NiAVObject* MagicCaster5d58e0::GetNamedNode()
{
    NiAVObject* const root = GetCasterNode();
    NiAVObject* const node = NiAVObject::GetBoneFromName(root, BSFixedString(FixedStrings::GetSingleton()->nodeName), true);
    return node ? node : root;
}
