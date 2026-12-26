// Source exposure: mixed (this project's unit for 0xd6df20; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// NodeOwner_d6dd80: GUESS(low) STANDIN
// AsOwner, nodes, values, node, current: GUESS(low)
// ScaleformObject1a2cb90, GRefCountImplCore, ListNode1a2cb90, NodeList1a2cb90, Values1a2cb90, GetRoot, JoinNeighbours, Slot01, root, next, prev, owner: from the included headers, labelled there
#pragma once

#include "ScaleformObject1a2cb90_d6dd20.h"

// The merged ScaleformObject1a2cb90 with its destructor as a function of its own; there only the deleting destructor is compared.
class NodeOwner_d6dd80 : public GRefCountImplCore
{
public:
    ~NodeOwner_d6dd80() override;  // compared: 0xd6dd80

    // The nodes know their owner under the name of the merged class.
    ScaleformObject1a2cb90* AsOwner() { return reinterpret_cast<ScaleformObject1a2cb90*>(this); }

    NodeList1a2cb90 nodes;   // 10
    Values1a2cb90   values;  // 20
};
