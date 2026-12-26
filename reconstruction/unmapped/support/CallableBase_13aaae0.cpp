// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from unmapped/support/CallableBase_133a700.h; the callback and the response come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13aaae0 bnet::Function13aaae0::CallableBase<bnet::Function13aaae0::ICopyableCallable, bnet::Handler13aaae0>::Invoke
// CI hash: 0x13aaae0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VResponse13aaae0@bnet@@@bnet@@VHttpResponseInfo_12eea70@2@@bnet@@@Z@detail@bnet_std@@UHandler13aaae0@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VResponse13aaae0@bnet@@@bnet@@VHttpResponseInfo_12eea70@2@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@V?$UniquePtr@VResponse13aaae0@bnet@@@bnet@@VHttpResponseInfo_12eea70@2@@bnet@@@Z
// Adapted bodies: the compared body, after unmapped/support/CallableBase_133a700.h
#include "CallableBase_13aaae0.h"

// Hands the reply to the stored callback, which takes it by value.
template void bnet::Function13aaae0::CallableBase<bnet::Function13aaae0::ICopyableCallable, bnet::Handler13aaae0>::Invoke(bnet::Params13aaae0&&);
