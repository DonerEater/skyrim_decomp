// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PooledName_132bcb0, RegistryImpl_132bcb0, CallbackRegistry_132bcb0, TryGetName_12566d0, RegisterCallback_1256530, Function132bcb0: GUESS(low); registers a callback under a resolved pooled name
#pragma once

#include <cstdint>
#include <functional>

struct PooledName_132bcb0
{
    // Initializes an empty pooled name handle.
    PooledName_132bcb0() : text(nullptr) {}

    // Releases the pooled name handle.
    ~PooledName_132bcb0();  // external: 0xeb1100

    const char* text;
};

struct RegistryImpl_132bcb0;

bool TryGetName_12566d0(RegistryImpl_132bcb0* impl, PooledName_132bcb0* outName);  // external: 0x12566d0
std::uint64_t RegisterCallback_1256530(RegistryImpl_132bcb0* impl, const char* name, std::function<void()> callback);  // external: 0x1256530

class CallbackRegistry_132bcb0
{
public:
    // Resolves the current name and registers callback, returning the registration token or ~0.
    std::uint64_t Function132bcb0(std::function<void()> callback);  // compared: 0x132bcb0

private:
    std::uint64_t unknown00;
    RegistryImpl_132bcb0* impl;
};
