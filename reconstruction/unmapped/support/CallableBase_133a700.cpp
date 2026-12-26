// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x133a700 bnet::ListContentFunction::CallableBase<bnet::ListContentFunction::ICopyableCallable, bnet::FollowedContentHandler133a700>::Invoke
// CI hash: 0x133a700 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUListContentParams@bnet@@@Z@detail@bnet_std@@UFollowedContentHandler133a700@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUListContentParams@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAUListContentParams@bnet@@@Z
// Adapted bodies: none
#include "CallableBase_133a700.h"

// Hands the reply to the stored callback, which takes it by value.
template void bnet::ListContentFunction::CallableBase<bnet::ListContentFunction::ICopyableCallable, bnet::FollowedContentHandler133a700>::Invoke(bnet::ListContentParams&&);
