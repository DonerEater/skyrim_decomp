// Source exposure: mixed (this project's unit for 0x13aa770; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: HandleReply follows SubObj_13aa770::Handle in FreeFunction_13aa770.h, with the parameters by reference.
// 0x13abd70 ReplySession_13abd70::HandleReply
#include "ReplySession_13abd70.h"

// Forwards the text of a good reply to the listener, then notes how the request went.
void ReplySession_13abd70::HandleReply(const ReplyParams13a7e90& a_params)
{
    Prepare13aa5e0();
    if (a_params.result == 0) {
        {
            const std::shared_ptr<Listener_13aa770> listener = holder158.Get1305a60();
            listener->Call1309300(a_params.response.data(), 1);
        }
        Finish13a96a0();
    }
    if (sub198 && !sub198->Slot02()) {
        sub198->field90 = a_params.result;
        sub198->RecordStep(0, a_params.result, a_params.info);
    }
}
