// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; the anonymous Fallout 4 sibling, for one method)
// BSLeafAnimNode::RegisterStreamables: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSShader/BSLeafAnimNode.cpp:21
// NiNode::~NiNode, BSFadeNode::~BSFadeNode, BSLeafAnimNode::~BSLeafAnimNode: GUESS(low); not taken from the sibling
// Code origin: BSLeafAnimNode::RegisterStreamables is adapted from the anonymous Fallout 4 sibling; the destructors are original reconstructions from the pinned image listing.
// Adapted bodies: BSLeafAnimNode::RegisterStreamables (fo4-private@1b765c70 src/BSShader/BSLeafAnimNode.cpp:21)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e8840 BSLeafAnimNode::RegisterStreamables
// 0x14e5e90 BSFadeNode::~BSFadeNode
// CI hash: 0x14e5e90 ??1BSFadeNode@@UEAA@XZ
// 0x14e89b0 BSLeafAnimNode::~BSLeafAnimNode
#include "BSLeafAnimNode.h"

bool BSLeafAnimNode::RegisterStreamables(NiStream& stream) { return NiNode::RegisterStreamables(stream) != 0; }

// Has nothing of its own to release.
// noinline: this destructor has its own body at 0x14e5e90, which the destructor of BSLeafAnimNode at 0x14e89b0 calls
__declspec(noinline) BSFadeNode::~BSFadeNode()
{
}

BSLeafAnimNode::~BSLeafAnimNode()
{
}
