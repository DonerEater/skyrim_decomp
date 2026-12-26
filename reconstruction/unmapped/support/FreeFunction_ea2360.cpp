// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xea2360 Functionea2360
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_ea2360.h"

// Recursively evicts a subtree of atlas nodes, notifying callbackF8 for active items, and pushes them onto freeHeadC0.
void Functionea2360(Packer_ea2360* self, Node_ea2360* node)
{
    if (node == nullptr)
    {
        return;
    }

    Functionea2360(self, node->left18);
    Functionea2360(self, node->right20);

    if (node->item00 != nullptr)
    {
        if (self->callbackF8 != nullptr)
        {
            RectF_ea2360 rect;
            rect.x0 = static_cast<float>(node->x28);
            rect.y0 = static_cast<float>(node->y2A);
            rect.x1 = static_cast<float>(node->x28 + node->w2C);
            rect.y1 = static_cast<float>(node->y2A + node->h2E);
            std::uint32_t flags = static_cast<std::uint32_t>(node->meta10->flags40) & ~0xC000u;
            self->callbackF8->OnEvict(node, &rect, flags);
        }
        RemoveNode_ea2360(&self->listE8, node);
    }

    node->item00 = nullptr;
    node->nextFree00 = self->freeHeadC0;
    self->freeHeadC0 = node;
}
