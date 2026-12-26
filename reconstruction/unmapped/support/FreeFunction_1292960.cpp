// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1292960 Function1292960
// Adapted bodies: none
#include "FreeFunction_1292960.h"

// Checks a_self with Check1 and Check2; when both succeed, initializes a Parser1292960 and returns parser.Run(a_arg1, a_cb), otherwise returns -1.
std::int64_t Function1292960(Stream1292960* a_self, void* a_arg1, std::function<void()> a_cb)
{
    std::int64_t result = -1;
    if (a_self->Check1() && a_self->Check2()) {
        Parser1292960 parser;
        parser.Init(a_self);
        result = parser.Run(a_arg1, a_cb);
    }
    return result;
}
