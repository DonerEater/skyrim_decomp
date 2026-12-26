// Source exposure: mixed (the pinned image listing; declarations from the included FreeFunction_12b4840.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x127cbd0 Function127cbd0
// Adapted bodies: none
#include "FreeFunction_127cbd0.h"

// Validates input, starts the async operation, names it on success, or notifies a_callback on failure.
void Function127cbd0(void* a_self, const void* a_arg2, void* a_arg3, const void* a_arg4, const void* a_arg5, Callback_127cbd0 a_callback)
{
    (void)a_self;
    StubLog_127cbd0(a_arg2, a_arg4, a_arg5);

    const std::uint32_t status = Function12b4840(a_arg4);
    if (status == 0 && a_arg3) {
        AsyncProxy_127cbd0 proxy = StartOperation_127cbd0(a_arg3, a_callback);
        if (proxy.number != static_cast<std::uint64_t>(-1)) {
            NameRequest_127cbd0(proxy.number, kStr_127cbd0);
        } else {
            a_callback(1, std::shared_ptr<void>());
        }
    } else {
        a_callback(status, std::shared_ptr<void>());
    }
}
