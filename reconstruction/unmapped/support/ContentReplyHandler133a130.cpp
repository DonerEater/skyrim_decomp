// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers through the included shared headers; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; the wrapper and parameter types are from Callback.h, the content class from BSUserContent.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x133a130 ContentCallable133a130<bnet::Mods::Bundle, BSPlatform::kBundleMismatch>::Invoke
// CI hash: 0x133a130 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VBundle@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z@detail@bnet_std@@U?$ContentReplyHandler133a130@VBundle@Mods@bnet@@$0CN@@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VBundle@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@V?$UniquePtr@VBundle@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z
// 0x133a390 ContentCallable133a130<bnet::Mods::Content, BSPlatform::kContentMismatch>::Invoke
// CI hash: 0x133a390 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VContent@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z@detail@bnet_std@@U?$ContentReplyHandler133a130@VContent@Mods@bnet@@$0CE@@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VContent@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@V?$UniquePtr@VContent@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z
// Adapted bodies: CallableBase::Invoke, the template of the merged unmapped/support/Callback.h, instantiated here
#include "ContentReplyHandler133a130.h"

// Handles the reply to a request for a bundle of content.
template void ContentCallable133a130<bnet::Mods::Bundle, BSPlatform::kBundleMismatch>::Invoke(ContentParams133a130<bnet::Mods::Bundle>&&);

// Handles the reply to a request for one piece of content.
template void ContentCallable133a130<bnet::Mods::Content, BSPlatform::kContentMismatch>::Invoke(ContentParams133a130<bnet::Mods::Content>&&);
