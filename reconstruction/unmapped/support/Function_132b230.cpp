// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x132b230 Function_132b230::Function132b230
// CI hash: 0x132b230 ?Function132b230@Function_132b230@@QEAAHPEAUArray_132b230@@@Z
// Adapted bodies: none
#include "Function_132b230.h"

// Destroys the output items, then dispatches a callback and waits when the service accepts it (guess).
std::int32_t Function_132b230::Function132b230(Array_132b230* a_out)
{
    std::int32_t result = 2;
    if (a_out->data) {
        if (a_out->size != 0) {
            Item_132b230* cur = a_out->data;
            for (std::uint64_t count = a_out->size; count != 0; --count) {
                cur->Destroy(false);
                ++cur;
            }
        }
        a_out->Release();
        a_out->size = 0;
    }

    if (service->Check()) {
        // On success the callback copies the answer into the output and keeps the status.
        Dispatch([a_out, &result](std::int32_t a_status, std::uint32_t, const Response_132b230& a_response) {
            if (a_status == 0) {
                a_response.CopyTo(a_out);
                result = a_status;
            }
        })->Wait();
        return result;
    }

    return 5;
}
