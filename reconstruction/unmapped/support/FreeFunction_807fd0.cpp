// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x807fd0 Owner_807fd0::GetAnchor
// Adapted bodies: none
#include "FreeFunction_807fd0.h"

// Returns the source's position; when there is none, falls back to the reference's 3D position
// raised by the player's height offset.
Point_807fd0 Owner_807fd0::GetAnchor() const
{
    Point_807fd0 result = g_unsetPoint_807fd0;
    if (source30) {
        result = source30->GetPosition();
    }
    if (result == g_unsetPoint_807fd0) {
        const float              height = g_player_807fd0->heightOffset908;
        const Node_807fd0* const node = Get3D_807fd0(refA8);
        result = Point_807fd0(node->worldPosA0.x, node->worldPosA0.y, height + node->worldPosA0.z);
    }
    return result;
}
