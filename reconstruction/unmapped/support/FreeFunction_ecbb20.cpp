// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xecbb20 Functionecbb20
#include "FreeFunction_ecbb20.h"

// Ensures the stream wrapper holds an active stream, atomically installing a_newStream if none is present.
std::uint32_t Functionecbb20(StreamWrapper_ecbb20* a_self, RefPtr_ecbb20* a_newStream)
{
    std::uint32_t result = 0;
    RefPtr_ecbb20 prev;

    if (a_self->stream10.ptr != nullptr) {
        a_self->stream10.ptr->Slot05();
    } else {
        result = a_self->inner08->Slot0B();
        if (result == 0) {
            Stream_ecbb20* const expected = a_self->stream10.ptr;
            Stream_ecbb20* const observed = static_cast<Stream_ecbb20*>(
                // Atomic pointer compare-and-exchange to install replacement stream.
                _InterlockedCompareExchangePointer(
                    reinterpret_cast<void* volatile*>(&a_self->stream10.ptr),
                    a_newStream->ptr,
                    expected));
            prev.Assign(observed);
            if (prev.ptr == expected) {
                Stream_ecbb20* const desired = a_newStream->ptr;
                if (expected != desired) {
                    if (desired != nullptr) {
                        desired->AddRef();
                    }
                    if (expected != nullptr) {
                        expected->Release();
                    }
                }
            }
        }
    }

    return result;
}
