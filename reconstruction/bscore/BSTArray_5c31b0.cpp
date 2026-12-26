// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included header: sibling game-code names and bodies, 2013 map names, type information of the image, community headers).
// Code origin: original; the instantiations are written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5c31b0 BSTArray<int,BSTSmallArrayHeapAllocator<4>>::SetSize
// CI hash: 0x5c31b0 ?SetSize@?$BSTArray@HV?$BSTSmallArrayHeapAllocator@$03@@@@QEAA_NI@Z
// 0x5463a0 BSTArray<unsigned int,BSTSmallArrayHeapAllocator<4>>::SetSize
// CI hash: 0x5463a0 ?SetSize@?$BSTArray@IV?$BSTSmallArrayHeapAllocator@$03@@@@QEAA_NI@Z
// Adapted bodies: BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission) and BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission); the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_5c31b0.h"

// The size change of two small arrays of numbers that keep one element in place.
// guess: whether the numbers have a sign is not known.
template bool BSTArray<std::int32_t, BSTSmallArrayHeapAllocator<4>>::SetSize(std::uint32_t);
template bool BSTArray<std::uint32_t, BSTSmallArrayHeapAllocator<4>>::SetSize(std::uint32_t);
