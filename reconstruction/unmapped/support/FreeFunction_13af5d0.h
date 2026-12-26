// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13af5d0, OwnedPayload_13af5d0, WeakHolder_13af5d0, DispatcherHost_13af5d0, ForwardPayload_13af5d0: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

struct OwnedPayload_13af5d0 {
    void* data;
    void (*cleanup)(void*);

    OwnedPayload_13af5d0(OwnedPayload_13af5d0&& other)
        : data(other.data)
        , cleanup(other.cleanup)
    {
        other.data = nullptr;
        other.cleanup = nullptr;
    }

    ~OwnedPayload_13af5d0()
    {
        if (cleanup) {
            cleanup(data);
        }
        data = nullptr;
    }
};

struct WeakHolder_13af5d0 {
    std::shared_ptr<void> Lock();

    std::uint8_t storage[0x10];
};

struct DispatcherHost_13af5d0 {
    std::uint8_t header[0x140];
    WeakHolder_13af5d0 weakTarget;
};

void ForwardPayload_13af5d0(DispatcherHost_13af5d0* host, OwnedPayload_13af5d0 payload);

// Locks the host weak target and forwards the owned payload if the target is still alive.
void Function13af5d0(DispatcherHost_13af5d0* host, OwnedPayload_13af5d0 payload);  // compared: 0x13af5d0
