// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x606750 Function606750
// Adapted bodies: none.
#include "FreeFunction_606750.h"

// Clears the active overlay, optionally allocates and queues a message box with a callback, and finishes the transition.
void Function606750(void* a_arg1, void* a_arg2, std::uint32_t a_show)
{
    ClearOverlay_95b110(a_arg1, a_arg2);
    if (a_show != 0) {
        MessageData_606750* const msg = new MessageData_606750();
        msg->body.Set_10d710(g_msgBody_606750, 0);
        msg->buttons.Append_1447d0(g_msgButton_606750);
        msg->type = 0x19u;
        msg->callback = new Callback_606750();
        msg->depth = 0xAu;
        QueueMessage_962a90(msg);
    }
    Finish_607700(0, 0);
}
