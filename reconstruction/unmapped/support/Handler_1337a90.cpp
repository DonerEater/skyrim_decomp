// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1337a90 Handler_1337a90::Invoke
// Adapted bodies: none.
#include "Handler_1337a90.h"

// Forwards a non-empty successful result to the owner with a continuation callback, or notifies the callback with an empty list.
void Handler_1337a90::Invoke(
    std::int32_t a_result,
    std::uint64_t a_requestId,
    const InputArray_1337a90& a_input)
{
    if (a_result == 0 && a_input.size != 0) {
        owner->Slot15(
            a_input,
            [cb = callback, a_requestId](std::int32_t a_nextResult, const Array_1337a90& a_items) {
                if (cb) {
                    cb(a_nextResult, a_requestId, a_items);
                }
            });
    } else if (callback) {
        Array_1337a90 emptyItems;
        callback(a_result, a_requestId, emptyItems);
    }
}
