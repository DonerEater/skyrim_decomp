// Source exposure: mixed (community headers and CrashLogger PDB names through GHashSetBase.h and HeapString.h, labelled there; the pinned image listing).
// Code origin: adapted from 0xd83840 (reconstruction/thirdparty/scaleform/HashTypes_d83840.cpp): explicit instantiation of the templates in GHashSetBase.h with the stand-in types of the unit's header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe573a0 GHashSetBase::Add<GHashNode>, HashTypes_e573a0::Table
// CI hash: 0xe573a0 ??$Add@U?$GHashNode@_KVHeapString@@V?$GFixedSizeHash@_K@@@@@?$GHashSetBase@U?$GHashNode@_KVHeapString@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@_KVHeapString@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@_KVHeapString@@V?$GFixedSizeHash@_K@@@@_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e573a0.h"

// The insert for a key with its value, held together in one node, and a known hash.
template void HashTypes_e573a0::Table::Container::BaseType::Add(
    void*, const HashTypes_e573a0::Table::Container::ValueType&, UPInt);
