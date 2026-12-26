// Source exposure: mixed (community headers through GArrayDataBase_e5f480.h; the pinned image listing).
// Code origin: more instances of the template in GArrayDataBase_e5f480.h, whose Reserve is adapted from the community headers cited there; elements and allocators written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xdeeea0 GArrayDataBase<Elementdeeea0,GlobalHeapAllocator<2>>::Reserve
// CI hash: 0xdeeea0 ?Reserve@?$GArrayDataBase@UElementdeeea0@@U?$GlobalHeapAllocator@$01@@@@QEAAXPEBX_K@Z
// 0xe2b2d0 GArrayDataBase<Elemente2b2d0,GlobalHeapAllocator<2>>::Reserve
// 0xe2cd90 GArrayDataBase<Elemente2cd90,GlobalHeapAllocator<2>>::Reserve
// 0xe44b80 GArrayDataBase<Elemente44b80,GivenHeapAllocator<2>>::Reserve
// 0xe44c20 GArrayDataBase<Elemente44c20,GivenHeapAllocator<2>>::Reserve
// 0xe67c30 GArrayDataBase<Elemente67c30,AutoHeapAllocator>::Reserve
// 0xe70300 GArrayDataBase<Elemente70300,OwnerHeapAllocator<194>>::Reserve
// Adapted bodies: GArrayDataBase::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); the body stands in the included header.
#include "GArrayDataBase_deeea0.h"

// Room for the elements of seven arrays. Each instance differs in the size of an element and in the heap that the memory comes from.
// The body is in the template.
template void GArrayDataBase<Elementdeeea0, GlobalHeapAllocator<2>>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente2b2d0, GlobalHeapAllocator<2>>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente2cd90, GlobalHeapAllocator<2>>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente44b80, GivenHeapAllocator<2>>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente44c20, GivenHeapAllocator<2>>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente67c30, AutoHeapAllocator>::Reserve(const void*, UPInt);
template void GArrayDataBase<Elemente70300, OwnerHeapAllocator<194>>::Reserve(const void*, UPInt);
