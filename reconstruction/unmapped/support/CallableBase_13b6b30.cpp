// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from unmapped/support/CallableBase_13aaae0.cpp and CallableBase_133a700.h; the callback and the response come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b6b30 bnet::Function13b6b30::CallableBase<bnet::Function13b6b30::ICopyableCallable, bnet::Handler13b6b30>::Invoke
// CI hash: 0x13b6b30 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VResponse13b6b30@bnet@@@bnet@@VHttpResponseInfo_12eea70@2@@bnet@@@Z@detail@bnet_std@@UHandler13b6b30@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VResponse13b6b30@bnet@@@bnet@@VHttpResponseInfo_12eea70@2@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@V?$UniquePtr@VResponse13b6b30@bnet@@@bnet@@VHttpResponseInfo_12eea70@2@@bnet@@@Z
// Adapted bodies: the compared body, from unmapped/support/CallableBase_13aaae0.cpp
#include "CallableBase_13b6b30.h"

// Hands the reply to the stored callback, which takes it by value.
template void bnet::Function13b6b30::CallableBase<bnet::Function13b6b30::ICopyableCallable, bnet::Handler13b6b30>::Invoke(bnet::Params13b6b30&&);
