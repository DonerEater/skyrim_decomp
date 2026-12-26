// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x127d4b0 Function127d4b0
// Adapted bodies: none.
#include "FreeFunction_127d4b0.h"

namespace
{
    // Logs the response, submits the parsed task when successful with data, or notifies the callback with the status code.
    inline void DispatchResponse_127d4b0(Callback_127d4b0 a_cb, Params_127d4b0& a_params)
    {
        void* data = a_params.data08;
        const void* result = a_params.result18;
        LogRequest_127d4b0(a_params.req00, result, &a_params.info20);
        std::uint32_t code = LookupCode_127d4b0(result);

        if (code == 0 && data != nullptr) {
            Task_127d4b0 task(data, a_cb);
            if (task.handle08 != -1) {
                SubmitTask_127d4b0(task.handle08, &g_tag_127d4b0);
            } else {
                a_cb(1, std::shared_ptr<void>());
            }
        } else {
            a_cb(code, std::shared_ptr<void>());
        }
    }
}

// Logs an async request result, submits a parsed task when successful with data, or invokes the callback with the status code.
void Function127d4b0(Self_127d4b0* a_self, Params_127d4b0 a_params)
{
    DispatchResponse_127d4b0(a_self->callback10, a_params);
}
