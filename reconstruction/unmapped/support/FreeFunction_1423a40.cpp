// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1423a40 Service_1423a40::Function1423a40
// Adapted bodies: none
#include "FreeFunction_1423a40.h"

// Builds the operation, wraps it with its conditional deleter, and starts it on the online client.
bnet_1423a40::AsyncOperationProxy_1423a40 Service_1423a40::Function1423a40(const Arg_1423a40& a_arg)
{
    bnet_1423a40::UniquePtr_1423a40<Operation_1423a40> op(MakeOp_14236a0(this, a_arg), &ConditionalCallAt12eded0);
    return ReadStatic12fc5f0()->client->Start(std::move(op));
}
