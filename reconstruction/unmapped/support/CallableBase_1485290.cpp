// Source exposure: mixed (type names of the executable, through Callback.h; the pinned image listing).
// Code origin: written from the pinned image listing after the merged CallableBase_1468790 in unmapped/support, whose text class it writes in another way, and CallableBase_13960d0 in the same folder
// SPDX-License-Identifier: CC0-1.0
// 0x1485290 ReplyFunction1485290::CallableBase<ReplyFunction1485290::ICopyableCallable, ReplyHandler1485290>::Invoke
// CI hash: 0x1485290 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1485290@@@bnet@@@Z@detail@bnet_std@@UReplyHandler1485290@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1485290@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1485290@@@bnet@@@Z
// 0x14853b0 ReplyFunction1485290::CallableBase<ReplyFunction1485290::ICopyableCallable, ReplyHandler14853b0>::Invoke
// CI hash: 0x14853b0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1485290@@@bnet@@@Z@detail@bnet_std@@UReplyHandler14853b0@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1485290@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1485290@@@bnet@@@Z
// Adapted bodies: none; Invoke itself is defined in the included Callback.h
#include "CallableBase_1485290.h"

// Each calls the stored callable, which takes the parameters by value.
template void ReplyFunction1485290::CallableBase<ReplyFunction1485290::ICopyableCallable, ReplyHandler1485290>::Invoke(ReplyParams1485290&&);
template void ReplyFunction1485290::CallableBase<ReplyFunction1485290::ICopyableCallable, ReplyHandler14853b0>::Invoke(ReplyParams1485290&&);
