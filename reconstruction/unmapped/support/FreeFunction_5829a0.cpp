// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// 0x5829a0 Function5829a0
// Adapted bodies: none
#include "FreeFunction_5829a0.h"

// Dispatches a type-0x191 message to its matching registered handler or reports
// a missing handler; returns true when the message is skipped or not accepted.
bool Function5829a0(std::shared_ptr<Message_5829a0> a_msg)
{
    bool result = true;
    if (a_msg->type00 == 0x191) {
        result = DispatchDerived_5829a0(a_msg);
    }
    return result;
}
