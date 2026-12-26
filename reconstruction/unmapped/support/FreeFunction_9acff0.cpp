// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9acff0 Function9acff0
// Adapted bodies: none
#include "FreeFunction_9acff0.h"

/// Either dispatch the target queue when idle or enqueue two newly created nodes onto it.
void Function9acff0(bool flag)
{
    if (!CheckQueue_9acff0(g_manager_9acff0, &g_target_9acff0->queue148))
    {
        if (g_manager_9acff0->count178 <= 0)
        {
            DispatchQueue_9acff0(&g_target_9acff0->queue148, 1, flag);
        }
        return;
    }

    Node_9acff0* first = CreateNode_9acff0(g_factory_9acff0, 5, 9, 0, 0, false);
    Node_9acff0* second = CreateNode_9acff0(g_factory_9acff0, 6, 9, 0, 0, false);
    EnqueueNode_9acff0(&g_target_9acff0->queue148, first);
    EnqueueNode_9acff0(&g_target_9acff0->queue148, second);
}
