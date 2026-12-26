// Source exposure: mixed (type names of the executable, through the included headers; the pinned image listing).
// Code origin: adapted from the merged CallableBase_12ca820 (unmapped/support) and from CallableBase_13aa670 (unmapped/support) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0). Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13963c0 ResultFunction::CallableBase<ResultFunction::ICopyableCallable, ResultHandler13963c0>::Invoke
// CI hash: 0x13963c0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@UResponse13963c0@@@bnet@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UResultHandler13963c0@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@UResponse13963c0@@@bnet@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@V?$UniquePtr@UResponse13963c0@@@bnet@@VStatus12eea70@@@bnet@@@Z
// 0x141b790 ReplyFunction::CallableBase<ReplyFunction::ICopyableCallable, ReplyHandler141b790>::Invoke
// CI hash: 0x141b790 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@UResponse141b790@@@bnet@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UReplyHandler141b790@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@UResponse141b790@@@bnet@@VStatus12eea70@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@V?$UniquePtr@UResponse141b790@@@bnet@@VStatus12eea70@@@bnet@@@Z
// Adapted bodies: the call operators, from the reply handlers of CallableBase_13aa670.h of the pull request, which follow the merged ones
#include "CallableBase_13963c0.h"

// Each calls the stored callable, which takes the parameters by value.
template void ResultFunction::CallableBase<ResultFunction::ICopyableCallable, ResultHandler13963c0>::Invoke(ResultParams&&);
template void ReplyFunction::CallableBase<ReplyFunction::ICopyableCallable, ReplyHandler141b790>::Invoke(ReplyParams&&);
