// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xea2440 Functionea2440
// CI hash: 0xea2440 ?Functionea2440@@YAXPEAUPackerea2440@@PEAUSlotea2440@@@Z
// Adapted bodies: none
#include "FreeFunction_ea2440.h"

// Empties a slot. The nodes below its root are freed and its item is taken off the active set. The last slot of a band also takes the band's free width. The root node then covers the whole slot.
void Functionea2440(Packerea2440* a_packer, Slotea2440* a_slot)
{
    FreeSubtree(a_packer, a_slot->node10->left18);
    FreeSubtree(a_packer, a_slot->node10->right20);
    if (a_slot->node10->item00)
    {
        RemoveNode_ea2360(&a_packer->activeE8, reinterpret_cast<Node_ea2360*>(a_slot->node10));
    }

    Bandea2440* band = a_slot->band38;
    if (band->freeWidth06 != 0 && a_slot == band->lastSlot20)
    {
        a_slot->width44 += band->freeWidth06;
        band->freeWidth06 = 0;
    }

    a_slot->node10->item00 = nullptr;
    Rectea2440 rect;
    rect.x = a_slot->x42;
    rect.y = a_slot->band38->y02;
    rect.width = a_slot->width44;
    rect.height = a_slot->band38->height04;
    a_slot->node10->rect28 = rect;
    a_slot->node10->left18 = nullptr;
    a_slot->node10->right20 = nullptr;
    a_slot->unk46 = 0;

    if (a_slot->flags40 & kUnlistedFlag)
    {
        a_slot->flags40 &= ~kUnlistedFlag;
        a_packer->list60.InsertAfter(a_slot);
    }
}
