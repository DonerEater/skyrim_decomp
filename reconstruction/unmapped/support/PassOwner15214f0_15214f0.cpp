// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15214f0 PassOwner15214f0::Function15214f0
// CI hash: 0x15214f0 ?Function15214f0@PassOwner15214f0@@QEAAPEAVNiNode@@XZ
// Adapted bodies: none
#include "PassOwner15214f0_15214f0.h"

// Makes the empty scene node the render passes are kept under.
NiNode* PassOwner15214f0::Function15214f0()
{
    NiNode* node = new NiNode(0);
    node->SetName(FixedString15214f0(kRenderPassesName1b3f228));
    UpdateData15214f0 update = { 0.0f, 0 };
    node->UpdateUpwards(update);
    return node;
}
