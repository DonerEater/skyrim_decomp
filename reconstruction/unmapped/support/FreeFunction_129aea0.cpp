// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from unmapped/support/CallableBase_133a700.h; the callback and fields come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129aea0 bnet::Function129aea0::CallableBase<bnet::Function129aea0::ICopyableCallable, bnet::Handler129aea0>::Invoke
// CI hash: 0x129aea0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUParams129aea0@bnet@@@Z@detail@bnet_std@@UHandler129aea0@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUParams129aea0@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAUParams129aea0@bnet@@@Z
// Adapted bodies: Handler129aea0::operator(), from FollowedContentHandler133a700::operator() in unmapped/support/CallableBase_133a700.h.
#include "FreeFunction_129aea0.h"

// Hands the reply to the stored callback, which takes it by value.
template void bnet::Function129aea0::CallableBase<bnet::Function129aea0::ICopyableCallable, bnet::Handler129aea0>::Invoke(bnet::Params129aea0&&);
