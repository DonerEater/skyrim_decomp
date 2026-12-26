// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from unmapped/support/CallableBase_13aaae0.cpp and CallableBase_133a700.h; the callback and the response come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1433980 bnet::Function1433980::CallableBase<bnet::Function1433980::ICopyableCallable, bnet::Handler1433980>::Invoke
// CI hash: 0x1433980 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VResponse1433980@bnet@@@bnet@@VHttpResponseInfo_12eea70@2@@bnet@@@Z@detail@bnet_std@@UHandler1433980@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VResponse1433980@bnet@@@bnet@@VHttpResponseInfo_12eea70@2@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@V?$UniquePtr@VResponse1433980@bnet@@@bnet@@VHttpResponseInfo_12eea70@2@@bnet@@@Z
// Adapted bodies: the compared body, from unmapped/support/CallableBase_13aaae0.cpp
#include "CallableBase_1433980.h"

// Hands the reply to the stored callback, which takes it by value.
template void bnet::Function1433980::CallableBase<bnet::Function1433980::ICopyableCallable, bnet::Handler1433980>::Invoke(bnet::Params1433980&&);
