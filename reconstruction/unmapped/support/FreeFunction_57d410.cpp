// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x57d410 Function57d410
#include "FreeFunction_57d410.h"

// Handles one event code: the idle event, the start request, or anything else.
void Function57d410(std::int32_t a_event)
{
    if (a_event == kIdleEvent_57d410) {
        if (!g_busy_57d410 && g_pending_57d410) {
            g_pending_57d410 = false;
            GetThreadState_57d410()->handler = &HandleEvent_57d410;
            ApplyThreadState_57d410(GetThreadState_57d410());
        }
        if (g_callback_57d410) {
            g_callback_57d410(0);
        }
        PostCommand_57d410(g_manager_57d410, &g_player_57d410->actionPoint, 3, nullptr);
    } else if (a_event == kStartEvent_57d410) {
        g_started_57d410 = true;
        g_finished_57d410 = false;
        LogMessage_57d410(g_message_57d410);
        SetState_57d410(g_stateObject_57d410, true);
        if (RunTask_57d410(g_queue_57d410, &TaskCallback_57d410) == -1) {
            Shutdown_57d410(2);
        }
    } else {
        DefaultEvent_57d410(a_event);
    }
}
