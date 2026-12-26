// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from unmapped/support/CallableBase_13aaae0.cpp and CallableBase_133a700.h; the callback, the response and the error text come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1468920 bnet::Function1468920::CallableBase<bnet::Function1468920::ICopyableCallable, bnet::Handler1468920>::Invoke
// CI hash: 0x1468920 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@UResponse1468920@bnet@@VErrorText1468920@2@@bnet@@@Z@detail@bnet_std@@UHandler1468920@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@UResponse1468920@bnet@@VErrorText1468920@2@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@UResponse1468920@bnet@@VErrorText1468920@2@@bnet@@@Z
// Adapted bodies: the compared body, from unmapped/support/CallableBase_13aaae0.cpp
#include "CallableBase_1468920.h"

// Hands the reply to the stored callback, which takes it by value.
template void bnet::Function1468920::CallableBase<bnet::Function1468920::ICopyableCallable, bnet::Handler1468920>::Invoke(bnet::Params1468920&&);
