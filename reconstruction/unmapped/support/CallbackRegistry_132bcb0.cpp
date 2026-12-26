// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x132bcb0 CallbackRegistry_132bcb0::Function132bcb0
#include "CallbackRegistry_132bcb0.h"

// Registers callback under the resolved name when available and returns its identifier.
std::uint64_t CallbackRegistry_132bcb0::Function132bcb0(std::function<void()> callback)
{
    std::uint64_t token = ~static_cast<std::uint64_t>(0);
    PooledName_132bcb0 name;
    if (TryGetName_12566d0(impl, &name))
    {
        token = RegisterCallback_1256530(impl, name.text, callback);
    }
    return token;
}
