// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; uses the merged types and helpers of FreeFunction_13199c0.h.
// Adapted bodies: none.
// 0x13891e0 Function13891e0
#include "FreeFunction_13891e0.h"

#include <utility>

// Clones the callback, constructs the session-context operation, and starts it on the client.
bnet::AsyncOperationProxy Function13891e0(const SessionContext1303b60& a_context, const VoidCallback& a_callback)
{
    bnet::UniquePtr<Operation13b36a0> operation = MakeUnique<Operation13b36a0>(
        &DeleteOperation_131d770, a_context, GetClientQueues(), a_callback.Clone());
    return GetContext_12fc5f0()->client->Start(std::move(operation));
}
