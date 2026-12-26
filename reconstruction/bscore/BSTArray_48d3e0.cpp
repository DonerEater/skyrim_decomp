// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the elements are written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x48d3e0 BSTArray<Element48d3e0,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x48d3e0 ?SetSize@?$BSTArray@UElement48d3e0@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// 0x6443a0 BSTArray<Element6443a0,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x6443a0 ?SetSize@?$BSTArray@UElement6443a0@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// 0x7b6bb0 BSTArray<Element7b6bb0,BSScrapArrayAllocator>::SetSize
// CI hash: 0x7b6bb0 ?SetSize@?$BSTArray@UElement7b6bb0@@VBSScrapArrayAllocator@@@@QEAA_NI@Z
// 0x8581a0 BSTArray<Element8581a0,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x8581a0 ?SetSize@?$BSTArray@UElement8581a0@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// 0x8e87c0 BSTArray<Element8e87c0,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x8e87c0 ?SetSize@?$BSTArray@UElement8e87c0@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// 0x1574110 BSTArray<Element1574110,BSScrapArrayAllocator>::SetSize
// CI hash: 0x1574110 ?SetSize@?$BSTArray@UElement1574110@@VBSScrapArrayAllocator@@@@QEAA_NI@Z
// 0x1218480 BSTArray<MovementMessageWarpToLocation,BSTArrayHeapAllocator>::DestructItems
// CI hash: 0x1218480 ?DestructItems@?$BSTArray@VMovementMessageWarpToLocation@@VBSTArrayHeapAllocator@@@@QEAAXII@Z
// Adapted bodies: BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission) and BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission); the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_48d3e0.h"

// The size change of four heap arrays and two scrap arrays.
template bool BSTArray<Element48d3e0, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
template bool BSTArray<Element6443a0, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
template bool BSTArray<Element7b6bb0, BSScrapArrayAllocator>::SetSize(std::uint32_t);
template bool BSTArray<Element8581a0, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
template bool BSTArray<Element8e87c0, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
template bool BSTArray<Element1574110, BSScrapArrayAllocator>::SetSize(std::uint32_t);

// The end of some targets of a MovementMessageWarpToMultiple; each one is a message with a virtual destructor.
template void BSTArray<MovementMessageWarpToLocation, BSTArrayHeapAllocator>::DestructItems(std::uint32_t, std::uint32_t);
