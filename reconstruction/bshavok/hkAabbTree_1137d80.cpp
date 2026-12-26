// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1137d80 hkAabbTreeNodePool_1137d80<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::Grow
// CI hash: 0x1137d80 ?Grow@?$hkAabbTreeNodePool_1137d80@UhkAabbTreeAabb16@hkAabbTreeData@@G@@QEAAXGPEAPEAUNode@?$hkAabbTree@UhkAabbTreeAabb16@hkAabbTreeData@@G@@PEBG@Z
// 0x1137e90 hkAabbTreeNodePool_1137d80<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::Grow
// CI hash: 0x1137e90 ?Grow@?$hkAabbTreeNodePool_1137d80@UhkAabbTreeAabb16@hkAabbTreeData@@I@@QEAAXIPEAPEAUNode@?$hkAabbTree@UhkAabbTreeAabb16@hkAabbTreeData@@I@@PEBI@Z
// Adapted bodies: none
#include "hkAabbTree_1137d80.h"

// The body is in the template, once for each kind of tree.
template void hkAabbTreeNodePool_1137d80<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::Grow(std::uint16_t, Node**, const std::uint16_t*);
template void hkAabbTreeNodePool_1137d80<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::Grow(std::uint32_t, Node**, const std::uint32_t*);
