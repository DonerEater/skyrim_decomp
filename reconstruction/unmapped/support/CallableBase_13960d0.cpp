// Source exposure: mixed (type names of the executable, through Callback.h; the pinned image listing).
// Code origin: written from the pinned image listing; the declarations of the reply types follow the merged CallableBase_1468790 in unmapped/support and CallableBase_13aa670 in unmapped/support of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0); callees and offsets are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13960d0 ReplyFunction13960d0::CallableBase<ReplyFunction13960d0::ICopyableCallable, ReplyHandler13960d0>::Invoke
// CI hash: 0x13960d0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText13960d0@@@bnet@@@Z@detail@bnet_std@@UReplyHandler13960d0@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText13960d0@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText13960d0@@@bnet@@@Z
// 0x13962f0 ReplyFunction13960d0::CallableBase<ReplyFunction13960d0::ICopyableCallable, ReplyHandler13962f0>::Invoke
// CI hash: 0x13962f0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText13960d0@@@bnet@@@Z@detail@bnet_std@@UReplyHandler13962f0@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText13960d0@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText13960d0@@@bnet@@@Z
// Adapted bodies: none; Invoke itself is defined in the included Callback.h
#include "CallableBase_13960d0.h"

// Each calls the stored callable, which takes the parameters by value.
template void ReplyFunction13960d0::CallableBase<ReplyFunction13960d0::ICopyableCallable, ReplyHandler13960d0>::Invoke(ReplyParams13960d0&&);
template void ReplyFunction13960d0::CallableBase<ReplyFunction13960d0::ICopyableCallable, ReplyHandler13962f0>::Invoke(ReplyParams13960d0&&);
