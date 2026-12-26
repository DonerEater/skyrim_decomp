// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x12caa60 (unmapped/support/CallableBase_12caa60.cpp), with one HTTP outcome treated apart; the types come from its header
// SPDX-License-Identifier: CC0-1.0
// 0x12cacb0 bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, bnet::ConflictHandler12cacb0>::Invoke
// CI hash: 0x12cacb0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z@detail@bnet_std@@UConflictHandler12cacb0@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z
// Adapted bodies: CallableBase::Invoke, the template of the merged unmapped/support/Callback.h, instantiated here; the handler follows FinishHandler12caa60 in unmapped/support/CallableBase_12caa60.h
#include "CallableBase_12cacb0.h"

// Calls the stored callable, which takes the parameters by value.
template void bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, bnet::ConflictHandler12cacb0>::Invoke(bnet::VoidParams&&);
