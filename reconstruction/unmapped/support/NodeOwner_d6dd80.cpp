// Source exposure: mixed (this project's unit for 0xd6df20; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Adapted bodies: the destructor follows the one of ScaleformObject1a2cb90 in ScaleformObject1a2cb90_d6dd20.h.
// 0xd6dd80 NodeOwner_d6dd80::~NodeOwner_d6dd80
// CI hash: 0xd6dd80 ??1NodeOwner_d6dd80@@UEAA@XZ
#include "NodeOwner_d6dd80.h"

// Tells every node that the owner goes, then takes the nodes out of the list.
// NOTE: original quirk: the first node of the ring is tested although it is never null.
NodeOwner_d6dd80::~NodeOwner_d6dd80()
{
    ListNode1a2cb90* node = nodes.root.next;
    if (node) {
        while (node != nodes.GetRoot()) {
            ListNode1a2cb90* const current = node;
            node = node->next;
            current->Slot01(AsOwner(), 1);
        }
    }

    node = nodes.root.next;
    if (node) {
        while (node != nodes.GetRoot()) {
            ListNode1a2cb90* const current = node;
            node = node->next;
            if (current->next && current->prev) {
                current->JoinNeighbours();
            }
            current->prev = nullptr;
            current->next = nullptr;
            current->owner = nullptr;
        }
    }
}
