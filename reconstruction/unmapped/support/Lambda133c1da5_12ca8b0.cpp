// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: from 0x12ca6e0 (unmapped/support/Lambda04364fee_12ca6e0); only the status and the code in the test differ
// SPDX-License-Identifier: CC0-1.0
// 0x12ca8b0 bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, Lambda133c1da5>::Invoke
// CI hash: 0x12ca8b0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z@detail@bnet_std@@ULambda133c1da5@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z
// Adapted bodies: the call operator, from its twin 0x12ca6e0 (unmapped/support/Lambda04364fee_12ca6e0.h)
#include "Lambda133c1da5_12ca8b0.h"

// Moves the parameters into the handler's own copy and runs the handler.
template void bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, Lambda133c1da5>::Invoke(bnet::VoidParams&&);
