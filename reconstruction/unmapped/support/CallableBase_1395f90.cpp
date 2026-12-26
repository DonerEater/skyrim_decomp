// Source exposure: mixed (type names of the executable, through Callback.h; the pinned image listing).
// Code origin: adapted from CallableBase_1395ef0.cpp and CallableBase_13960d0.cpp; owner and handler written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1395f90 ReplyFunction_1395f90::CallableBase<ReplyFunction_1395f90::ICopyableCallable, ReplyHandler_1395f90>::Invoke
// CI hash: 0x1395f90 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText_1395f90@@@bnet@@@Z@detail@bnet_std@@UReplyHandler_1395f90@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText_1395f90@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText_1395f90@@@bnet@@@Z
// Adapted bodies: none; Invoke itself is defined in Callback.h.
#include "CallableBase_1395f90.h"

// Invokes the stored ReplyHandler_1395f90 with a moved ReplyParams_1395f90.
template void ReplyFunction_1395f90::CallableBase<ReplyFunction_1395f90::ICopyableCallable, ReplyHandler_1395f90>::Invoke(ReplyParams_1395f90&&);
