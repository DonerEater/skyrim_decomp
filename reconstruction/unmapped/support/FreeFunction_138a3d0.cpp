// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: the first steps are stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; the text and MakeRequestFromArgs are written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MakeRequestFromArgs, from MakeRequest in unmapped/support/FreeFunction_12e1aa0.h; the hand-over to the client, from Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp); both CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x138a3d0 SendRequest_138a3d0
// CI hash: 0x138a3d0 ?SendRequest_138a3d0@@YA?AVAsyncOperationProxy@bnet@@V?$shared_ptr@UOwner1305590@@@std@@AEBUValue_138a3d0@@AEBVCallback_138a3d0@@@Z
#include "FreeFunction_138a3d0.h"

// Starts a request about the text of the owner and the given value, and returns the proxy for it.
// NOTE: the owner is used without a test for null, as in the original.
bnet::AsyncOperationProxy SendRequest_138a3d0(std::shared_ptr<Owner1305590> a_owner, const Value_138a3d0& a_value, const Callback_138a3d0& a_callback)
{
    const char* const text = Function1305590(a_owner.get());
    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequestFromArgs<Request_1415e60>(&DeleteRequest_13899b0, text, a_value, a_callback.Clone()));
}
