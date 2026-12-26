// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x147bc10 Function147bc10
// Adapted bodies: none
#include "FreeFunction_147bc10.h"

#include <intrin.h>

// Claims the stop flag once, notifies OnStop if not yet triggered, connects and shuts down the socket, closing it and returning the Winsock error on failure.
int Function147bc10(SocketHolder147bc10* a_self)
{
    // Atomically claim the one-shot shutdown guard across threads.
    if (_InterlockedExchange8(&a_self->flag1D2, 1) != 0) {
        return 0;
    }
    // Atomically claim the one-shot stop notification flag across threads.
    if (_InterlockedExchange8(&a_self->flag11, 1) == 0) {
        a_self->OnStop();
    }
    if (a_self->socketHandle == ~std::uint64_t{ 0 }) {
        return 0;
    }
    if (connect(a_self->socketHandle, a_self->addr1E0, 0x20) == -1) {
        const int err = WSAGetLastError();
        if (a_self->socketHandle != ~std::uint64_t{ 0 }) {
            closesocket(a_self->socketHandle);
            a_self->socketHandle = ~std::uint64_t{ 0 };
            // Atomically mark the socket handle as closed across threads.
            _InterlockedExchange8(&a_self->closedFlag, 1);
        }
        return err;
    }
    if (shutdown(a_self->socketHandle, 1) == -1) {
        const int err = WSAGetLastError();
        CloseSocket147a550(a_self);
        return err;
    }
    return 0;
}
