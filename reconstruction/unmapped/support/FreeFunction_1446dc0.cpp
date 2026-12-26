// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1446dc0 Function1446dc0
// CI hash: 0x1446dc0 ?Function1446dc0@@YAXPEAUDownload1446dc0@@I@Z
// Adapted bodies: CloseOnce follows reconstruction/unmapped/support/FreeFunction_1446a90.cpp.
#include "FreeFunction_1446dc0.h"

#include <intrin.h>

namespace
{
// Keeps the first error and closes the handle because of it.
inline void Fail(HandleState1446a90* a_state, std::uint32_t a_error)
{
    if (a_state->lastError == 0 && a_error != 0) {
        a_state->lastError = a_error;
        Function1446a90(a_state);
    }
}

// Closes the handle, but only once. The body is that of Function1446a90, which Fail also calls.
inline void CloseOnce(HandleState1446a90* a_state)
{
    // Another thread may close the handle at the same time.
    if (a_state->handle != nullptr && _InterlockedExchange8(&a_state->closing, 1) == 0) {
        if (WinHttpCloseHandle(a_state->handle) == 0) {
            Fail(a_state, GetLastError());
            // Clears the flag after the failed close, as one step for other threads.
            _InterlockedExchange8(&a_state->inProgress, 0);
        }
    }
}

// Returns the bytes of the buffer, wherever they are held.
inline unsigned char* GetData(Body1446dc0& a_body)
{
    return a_body.heap.empty() ? a_body.items : a_body.heap.data();
}
}

// Asks for the bytes that are available and puts them after those already read; closes the handle when there are none.
void Function1446dc0(Download1446dc0* a_download, std::uint32_t a_available)
{
    if (a_available == 0) {
        CloseOnce(a_download);
    } else {
        const std::size_t oldSize = a_download->body.count;
        a_download->body.Resize(oldSize + a_available);
        if (!WinHttpReadData(a_download->handle, GetData(a_download->body) + oldSize, a_available, nullptr)) {
            Fail(a_download, GetLastError());
        }
    }
}
