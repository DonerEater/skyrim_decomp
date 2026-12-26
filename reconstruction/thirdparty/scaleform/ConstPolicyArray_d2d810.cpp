// Source exposure: mixed (community headers through ConstPolicyArray_d76650.h; the pinned image listing).
// Code origin: one more instance of the template in ConstPolicyArray_d76650.h, whose Reserve is adapted from the community headers cited there; the element is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd2d810 ConstPolicyArray<Elementd2d810, GlobalHeapAllocator<2>, GArrayConstPolicy<32, 16, false>>::Reserve
// CI hash: 0xd2d810 ?Reserve@?$ConstPolicyArray@UElementd2d810@@U?$GlobalHeapAllocator@$01@@U?$GArrayConstPolicy@$0CA@$0BA@$0A@@@@@QEAAXPEBX_K@Z
// Adapted bodies: ConstPolicyArray::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); the body stands in the included header.
#include "ConstPolicyArray_d2d810.h"

// Gets room for the wanted number of elements.
template void ConstPolicyArray<Elementd2d810, GlobalHeapAllocator<2>, GArrayConstPolicy<32, 16, false>>::Reserve(const void*, UPInt);
