// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from unmapped/support/CallableBase_133a700.h; the callback and the name it passes come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x133a960 bnet::ListContentFunction::CallableBase<bnet::ListContentFunction::ICopyableCallable, bnet::Handler133a960>::Invoke
// CI hash: 0x133a960 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUListContentParams@bnet@@@Z@detail@bnet_std@@UHandler133a960@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUListContentParams@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAUListContentParams@bnet@@@Z
// Adapted bodies: Handler133a960::operator(), from FollowedContentHandler133a700::operator() in unmapped/support/CallableBase_133a700.h.
#include "CallableBase_133a960.h"

// Hands the reply to the stored callback, which takes it by value.
template void bnet::ListContentFunction::CallableBase<bnet::ListContentFunction::ICopyableCallable, bnet::Handler133a960>::Invoke(bnet::ListContentParams&&);
