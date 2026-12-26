// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13abbb0 LoginFlow13abbb0::Function13abbb0
// CI hash: 0x13abbb0 ?Function13abbb0@LoginFlow13abbb0@@QEAAXAEBUReply13abbb0@@@Z
// Adapted bodies: none.
#include "LoginFlow13abbb0_13abbb0.h"

// Moves the progress on when the step went well, or records its error while there is no session.
void LoginFlow13abbb0::Function13abbb0(const Reply13abbb0& a_reply)
{
    if (a_reply.result == 0) {
        if (a_reply.response->result == 0) {
            progress = 0.6f;
            firstDone = true;
        }
    } else if (login && !login->GetSession()) {
        login->result = a_reply.result;
        login->steps.SetRecord(kFirstStep, a_reply.result, a_reply.record);
    }
}
