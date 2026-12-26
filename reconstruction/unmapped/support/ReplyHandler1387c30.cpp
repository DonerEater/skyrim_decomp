// Source exposure: mixed (type names of the executable, through Callback.h; the pinned image listing).
// Code origin: adapted from the merged unmapped/support/ReplyHandler1387b30.h and unmapped/support/FreeFunction_13041c0.cpp (this project, CC0-1.0) and checked against the pinned image listing; the wrapper is from the merged Callback.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1387c30 ReplyFunction1387c30::CallableBase<ReplyFunction1387c30::ICopyableCallable, ReplyHandler1387c30>::Invoke
// CI hash: 0x1387c30 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUReply1387c30@@@Z@detail@bnet_std@@UReplyHandler1387c30@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUReply1387c30@@@Z@detail@bnet_std@@UEAAX$$QEAUReply1387c30@@@Z
// Adapted bodies: ReplyHandler1387c30, from ReplyHandler1387b30 (unmapped/support/ReplyHandler1387b30.h); its error message is from the merged unmapped/support/FreeFunction_13041c0.cpp (this project, CC0-1.0)
#include "ReplyHandler1387c30.h"

// Passes the reply on to the stored callable.
template void ReplyFunction1387c30::CallableBase<ReplyFunction1387c30::ICopyableCallable, ReplyHandler1387c30>::Invoke(Reply1387c30&&);
